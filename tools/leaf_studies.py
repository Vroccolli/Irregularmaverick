"""Reconstruct selected straight-line Allegrex leaves as bounded C studies."""

import struct


HEADER = """#ifndef MHX_LEAF_H
#define MHX_LEAF_H

#include <stdint.h>

typedef struct {
    void *context;
    uint32_t (*read)(void *context, uint32_t address, unsigned width);
    void (*write)(void *context, uint32_t address, unsigned width, uint32_t value);
} mhx_memory;

typedef struct {
    uint32_t v0;
    uint32_t a0;
    uint32_t a1;
    uint32_t a2;
    uint32_t a3;
} mhx_inputs;

#endif
"""

REGISTERS = {0: "0u", 2: "in->v0", 4: "in->a0", 5: "in->a1", 6: "in->a2", 7: "in->a3"}
LOADS = {32: (1, 0x80), 33: (2, 0x8000), 35: (4, 0), 36: (1, 0), 37: (2, 0)}
STORES = {40: 1, 41: 2, 43: 4}


def decode(word):
    return word >> 26, word >> 21 & 31, word >> 16 & 31, word >> 11 & 31, word & 0xFFFF


def immediate_signed(value):
    return value - 0x10000 if value >= 0x8000 else value


def displacement(base, immediate):
    delta = immediate_signed(immediate)
    if not delta:
        return REGISTERS[base]
    sign = "+" if delta > 0 else "-"
    return f"{REGISTERS[base]} {sign} 0x{abs(delta):x}u"


def single(word):
    opcode, base, register, target, immediate = decode(word)
    if base not in REGISTERS:
        return None
    if opcode in LOADS and register == 2:
        width, sign = LOADS[opcode]
        expression = f"memory->read(memory->context, {displacement(base, immediate)}, {width}u)"
        if sign:
            mask = 2 * sign - 1
            return (f"uint32_t field = {expression} & 0x{mask:x}u;",
                    f"return (field ^ 0x{sign:x}u) - 0x{sign:x}u;")
        mask = "" if width == 4 else f" & 0x{(1 << (width * 8)) - 1:x}u"
        return (f"return {expression}{mask};",)
    if opcode in STORES and register in REGISTERS:
        width = STORES[opcode]
        mask = "" if width == 4 else f" & 0x{(1 << (width * 8)) - 1:x}u"
        return (f"memory->write(memory->context, {displacement(base, immediate)}, "
                f"{width}u, {REGISTERS[register]}{mask});", "return in->v0;")
    if opcode == 9 and register == 2:
        return ("(void)memory;", f"return {displacement(base, immediate)};")
    if opcode in (12, 13, 14) and register == 2:
        operator = {12: "&", 13: "|", 14: "^"}[opcode]
        return ("(void)memory;", f"return {REGISTERS[base]} {operator} 0x{immediate:x}u;")
    if opcode == 0 and target == 2 and register in REGISTERS and word >> 6 & 31 == 0:
        operator = {33: "+", 35: "-", 36: "&", 37: "|", 38: "^"}.get(word & 63)
        if operator:
            return ("(void)memory;", f"return {REGISTERS[base]} {operator} {REGISTERS[register]};")
    return None


def accumulate(words):
    load, add, store = words
    load_op, base, scratch, _, offset = decode(load)
    store_op, store_base, value, _, store_offset = decode(store)
    add_op, left, right, dest, _ = decode(add)
    if not (
        load_op == 35 and store_op == 43 and base == store_base and offset == store_offset
        and base in (4, 5, 6, 7) and scratch not in (0, 2, base) and dest not in (0, 2, base)
        and add_op == 0 and add & 0x7FF == 33 and dest == value
        and (left == scratch) != (right == scratch)
    ):
        return None
    other = right if left == scratch else left
    if other not in REGISTERS:
        return None
    address = displacement(base, offset)
    return (
        f"uint32_t address = {address};",
        "uint32_t current = memory->read(memory->context, address, 4u);",
        f"memory->write(memory->context, address, 4u, current + {REGISTERS[other]});",
        "return in->v0;",
    )


def reconstruct(body):
    words = [word for word, in struct.iter_unpack("<I", body)]
    if words[-2] != 0x03E00008:
        return None
    if len(words) == 2:
        return single(words[1])
    if len(words) == 4:
        return accumulate((words[0], words[1], words[3]))
    return None


def candidate_source(rows):
    functions = ['#include "leaf.h"']
    for symbol, statements in rows:
        if not any("in->" in statement for statement in statements):
            statements = ("(void)in;", *statements)
        functions.extend([
            "", f"uint32_t {symbol}(const mhx_memory *memory, const mhx_inputs *in)", "{",
            *("    " + statement for statement in statements), "}",
        ])
    return ("\n".join(functions) + "\n").encode()
