"""Reconstruct selected fixed-frame PSP routines with direct calls."""

import struct
from functools import partial
from hashlib import sha256

from call_control_flow import (
    DISABLED_LINK_BODY_SHA256, DISABLED_LINK_ROUTINE, control_flow_body, frame_allocation, frame_register,
    local_jump_targets, loop_visit_limit, return_stack_release, return_value_setup,
)
from extended_call import EXTENDED_ARGUMENTS, FRAME_POINTER

from compare_builds import BASE
from cop1_studies import (
    FP_CONDITION, any_branch as cop1_branch, has_cop1, select_branch as cop1_select, translate_cop1, trunc_word,
)
from leaf_studies import REGISTERS, branch_condition, immediate_signed, is_branch, keep_used, translate_run
from replay_scenarios import GENERATED_NAN_WORDS


HEADER = """#ifndef MHX_CALL_LEAF_H
#define MHX_CALL_LEAF_H

#include "leaf.h"

typedef struct {
    mhx_memory memory;
    /* The callee preserves sp and the caller's saved return address. */
    uint32_t (*call)(void *context, uint32_t target, uint32_t link,
                     uint32_t sp, const uint32_t arguments[4]);
} mhx_call_environment;

typedef struct {
    mhx_inputs registers;
    uint32_t sp;
    uint32_t ra;
} mhx_call_inputs;

#endif
"""

VOLATILE = {
    1: "at", 2: "v0", 3: "v1", 4: "a0", 5: "a1", 6: "a2", 7: "a3",
    8: "t0", 9: "t1", 10: "t2", 11: "t3", 12: "t4", 13: "t5", 14: "t6", 15: "t7",
    24: "t8", 25: "t9",
}

CONTEXT_HEADER = """#ifndef MHX_CALL_CONTEXT_H
#define MHX_CALL_CONTEXT_H

#include "call_leaf.h"

typedef struct {
""" + "".join(f"    uint32_t {name};\n" for name in VOLATILE.values()) + """} mhx_call_registers;

typedef struct {
    mhx_memory memory;
    /* Calls supply volatile register results and preserve the private saved-register slots. */
    void (*call)(void *context, uint32_t target, uint32_t link, uint32_t sp,
                 const uint32_t arguments[4], mhx_call_registers *returned);
} mhx_context_environment;

typedef struct {
    mhx_call_inputs base;
    uint32_t saved[8];
} mhx_context_inputs;

#endif
"""

COP1_CALL_HEADER = """#ifndef MHX_COP1_CALL_H
#define MHX_COP1_CALL_H

#include "call_context.h"
#include "cop1.h"

typedef struct {
    uint32_t fpr[32];
    uint32_t condition;
} mhx_floating_registers;

typedef struct {
    uint32_t fpr[20];
    uint32_t condition;
} mhx_floating_return;

typedef struct {
    mhx_memory memory;
    void (*call)(void *context, uint32_t target, uint32_t link, uint32_t sp,
                 const uint32_t arguments[4], const mhx_floating_registers *floating_in,
                 mhx_call_registers *returned, mhx_floating_return *floating_out);
} mhx_cop1_call_environment;

typedef struct {
    mhx_context_inputs base;
    mhx_floating_registers floating;
} mhx_cop1_call_inputs;

#endif
"""

STACK_LOADS = {32: 1, 33: 2, 35: 4, 36: 1, 37: 2, 49: 4}
STACK_STORES = {40: 1, 41: 2, 43: 4, 57: 4}


def is_indirect_call(word):
    return word & 0xFC1FFFFF == 0x0000F809


def is_link_call(word):
    return word >> 26 == 3 or is_indirect_call(word)


def valid_stack_access(word, frame, saved_slots):
    opcode, base = word >> 26, word >> 21 & 31
    width = STACK_LOADS.get(opcode) or STACK_STORES.get(opcode)
    if base != 29 or width is None:
        return True
    offset = immediate_signed(word & 65535)
    limit = offset + width
    if offset < 0 or offset % width:
        return False
    if limit <= frame:
        return opcode in STACK_LOADS or all(not (offset < slot + 4 and slot < limit) for slot in saved_slots)
    return opcode in STACK_LOADS and frame <= offset and limit <= frame + 80


