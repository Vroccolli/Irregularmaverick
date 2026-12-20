/* MHX emitter adapted from psprecomp. See toolkit/LICENSE. */
#include "container.h"
#include "decode.h"
#include "analyze.h"
#include "emit.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
static int load_and_discover(const char *path, psp_blob *b, elf_info *e,
                             a_analysis *an, int *out_nseeds, int *out_nexports,
                             int *out_nptr, int *out_scanned) {
    if (psp_blob_read(path, b) != 0) { fprintf(stderr, "cannot read %s\n", path); return -1; }

    if (psp_sniff(b->data, b->size < 16 ? b->size : 16) != FMT_ELF ||
        elf_parse(b->data, b->size, e) != 0 || !e->text_size) {
        fprintf(stderr, "%s is not a decrypted ELF/PRX with code in it\n", path);
        psp_blob_free(b);
        return -1;
    }

    memset(an, 0, sizeof *an);
    /* Walk the whole loaded image, not just .text: a module can place
     * executable code outside it (C++ static initialisers, notably), and
     * restricting the extent to .text makes that code invisible. The linear
     * jal harvest stays confined to .text via scan_base/scan_size. */
    if (e->nsegments) {
        an->code = b->data + e->seg[0].offset;
        an->base = e->seg[0].addr;
        an->size = e->seg[0].filesz;
    } else {
        an->code = b->data + e->text_offset;
        an->base = e->text_addr;
        an->size = e->text_size;
    }
    an->scan_base = e->text_addr;
    an->scan_size = e->text_size;
    an->stub_addr = e->stub_addr;
    an->stub_size = e->stub_size;
    an->scan_calls = 1;
    /* The whole loaded segment, so jump tables in .rodata/.data can be read. */
    if (e->nsegments) {
        an->image      = b->data + e->seg[0].offset;
        an->image_base = e->seg[0].addr;
        an->image_size = e->seg[0].filesz;
    }

    /* Seeds come from three places, in increasing order of how much they find:
     *
     *   1. the module entry point
     *   2. the export table — a library entry nothing internal calls is
     *      unreachable from the entry point alone
     *   3. R_MIPS_32 relocations pointing into .text — the stored function
     *      pointers behind thread entries, callbacks and vtables, which no
     *      control-flow scan can see
     *
     * (`jal` targets are harvested separately, inside discovery itself.) */
    const uint32_t bias = e->nsegments ? e->seg[0].offset - e->seg[0].addr : 0;

    /* Size the buffer from an actual count rather than a guessed maximum. */
    int nptr_avail = psp_collect_pointer_seeds(b->data, b->size, e, bias, NULL, 0);
    int cap = 1 + 512 + nptr_avail;
    uint32_t *seeds = (uint32_t *)malloc((size_t)cap * sizeof *seeds);
    if (!seeds) { psp_blob_free(b); return -1; }

    int nseeds = 0;
    seeds[nseeds++] = e->entry;

    psp_module_info mi;
    int nexports = 0;
    if (e->modinfo_size && psp_modinfo_parse(b->data, b->size, e->modinfo_offset, &mi) == 0) {
        nexports = psp_collect_exports(b->data, b->size, &mi, bias, seeds + nseeds, 512);
        if (nexports > 512) nexports = 512;
        nseeds += nexports;
    }

    int nptr = psp_collect_pointer_seeds(b->data, b->size, e, bias,
                                         seeds + nseeds, cap - nseeds);
    if (nptr > cap - nseeds) nptr = cap - nseeds;
    nseeds += nptr;

    /* A statically linked module (ET_EXEC) has empty relocation sections — its
     * addresses are absolute, so there is nothing for the loader to patch and
     * nothing to enumerate. Fall back to recognising pointers by shape, which
     * is a heuristic rather than a fact and is only used when enumeration
     * genuinely had nothing to offer. */
    if (nptr == 0 && e->nsegments) {
        const elf_segment *s = &e->seg[0];
        uint32_t data_off = e->text_offset + e->text_size;
        uint32_t seg_end  = s->offset + s->filesz;

        if (data_off < seg_end && (size_t)seg_end <= b->size) {
            uint32_t region_len = seg_end - data_off;
            int avail = a_scan_data_pointers(an, b->data + data_off, region_len, NULL, 0);

            uint32_t *bigger = (uint32_t *)realloc(seeds, (size_t)(nseeds + avail) * sizeof *seeds);
            if (bigger) {
                seeds = bigger;
                nptr = a_scan_data_pointers(an, b->data + data_off, region_len,
                                            seeds + nseeds, avail);
                if (nptr > avail) nptr = avail;
                nseeds += nptr;
                if (out_scanned) *out_scanned = 1;
            }
        }
    }

    int rc = a_discover(an, seeds, nseeds);
    free(seeds);
    if (rc != 0) {
        fprintf(stderr, "discovery failed (out of memory)\n");
        psp_blob_free(b);
        return -1;
    }

    if (out_nseeds)   *out_nseeds = nseeds;
    if (out_nexports) *out_nexports = nexports;
    if (out_nptr)     *out_nptr = nptr;
    (void)out_scanned;
    return 0;
}
static int cmd_emit(const char *path, const char *outdir, const char *prefix) {
    psp_blob b;
    elf_info e;
    a_analysis an;

    if (load_and_discover(path, &b, &e, &an, NULL, NULL, NULL, NULL) != 0) return 1;

    psp_module_info mi;
    const char *module = "(unknown)";
    if (e.modinfo_size && psp_modinfo_parse(b.data, b.size, e.modinfo_offset, &mi) == 0)
        module = mi.name;


    /* The import table lets each generated thunk dispatch to the HLE layer by
     * NID instead of merely trapping. */
    psp_import_entry *imp = NULL;
    int nimp = 0;
    if (e.modinfo_size) {
        uint32_t bias = e.nsegments ? e.seg[0].offset - e.seg[0].addr : 0;
        nimp = psp_collect_imports(b.data, b.size, &mi, bias, NULL, 0);
        if (nimp > 0) {
            imp = (psp_import_entry *)malloc((size_t)nimp * sizeof *imp);
            if (imp) nimp = psp_collect_imports(b.data, b.size, &mi, bias, imp, nimp);
            else nimp = 0;
        }
    }

    emit_opts o;
    o.outdir = outdir;
    o.prefix = prefix ? prefix : "recomp";
    o.module = module;
    o.imports = imp;
    o.nimports = nimp;

    printf("module:     %s\n", module);
    printf("functions:  %d\n", an.nfuncs);
    printf("imports:    %d\n\n", an.nimports);

    int rc = a_emit(&an, &o);

    if (rc == 0) {
        /* The instructions the emitter could not translate are the honest
         * measure of how far the output is from running. They are traps, not
         * silence, so they will announce themselves — but knowing the count
         * up front is better than discovering it one crash at a time. */
        printf("\n%llu of %llu instructions are VFPU and emit as traps (%.2f%%).\n",
               (unsigned long long)an.vfpu, (unsigned long long)an.insns,
               an.insns ? 100.0 * (double)an.vfpu / (double)an.insns : 0.0);
    }

    free(imp);
    a_analysis_free(&an);
    psp_blob_free(&b);
    return rc == 0 ? 0 : 1;
}

int main(void) { return cmd_emit("relative.elf","generated","mhx"); }
