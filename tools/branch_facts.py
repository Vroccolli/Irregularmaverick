"""Conservative integer branch proofs for the original PSP instruction words."""

from collections import defaultdict, deque
from functools import lru_cache

from leaf_studies import immediate_signed


MASK = 0xFFFFFFFF
SIGN = 0x80000000
UNKNOWN = (0, 0)
ZERO = (MASK, 0)
BOOLEAN = (MASK ^ 1, 0)
EMPTY = (ZERO,) + (UNKNOWN,) * 31


def exact(value):
    value &= MASK
    return MASK ^ value, value


def constant(pair):
    return pair[1] if pair[0] | pair[1] == MASK else None


def low_high(pair, signed=False):
    zeros, ones = pair
    if signed:
        zeros, ones = ((zeros & ~SIGN) | (ones & SIGN), (ones & ~SIGN) | (zeros & SIGN))
    return ones, MASK ^ zeros


def less_than(left, right, signed=False):
    lo, hi = low_high(left, signed)
    lower, upper = low_high(right, signed)
    if hi < lower:
        return exact(1)
    if lo >= upper:
        return ZERO
    return BOOLEAN


def bitwise(op, left, right):
    lzero, lone = left
    rzero, rone = right
    if op == 36:
        return lzero | rzero, lone & rone
    if op == 37:
        return lzero & rzero, lone | rone
    if op == 38:
        return (lzero & rzero) | (lone & rone), (lone & rzero) | (lzero & rone)
    return lone | rone, lzero & rzero


def shift_word(op, amount, value):
    zeros, ones = value
    if op == 0:
        return ((zeros << amount) & MASK) | ((1 << amount) - 1), (ones << amount) & MASK
    high_bits = MASK ^ (MASK >> amount)
    if op == 2 or zeros & SIGN:
        return (zeros >> amount) | high_bits, ones >> amount
    if ones & SIGN:
        return zeros >> amount, (ones >> amount) | high_bits
    return zeros >> amount, ones >> amount


def register_write(word, state):
    rs, rt, rd, shift, op = word >> 21 & 31, word >> 16 & 31, word >> 11 & 31, word >> 6 & 31, word & 63
    left, right = state[rs], state[rt]
    if op in (16, 18):
        return rd, UNKNOWN
    if op in (17, 19, 24, 25, 26, 27):
        return 0, ZERO
    if op in (0, 2, 3) and rs == 0:
        return rd, shift_word(op, shift, right)
    if op in (4, 6, 7) and not shift:
        value = constant(left)
        return rd, shift_word(op - 4, value & 31, right) if value is not None else UNKNOWN
    if op in (10, 11) and not shift:
        old = state[rd]
        value = constant(right)
        if value is not None:
            return rd, left if (value == 0) == (op == 10) else old
        return rd, (left[0] & old[0], left[1] & old[1])
    if op in (33, 35) and not shift:
        lhs, rhs = constant(left), constant(right)
        if lhs is not None and rhs is not None:
            return rd, exact(lhs + rhs if op == 33 else lhs - rhs)
        if rhs == 0:
            return rd, left
        if lhs == 0 and op == 33:
            return rd, right
        return rd, UNKNOWN
    if op in (36, 37, 38, 39) and not shift:
        return rd, bitwise(op, left, right)
    if op in (42, 43) and not shift:
        return rd, less_than(left, right, signed=op == 42)
    return None


def step(word, state):
    opcode, rs, rt = word >> 26, word >> 21 & 31, word >> 16 & 31
    if opcode == 0:
        write = register_write(word, state)
    elif opcode == 9:
        value = constant(state[rs])
        delta = immediate_signed(word & 65535)
        write = rt, state[rs] if not delta else UNKNOWN if value is None else exact(value + delta)
    elif opcode in (10, 11):
        write = rt, less_than(state[rs], exact(immediate_signed(word & 65535)), signed=opcode == 10)
    elif opcode in (12, 13, 14):
        write = rt, bitwise(opcode + 24, state[rs], exact(word & 65535))
    elif opcode == 15:
        write = rt, exact((word & 65535) << 16)
    elif opcode in (32, 33, 35):
        write = rt, UNKNOWN
    elif opcode in (36, 37):
        write = rt, (0xFFFFFF00 if opcode == 36 else 0xFFFF0000, 0)
    elif opcode in (40, 41, 43, 49, 57):
        return state
    elif opcode == 17:
        write = (rt, UNKNOWN) if rs in (0, 2) else (0, ZERO) if rs in (4, 6, 16, 20) else None
    else:
        write = None
    if write is None:
        return None
    reg, value = write
    return replace(state, reg, value)