def decode_context(body):
    words = tuple(word for word, in struct.iter_unpack("<I", body))
    if len(words) < 2:
        return None
    last_return = next((i for i in range(len(words) - 2, -1, -1) if words[i] == 0x03E00008), None)
    if last_return is None:
        return None
    release = return_stack_release(words, last_return)
    if release is None:
        if words[0] >> 16 == 0x27BD:
            return None
        if not any(map(is_link_call, words)):
            return words, 0, {}, [], last_return, []
        return None
    frame = words[release] & 0xFFFF
    allocation = frame_allocation(words, frame)
    if not 4 <= frame <= 1024 or frame % 4 or allocation is None:
        return None
    before_release = min(last_return, release)
    restore_start = before_release - int(before_release > 0 and return_value_setup(words[before_release - 1]))
    restores = []
    while restore_start > 0:
        word = words[restore_start - 1]
        reg = frame_register(word, load=True)
        if reg is None:
            break
        restores.insert(0, (reg, word & 65535))
        restore_start -= 1
    slots = dict(restores)
    if (len(restores) != len(slots) or len(set(slots.values())) != len(slots)
            or any(slot % 4 or slot + 4 > frame for slot in slots.values())):
        return None
    saves = {}
    for pc, word in enumerate(words[allocation + 1:restore_start], allocation + 1):
        reg, slot = frame_register(word, load=False), word & 65535
        if reg is not None and slots.get(reg) == slot:
            saves[pc] = (reg, slot)
    call_end = restore_start if last_return == len(words) - 2 else len(words)
    calls = [pc for pc, word in enumerate(words[:call_end]) if is_link_call(word)]
    if (len(saves) != len(slots) or dict(saves.values()) != slots
            or calls and (31 not in slots or max(saves) > calls[0] + 1 or calls[-1] + 1 >= call_end
                          or any(reg == 31 and pc >= calls[0] for pc, (reg, _) in saves.items())
                          or any(next_call - call < 2 for call, next_call in zip(calls, calls[1:])))):
        return None
    return words, frame, saves, restores, restore_start, calls


def translate_context(decoded, address):
    words, frame, saves, restores, restore_start, calls = decoded
    saved = {reg: f"in->saved[{reg - 16}]" for reg, _ in restores if reg != 31}
    values = {reg: value.replace("in->", "in->base.registers.") for reg, value in REGISTERS.items()}
    values.update(saved)
    values.update({29: "sp", 31: "in->base.ra"})
    statements = ["const mhx_memory *memory = &environment->memory;",
                  f"uint32_t sp = in->base.sp - {frame}u;"]
    if not calls:
        statements.extend(["(void)memory;", "(void)sp;"])
    declarations = []

    def extend(run):
        offset = len(statements)
        statements.extend(run[0])
        declarations.extend((offset + position, var) for position, var in run[1])

    used_slots = {slot for _, slot in restores}
    start = 1
    for pc in sorted((*saves, *calls, restore_start)):
        if any(not valid_stack_access(word, frame, used_slots)
               for word in words[start:pc + (2 if pc in calls else 0)]):
            return None
        run = translate_run(enumerate(words[start:pc], start + 1), values, saved)
        if not run:
            return None
        extend(run)
        if pc == restore_start:
            break
        if pc in saves:
            reg, slot = saves[pc]
            if values[reg] != (saved[reg] if reg != 31 else "in->base.ra"):
                return None
            statements.append(f"memory->write(memory->context, sp + {slot}u, 4u, {values[reg]});")
            start = pc + 1
            continue
        # The new link is available to the delay instruction.
        values[31] = f"0x{address + 4 * (pc + 2):08x}u"
        delay = translate_run([(pc + 2, words[pc + 1])], values, saved)
        if not delay or not all(reg in values for reg in range(4, 8)):
            return None
        extend(delay)
        names = ", ".join(values[reg] for reg in range(4, 8))
        statements.append(f"const uint32_t arguments_{pc}[4] = {{ {names} }};")
        statements.append(f"mhx_call_registers returned_{pc};")
        statements.append(f"environment->call(memory->context, 0x{relocated_target(words[pc]):08x}u, "
                          f"{values[31]}, sp, arguments_{pc}, &returned_{pc});")
        # A callee can clobber ra after consuming the link.
        del values[31]
        values.update({reg: f"returned_{pc}.{name}" for reg, name in VOLATILE.items()})
        start = pc + 2
    statements.extend(f"(void)memory->read(memory->context, sp + {slot}u, 4u);" for _, slot in restores)
    statements.append(f"return {values[2]};")
    keep_used(statements, declarations)
    return tuple(statements)


