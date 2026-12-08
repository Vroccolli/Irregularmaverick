"""Conservative integer branch proofs for the original PSP instruction words."""

from collections import defaultdict, deque
from dataclasses import dataclass, replace as update_state
from functools import lru_cache
import math
import struct

from leaf_studies import immediate_signed


MASK = 0xFFFFFFFF
SIGN = 0x80000000
UNKNOWN = (0, 0)
ZERO = (MASK, 0)
BOOLEAN = (MASK ^ 1, 0)
CONDITION = 64
EMPTY = (ZERO,) + (UNKNOWN,) * 63 + (BOOLEAN,)
FLOAT_COMPARISONS = {50: frozenset({0}), 60: frozenset({-1}), 62: frozenset({-1, 0})}
INTEGER_LOAD_WIDTHS = {32: 1, 33: 2, 35: 4, 36: 1, 37: 2}
STORE_WIDTHS = {40: 1, 41: 2, 43: 4, 57: 4}


@dataclass(frozen=True)
class State:
    bits: tuple
    equal: frozenset = frozenset()
    different: frozenset = frozenset()
    float_exclusions: frozenset = frozenset()
    float_test: tuple | None = None
    hi: tuple = UNKNOWN
    lo: tuple = UNKNOWN
    offsets: frozenset = frozenset()
    unsigned_tests: frozenset = frozenset()
    scales: frozenset = frozenset()
    signed_spans: frozenset = frozenset()
    unsigned_spans: frozenset = frozenset()
    loaded_slots: frozenset = frozenset()
    slot_facts: frozenset = frozenset()
    hi_limit: int | None = None


def pair(left, right):
    return (min(left, right), max(left, right))


def partners(pairs, register):
    return {right if left == register else left for left, right in pairs if register in (left, right)}


def register_delta(state, first, second):
    """Return the known register difference modulo 2**32."""
    key = pair(first, second)
    if first == second or key in state.equal:
        return 0
    for left, right, delta in state.offsets:
        if (left, right) == key:
            return (delta if first == left else -delta) & MASK
    return None


def assign(state, register, value, source=None):
    if not register:
        return state
    bits = replace(state.bits, register, value)
    if register >= 32:
        exclusions = frozenset(item for item in state.float_exclusions if register not in item[:2])
        comparison = state.float_test
        if comparison is not None and (register == CONDITION or register in comparison[:2]):
            comparison = None
        return update_state(state, bits=bits, float_exclusions=exclusions, float_test=comparison,
                            signed_spans=frozenset(item for item in state.signed_spans if register != item[0]))
    if source == register:
        return update_state(state, bits=bits)
    equal = frozenset(edge for edge in state.equal if register not in edge)
    different = frozenset(edge for edge in state.different if register not in edge)
    if source is not None:
        equal |= frozenset(pair(register, other)
                           for other in partners(equal, source) | {source})
        different |= frozenset(pair(register, other) for other in partners(different, source))
    return update_state(state, bits=bits, equal=equal, different=different,
                        offsets=frozenset(item for item in state.offsets if register not in item[:2]),
                        unsigned_tests=frozenset(test for test in state.unsigned_tests
                                                 if register not in test[:2]),
                        scales=frozenset(item for item in state.scales if register not in item[:2]),
                        signed_spans=frozenset(item for item in state.signed_spans if register != item[0]),
                        unsigned_spans=frozenset(item for item in state.unsigned_spans if register != item[0]),
                        loaded_slots=frozenset(load for load in state.loaded_slots if register not in load[:2]),
                        slot_facts=frozenset(fact for fact in state.slot_facts if register != fact[0]))


