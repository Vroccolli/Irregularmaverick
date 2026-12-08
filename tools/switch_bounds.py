"""Prove index bounds through a guarded PSP switch setup's fallthrough path."""

from functools import lru_cache

from cop1_studies import translate_cop1
from leaf_studies import immediate_signed


SIGN = 0x80000000
MASK = 0xFFFFFFFF
SIGNED_WORD = (-SIGN, SIGN - 1)


@lru_cache(maxsize=512)
def written_gprs(word):
    values = {register: f"input_{register}" for register in range(65)}
    if not translate_cop1([(0, word)], values, range(1, 32)):
        return None
    return tuple(register for register in range(1, 32) if values[register] != f"input_{register}")


def set_register(bounds, predicates, register, interval):
    if not register:
        return
    bounds[register] = interval
    for condition, (selector, *_) in tuple(predicates.items()):
        if register in (condition, selector):
            predicates.pop(condition)


def signed_word(value):
    return value if value < SIGN else value - (1 << 32)


def step(word, bounds, predicates):
    opcode, rs, rt, rd = word >> 26, word >> 21 & 31, word >> 16 & 31, word >> 11 & 31
    immediate = word & 65535
    if opcode in (10, 11):
        set_register(bounds, predicates, rt, (0, 1))
        if rt and rt != rs:
            predicates[rt] = (rs, immediate_signed(immediate), opcode == 11, False)
        return True
    if opcode == 0 and word & 63 == 42:
        left, right = bounds[rs], bounds[rt]
        set_register(bounds, predicates, rd, (0, 1))
        if left[0] == left[1] and right[0] != right[1] and rd not in (0, rt):
            predicates[rd] = (rt, left[0], False, True)
        elif right[0] == right[1] and left[0] != left[1] and rd not in (0, rs):
            predicates[rd] = (rs, right[0], False, False)
        return True
    if opcode == 0 and word & 63 in (33, 35):
        lo, hi = bounds[rs]
        lower, upper = bounds[rt]
        if word & 63 == 33:
            lo, hi = lo + lower, hi + upper
        else:
            lo, hi = lo - upper, hi - lower
        first, last = (lo + SIGN) >> 32, (hi + SIGN) >> 32
        offset = first << 32
        interval = (lo - offset, hi - offset) if first == last else SIGNED_WORD
        set_register(bounds, predicates, rd, interval)
        return True
    if opcode == 9:
        offset = immediate_signed(immediate)
        lo, hi = bounds[rs]
        lo, hi = lo + offset, hi + offset
        interval = (lo, hi) if -SIGN <= lo and hi < SIGN else SIGNED_WORD
    elif opcode == 12:
        interval = (0, immediate)
    elif opcode == 13 and bounds[rs][0] == bounds[rs][1]:
        value = signed_word((bounds[rs][0] & MASK) | immediate)
        interval = (value, value)
    elif opcode == 15 and not rs:
        value = signed_word(immediate << 16)
        interval = (value, value)
    elif opcode in (36, 37):
        interval = (0, 0xFF if opcode == 36 else 0xFFFF)
    elif opcode == 0 and word & 0x7FF in (33, 37) and not (rs and rt):
        interval = bounds[rs or rt]
        rt = rd
    else:
        written = written_gprs(word)
        if written is None:
            return False
        for register in written:
            set_register(bounds, predicates, register, SIGNED_WORD)
        return True
    set_register(bounds, predicates, rt, interval)
    return True


def restrict(bounds, register, lo, hi):
    current_lo, current_hi = bounds[register]
    bounds[register] = max(lo, current_lo), min(hi, current_hi)
    return bounds[register][0] <= bounds[register][1]


def fallthrough(word, bounds, predicates):
    """Return feasibility and delay-slot annulment for a conditional branch."""
    opcode, rs, rt = word >> 26, word >> 21 & 31, word >> 16 & 31
    if opcode in (4, 5, 20, 21):
        equal_on_fallthrough = opcode in (5, 21)
        if rs == rt:
            return equal_on_fallthrough, opcode >= 20
        if rs and rt:
            return True, opcode >= 20
        condition = rs or rt
        if condition in predicates:
            selector, bound, unsigned, reversed_compare = predicates[condition]
            if unsigned:
                # With a positive signed bound, negative words compare above it unsigned.
                if bound <= 0 or equal_on_fallthrough:
                    return True, opcode >= 20
                lo, hi = 0, bound - 1
            else:
                if reversed_compare:
                    lo, hi = (-SIGN, bound) if equal_on_fallthrough else (bound + 1, SIGN - 1)
                else:
                    lo, hi = (bound, SIGN - 1) if equal_on_fallthrough else (-SIGN, bound - 1)
            return restrict(bounds, selector, lo, hi), opcode >= 20
        if equal_on_fallthrough:
            return restrict(bounds, condition, 0, 0), opcode >= 20
        lo, hi = bounds[condition]
        if lo == 0 or hi == 0:
            return restrict(bounds, condition, 1 if lo == 0 else lo, -1 if hi == 0 else hi), opcode >= 20
        return True, opcode >= 20
    if opcode == 1 and rt in (0, 1, 2, 3):
        lo, hi = (0, SIGN - 1) if rt % 2 == 0 else (-SIGN, -1)
        return restrict(bounds, rs, lo, hi), rt >= 2
    if opcode in (6, 7, 22, 23):
        lo, hi = (1, SIGN - 1) if opcode in (6, 22) else (-SIGN, 0)
        return restrict(bounds, rs, lo, hi), opcode >= 22
    if word >> 21 == 0x45000000 >> 21 and rt < 4:
        return True, rt >= 2
    return None


def bounded_fallthrough(words, start, stop, index):
    bounds = [(0, 0), *([SIGNED_WORD] * 31)]
    predicates = {}
    pc = start
    while pc < stop:
        branch = fallthrough(words[pc], bounds, predicates)
        if branch is None:
            if not step(words[pc], bounds, predicates):
                return None
            pc += 1
            continue
        feasible, likely = branch
        if not feasible or pc + 1 >= stop or (not likely and not step(words[pc + 1], bounds, predicates)):
            return None
        pc += 2
    return bounds[index]


def dispatch_shapes(words, jump):
    """Find a scaled index, relocated address load, and scheduled local jump."""
    for low in range(jump - 1, max(2, jump - 4), -1):
        high = low - 2
        shift = high - 1
        shifted, upper, add, lower = words[shift:low + 1]
        index, scaled = shifted >> 16 & 31, shifted >> 11 & 31
        if shifted & 0xFFE007FF != 0x80 or not index or scaled in (0, 1):
            continue
        if upper >> 16 != 0x3C01 or lower >> 16 != 0x8C21:
            continue
        if add >> 26 or add & 0xFFFF != 0x0821 or {add >> 21 & 31, add >> 16 & 31} != {1, scaled}:
            continue
        for word in words[low + 1:jump]:
            written = written_gprs(word)
            if written is None or 1 in written:
                break
        else:
            yield shift, high, low, index


def guarded_dispatches(words, jump, incoming):
    """Yield relocated load positions, entry count, and the dominating guard."""
    for shift, high, low, index in dispatch_shapes(words, jump):
        counts = set()
        for start in range(shift - 1, max(-1, shift - 25), -1):
            if any(start < target <= jump + 1 for target in incoming):
                break
            bounds = bounded_fallthrough(words, start, shift, index)
            if bounds is not None and bounds[0] == 0 and 1 <= bounds[1]:
                count = bounds[1] + 1
                if count not in counts:
                    counts.add(count)
                    yield high, low, count, start