def constant_branch(word):
    opcode, rs, rt = word >> 26, word >> 21 & 31, word >> 16 & 31
    if opcode in (4, 5, 20, 21) and rs == rt:
        return opcode in (4, 20)
    if rs == 0 and opcode in (6, 7, 22, 23):
        return opcode in (6, 22)
    if rs == 0 and opcode == 1 and rt in (0, 1, 2, 3):
        return bool(rt & 1)
    return None


def translate_conditional_context(decoded, address, floating=False, *, saturating_trunc=False):
    words, frame, saves, restores, restore_start, calls = decoded
    branch_match = cop1_branch if floating else is_branch
    branch_decode = cop1_select if floating else branch_condition
    translate = partial(translate_cop1, saturating_trunc=saturating_trunc) if floating else translate_run
    branches = [pc for pc in range(1, restore_start) if branch_match(words[pc])]
    indirect = any(is_indirect_call(words[pc]) for pc in calls)
    if len(branches) > 10 or (branches and max(saves, default=0) >= branches[0]) or (not branches and not floating and not indirect):
        return None
    slots = {slot for _, slot in restores}
    controls = sorted((*saves, *calls, *branches, restore_start))
    delay_slots = {pc + 1 for pc in (*calls, *branches)}
    for pc in branches:
        target = pc + 1 + immediate_signed(words[pc] & 65535)
        if not pc + 1 < target <= restore_start or target in delay_slots:
            return None
    if set(controls).intersection(delay_slots):
        return None
    if any(pc not in saves and not valid_stack_access(word, frame, slots)
           for pc, word in enumerate(words[1:restore_start], 1)):
        return None

    context = "in->base." if floating else "in->"
    saved = {reg: f"{context}saved[{reg - 16}]" for reg, _ in restores if reg != 31}
    incoming = {reg: value.replace("in->", f"{context}base.registers.") for reg, value in REGISTERS.items()}
    incoming.update(saved)
    incoming.update({29: "sp", 31: f"{context}base.ra"})
    if floating:
        incoming.update({32 + reg: f"in->floating.fpr[{reg}]" for reg in range(32)})
        incoming[FP_CONDITION] = "in->floating.condition"

    def path(start, values, pending_slot=None):
        statements = []
        declarations = []

        def append(instructions):
            run = translate(instructions, values, saved)
            if not run:
                return False
            offset = len(statements)
            statements.extend(run[0])
            declarations.extend((offset + position, var) for position, var in run[1])
            return True

        if pending_slot is not None and not append([(pending_slot + 1, words[pending_slot])]):
            return None
        for pc in controls:
            if pc < start:
                continue
            if not append(enumerate(words[start:pc], start + 1)):
                return None
            if pc == restore_start:
                statements.extend(f"(void)memory->read(memory->context, sp + {slot}u, 4u);"
                                  for _, slot in restores)
                if floating:
                    statements.extend(f"{incoming[reg]} = {values[reg]};"
                                      for reg in range(32, 65) if values[reg] != incoming[reg])
                statements.append(f"return {values[2]};")
                break
            if pc in saves:
                reg, slot = saves[pc]
                if values[reg] != incoming[reg]:
                    return None
                statements.append(f"memory->write(memory->context, sp + {slot}u, 4u, {values[reg]});")
                start = pc + 1
                continue
            if pc in calls:
                link = f"0x{address + 4 * (pc + 2):08x}u"
                if is_indirect_call(words[pc]):
                    register = words[pc] >> 21 & 31
                    if register not in values:
                        return None
                    target = f"target_{pc}"
                    # The target is read before the link write and the delay slot.
                    statements.append(f"uint32_t {target} = {values[register]};")
                else:
                    target = f"0x{relocated_target(words[pc]):08x}u"
                values[31] = link
                if not append([(pc + 2, words[pc + 1])]) or any(r not in values for r in range(4, 8)):
                    return None
                args = ", ".join(values[r] for r in range(4, 8))
                statements.extend([
                    f"const uint32_t arguments_{pc}[4] = {{ {args} }};",
                    f"mhx_call_registers returned_{pc};",
                ])
                head = f"environment->call(memory->context, {target}, "
                if floating:
                    fp_args = ["        " + ", ".join(values[32 + reg] for reg in range(start, start + 4)) + ","
                               for start in range(0, 32, 4)]
                    statements.extend([
                        f"const mhx_floating_registers floating_in_{pc} = {{",
                        "    {", *fp_args, "    },", f"    {values[FP_CONDITION]},", "};",
                        f"mhx_floating_return floating_out_{pc};",
                        head + f"{link}, sp, arguments_{pc}, &floating_in_{pc}, &returned_{pc}, &floating_out_{pc});",
                    ])
                    values.update({32 + reg: f"floating_out_{pc}.fpr[{reg}]" for reg in range(20)})
                    values[FP_CONDITION] = f"floating_out_{pc}.condition"
                else:
                    statements.append(head + f"{link}, sp, arguments_{pc}, &returned_{pc});")
                del values[31]
                values.update({reg: f"returned_{pc}.{name}" for reg, name in VOLATILE.items()})
                start = pc + 2
                continue
            decoded_branch = branch_decode(words[pc], values)
            if not decoded_branch:
                return None
            condition, displacement, likely = decoded_branch
            target = pc + 1 + displacement
            fixed = constant_branch(words[pc])
            if fixed is not None:
                if (fixed or not likely) and not append([(pc + 2, words[pc + 1])]):
                    return None
                start = target if fixed else pc + 2
                continue
            decision = f"take_branch_{pc}"
            statements.append(f"int {decision} = {condition};")
            if not likely and not append([(pc + 2, words[pc + 1])]):
                return None
            taken = path(target, values.copy(), pc + 1 if likely else None)
            fallen = path(pc + 2, values.copy())
            if not taken or not fallen:
                return None
            statements.extend([f"if ({decision}) {{", *("    " + line for line in taken), "}", *fallen])
            break
        keep_used(statements, declarations)
        return statements

    body = path(1, incoming.copy())
    if not body or len(body) > 1000:
        return None
    return (
        "const mhx_memory *memory = &environment->memory;",
        f"uint32_t sp = {context}base.sp - {frame}u;",
        *(("(void)memory;", "(void)sp;") if not calls else ()),
        *body,
    )