def relate(state, rs, rt, same):
    if rs == rt:
        return state
    left = partners(state.equal, rs) | {rs}
    right = partners(state.equal, rt) | {rt}
    if not same:
        pairs = frozenset(pair(a, b) for a in left for b in right)
        return update_state(state, different=state.different | pairs)

    both = left | right
    unequal = partners(state.different, rs) | partners(state.different, rt)
    equal = state.equal | frozenset(pair(a, b) for a in left for b in right if a != b)
    different = state.different | frozenset(pair(a, b) for a in both for b in unequal)
    return update_state(state, equal=equal, different=different)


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


def arithmetic_bits(left, right, subtract=False):
    low, high = low_high(left)
    lower, upper = low_high(right)
    first, last = (low - upper, high - lower) if subtract else (low + lower, high + upper)
    return interval_bits(first, last)


def interval_bits(first, last):
    if first >> 32 != last >> 32:
        return UNKNOWN
    first, last = first & MASK, last & MASK
    known = MASK ^ ((1 << (first ^ last).bit_length()) - 1)
    return known & ~first, known & first


def hilo_update(word, state):
    op, rs, rt = word & 63, word >> 21 & 31, word >> 16 & 31
    left, right = state.bits[rs], state.bits[rt]
    if op == 17:
        return update_state(state, hi=left, hi_limit=None)
    if op == 19:
        return update_state(state, lo=left)
    a, b = constant(left), constant(right)
    if op in (24, 25) and a is not None and b is not None:
        if op == 24:
            a, b = (value if value < SIGN else value - (1 << 32) for value in (a, b))
        product = a * b
        return update_state(state, hi=exact(product >> 32), lo=exact(product), hi_limit=None)
    if op == 27:
        numerator_min, numerator_max = low_high(left)
        divisor_min, divisor_max = low_high(right)
        if divisor_max:
            limit = min(numerator_max, divisor_max - 1)
            remainder = interval_bits(0, limit)
            quotient = interval_bits(numerator_min // divisor_max, numerator_max // max(1, divisor_min))
            return update_state(state, hi=remainder, lo=quotient, hi_limit=limit if divisor_min else None)
    if op == 26 and left[0] & SIGN:
        return update_state(state, hi=(SIGN, 0), lo=UNKNOWN, hi_limit=None)
    return update_state(state, hi=UNKNOWN, lo=UNKNOWN, hi_limit=None)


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
        if rhs == 0:
            return rd, left
        if lhs == 0 and op == 33:
            return rd, right
        return rd, arithmetic_bits(left, right, subtract=op == 35)
    if op in (36, 37, 38, 39) and not shift:
        if rs == rt and op in (36, 37, 38):
            return rd, ZERO if op == 38 else left
        return rd, bitwise(op, left, right)
    if op in (42, 43) and not shift:
        return rd, less_than(left, right, signed=op == 42)
    return None


def finite_float_span(value):
    lo, hi = low_high(value)
    sign = lo & SIGN
    if hi & SIGN != sign or hi & ~SIGN >= 0x7F800000:
        return None
    a, b = [struct.unpack("<f", struct.pack("<I", word))[0] for word in (lo, hi)]
    return (b, a) if sign else (a, b)


def float_relations(left, right):
    left_span, right_span = finite_float_span(left), finite_float_span(right)
    if left_span is not None and right_span is not None:
        if left_span[1] < right_span[0]:
            return {-1}
        if left_span[0] > right_span[1]:
            return {1}
    a, b = constant(left), constant(right)
    if a is not None and b is not None:
        x, y = struct.unpack("<ff", struct.pack("<II", a, b))
        if math.isfinite(x) and math.isfinite(y):
            return {(x > y) - (x < y)}
        return {-1, 0, 1}

    def signs(pair):
        minus, plus = not bool(pair[0] & SIGN), not bool(pair[1] & SIGN)
        can_be_nonzero = pair[0] & ~SIGN != MASK ^ SIGN
        out = set()
        if not pair[1] & ~SIGN:
            out.add(0)
        if can_be_nonzero:
            if minus:
                out.add(-1)
            if plus:
                out.add(1)
        return out

    relations = set()
    for x in signs(left):
        for y in signs(right):
            if x == y and x:
                relations.update((-1, 0, 1))
            else:
                relations.add((x > y) - (x < y))
    return relations


def floating_write(word, state):
    fmt, target, source = word >> 21 & 31, word >> 16 & 31, word >> 11 & 31
    dest, op = word >> 6 & 31, word & 63
    value = state[32 + source]
    if fmt == 0 and not word & 0x7FF:
        return target, value
    if fmt == 4 and not word & 0x7FF:
        return 32 + source, state[target]
    if fmt == 20 and op == 32 and target == 0:
        number = constant(value)
        if number is not None:
            signed = number if number < SIGN else number - (1 << 32)
            bits, = struct.unpack("<I", struct.pack("<f", signed))
            return 32 + dest, exact(bits)
        return 32 + dest, (value[0] & SIGN, value[1] & SIGN)
    if fmt != 16:
        return None
    if op in (50, 60, 62) and dest == 0:
        orders = {0} if source == target else float_relations(value, state[32 + target])
        predicate = {50: {0}, 60: {-1}, 62: {-1, 0}}[op]
        if orders and orders <= predicate:
            return CONDITION, exact(1)
        if orders and not orders & predicate:
            return CONDITION, ZERO
        return CONDITION, BOOLEAN
    if op in (0, 1, 2, 3):
        a, b = value, state[32 + target]
        if op in (2, 3):
            zeros, ones = bitwise(38, a, b)
            return 32 + dest, (zeros & SIGN, ones & SIGN)
        return 32 + dest, UNKNOWN
    if target:
        return None
    zeros, ones = value
    if op == 4:
        return 32 + dest, (zeros & SIGN, ones & SIGN)
    if op == 5:
        return 32 + dest, (zeros | SIGN, ones & ~SIGN)
    if op == 6:
        return 32 + dest, value
    if op == 7:
        return 32 + dest, bitwise(38, value, exact(SIGN))
    if op == 13:
        return 32 + dest, (zeros & SIGN, 0)
    return None


def result(word, state):
    opcode, rs, rt = word >> 26, word >> 21 & 31, word >> 16 & 31
    if opcode == 0:
        write = register_write(word, state)
    elif opcode == 9:
        delta = immediate_signed(word & 65535)
        write = rt, state[rs] if not delta else arithmetic_bits(state[rs], exact(delta))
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
    elif opcode in (40, 41, 43, 57):
        return 0, ZERO
    elif opcode == 49:
        write = 32 + rt, UNKNOWN
    elif opcode == 17:
        write = floating_write(word, state)
    else:
        write = None
    return write


def copy_source(word, state):
    opcode, rs, rt, rd, shift, op = word >> 26, word >> 21 & 31, word >> 16 & 31, word >> 11 & 31, word >> 6 & 31, word & 63
    if opcode in (9, 13, 14) and not word & 65535:
        return rs
    if opcode or shift:
        return None
    if op in (0, 2, 3) and not rs:
        return rt
    if op in (36, 37) and rs == rt:
        return rs
    left, right = constant(state[rs]), constant(state[rt])
    if op in (33, 35, 37, 38) and right == 0:
        return rs
    if op in (33, 37, 38) and left == 0:
        return rt
    if op in (10, 11) and right is not None:
        return rs if (right == 0) == (op == 10) else rd
    return None


def affine_source(word, state, source):
    if source is not None:
        return source, 0
    opcode, rs, rt, shift, op = word >> 26, word >> 21 & 31, word >> 16 & 31, word >> 6 & 31, word & 63
    if opcode == 9:
        return rs, immediate_signed(word & 65535)
    if opcode or shift or op not in (33, 35):
        return None
    right = constant(state.bits[rt])
    if right is not None:
        return rs, right if op == 33 else -right
    left = constant(state.bits[rs])
    return (rt, left) if op == 33 and left is not None else None


def affine_offsets(before, after, register, source, step):
    offsets = set(after.offsets)
    peers = partners(before.equal, source) | {source}
    peers.update(right if source == left else left for left, right, _ in before.offsets
                 if source in (left, right))
    for other in peers - {register}:
        known = register_delta(before, source, other)
        if known is not None:
            first, second = pair(register, other)
            displacement = known + step
            offsets.add((first, second, (displacement if first == register else -displacement) & MASK))
    return update_state(after, offsets=frozenset(offsets))


def unsigned_span(state, register):
    low, high = low_high(state.bits[register])
    if pair(register, 0) in state.different and high:
        low = max(low, 1)
    for reg, left, right in state.unsigned_spans:
        if reg == register and max(low, left) <= min(high, right):
            low, high = max(low, left), min(high, right)
    return low, high


def narrow_unsigned(state, register, low, high):
    floor, ceiling = unsigned_span(state, register)
    low, high = max(low, floor), min(high, ceiling)
    if low > high:
        return state
    ranges = frozenset(item for item in state.unsigned_spans if item[0] != register)
    state = update_state(state, unsigned_spans=ranges | {(register, low, high)})
    return relate(state, register, 0, False) if low else state


def signed_span(state, register):
    stored = next(((lo, hi) for reg, lo, hi in state.signed_spans if reg == register), None)
    if stored is not None:
        return stored
    lower, upper = low_high(state.bits[register], signed=True)
    return lower - SIGN, upper - SIGN


def signed_result(word, state, copy):
    opcode, rs, rt, op = word >> 26, word >> 21 & 31, word >> 16 & 31, word & 63
    if copy is not None:
        return signed_span(state, copy)
    if opcode in (32, 33):
        half = 1 << (7 if opcode == 32 else 15)
        return -half, half - 1
    if opcode == 9:
        lower, upper = signed_span(state, rs)
        delta = immediate_signed(word & 65535)
        return lower + delta, upper + delta
    if not opcode and op in (0, 3) and not rs:
        lower, upper = signed_span(state, rt)
        shift = word >> 6 & 31
        if op == 0:
            return lower << shift, upper << shift
        return lower >> shift, upper >> shift
    return None


def low_page_base(word):
    """Return the base register when a null base addresses the unmapped low page."""
    if word >> 26 in (32, 33, 35, 36, 37, 40, 41, 43, 49, 57) and not word & 0x8000:
        return word >> 21 & 31
    return None


def slots_disjoint(state, first, second):
    base, offset, width = first
    other, displacement, size = second
    delta = register_delta(state, base, other)
    if delta is None:
        return False
    return {(delta + offset + i) & MASK for i in range(width)}.isdisjoint(
        (displacement + i) & MASK for i in range(size)
    )


def remember_slot_conditions(state):
    facts = {fact[:3]: fact[3] for fact in state.slot_facts}
    for register, base, offset, width in state.loaded_slots:
        nonzero = pair(register, 0) in state.different or bool(state.bits[register][1])
        if nonzero or constant(state.bits[register]) == 0:
            facts[base, offset, width] = nonzero
    return update_state(state, slot_facts=frozenset((*slot, nonzero) for slot, nonzero in facts.items()))


def step(word, state, unmapped_null=False, bounded_subtraction=False):
    if unmapped_null:
        base = low_page_base(word)
        if base and constant(state.bits[base]) != 0:
            state = relate(state, base, 0, False)
    opcode = word >> 26
    base, offset = word >> 21 & 31, immediate_signed(word & 65535)
    if opcode in STORE_WIDTHS and (state.loaded_slots or state.slot_facts):
        stored = base, offset, STORE_WIDTHS[opcode]
        state = update_state(
            state,
            loaded_slots=frozenset(load for load in state.loaded_slots if slots_disjoint(state, stored, load[1:])),
            slot_facts=frozenset(fact for fact in state.slot_facts if slots_disjoint(state, stored, fact[:3])),
        )
    write = result(word, state.bits)
    if write is None:
        return None
    register, value = write
    if word >> 26 == 0:
        op = word & 63
        if op in (17, 19, 24, 25, 26, 27):
            return hilo_update(word, state)
        if op in (16, 18):
            value = state.hi if op == 16 else state.lo
    comparison = None
    strictly_ordered_subtraction = False
    if word >> 26 == 17 and word >> 21 & 31 == 16:
        left, right, operation = 32 + (word >> 11 & 31), 32 + (word >> 16 & 31), word & 63
        if register == CONDITION and operation in FLOAT_COMPARISONS:
            comparison = left, right, operation
            orders = known_float_orders(state, left, right)
            accepts = FLOAT_COMPARISONS[operation]
            if orders and orders <= accepts:
                value = exact(1)
            elif orders and not orders & accepts:
                value = ZERO
        elif 32 <= register < CONDITION and operation == 1:
            orders = known_float_orders(state, left, right)
            strictly_ordered_subtraction = bounded_subtraction and orders in ({-1}, {1})
            away_from_zero = bool((state.bits[left][1] | state.bits[right][1]) & ~SIGN)
            if orders == {-1}:
                value = value[0] & ~SIGN, value[1] | SIGN
            elif orders and orders <= {0, 1} and (0 not in orders or away_from_zero):
                value = value[0] | SIGN, value[1] & ~SIGN
    if word >> 26 == 0 and word & 63 in (35, 38, 42, 43):
        rs, rt = word >> 21 & 31, word >> 16 & 31
        delta = register_delta(state, rs, rt)
        if delta == 0 or (word & 63 == 35 and delta is not None):
            value = exact(delta)
        elif word & 63 == 43 and constant(state.bits[rs]) == 0 and pair(rt, 0) in state.different:
            value = exact(1)
    scale = None
    if 0 < register < 32 and word >> 26 == 0:
        op, rs, rt, shift = word & 63, word >> 21 & 31, word >> 16 & 31, word >> 6 & 31
        if op == 0 and not rs and shift and rt:
            scale = rt, 1 << shift
        elif op == 35:
            factor = next((multiple for dest, base, multiple in state.scales if (dest, base) == (rs, rt)), None)
            if factor is not None:
                scale = rt, factor - 1
                lo, hi = low_high(state.bits[rt])
                lo, hi = sorted((lo * (factor - 1), hi * (factor - 1)))
                zero, one = interval_bits(lo, hi)
                if not (zero & value[1] or one & value[0]):
                    value = value[0] | zero, value[1] | one
    if word >> 26 == 10:
        low, high = signed_span(state, word >> 21 & 31)
        cutoff = immediate_signed(word & 65535)
        if high < cutoff:
            value = exact(1)
        elif low >= cutoff:
            value = ZERO
    span_override = None
    if word >> 26 == 0 and word & 63 == 16 and state.hi_limit is not None and state.hi_limit < SIGN:
        span_override = 0, state.hi_limit
    if word >> 26 == 17:
        fmt, fs, op = word >> 21 & 31, word >> 11 & 31, word & 63
        if fmt == 16 and op == 13:
            endpoints = finite_float_span(state.bits[32 + fs])
            if endpoints is not None:
                low, high = map(int, endpoints)
                if -SIGN <= low <= high < SIGN:
                    span_override = low, high
        elif fmt == 0:
            span_override = signed_span(state, 32 + fs)
    if word >> 26 == 11:
        low, high = signed_span(state, word >> 21 & 31)
        cutoff = immediate_signed(word & 65535) & MASK
        if 0 <= low <= high < cutoff:
            value = exact(1)
        elif 0 <= cutoff <= low <= high:
            value = ZERO
    source = copy_source(word, state.bits) if 0 < register < 32 else None
    loaded = (base, offset, INTEGER_LOAD_WIDTHS[opcode]) if register and opcode in INTEGER_LOAD_WIDTHS else None
    slot_value = next((fact[3] for fact in state.slot_facts if fact[:3] == loaded), None) if loaded else None
    if slot_value is False:
        value = ZERO
    updated = assign(state, register, value, source)
    if loaded and register != base:
        updated = update_state(updated, loaded_slots=updated.loaded_slots | {(register, *loaded)})
    if slot_value:
        updated = relate(updated, register, 0, False)
    if 0 < register < 32:
        affine = affine_source(word, state, source)
        if affine is not None:
            updated = affine_offsets(state, updated, register, *affine)
    if 0 < register < CONDITION:
        span = span_override if span_override is not None else (
            signed_result(word, state, source) if register < 32 else None
        )
        if span is not None and -SIGN <= span[0] <= span[1] < SIGN:
            bit_span = low_high(value, signed=True)
            if span[0] > bit_span[0] - SIGN or span[1] < bit_span[1] - SIGN:
                updated = update_state(updated, signed_spans=updated.signed_spans | {(register, *span)})
    if 0 < register < 32:
        if source is not None:
            lo, hi = unsigned_span(state, source)
            if lo or hi != MASK:
                updated = narrow_unsigned(updated, register, lo, hi)
        elif word >> 26 == 0 and word & 63 == 2 and not word >> 21 & 31:
            lo, hi = unsigned_span(state, word >> 16 & 31)
            shift = word >> 6 & 31
            updated = narrow_unsigned(updated, register, lo >> shift, hi >> shift)
    if scale is not None and register != scale[0]:
        updated = update_state(updated, scales=updated.scales | {(register, *scale)})
    if register and word >> 26 == 11:
        rs = word >> 21 & 31
        limit = immediate_signed(word & 65535) & MASK
        if rs and rs != register and limit:
            updated = update_state(updated, unsigned_tests=updated.unsigned_tests | {(register, rs, limit, limit)})
    if register and not word >> 26 and word & 63 == 43:
        rs, rt = word >> 21 & 31, word >> 16 & 31
        if rs and rs != register and rs != rt:
            lower, upper = unsigned_span(state, rt)
            if upper:
                updated = update_state(updated, unsigned_tests=updated.unsigned_tests | {(register, rs, lower, upper)})
    if comparison is not None:
        updated = update_state(updated, float_test=comparison)
    if strictly_ordered_subtraction:
        # A nonzero difference stays nonzero when the evaluator admits its finite result.
        zero_lanes = (lane for lane in range(32, CONDITION)
                      if lane != register and constant(updated.bits[lane]) in (0, SIGN))
        exclusions = {(a, b, 0) for lane in zero_lanes for a, b in ((register, lane), (lane, register))}
        updated = update_state(updated, float_exclusions=updated.float_exclusions | exclusions)
    return updated


def known_float_orders(state, left, right):
    if left == right:
        return {0}
    return float_relations(state.bits[left], state.bits[right]) - {
        order for a, b, order in state.float_exclusions if (a, b) == (left, right)
    }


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
    left, right = state.bits[rs], state.bits[rt]
    if opcode in (4, 5, 20, 21):
        equal_branch = opcode in (4, 20)
        displacement = register_delta(state, rs, rt)
        if displacement is not None:
            return (equal_branch == (displacement == 0),)
        if left == right and constant(left) is not None:
            return (equal_branch,)
        if pair(rs, rt) in state.different or (left[0] & right[1]) or (left[1] & right[0]):
            return (not equal_branch,)
    elif opcode in (1, 6, 7, 22, 23):
        lo, hi = low_high(left, signed=True)
        if opcode == 1:
            if hi < SIGN or lo >= SIGN:
                return ((hi < SIGN) == (rt % 2 == 0),)
        elif hi <= SIGN or lo > SIGN:
            return ((hi <= SIGN) == (opcode in (6, 22)),)
        elif lo >= SIGN and pair(rs, 0) in state.different:
            return (opcode in (7, 23),)
    elif word >> 21 == 0x45000000 >> 21:
        condition = constant(state.bits[CONDITION])
        if condition is not None:
            return (bool(condition) == bool(rt & 1),)
    return (False, True)


def refine_bits(word, state, taken):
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
    if word >> 21 == 0x45000000 >> 21:
        return replace(state, CONDITION, exact(int(taken == bool(rt & 1))))
    return state


def refine(word, state, taken):
    opcode, rs, rt = word >> 26, word >> 21 & 31, word >> 16 & 31
    refined = update_state(state, bits=refine_bits(word, state.bits, taken))
    if word >> 21 == 0x45000000 >> 21 and state.float_test is not None:
        left, right, operation = state.float_test
        allowed = FLOAT_COMPARISONS[operation]
        outcomes = {-1, 0, 1}
        rejected = outcomes - allowed if taken == bool(rt & 1) else allowed
        exclusions = {(left, right, order) for order in rejected} | {(right, left, -order) for order in rejected}
        return update_state(refined, float_exclusions=state.float_exclusions | exclusions)
    if opcode in (4, 5, 20, 21):
        refined = relate(refined, rs, rt, taken == (opcode in (4, 20)))
        for flag, value_register, lower, upper in state.unsigned_tests:
            if flag not in (rs, rt):
                continue
            value = constant(refined.bits[flag])
            if value not in (0, 1):
                continue
            bounds = (0, upper - 1) if value else (lower, MASK)
            refined = narrow_unsigned(refined, value_register, *bounds)
            lo, hi = interval_bits(*bounds)
            old_zero, old_one = refined.bits[value_register]
            if not (lo & old_one or hi & old_zero):
                refined = update_state(refined, bits=replace(refined.bits, value_register,
                                                             (old_zero | lo, old_one | hi)))
        return remember_slot_conditions(refined) if refined.loaded_slots else refined
    if opcode in (6, 7, 22, 23) and taken == (opcode in (7, 23)):
        return relate(refined, rs, 0, False)
    return refined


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


def literal_fallthrough_directions(words, switches):
    """Prove short branch guards when every entry executes the preceding word."""
    branches = {pc: pc + 1 + immediate_signed(word & 65535)
                for pc, word in enumerate(words) if branch_mode(word) is not None}
    if any(flow_kind(word) == "unknown" and pc not in switches for pc, word in enumerate(words)):
        return {}
    targets = set(branches.values()) | {target for destinations in switches.values() for target in destinations}
    fixed = {}
    for pc in branches:
        if not pc or pc in targets or flow_kind(words[pc - 1]) != "instruction":
            continue
        if pc >= 2:
            origin = words[pc - 2]
            if branch_mode(origin) or flow_kind(origin) == "call" or pc - 2 in switches:
                continue
        before = step(words[pc - 1], State(EMPTY))
        if before is not None:
            options = possible(words[pc], before)
            if len(options) == 1:
                fixed[pc] = options[0]
    return fixed


@lru_cache(maxsize=4096)
def control_flow_facts(words, switch_edges=(), unmapped_null=False, split_branch=None, *,
                       bounded_subtraction=False, forced_directions=()):
    """Return fixed outcomes and the reachable instruction starts if analysis closed."""
    incoming = {(0, None): State(EMPTY)}
    pending = deque([(0, None)])
    outcomes = defaultdict(set)
    switches = dict(switch_edges)
    forced = dict(forced_directions)
    fallback = literal_fallthrough_directions(words, switches)

    def advance(word, state):
        return step(word, state, unmapped_null, bounded_subtraction)

    while pending:
        pc, partition = pending.popleft()
        if pc >= len(words):
            return fallback, None
        word = words[pc]
        before = incoming[pc, partition]
        kind = flow_kind(word)
        if kind == "return":
            continue
        if kind == "instruction":
            after = advance(word, before)
            if after is None:
                return fallback, None
            successors = ((pc + 1, partition, after),)
        elif pc in switches and pc + 1 < len(words) and flow_kind(words[pc + 1]) == "instruction":
            after = advance(words[pc + 1], before)
            if after is None:
                return fallback, None
            successors = tuple((target, partition, after) for target in switches[pc])
        elif (kind == "unknown" or pc + 1 >= len(words)
              or flow_kind(words[pc + 1]) != "instruction"):
            return fallback, None
        elif kind == "call":
            after = advance(words[pc + 1], assign(before, 31, UNKNOWN))
            if after is None:
                return fallback, None
            preserved = {0, *range(16, 24), 29, 30, *range(52, 64)}
            clobbered = tuple(after.bits[reg] if reg in preserved else UNKNOWN for reg in range(CONDITION))
            successors = ((pc + 2, partition, State(
                (*clobbered, BOOLEAN),
                frozenset(edge for edge in after.equal if all(reg in preserved for reg in edge)),
                frozenset(edge for edge in after.different if all(reg in preserved for reg in edge)),
                frozenset(item for item in after.float_exclusions if all(reg in preserved for reg in item[:2])),
                offsets=frozenset(item for item in after.offsets if all(reg in preserved for reg in item[:2])),
                unsigned_tests=frozenset(test for test in after.unsigned_tests if all(reg in preserved for reg in test[:2])),
                scales=frozenset(item for item in after.scales if all(reg in preserved for reg in item[:2])),
                signed_spans=frozenset(item for item in after.signed_spans if item[0] in preserved),
                unsigned_spans=frozenset(item for item in after.unsigned_spans if item[0] in preserved),
            )),)
        else:
            likely = branch_mode(word)
            target = pc + 1 + immediate_signed(word & 65535)
            successors = []
            options = (forced[pc],) if pc in forced else possible(word, before)
            for taken in options:
                outcomes[pc].add(taken)
                state = refine(word, before, taken)
                if taken or not likely:
                    state = advance(words[pc + 1], state)
                    if state is None:
                        return fallback, None
                # Keep the selected outcomes independent after a join.
                outcome = partition
                if isinstance(split_branch, tuple) and pc in split_branch:
                    marks = list(partition) if partition is not None else [None] * len(split_branch)
                    marks[split_branch.index(pc)] = taken
                    outcome = tuple(marks)
                elif pc == split_branch:
                    outcome = taken
                successors.append((target if taken else pc + 2, outcome, state))
        for at, outcome, state in successors:
            if not 0 <= at < len(words):
                return fallback, None
            key = at, outcome
            existing = incoming.get(key)
            joined = state if existing is None else State(
                tuple((left[0] & right[0], left[1] & right[1]) for left, right in zip(state.bits, existing.bits)),
                state.equal & existing.equal, state.different & existing.different,
                state.float_exclusions & existing.float_exclusions,
                state.float_test if state.float_test == existing.float_test else None,
                (state.hi[0] & existing.hi[0], state.hi[1] & existing.hi[1]),
                (state.lo[0] & existing.lo[0], state.lo[1] & existing.lo[1]),
                state.offsets & existing.offsets,
                state.unsigned_tests & existing.unsigned_tests,
                state.scales & existing.scales,
                state.signed_spans & existing.signed_spans,
                state.unsigned_spans & existing.unsigned_spans,
                state.loaded_slots & existing.loaded_slots,
                state.slot_facts & existing.slot_facts,
                (max(state.hi_limit, existing.hi_limit)
                 if state.hi_limit is not None and existing.hi_limit is not None else None),
            )
            if existing != joined:
                incoming[key] = joined
                pending.append(key)
    fixed = {**fallback, **{pc: next(iter(choices)) for pc, choices in outcomes.items() if len(choices) == 1}}
    return fixed, frozenset(pc for pc, _ in incoming)


def proven_directions(words, switch_edges=()):
    return control_flow_facts(words, switch_edges)[0]
