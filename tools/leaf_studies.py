"""Reconstruct selected Allegrex leaves as bounded C studies."""

import re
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


def reconstruct_simple(body):
    words = [word for word, in struct.iter_unpack("<I", body)]
    if words[-2] != 0x03E00008:
        return None
    if len(words) == 2:
        return single(words[1])
    if len(words) == 4:
        return accumulate((words[0], words[1], words[3]))
    return None


ARITHMETIC = {33: "+", 35: "-", 36: "&", 37: "|", 38: "^"}


def register_expression(word, values):
    _, rs, rt, rd, _ = decode(word)
    operation = word & 63
    if operation in (0, 2, 3) and rs == 0 and rt in values:
        shift = word >> 6 & 31
        right = values[rt]
        if operation == 3:
            return rd, f"(({right} ^ 0x80000000u) >> {shift}u) - (0x80000000u >> {shift}u)"
        direction = "<<" if operation == 0 else ">>"
        return rd, f"{right} {direction} {shift}u"
    if rs not in values or rt not in values or word >> 6 & 31:
        return None
    left, right = values[rs], values[rt]
    if operation in (4, 6, 7):
        shift = f"({left} & 31u)"
        if operation == 7:
            return rd, f"(({right} ^ 0x80000000u) >> {shift}) - (0x80000000u >> {shift})"
        direction = "<<" if operation == 4 else ">>"
        return rd, f"{right} {direction} {shift}"
    if operation in (10, 11) and rd in values:
        comparison = "==" if operation == 10 else "!="
        return rd, f"{right} {comparison} 0u ? {left} : {values[rd]}"
    if operation in ARITHMETIC:
        return rd, f"{left} {ARITHMETIC[operation]} {right}"
    if operation == 39:
        return rd, f"~({left} | {right})"
    if operation == 42:
        return rd, f"({left} ^ 0x80000000u) < ({right} ^ 0x80000000u)"
    if operation == 43:
        return rd, f"{left} < {right}"
    if operation in (44, 45):
        comparison = ">" if operation == 44 else "<"
        return rd, f"({left} ^ 0x80000000u) {comparison} ({right} ^ 0x80000000u) ? {left} : {right}"
    return None


def immediate_expression(word, values):
    opcode, rs, rt, _, immediate = decode(word)
    if rs not in values:
        return None
    base = values[rs]
    delta = immediate_signed(immediate)
    address = f"{base} + ({delta}u)" if delta >= 0 else f"{base} - {-delta}u"
    if opcode in LOADS:
        width, sign = LOADS[opcode]
        field = f"memory->read(memory->context, {address}, {width}u)"
        if width < 4:
            field = f"({field} & 0x{(1 << (width * 8)) - 1:x}u)"
        if sign:
            field = f"({field} ^ 0x{sign:x}u) - 0x{sign:x}u"
        return rt, field
    if opcode == 9:
        return rt, address
    if opcode == 15 and rs == 0:
        return rt, f"0x{immediate << 16:08x}u"
    if opcode in (12, 13, 14):
        operator = {12: "&", 13: "|", 14: "^"}[opcode]
        return rt, f"{base} {operator} 0x{immediate:x}u"
    if opcode == 10:
        return rt, f"({base} ^ 0x80000000u) < 0x{(delta & 0xffffffff) ^ 0x80000000:08x}u"
    if opcode == 11:
        if delta == 0:
            return rt, "0u"
        return rt, f"{base} < 0x{delta & 0xffffffff:08x}u"
    return None


def translate_run(words, values, saved=()):
    statements = []
    declarations = []
    called_memory = stored = False
    for position, word in words:
        if word == 0:
            continue
        opcode, rs, rt, _, immediate = decode(word)
        if opcode in STORES:
            if rs not in values or rt not in values:
                return None
            width = STORES[opcode]
            offset = immediate_signed(immediate)
            address = f"{values[rs]} + {offset & 0xffffffff:#x}u"
            mask = "" if width == 4 else f" & 0x{(1 << (width * 8)) - 1:x}u"
            statements.append(f"memory->write(memory->context, {address}, {width}u, {values[rt]}{mask});")
            called_memory = stored = True
            continue

        decoded = register_expression(word, values) if opcode == 0 else immediate_expression(word, values)
        if not decoded:
            return None
        dest, expression = decoded
        if dest not in (*range(16), 24, 25) and dest not in saved:
            return None
        called_memory |= opcode in LOADS
        if dest == 0:
            if opcode in LOADS:
                statements.append(f"(void)({expression});")
            continue
        var = f"value_{position}"
        values[dest] = var
        declarations.append((len(statements), var))
        statements.append(f"uint32_t {var} = {expression};")
    return statements, declarations, called_memory, stored