def decode_frame(body):
    words = tuple(word for word, in struct.iter_unpack("<I", body))
    if not 7 <= len(words) <= 48 or words[-2] != 0x03E00008:
        return None
    if words[0] >> 16 != 0x27BD or words[-1] >> 16 != 0x27BD or words[-3] >> 16 != 0x8FBF:
        return None
    frame = words[-1] & 0xFFFF
    slot = words[-3] & 0xFFFF
    if not (16 <= frame <= 128 and frame % 8 == 0 and slot % 4 == 0 and slot + 4 <= frame
            and immediate_signed(words[0] & 0xFFFF) == -frame):
        return None
    saves = [i for i, word in enumerate(words) if word == 0xAFBF0000 | slot]
    calls = [i for i, word in enumerate(words) if word >> 26 == 3]
    if not 1 <= len(calls) <= 4 or len(saves) != 1 or not 0 < saves[0] < calls[0] <= calls[-1] < len(words) - 4:
        return None
    return words, frame, slot, saves[0], calls


def relocated_target(word):
    return BASE + ((word & 0x03FFFFFF) << 2)


def reconstruct_call(decoded, address):
    words, frame, slot, save, calls = decoded
    values = {reg: value.replace("in->", "in->registers.") for reg, value in REGISTERS.items()}
    values[29] = "sp"
    values[31] = "in->ra"
    prefix = translate_run(enumerate(words[1:save], 2), values)
    if not prefix:
        return None
    del values[31]
    # Keep the caller's private return slot out of the generic stack operations.
    interior = words[1:save] + words[save + 1:-3]
    if any(not valid_stack_access(word, frame, (slot,)) for word in interior):
        return None

    statements = ["const mhx_memory *memory = &environment->memory;",
                  f"uint32_t sp = in->sp - {frame}u;"]
    declarations = []

    def extend(run):
        offset = len(statements)
        statements.extend(run[0])
        declarations.extend((offset + position, var) for position, var in run[1])

    extend(prefix)
    statements.append(f"memory->write(memory->context, sp + {slot}u, 4u, in->ra);")
    start = save + 1
    for ordinal, call in enumerate(calls, 1):
        if call < start:
            return None
        setup = translate_run(enumerate(words[start:call], start + 1), values)
        if not setup:
            return None
        # A JAL delay slot sees the new link, but this supported subset does not read it.
        delay = translate_run([(call + 2, words[call + 1])], values)
        if not delay or not all(reg in values for reg in range(4, 8)):
            return None
        extend(setup)
        extend(delay)
        arguments = ", ".join(values[reg] for reg in range(4, 8))
        target = relocated_target(words[call])
        link = address + 4 * (call + 2)
        args_name = "arguments" if len(calls) == 1 else f"arguments_{ordinal}"
        result = "result" if len(calls) == 1 else f"result_{ordinal}"
        statements.append(f"const uint32_t {args_name}[4] = {{ {arguments} }};")
        declarations.append((len(statements), result))
        statements.append(f"uint32_t {result} = environment->call(memory->context, "
                          f"0x{target:08x}u, 0x{link:08x}u, sp, {args_name});")
        values = {0: "0u", 2: result, 29: "sp"}
        start = call + 2
    after = translate_run(enumerate(words[start:-3], start + 1), values)
    if not after:
        return None
    extend(after)
    statements.extend([f"(void)memory->read(memory->context, sp + {slot}u, 4u);",
                       f"return {values[2]};"])
    keep_used(statements, declarations)
    return tuple(statements)