def replace(state, register, value):
    return state[:register] + (value,) + state[register + 1:] if register else state


def branch_mode(word):
    opcode, rt = word >> 26, word >> 16 & 31
    if opcode in (4, 5, 6, 7, 20, 21, 22, 23):
        return opcode >= 20
    if opcode == 1 and rt < 4:
        return rt >= 2
    if word >> 21 == 0x45000000 >> 21 and rt < 4:
        return rt >= 2
    return None


def possible(word, state):
    opcode, rs, rt = word >> 26, word >> 21 & 31, word >> 16 & 31
    left, right = state[rs], state[rt]
    if opcode in (4, 5, 20, 21):
        equal_branch = opcode in (4, 20)
        if rs == rt or (left == right and constant(left) is not None):
            return (equal_branch,)
        if (left[0] & right[1]) or (left[1] & right[0]):
            return (not equal_branch,)
    elif opcode in (1, 6, 7, 22, 23):
        lo, hi = low_high(left, signed=True)
        if opcode == 1:
            if hi < SIGN or lo >= SIGN:
                return ((hi < SIGN) == (rt % 2 == 0),)
        elif hi <= SIGN or lo > SIGN:
            return ((hi <= SIGN) == (opcode in (6, 22)),)
    return (False, True)


def refine(word, state, taken):
    opcode, rs, rt = word >> 26, word >> 21 & 31, word >> 16 & 31
    left, right = state[rs], state[rt]
    if opcode in (4, 5, 20, 21):
        if taken == (opcode in (4, 20)):
            matched = (left[0] | right[0], left[1] | right[1])
            return replace(replace(state, rs, matched), rt, matched)
        for reg, initial, other in ((rs, left, right), (rt, right, left)):
            unknown = MASK ^ (initial[0] | initial[1])
            if unknown and not unknown & (unknown - 1) and constant(other) is not None:
                if not ((initial[0] & other[1]) or (initial[1] & other[0])):
                    state = replace(state, reg, exact(initial[1] ^ (other[0] & unknown)))
        return state
    if opcode == 1:
        negative = taken == (rt % 2 == 0)
        return replace(state, rs, (left[0], left[1] | SIGN) if negative else (left[0] | SIGN, left[1]))
    if opcode in (6, 7, 22, 23) and taken == (opcode in (7, 23)):
        return replace(state, rs, (left[0] | SIGN, left[1]))
    return state


def flow_kind(word):
    opcode = word >> 26
    if word == 0x03E00008:
        return "return"
    if opcode == 3 or word & 0xFC1FFFFF == 0x0000F809:
        return "call"
    if branch_mode(word) is not None:
        return "branch"
    if opcode in (1, 2) or (opcode == 0 and word & 63 in (8, 9)) or (
            opcode in (16, 17, 18) and word >> 21 & 31 == 8):
        return "unknown"
    return "instruction"


@lru_cache(maxsize=4096)
def proven_directions(words):
    """Return branch outcomes that follow from all paths through the known code."""
    incoming = {0: EMPTY}
    pending = deque([0])
    outcomes = defaultdict(set)
    while pending:
        pc = pending.popleft()
        if pc >= len(words):
            return {}
        word = words[pc]
        before = incoming[pc]
        kind = flow_kind(word)
        if kind == "return":
            continue
        if kind == "instruction":
            after = step(word, before)
            if after is None:
                return {}
            successors = ((pc + 1, after),)
        elif (kind == "unknown" or pc + 1 >= len(words)
              or flow_kind(words[pc + 1]) != "instruction"):
            return {}
        elif kind == "call":
            after = step(words[pc + 1], replace(before, 31, UNKNOWN))
            if after is None:
                return {}
            preserved = {0, 16, 17, 18, 19, 20, 21, 22, 23, 29, 30}
            successors = ((pc + 2, tuple(after[reg] if reg in preserved else UNKNOWN for reg in range(32))),)
        else:
            likely = branch_mode(word)
            target = pc + 1 + immediate_signed(word & 65535)
            successors = []
            for taken in possible(word, before):
                outcomes[pc].add(taken)
                state = refine(word, before, taken)
                if taken or not likely:
                    state = step(words[pc + 1], state)
                    if state is None:
                        return {}
                successors.append((target if taken else pc + 2, state))
        for at, state in successors:
            if not 0 <= at < len(words):
                return {}
            existing = incoming.get(at)
            joined = state if existing is None else tuple(
                (left[0] & right[0], left[1] & right[1]) for left, right in zip(state, existing)
            )
            if existing != joined:
                incoming[at] = joined
                pending.append(at)
    return {pc: next(iter(choices)) for pc, choices in outcomes.items() if len(choices) == 1}
