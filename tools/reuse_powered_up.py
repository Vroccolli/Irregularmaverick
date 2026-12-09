"""Transfer address-independent C studies whose PSP bodies match exactly."""

import argparse
import csv
import hashlib
import json
import re
import struct
import subprocess
import sys
from collections import defaultdict
from pathlib import Path

from call_studies import COP1_CALL_HEADER, CONTEXT_HEADER, HEADER as CALL_HEADER, call_candidates, call_source
from call_control_flow import LOOP_VISITS, local_jump_evidence, loop_visit_limit
from compare_builds import BASE, psp_text
from cop1_studies import HEADER as COP1_HEADER, cop1_source, reconstruct_cop1
from coverage_scan import screen
from elf_data import LoadedData
from extended_call import EXTENDED_ARGUMENTS, FRAME_POINTER, FRAME_POINTER_HEADER, HEADER as EXTENDED_CALL_HEADER
from leaf_studies import (
    HEADER, candidate_source, is_branch, reconstruct_branched, reconstruct_simple, reconstruct_straight_line,
)
from local_switches import RECOVERED_SWITCH_BODY_SIZES
from mapped_text import MappedText
from replay_scenarios import profile_evidence
from reused_bank_check import BANK_COPY_MATCHES
from sparse_code import read_sparse_ranges
from vfpu_check import check_vfpu
from vfpu_studies import c_study as vector_source, decode as decode_vfpu


ROOT = Path(__file__).resolve().parents[1]
BATCH_SIZE = 50


def batch_function_count(batch, last):
    count = len(batch["functions"])
    final = batch.get("final_batch", False)
    if (final is False and count == BATCH_SIZE) or (final is True and last and 0 < count < BATCH_SIZE):
        return count
    raise ValueError(f"Batch {batch['batch']} requires {BATCH_SIZE} functions unless it is the smaller final batch")


PINNED_ELFS = (
    "b09b44b822b3159a3cfbe320e9556428f1e525b16497f6e7767b34e84134868a",
    "fa6fcb100ca8f626d76963402d8a30865c2387138a5e0d9eef5baf36b5ce2a2f",
)
LOCAL_INCLUDE = re.compile(rb'^\s*#\s*include\s+"([^"]+)"', re.MULTILINE)


def digest(data):
    return hashlib.sha256(data).hexdigest()


def address_independent(body, switch_words=(), local_jump_words=()):
    for offset, (word,) in enumerate(struct.iter_unpack("<I", body)):
        opcode = word >> 26
        rs = (word >> 21) & 31
        if opcode == 3 or (opcode == 2 and offset not in local_jump_words) or (opcode == 0 and word & 63 == 9):
            return False
        if opcode == 0 and word & 63 == 8 and rs != 31 and offset not in switch_words:
            return False
        if opcode in (1, 4, 5, 6, 7, 20, 21, 22, 23) or (
            opcode in (16, 17, 18) and rs == 8
        ):
            displacement = struct.unpack("<h", struct.pack("<H", word & 0xFFFF))[0]
            if not 0 <= offset + 1 + displacement < len(body) // 4:
                return False
    return True


def indexed_bodies(elf, ranges, recovered_body_sizes=None):
    _, text_start, text, relocations, _ = elf
    relocated = {location for location, kind in relocations if kind & 255}
    bodies = defaultdict(list)
    with ranges.open(newline="", encoding="utf-8") as file:
        for row in csv.DictReader(file):
            address = int(row["address"], 16)
            size = int(row["body_bytes"])
            recovered = (recovered_body_sizes or {}).get(address)
            if recovered:
                previous, corrected = recovered
                if size not in (previous, corrected):
                    raise ValueError(f"{address:08x} differs from the recovered switch body size")
                size = corrected
            start = address - BASE
            relative = start - text_start
            if not (size >= 8 and size % 4 == 0 and 0 <= relative <= len(text) - size):
                continue
            body = text[relative:relative + size]
            clean = all(at not in relocated for at in range(start, start + size, 4))
            bodies[body].append((address, clean))
    return bodies


def committed_source_files(git, powered_repo):
    command = [git, "-C", str(powered_repo)]
    commit = subprocess.check_output([*command, "rev-parse", "HEAD"], text=True).strip()
    tree = subprocess.check_output([*command, "ls-tree", "-r", commit, "src"], text=True)
    files = {}
    for line in tree.splitlines():
        spec, filename = line.split("\t")
        _, kind, object_id = spec.split()
        if kind == "blob":
            files[filename] = object_id
    return commit, files