def keep_used(statements, declarations):
    for position, var in reversed(declarations):
        if not any(re.search(rf"\b{var}\b", statement) for statement in statements[position + 1:]):
            statements.insert(position + 1, f"(void){var};")


def reconstruct_straight_line(body):
    words = [word for word, in struct.iter_unpack("<I", body)]
    if len(words) > 96 or words.pop(-2) != 0x03E00008:
        return None
    values = REGISTERS.copy()
    run = translate_run(enumerate(words, 1), values)
    if not run:
        return None
    statements, declarations, called_memory, stored = run
    if not stored and values[2] == REGISTERS[2]:
        return None
    statements.append(f"return {values[2]};")
    keep_used(statements, declarations)
    if not called_memory:
        statements.insert(0, "(void)memory;")
    return tuple(statements)


def is_branch(word):
    opcode, _, rt, _, _ = decode(word)
    return opcode in (4, 5, 6, 7, 20, 21, 22, 23) or (opcode == 1 and rt in (0, 1, 2, 3))


def branch_condition(word, values):
    opcode, rs, rt, _, immediate = decode(word)
    if rs not in values:
        return None
    left = values[rs]
    if opcode in (4, 5, 20, 21) and rt in values:
        comparison = "==" if opcode in (4, 20) else "!="
        condition = f"{left} {comparison} {values[rt]}"
    elif opcode in (6, 7, 22, 23) and rt == 0:
        comparison = "<=" if opcode in (6, 22) else ">"
        condition = f"({left} ^ 0x80000000u) {comparison} 0x80000000u"
    elif opcode == 1 and rt in (0, 1, 2, 3):
        comparison = "<" if rt % 2 == 0 else ">="
        condition = f"({left} ^ 0x80000000u) {comparison} 0x80000000u"
    else:
        return None
    likely = opcode in (20, 21, 22, 23) or (opcode == 1 and rt in (2, 3))
    return condition, immediate_signed(immediate), likely


def translate_path(words, start, values, pending_slot=None, *, run_words=translate_run,
                   match_branch=is_branch, select_branch=branch_condition, finish=None):
    control = next(
        (i for i in range(start, len(words)) if words[i] == 0x03E00008 or match_branch(words[i])),
        len(words),
    )
    if control >= len(words) - 1:
        return None
    prefix = [(i + 1, words[i]) for i in range(start, control)]
    if pending_slot is not None:
        prefix.insert(0, (pending_slot + 1, words[pending_slot]))
    run = run_words(prefix, values)
    if not run:
        return None
    statements, declarations, _, _ = run
    word = words[control]

    if word == 0x03E00008:
        delay = run_words([(control + 2, words[control + 1])], values)
        if not delay:
            return None
        offset = len(statements)
        statements.extend(delay[0])
        declarations.extend((offset + position, var) for position, var in delay[1])
        statements.extend(finish(values) if finish else (f"return {values[2]};",))
    else:
        decoded = select_branch(word, values)
        if not decoded:
            return None
        condition, displacement, likely = decoded
        target = control + 1 + displacement
        if not control + 1 < target < len(words):
            return None
        name = f"take_branch_{control + 1}"
        statements.append(f"int {name} = {condition};")
        # A normal delay slot always executes, using the pre-delay branch decision.
        if not likely:
            delay = run_words([(control + 2, words[control + 1])], values)
            if not delay:
                return None
            offset = len(statements)
            statements.extend(delay[0])
            declarations.extend((offset + position, var) for position, var in delay[1])
        options = dict(run_words=run_words, match_branch=match_branch, select_branch=select_branch, finish=finish)
        taken = translate_path(words, target, values.copy(), control + 1 if likely else None, **options)
        fallthrough = translate_path(words, control + 2, values.copy(), **options)
        if not taken or not fallthrough:
            return None
        statements.extend([
            f"if ({name}) {{",
            *("    " + statement for statement in taken),
            "}",
            *fallthrough,
        ])
    keep_used(statements, declarations)
    return statements


def reconstruct_branched(body):
    words = [word for word, in struct.iter_unpack("<I", body)]
    if len(words) > 96 or not 1 <= sum(is_branch(word) for word in words) <= 6:
        return None
    statements = translate_path(words, 0, REGISTERS.copy())
    if not statements:
        return None
    if not any("memory->" in statement for statement in statements):
        statements.insert(0, "(void)memory;")
    return tuple(statements)


def reconstruct(body):
    return reconstruct_simple(body) or reconstruct_straight_line(body) or reconstruct_branched(body)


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
