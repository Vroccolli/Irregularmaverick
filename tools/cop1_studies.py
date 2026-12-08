"""Reconstruct selected scalar COP1 leaves using explicit register bits."""

import struct

from leaf_studies import (
    REGISTERS, branch_condition, decode, immediate_signed, is_branch, translate_path, translate_run,
)


HEADER = """#ifndef MHX_COP1_H
#define MHX_COP1_H

#include "leaf.h"
#include <float.h>
#include <math.h>
#include <string.h>

_Static_assert(FLT_RADIX == 2 && FLT_MANT_DIG == 24 && FLT_MAX_EXP == 128
               && sizeof(float) == sizeof(uint32_t), "IEEE binary32 host required");

typedef struct {
    mhx_inputs gpr;
    uint32_t fpr[32];
    uint32_t condition;
} mhx_cop1_state;

static inline float mhx_float32(uint32_t bits)
{
    float value;
    memcpy(&value, &bits, sizeof value);
    return value;
}

static inline uint32_t mhx_bits32(float value)
{
    uint32_t bits;
    memcpy(&bits, &value, sizeof bits);
    return bits;
}

static inline int32_t mhx_signed_word(uint32_t bits)
{
    int32_t value;
    memcpy(&value, &bits, sizeof value);
    return value;
}

#endif
"""

FP_CONDITION = 64
BINARY = {0: "+", 1: "-", 2: "*", 3: "/"}
COMPARE = {50: "==", 60: "<", 62: "<="}
INCOMING = {reg: value.replace("in->", "state->gpr.") for reg, value in REGISTERS.items()}
INCOMING.update({32 + reg: f"state->fpr[{reg}]" for reg in range(32)})
INCOMING[FP_CONDITION] = "state->condition"


def has_cop1(word):
    return word >> 26 in (17, 49, 57)


def trunc_word(word):
    return word & 0xFFFF003F == 0x4600000D


def fp_branch(word):
    opcode, fmt, rt, _, _ = decode(word)
    return opcode == 17 and fmt == 8 and rt in (0, 1, 2, 3)


def any_branch(word):
    return fp_branch(word) or is_branch(word)


def select_branch(word, values):
    if not fp_branch(word):
        return branch_condition(word, values)
    _, _, rt, _, immediate = decode(word)
    condition = "!=" if rt & 1 else "=="
    return f"{values[FP_CONDITION]} {condition} 0u", immediate_signed(immediate), rt >= 2


def fp_expression(word, values, saved=(), *, saturating_trunc=False):
    _, fmt, ft, fs, _ = decode(word)
    fd, function = word >> 6 & 31, word & 63
    raw_source, raw_target = values[32 + fs], values[32 + ft]
    source, target = f"mhx_float32({raw_source})", f"mhx_float32({raw_target})"
    if fmt == 0 and word & 0x7FF == 0 and (ft in (*range(16), 24, 25) or ft in saved):
        return ft, raw_source
    if fmt == 4 and word & 0x7FF == 0 and ft in values:
        return 32 + fs, values[ft]
    if fmt == 20 and function == 32 and ft == 0:
        return 32 + fd, f"mhx_bits32((float)mhx_signed_word({raw_source}))"
    if fmt != 16:
        return None
    if function in BINARY:
        return 32 + fd, f"mhx_bits32({source} {BINARY[function]} {target})"
    if function in COMPARE and fd == 0:
        return FP_CONDITION, f"{source} {COMPARE[function]} {target}"
    if ft != 0:
        return None
    if function == 4:
        return 32 + fd, f"mhx_bits32(sqrtf({source}))"
    if function == 5:
        return 32 + fd, f"{raw_source} & 0x7fffffffu"
    if function == 6:
        return 32 + fd, raw_source
    if function == 7:
        return 32 + fd, f"{raw_source} ^ 0x80000000u"
    if function == 13:
        conversion = f"mhx_trunc_word({source})" if saturating_trunc else f"(uint32_t)(int32_t){source}"
        return 32 + fd, conversion
    return None


def translate_cop1(words, values, saved=(), *, saturating_trunc=False):
    statements = []
    declarations = []
    used_memory = stored = False
    for pc, word in words:
        opcode, base, register, _, immediate = decode(word)
        if opcode not in (17, 49, 57):
            operation = translate_run([(pc, word)], values, saved)
            if not operation:
                return None
            start = len(statements)
            statements.extend(operation[0])
            declarations.extend((start + index, name) for index, name in operation[1])
            used_memory |= operation[2]
            stored |= operation[3]
            continue
        if opcode in (49, 57):
            if base not in values:
                return None
            delta = immediate_signed(immediate)
            address = f"{values[base]} + 0x{delta & 0xffffffff:x}u"
            used_memory = True
            if opcode == 57:
                statements.append(f"memory->write(memory->context, {address}, 4u, {values[32 + register]});")
                stored = True
                continue
            destination, expr = 32 + register, f"memory->read(memory->context, {address}, 4u)"
        else:
            operation = fp_expression(word, values, saved, saturating_trunc=saturating_trunc)
            if not operation:
                return None
            destination, expr = operation
        if destination:
            name = f"value_{pc}"
            values[destination] = name
            declarations.append((len(statements), name))
            statements.append(f"uint32_t {name} = {expr};")
    return statements, declarations, used_memory, stored


def write_cop1_results(values):
    return [*(f"{INCOMING[reg]} = {values[reg]};"
              for reg in INCOMING if reg and values[reg] != INCOMING[reg]), "return;"]


def reconstruct_cop1(body):
    words = [word for word, in struct.iter_unpack("<I", body)]
    if not 2 <= len(words) <= 96 or not any(map(has_cop1, words)) or sum(map(any_branch, words)) > 6:
        return None
    statements = translate_path(
        words, 0, INCOMING.copy(), run_words=translate_cop1, match_branch=any_branch,
        select_branch=select_branch, finish=write_cop1_results,
    )
    if not statements:
        return None
    for parameter, token in (("memory", "memory->"), ("state", "state->")):
        if not any(token in statement for statement in statements):
            statements.insert(0, f"(void){parameter};")
    return tuple(statements)


def cop1_source(rows):
    lines = ['#include "cop1.h"']
    for symbol, statements in rows:
        lines.extend(["", f"void {symbol}(const mhx_memory *memory, mhx_cop1_state *state)", "{",
                      *("    " + statement for statement in statements), "}"])
    return ("\n".join(lines) + "\n").encode()