def source_closure(powered_repo, committed, path, files):
    if path in files:
        return
    contents = (powered_repo / path).read_bytes()
    blob = hashlib.sha1(f"blob {len(contents)}\0".encode() + contents).hexdigest()
    # Git's text checkout can expand line endings. Copy the committed bytes.
    if committed[path] != blob:
        contents = contents.replace(b"\r\n", b"\n")
        blob = hashlib.sha1(f"blob {len(contents)}\0".encode() + contents).hexdigest()
    if committed[path] != blob:
        raise ValueError(f"Working file differs from the upstream commit: {path}")
    files[path] = contents
    for match in LOCAL_INCLUDE.finditer(contents):
        dependency = Path(match.group(1).decode("ascii"))
        if dependency.name != str(dependency) or dependency.suffix not in (".h", ".c"):
            raise ValueError(f"Include is outside the source snapshot: {path}: {dependency}")
        source_closure(powered_repo, committed, f"src/{dependency.name}", files)


def exact_candidates(hunter, powered, committed):
    for body, local in hunter.items():
        remote = powered.get(body, ())
        if not remote or not address_independent(body):
            continue
        if len(local) == len(remote) == 1:
            if local[0][1] and remote[0][1]:
                hunter_address, powered_address = f"{local[0][0]:08x}", f"{remote[0][0]:08x}"
                symbols = [f"{prefix}_{powered_address}" for prefix in ("study", "boundary")]
                sources = [symbol for symbol in symbols if f"src/{symbol}.c" in committed]
                if len(sources) == 1:
                    yield hunter_address, powered_address, sources[0], body
            continue
        powered_addresses = {f"{address:08x}" for address, clean in remote if clean}
        for address, clean in local:
            hunter_address = f"{address:08x}"
            powered_address = BANK_COPY_MATCHES.get(hunter_address)
            if clean and powered_address in powered_addresses:
                symbol = f"study_{powered_address}"
                if f"src/{symbol}.c" in committed:
                    yield hunter_address, powered_address, symbol, body


def novel_candidates(hunter, excluded, mapped=None):
    for body, rows in hunter.items():
        if not 8 <= len(body) <= 384:
            continue
        if not address_independent(body):
            continue
        for entry, clean in rows:
            address = f"{entry:08x}"
            if address in excluded:
                continue
            projected, relocations = body, ()
            if not clean:
                projection = mapped.project(entry, body) if mapped else None
                if projection is None:
                    continue
                projected, relocations = projection
            simple = reconstruct_simple(projected)
            straight = simple or reconstruct_straight_line(projected)
            statements = straight or reconstruct_branched(projected)
            if statements:
                priority = 0 if simple else (1 if len(body) <= 24 else 2) if straight else 3
                yield address, body, statements, priority, projected, relocations


def cop1_candidates(hunter, excluded, mapped):
    for body, rows in hunter.items():
        if not 8 <= len(body) <= 384 or not address_independent(body):
            continue
        if not any(word >> 26 in (17, 49, 57) for word, in struct.iter_unpack("<I", body)):
            continue
        for entry, clean in rows:
            address = f"{entry:08x}"
            if address in excluded:
                continue
            projected, relocations = body, ()
            if not clean:
                projection = mapped.project(entry, body) if mapped else None
                if projection is None:
                    continue
                projected, relocations = projection
            statements = reconstruct_cop1(projected)
            if statements:
                yield address, body, statements, projected, relocations


def covered_cop1_candidates(rows, count):
    from check_c_batch import check_cop1

    selected = []
    for row in rows:
        if len(selected) == count:
            break
        _, gaps = check_cop1(None, {f"mhx_{row[0]}": row[3]})
        if not gaps:
            selected.append(row)
    return selected


def vfpu_candidates(hunter, excluded):
    for body, rows in hunter.items():
        eligible = [f"{address:08x}" for address, clean in rows if clean and f"{address:08x}" not in excluded]
        if eligible and (program := decode_vfpu(body)) is not None:
            yield from ((address, body, program) for address in eligible)


