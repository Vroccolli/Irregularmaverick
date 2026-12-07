"""Reconstruct selected fixed-frame PSP routines with direct calls."""

import struct

from compare_builds import BASE
from leaf_studies import REGISTERS, branch_condition, immediate_signed, is_branch, keep_used, translate_run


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

SAVED_REGISTERS = {*range(16, 24), 31}


def decode_context(body):
    words = tuple(word for word, in struct.iter_unpack("<I", body))
    if not 7 <= len(words) <= 56 or words[-2] != 0x03E00008:
        return None
    if words[0] >> 16 != 0x27BD or words[-1] >> 16 != 0x27BD:
        return None
    frame = words[-1] & 0xFFFF
    if not 16 <= frame <= 256 or frame % 8 or immediate_signed(words[0] & 0xFFFF) != -frame:
        return None
    restore_start = len(words) - 2
    restores = []
    while restore_start > 0:
        word = words[restore_start - 1]
        reg, slot = word >> 16 & 31, word & 65535
        if word >> 26 != 35 or word >> 21 & 31 != 29 or reg not in SAVED_REGISTERS:
            break
        restores.insert(0, (reg, slot))
        restore_start -= 1
    slots = dict(restores)
    if (31 not in slots or len(restores) != len(slots) or len(set(slots.values())) != len(slots)
            or any(slot % 4 or slot + 4 > frame for slot in slots.values())):
        return None
    saves = {}
    for pc, word in enumerate(words[1:restore_start], 1):
        reg, slot = word >> 16 & 31, word & 65535
        if word >> 26 == 43 and word >> 21 & 31 == 29 and slots.get(reg) == slot:
            saves[pc] = (reg, slot)
    calls = [pc for pc, word in enumerate(words[:restore_start]) if word >> 26 == 3]
    if (len(saves) != len(slots) or dict(saves.values()) != slots or not 1 <= len(calls) <= 4
            or max(saves) >= calls[0] or calls[-1] + 1 >= restore_start
            or any(next_call - call < 2 for call, next_call in zip(calls, calls[1:]))):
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
    declarations = []

    def extend(run):
        offset = len(statements)
        statements.extend(run[0])
        declarations.extend((offset + position, var) for position, var in run[1])

    used_slots = {slot for _, slot in restores}
    start = 1
    for pc in sorted((*saves, *calls, restore_start)):
        for word in words[start:pc + (2 if pc in calls else 0)]:
            op, rs = word >> 26, word >> 21 & 31
            if rs == 29 and op in (32, 33, 35, 36, 37, 40, 41, 43):
                offset = immediate_signed(word & 0xFFFF)
                width = 4 if op in (35, 43) else 2 if op in (33, 37, 41) else 1
                if offset < 0 or offset + width > frame or any(
                    offset < slot + 4 and slot < offset + width for slot in used_slots
                ):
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


def translate_conditional_context(decoded, address):
    words, frame, saves, restores, restore_start, calls = decoded
    branches = [pc for pc in range(1, restore_start) if is_branch(words[pc])]
    if not 1 <= len(branches) <= 4 or max(saves) >= branches[0]:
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
    for pc, word in enumerate(words[1:restore_start], 1):
        opcode, base = word >> 26, word >> 21 & 31
        if pc not in saves and base == 29 and opcode in (32, 33, 35, 36, 37, 40, 41, 43):
            offset = immediate_signed(word & 65535)
            width = 4 if opcode in (35, 43) else 2 if opcode in (33, 37, 41) else 1
            if offset < 0 or offset + width > frame or any(
                offset < slot + 4 and slot < offset + width for slot in slots
            ):
                return None

    saved = {reg: f"in->saved[{reg - 16}]" for reg, _ in restores if reg != 31}
    incoming = {reg: value.replace("in->", "in->base.registers.") for reg, value in REGISTERS.items()}
    incoming.update(saved)
    incoming.update({29: "sp", 31: "in->base.ra"})

    def path(start, values, pending_slot=None):
        statements = []
        declarations = []

        def append(instructions):
            run = translate_run(instructions, values, saved)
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
                values[31] = link
                if not append([(pc + 2, words[pc + 1])]) or any(r not in values for r in range(4, 8)):
                    return None
                args = ", ".join(values[r] for r in range(4, 8))
                statements.extend([
                    f"const uint32_t arguments_{pc}[4] = {{ {args} }};",
                    f"mhx_call_registers returned_{pc};",
                    f"environment->call(memory->context, 0x{relocated_target(words[pc]):08x}u, "
                    f"{link}, sp, arguments_{pc}, &returned_{pc});",
                ])
                del values[31]
                values.update({reg: f"returned_{pc}.{name}" for reg, name in VOLATILE.items()})
                start = pc + 2
                continue
            decoded_branch = branch_condition(words[pc], values)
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
    if not body:
        return None
    return (
        "const mhx_memory *memory = &environment->memory;",
        f"uint32_t sp = in->base.sp - {frame}u;",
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
    for word in interior:
        op, rs = word >> 26, word >> 21 & 31
        if rs == 29 and op in (32, 33, 35, 36, 37, 40, 41, 43):
            offset = immediate_signed(word & 0xFFFF)
            width = 4 if op in (35, 43) else 2 if op in (33, 37, 41) else 1
            if offset < 0 or offset + width > frame or (offset < slot + 4 and slot < offset + width):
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
    header = "call_context.h" if any(context for _, _, context in rows) else "call_leaf.h"
    lines = [f'#include "{header}"']
    for symbol, statements, context in rows:
        environment = "mhx_context_environment" if context else "mhx_call_environment"
        inputs = "mhx_context_inputs" if context else "mhx_call_inputs"
        lines.extend(["", f"uint32_t {symbol}(const {environment} *environment, const {inputs} *in)",
                      "{", *("    " + statement for statement in statements), "}"])
    return ("\n".join(lines) + "\n").encode()


def call_candidates(elf, bodies, excluded, mapped=None, imports=()):
    _, text_start, text, relocations, _ = elf
    moves = dict(relocations)
    for body, rows in bodies.items():
        classic = decode_frame(body)
        context = decode_context(body)
        if not classic and not context:
            continue
        decoded = classic or context
        words, calls = decoded[0], decoded[-1]
        targets = [relocated_target(words[call]) for call in calls]
        if not all(BASE + text_start <= target < BASE + text_start + len(text) or target in imports
                   for target in targets):
            continue
        for address, _ in rows:
            if f"{address:08x}" in excluded:
                continue
            covered = [(i, moves[address - BASE + 4 * i]) for i in range(len(words))
                       if address - BASE + 4 * i in moves]
            expected_calls = [(call, 4) for call in calls]
            if [entry for entry in covered if entry[1] & 255 == 4] != expected_calls:
                continue
            projected_body, data_relocations = body, []
            current_classic, current_context = classic, context
            if covered != expected_calls:
                projection = mapped.project(address, body) if mapped else None
                if projection is None:
                    continue
                projected_body, data_relocations = projection
                current_classic = decode_frame(projected_body)
                current_context = decode_context(projected_body)
            statements = reconstruct_call(current_classic, address) if current_classic else None
            expanded = statements is None
            if expanded and current_context:
                statements = (translate_context(current_context, address)
                              or translate_conditional_context(current_context, address))
            if statements:
                metadata = [{"word": call, "type": 4, "target": f"{target:08x}",
                             **({"psp_import_stub": True} if target in imports else {})}
                            for call, target in zip(calls, targets)]
                yield f"{address:08x}", body, statements, metadata, expanded, projected_body, data_relocations