def call_source(rows):
    if any(context == FRAME_POINTER for _, _, context, _ in rows):
        header = "frame_pointer.h"
    elif any(context == EXTENDED_ARGUMENTS for _, _, context, _ in rows):
        header = "extended_call.h"
    elif any(floating for _, _, _, floating in rows):
        header = "cop1_call.h"
    else:
        header = "call_context.h" if any(context for _, _, context, _ in rows) else "call_leaf.h"
    lines = [f'#include "{header}"']
    if any("abort();" in statement for _, statements, _, _ in rows for statement in statements):
        lines.append("#include <stdlib.h>")
    if any("mhx_trunc_word(" in statement for _, statements, _, _ in rows for statement in statements):
        lines.extend(["", "static uint32_t mhx_trunc_word(float value)", "{",
                      "    if (!(value < 0x1p31f)) {", "        return 0x7fffffffu;", "    }",
                      "    if (value <= -0x1p31f) {", "        return 0x80000000u;", "    }",
                      "    return (uint32_t)(int32_t)value;", "}"])
    for symbol, statements, context, floating in rows:
        if context == FRAME_POINTER:
            if floating:
                environment, inputs = "mhx_extended_cop1_environment", "mhx_frame_pointer_cop1_inputs"
            else:
                environment, inputs = "mhx_extended_environment", "const mhx_frame_pointer_inputs"
        elif context == EXTENDED_ARGUMENTS:
            if floating:
                environment, inputs = "mhx_extended_cop1_environment", "mhx_extended_cop1_inputs"
            else:
                environment, inputs = "mhx_extended_environment", "const mhx_extended_inputs"
        elif floating:
            environment, inputs = "mhx_cop1_call_environment", "mhx_cop1_call_inputs"
        elif context:
            environment, inputs = "mhx_context_environment", "const mhx_context_inputs"
        else:
            environment, inputs = "mhx_call_environment", "const mhx_call_inputs"
        lines.extend(["", f"uint32_t {symbol}(const {environment} *environment, {inputs} *in)",
                      "{", *("    " + statement for statement in statements), "}"])
    return ("\n".join(lines) + "\n").encode()