def covered_call_candidates(wrappers, count, cache_path=None, loaded_data=None):
    # The original-word screen runs before a candidate enters the batch.
    # The integration check still needs the linked native implementation.
    cache = {}
    if cache_path is not None:
        checker_files = ("branch_facts.py", "check_c_batch.py", "call_control_flow.py", "elf_data.py", "extended_call.py",
                         "coverage_scan.py", "field_fixtures.py", "hilo_studies.py", "integer_witnesses.py",
                         "call_scenarios.py", "lane_fixtures.py", "local_switches.py", "replay_scenarios.py",
                         "sparse_code.py", "switch_bounds.py")
        version = digest(json.dumps([
            sys.version, *(digest(Path(__file__).with_name(name).read_bytes()) for name in checker_files),
        ]).encode())
        try:
            previous = json.loads(cache_path.read_bytes())
            if previous.get("version") == version and isinstance(previous.get("results"), dict):
                cache = previous["results"]
        except (OSError, ValueError, AttributeError):
            pass

    selected = []
    skipped = 0
    for start in range(0, len(wrappers), 48):
        if len(selected) == count:
            break
        group = []
        tasks = {}
        for candidate in wrappers[start:start + 48]:
            address, _, statements, sites, context, projected, _, floating, switches, layout = candidate
            key = None
            if (floating or switches or layout or context in (EXTENDED_ARGUMENTS, FRAME_POINTER)
                    or any("target_register" in site for site in sites)
                    or any(word >> 26 == 2 or is_branch(word) for word, in struct.iter_unpack("<I", projected))):
                switch_evidence = [table.evidence() for table in switches]
                visit_limit = loop_visit_limit(tuple(word for word, in struct.iter_unpack("<I", projected)))
                saturating_trunc = floating and any("mhx_trunc_word(" in statement for statement in statements)
                key = digest(json.dumps([address, sites, context, floating, digest(projected), switch_evidence,
                                         loaded_data is not None, layout.evidence() if layout else None,
                                         visit_limit, saturating_trunc],
                                        sort_keys=True).encode())
                if not isinstance(cache.get(key), bool):
                    tasks[key] = (address, projected, sites, context, floating, switches, visit_limit, saturating_trunc)
            group.append((candidate, key))
        if tasks:
            cache.update(zip(tasks, screen(list(tasks.values()), loaded_data), strict=True))
            if cache_path is not None:
                temporary = cache_path.with_suffix(".tmp")
                try:
                    temporary.write_text(json.dumps({"version": version, "results": cache}), encoding="utf-8")
                    temporary.replace(cache_path)
                except OSError:
                    pass
        for candidate, key in group:
            if len(selected) == count:
                break
            if key is not None and not cache[key]:
                skipped += 1
                continue
            selected.append(candidate)
    if skipped:
        print(f"Deferred {skipped} candidates whose original call or branch paths need more fixtures")
    return selected


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--hunter-x", type=Path, required=True)
    parser.add_argument("--powered-up", type=Path, required=True)
    parser.add_argument("--powered-repo", type=Path, required=True)
    parser.add_argument("--ranges-dir", type=Path, required=True)
    parser.add_argument("--mapped-text", type=Path, help="Ghidra's loaded BOOT.BIN .text export.")
    parser.add_argument("--git", default="git")
    parser.add_argument("--final-size", type=int, choices=range(1, BATCH_SIZE), metavar="N",
                        help="Select a smaller final batch after the eligible inventory falls below 50.")
    parser.add_argument("--apply", action="store_true", help="Write the next complete batch.")
    args = parser.parse_args()

    hunter_elf = psp_text(args.hunter_x)
    powered_elf = psp_text(args.powered_up)
    if (hunter_elf[0], powered_elf[0]) != PINNED_ELFS:
        raise SystemExit("Executable hashes do not match the two retail study inputs.")
    hunter = indexed_bodies(hunter_elf, args.ranges_dir / "hunter-x-ranges.csv", RECOVERED_SWITCH_BODY_SIZES)
    powered = indexed_bodies(powered_elf, args.ranges_dir / "powered-up-ranges.csv")
    mapped = MappedText(args.hunter_x, args.mapped_text, hunter_elf) if args.mapped_text else None
    commit, committed = committed_source_files(args.git, args.powered_repo)
    manifests = sorted((ROOT / "study").glob("batch-*.json"))
    prior = [json.loads(path.read_text(encoding="utf-8")) for path in manifests]
    for position, batch in enumerate(prior):
        batch_function_count(batch, position == len(prior) - 1)
    if args.apply and prior and prior[-1].get("final_batch"):
        parser.error("The smaller final batch already exists.")
    completed = {row["hunter_x_address"] for batch in prior for row in batch["functions"]}
    candidates = sorted(exact_candidates(hunter, powered, committed), key=lambda row: (-len(row[3]), row[0]))
    remaining = [row for row in candidates if row[0] not in completed]
    additional = sorted(
        novel_candidates(hunter, completed | {row[0] for row in remaining}, mapped),
        key=lambda row: (bool(row[5]), row[3], -len(row[1]), row[0]),
    )
    if args.apply and additional:
        from check_c_batch import check_new_leaves

        _, branch_gaps = check_new_leaves(None, {f"mhx_{row[0]}": row[4] for row in additional})
        additional = [row for row in additional if not branch_gaps.get(f"mhx_{row[0]}")]
    excluded = completed | {row[0] for row in remaining} | {row[0] for row in additional}
    cop1 = sorted(cop1_candidates(hunter, excluded, mapped), key=lambda row: (-len(row[1]), row[0]))
    vfpu = sorted(vfpu_candidates(hunter, excluded), key=lambda row: row[0])
    with (ROOT / "index/main-functions.csv").open(newline="", encoding="utf-8") as file:
        index = {int(row["address"], 16): row for row in csv.DictReader(file)}
    imports = {address for address, row in index.items() if row["psp_import_stub"] == "true"}
    eligible_remaining = len(index) - len(imports) - len(completed)
    if args.final_size is not None and not args.final_size <= eligible_remaining < BATCH_SIZE:
        parser.error("--final-size requires fewer than 50 remaining eligible functions and must fit that inventory.")
    batch_size = args.final_size or BATCH_SIZE
    layouts, sparse_digest = {}, None
    sparse_path = args.ranges_dir / "hunter-x-sparse-ranges.csv"
    call_bodies = defaultdict(list, {body: list(rows) for body, rows in hunter.items()})
    _, text_start, text, _, _ = hunter_elf
    if sparse_path.is_file():
        layouts, sparse_digest = read_sparse_ranges(sparse_path)
        for address, (previous, corrected) in RECOVERED_SWITCH_BODY_SIZES.items():
            layout = layouts.pop(address, None)
            if layout and (layout.body_size, layout.span_size) != (previous, corrected):
                raise ValueError(f"{address:08x} differs from the recovered switch instruction span")
        for address, layout in layouts.items():
            row = index[address]
            if layout.body_size != int(row["body_bytes"]):
                raise ValueError(f"{address:08x} has a sparse size that differs from the function index")
            if address not in imports and f"{address:08x}" not in completed:
                body = layout.materialize(text, BASE + text_start)
                call_bodies[body].append((address, False))
    for address, (_, size) in RECOVERED_SWITCH_BODY_SIZES.items():
        if f"{address:08x}" in completed:
            continue
        start = address - BASE - text_start
        body = text[start:start + size]
        if not any(row[0] == address for row in call_bodies[body]):
            call_bodies[body].append((address, False))
    wrappers = sorted(
        call_candidates(hunter_elf, call_bodies, completed | {row[0] for row in remaining}
                        | {row[0] for row in additional}, mapped, imports, layouts),
        key=lambda row: (row[9] is None, bool(row[6]), bool(row[4]), len(row[3]), -len(row[1]), row[0]),
    )
    print(f"{len(candidates)} exact C transfer candidates; {len(remaining)} still available")
    print(f"{len(additional)} additional address-listed leaf reconstructions available")
    print(f"{len(cop1)} scalar COP1 leaf reconstructions available")
    print(f"{len(vfpu)} VFPU leaf reconstructions available")
    print(f"{len(wrappers)} fixed-frame call reconstructions available")
    if not args.apply:
        return
    new_count = max(0, batch_size - len(remaining))
    needed_cop1 = max(0, new_count - len(additional))
    selected_cop1 = covered_cop1_candidates(cop1, needed_cop1) if needed_cop1 else []
    needed_vfpu = max(0, new_count - len(additional) - len(selected_cop1))
    selected_leaf_addresses = {row[0] for row in selected_cop1}
    selected_vfpu = [row for row in vfpu if row[0] not in selected_leaf_addresses][:needed_vfpu]
    check_vfpu(None, {f"mhx_{address}": body for address, body, _ in selected_vfpu})
    needed_wrappers = needed_vfpu - len(selected_vfpu)
    coverage_cache = ROOT / "local" / "call-coverage-cache.json"
    selected_leaf_addresses.update(row[0] for row in selected_vfpu)
    wrappers = [row for row in wrappers if row[0] not in selected_leaf_addresses]
    selected_wrappers = (covered_call_candidates(wrappers, needed_wrappers, coverage_cache, LoadedData(args.hunter_x))
                         if needed_wrappers else [])
    if len(selected_wrappers) < needed_wrappers:
        raise SystemExit(f"Fewer than {batch_size} supported candidates remain for a future batch.")

    files = {}
    functions = []
    for hx, pu, symbol, body in remaining[:batch_size]:
        path = f"src/{symbol}.c"
        bank_copy = pu == BANK_COPY_MATCHES.get(hx)
        source_closure(args.powered_repo, committed, path, files)
        if not bank_copy and not re.search(rb"\b" + symbol.encode() + rb"\s*\([^;{}]*\)\s*\{", files[path]):
            raise ValueError(f"Could not find the expected implementation in {path}")
        functions.append({
            "hunter_x_address": hx,
            "powered_up_address": pu,
            "kind": "powered-up",
            "symbol": symbol,
            "source": f"src/powered-up/{symbol}.c",
            "body_bytes": len(body),
            "psp_body_sha256": digest(body),
            **({"bank_copy_reuse": True} if bank_copy else {}),
        })

    number = len(manifests) + 1
    file_pins = {}
    source_dir = ROOT / "src/powered-up"
    source_dir.mkdir(parents=True, exist_ok=True)
    for original, contents in sorted(files.items()):
        destination = source_dir / Path(original).name
        if destination.exists() and destination.read_bytes() != contents:
            raise ValueError(f"Refusing to overwrite an edited source file: {destination}")
        if not destination.exists():
            destination.write_bytes(contents)
        file_pins[destination.relative_to(ROOT).as_posix()] = digest(contents)

    generated = {}
    if new_count and additional:
        new_sources = []
        source = f"src/mhx/batch-{number:03}.c"
        for address, body, statements, _, projected, data_relocations in additional[:new_count]:
            symbol = f"mhx_{address}"
            new_sources.append((symbol, statements))
            functions.append({
                "hunter_x_address": address,
                "kind": "new",
                "symbol": symbol,
                "source": source,
                "body_bytes": len(body),
                "psp_body_sha256": digest(body),
                **({"data_relocations": data_relocations, "projected_body_sha256": digest(projected)}
                   if data_relocations else {}),
            })
        generated.update({"src/mhx/leaf.h": HEADER.encode(), source: candidate_source(new_sources)})
    if selected_cop1:
        new_sources = []
        source = f"src/mhx/cop1-batch-{number:03}.c"
        for address, body, statements, projected, data_relocations in selected_cop1:
            symbol = f"mhx_{address}"
            new_sources.append((symbol, statements))
            functions.append({
                "hunter_x_address": address,
                "kind": "new",
                "symbol": symbol,
                "source": source,
                "body_bytes": len(body),
                "psp_body_sha256": digest(body),
                "scalar_cop1": True,
                **({"data_relocations": data_relocations, "projected_body_sha256": digest(projected)}
                   if data_relocations else {}),
            })
        generated.update({"src/mhx/leaf.h": HEADER.encode(), "src/mhx/cop1.h": COP1_HEADER.encode(),
                          source: cop1_source(new_sources)})
    if selected_vfpu:
        source = f"src/mhx/vfpu-batch-{number:03}.c"
        units = ['#include "cop1.h"\n']
        for address, body, program in selected_vfpu:
            symbol = f"mhx_{address}"
            units.append(vector_source(symbol, program))
            functions.append({
                "hunter_x_address": address,
                "kind": "new",
                "symbol": symbol,
                "source": source,
                "body_bytes": len(body),
                "psp_body_sha256": digest(body),
                "vfpu_leaf": True,
            })
        generated.update({"src/mhx/leaf.h": HEADER.encode(), "src/mhx/cop1.h": COP1_HEADER.encode(),
                          source: "\n".join(units).encode()})
    if selected_wrappers:
        new_sources = []
        source = f"src/mhx/call-batch-{number:03}.c"
        for address, body, statements, metadata, context, projected, data_relocations, floating, switches, layout in selected_wrappers:
            symbol = f"mhx_{address}"
            new_sources.append((symbol, statements, context, floating))
            original_bytes = layout.body(body) if layout else body
            jumps = local_jump_evidence(tuple(word for word, in struct.iter_unpack("<I", body)), int(address, 16))
            visit_limit = loop_visit_limit(tuple(word for word, in struct.iter_unpack("<I", projected)))
            call_profile = profile_evidence(int(address, 16))
            functions.append({
                "hunter_x_address": address,
                "kind": "new",
                "symbol": symbol,
                "source": source,
                "body_bytes": len(original_bytes),
                "psp_body_sha256": digest(original_bytes),
                **({"stack_context_leaf": True} if not metadata else
                   {"direct_call": metadata[0]} if len(metadata) == 1 else {"direct_calls": metadata}),
                **({"call_register_context": True} if context else {}),
                **({EXTENDED_ARGUMENTS: True} if context in (EXTENDED_ARGUMENTS, FRAME_POINTER) else {}),
                **({FRAME_POINTER: True} if context == FRAME_POINTER else {}),
                **({"cop1_call_context": True} if floating else {}),
                **({"cop1_saturating_trunc": True} if floating and any("mhx_trunc_word(" in s for s in statements) else {}),
                **({"switch_tables": [table.evidence() for table in switches]} if switches else {}),
                **({"local_jumps": jumps} if jumps else {}),
                **({"call_replay_profile": call_profile} if call_profile else {}),
                **({"loop_visit_limit": visit_limit} if visit_limit != LOOP_VISITS else {}),
                **({"code_ranges": layout.evidence()} if layout else {}),
                **({"data_relocations": data_relocations, "projected_body_sha256": digest(projected)}
                   if data_relocations else {}),
            })
        generated.update({"src/mhx/leaf.h": HEADER.encode(), "src/mhx/call_leaf.h": CALL_HEADER.encode(),
                          source: call_source(new_sources)})
        if any(context for _, _, context, _ in new_sources):
            generated["src/mhx/call_context.h"] = CONTEXT_HEADER.encode()
        if any(context == FRAME_POINTER for _, _, context, _ in new_sources):
            generated["src/mhx/frame_pointer.h"] = FRAME_POINTER_HEADER.encode()
        extended = any(context in (EXTENDED_ARGUMENTS, FRAME_POINTER) for _, _, context, _ in new_sources)
        if extended:
            generated["src/mhx/extended_call.h"] = EXTENDED_CALL_HEADER.encode()
        if extended or any(floating for _, _, _, floating in new_sources):
            generated.update({"src/mhx/cop1.h": COP1_HEADER.encode(), "src/mhx/cop1_call.h": COP1_CALL_HEADER.encode()})
    for path, contents in generated.items():
        target = ROOT / path
        target.parent.mkdir(parents=True, exist_ok=True)
        if target.exists() and target.read_bytes() != contents:
            raise ValueError(f"Refusing to overwrite an edited source file: {target}")
        if not target.exists():
            target.write_bytes(contents)
        file_pins[path] = digest(contents)

    manifest = {
        "batch": number,
        **({"final_batch": True} if args.final_size is not None else {}),
        "powered_rock_commit": commit,
        "hunter_x_elf_sha256": hunter_elf[0],
        "powered_up_elf_sha256": powered_elf[0],
        "files_sha256": file_pins,
        "functions": functions,
    }
    if any(row.get("data_relocations") for row in functions):
        manifest["mapped_text_sha256"] = mapped.sha256
    if any(row.get("code_ranges") for row in functions):
        manifest["sparse_ranges_sha256"] = sparse_digest
    out = ROOT / "study" / f"batch-{manifest['batch']:03}.json"
    out.parent.mkdir(exist_ok=True)
    with out.open("x", encoding="utf-8", newline="\n") as file:
        file.write(json.dumps(manifest, indent=2) + "\n")
    print(f"Wrote {len(functions)} C studies to {out}")


if __name__ == "__main__":
    main()
