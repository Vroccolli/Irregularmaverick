"""Reconstruct selected fixed-frame PSP routines with one direct call."""

import struct

from compare_builds import BASE
from leaf_studies import REGISTERS, immediate_signed, keep_used, translate_run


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


def decode_frame(body):
    words = tuple(word for word, in struct.iter_unpack("<I", body))
    if not 7 <= len(words) <= 28 or words[-2] != 0x03E00008:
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
    if len(calls) != 1 or len(saves) != 1 or not 0 < saves[0] < calls[0] < len(words) - 4:
        return None
    return words, frame, slot, saves[0], calls[0]


def relocated_target(word):
    return BASE + ((word & 0x03FFFFFF) << 2)


def reconstruct_call(decoded, address):
    words, frame, slot, save, call = decoded
    values = {reg: value.replace("in->", "in->registers.") for reg, value in REGISTERS.items()}
    values[29] = "sp"
    values[31] = "in->ra"
    prefix = translate_run(enumerate(words[1:save], 2), values)
    if not prefix:
        return None
    del values[31]
    setup = translate_run(enumerate(words[save + 1:call], save + 2), values)
    # A JAL delay slot sees the new link, but this supported subset does not read it.
    if not setup:
        return None
    delay = translate_run([(call + 2, words[call + 1])], values)
    if not delay or not all(reg in values for reg in range(4, 8)):
        return None
    after_state = {0: "0u", 2: "result", 29: "sp"}
    after = translate_run(enumerate(words[call + 2:-3], call + 3), after_state)
    if not after:
        return None
    # Keep the caller's private return slot out of the generic stack operations.
    interior = words[1:save] + words[save + 1:call] + words[call + 1:-3]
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
    extend(setup)
    extend(delay)
    arguments = ", ".join(values[reg] for reg in range(4, 8))
    target = relocated_target(words[call])
    link = address + 4 * (call + 2)
    statements.append(f"const uint32_t arguments[4] = {{ {arguments} }};")
    declarations.append((len(statements), "result"))
    statements.append(
        f"uint32_t result = environment->call(memory->context, 0x{target:08x}u, 0x{link:08x}u, sp, arguments);"
    )
    extend(after)
    statements.extend([f"(void)memory->read(memory->context, sp + {slot}u, 4u);",
                       f"return {after_state[2]};"])
    keep_used(statements, declarations)
    return tuple(statements)


def call_source(rows):
    lines = ['#include "call_leaf.h"']
    for symbol, statements in rows:
        lines.extend(["", f"uint32_t {symbol}(const mhx_call_environment *environment, const mhx_call_inputs *in)",
                      "{", *("    " + statement for statement in statements), "}"])
    return ("\n".join(lines) + "\n").encode()


def call_candidates(elf, bodies, excluded):
    _, text_start, text, relocations, _ = elf
    moves = dict(relocations)
    for body, rows in bodies.items():
        decoded = decode_frame(body)
        if not decoded:
            continue
        words, _, _, _, call = decoded
        target = relocated_target(words[call])
        if not BASE + text_start <= target < BASE + text_start + len(text):
            continue
        for address, _ in rows:
            if f"{address:08x}" in excluded:
                continue
            covered = [(i, moves[address - BASE + 4 * i]) for i in range(len(words))
                       if address - BASE + 4 * i in moves]
            if covered != [(call, 4)]:
                continue
            statements = reconstruct_call(decoded, address)
            if statements:
                metadata = {"word": call, "type": 4, "target": f"{target:08x}"}
                yield f"{address:08x}", body, statements, metadata
