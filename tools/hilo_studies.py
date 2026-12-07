"""C expressions for the PSP integer multiply and divide registers."""

HI, LO = 65, 66
FUNCTIONS = {16, 17, 18, 19, 24, 25, 26, 27}


def has_hilo(word):
    return word >> 26 == 0 and word & 63 in FUNCTIONS


def hilo_operation(word, pc, values, saved):
    function = word & 63
    src, other, dest, shift = word >> 21 & 31, word >> 16 & 31, word >> 11 & 31, word >> 6 & 31
    if shift:
        return None
    if function in (16, 18):
        source = HI if function == 16 else LO
        if src or other or source not in values:
            return None
        if dest == 0:
            return [], set()
        if dest not in (*range(1, 16), 24, 25) and dest not in saved:
            return None
        return [f"gpr[{dest}] = {values[source]};"], {dest}
    if function in (17, 19):
        if other or dest or src not in values:
            return None
        register = HI if function == 17 else LO
        name = "hi" if register == HI else "lo"
        return [f"{name} = {values[src]};"], {register}
    if dest or src not in values or other not in values or (function in (26, 27) and not other):
        return None
    left, right = values[src], values[other]
    if function in (24, 26):
        lhs = f"((int64_t)({left} ^ 0x80000000u) - 2147483648ll)"
        rhs = f"((int64_t)({right} ^ 0x80000000u) - 2147483648ll)"
    else:
        lhs, rhs = f"(uint64_t){left}", f"(uint64_t){right}"
    if function in (24, 25):
        result = f"product_{pc}"
        return [
            f"uint64_t {result} = (uint64_t)({lhs} * {rhs});",
            f"lo = (uint32_t){result};",
            f"hi = (uint32_t)({result} >> 32);",
        ], {HI, LO}
    invalid = f"{right} == 0u"
    if function == 26:
        invalid += f" || ({left} == 0x80000000u && {right} == 0xffffffffu)"
    return [
        f"if ({invalid}) abort();",
        f"lo = (uint32_t)({lhs} / {rhs});",
        f"hi = (uint32_t)({lhs} % {rhs});",
    ], {HI, LO}