def call_candidates(elf, bodies, excluded, mapped=None, imports=(), layouts=None):
    _, text_start, text, relocations, _ = elf
    moves = dict(relocations)
    for body, rows in bodies.items():
        classic = decode_frame(body)
        context = decode_context(body)
        if not classic and not context:
            continue
        indirect = any(is_indirect_call(word) for word, in struct.iter_unpack("<I", body))
        if indirect:
            if not context:
                continue
            classic = None
        decoded = classic or context
        words, calls = decoded[0], decoded[-1]
        direct = [call for call in calls if not is_indirect_call(words[call])]
        targets = [relocated_target(words[call]) for call in direct]
        if not all(BASE + text_start <= target < BASE + text_start + len(text) or target in imports
                   for target in targets):
            continue
        for address, _ in rows:
            if f"{address:08x}" in excluded:
                continue
            layout = layouts.get(address) if layouts else None
            owned_words = tuple(offset // 4 for offset in layout.byte_offsets()) if layout else range(len(words))
            jumps = local_jump_targets(words, address)
            if any(pc not in owned_words or pc + 1 not in owned_words or target not in owned_words
                   for pc, target in jumps.items()):
                continue
            covered = [(i, moves[address - BASE + 4 * i]) for i in owned_words
                       if address - BASE + 4 * i in moves]
            optional_links = {8, 23} if address == DISABLED_LINK_ROUTINE else set()
            if any(slot >= len(words) or words[slot] != 0x0C000000 for slot in optional_links):
                continue
            site_calls = [site for site in calls if site not in optional_links]
            site_direct = [site for site in direct if site not in optional_links]
            expected_calls = sorted((site, 4) for site in (*site_direct, *jumps))
            if [entry for entry in covered if entry[1] & 255 == 4] != expected_calls:
                continue
            projected_body, data_relocations = body, []
            current_classic, current_context = classic, context
            if covered != expected_calls:
                projection = mapped.project(address, body, layout) if mapped else None
                if projection is None:
                    continue
                projected_body, data_relocations = projection
                current_classic = decode_frame(projected_body) if not indirect else None
                current_context = decode_context(projected_body)
            if optional_links:
                if current_context is None or sha256(projected_body).hexdigest() != DISABLED_LINK_BODY_SHA256:
                    continue
                current_classic = None
                current_context = (*current_context[:-1], site_calls)
            floating = any(map(has_cop1, words))
            saturating_trunc = floating and any(map(trunc_word, words))
            frame_pointer = current_context and any(reg == 30 for reg, _ in current_context[3])
            switch_tables = (mapped.switch_tables.identify(address, projected_body, data_relocations)
                             if mapped and 0x00200008 in words else ())
            statements = (reconstruct_call(current_classic, address)
                          if current_classic and not (floating or frame_pointer or switch_tables or jumps) else None)
            expanded = statements is None
            if expanded and current_context:
                multiple_exits = current_context[0].count(0x03E00008) > 1
                simple_frame = words[0] >> 16 == 0x27BD and words[-2] == 0x03E00008 and not return_value_setup(words[-3])
                saved_floating = any(reg >= 32 for reg, _ in current_context[3])
                if not optional_links and current_context[1] and simple_frame and not (
                    multiple_exits or frame_pointer or saved_floating or switch_tables or jumps
                ):
                    if not floating and not indirect:
                        statements = translate_context(current_context, address)
                    statements = statements or translate_conditional_context(
                        current_context, address, floating, saturating_trunc=saturating_trunc,
                    )
                if not statements or len(statements) > 250:
                    options = dict(
                        valid_stack_access=valid_stack_access,
                        is_indirect_call=is_indirect_call, constant_branch=constant_branch,
                        relocated_target=relocated_target, volatile=VOLATILE,
                        switch_tables=switch_tables, visit_limit=loop_visit_limit(current_context[0]),
                        saturating_trunc=saturating_trunc,
                    )
                    compact = control_flow_body(current_context, address, floating, extended=bool(frame_pointer), **options)
                    if compact and (not statements or len(compact) < len(statements)):
                        statements = compact
                        if frame_pointer:
                            expanded = FRAME_POINTER
                    if not statements and not frame_pointer:
                        statements = control_flow_body(
                            current_context, address, floating, extended=True, **options,
                        )
                        if statements:
                            expanded = EXTENDED_ARGUMENTS
            if statements:
                nan_word = GENERATED_NAN_WORDS.get(address)
                if nan_word is not None:
                    quotient = "fpr[0] = mhx_bits32(mhx_float32(fpr[0]) / mhx_float32(fpr[0]));"
                    # The square-root branch sets f0 to zero in its taken delay slot at PC 19.
                    square_root_delay = (address == 0x0898ACC0 and nan_word == 26 and
                                         words[18:20] == (0x04820007, 0x44800000) and
                                         words[25:27] == (0xFFFFFFFF, 0x46000003))
                    if (statements.count(quotient) != 1 or (not square_root_delay and (
                            words[nan_word - 1:nan_word + 1] != (0x44800000, 0x46000003)
                            or statements[statements.index(quotient) - 1].strip() not in
                            ("fpr[0] = 0u;", "fpr[0] = gpr[0];")))):
                        raise ValueError(f"{address:08x} differs from the original zero-divide path")
                    statements = tuple("fpr[0] = 0x7fc00000u;" if item == quotient else item for item in statements)
                direct_targets = dict(zip(direct, targets))
                metadata = [
                    {"word": call, "type": 4, "target": f"{direct_targets[call]:08x}",
                     **({"psp_import_stub": True} if direct_targets[call] in imports else {})}
                    if call in direct_targets else {"word": call, "target_register": words[call] >> 21 & 31}
                    for call in site_calls
                ]
                yield (f"{address:08x}", body, statements, metadata, expanded, projected_body,
                       data_relocations, floating, switch_tables, layout)
