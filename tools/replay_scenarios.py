"""Bounded call scenarios captured from original PSP paths."""

DIRECTED_REPLAYS = {
    0x0880EF5C: (
        (0, (6476, 2, 1), False, ((5, 2, 1), (6, 2, 1)), None),
    ),
    0x0880F740: (
        (0, (6476, 2, 1), False, ((4, 2, 1), (5, 2, 1)), None),
    ),
    0x08810738: (
        (1843, None, False, (2, 2, 0xFFFFFFFF), None),
        (1843, None, False, (2, 2, 0xFFFFFFFF), (6, 0x4EFF4000)),
        (1843, (0x20FF58, 4, 0x80800000), False, (2, 2, 0xFFFFFFFF), None),
    ),
    0x08817078: (
        (1, ((0x80000000, 1, 3), (0x8000002C, 4, 0x4603126F),
             (0x80000030, 4, 0x46831270)), False, None, None),
    ),
    0x08818958: (
        (2198, ((0x6A, 1, 1), (0x331, 4, 0x40A00000)), False, None, None),
    ),
    0x0882209C: (
        (260, None, False, ((2, 2, 3), (3, 2, 0)), None),
        (5, None, False, ((2, 2, 3), (3, 2, 0), (4, 2, 0)), None),
    ),
    0x0882348C: (
        (91, ((0x11D, 1, 4), (0x08A32138, 4, 223), (0x128, 1, 0)), False, None, None),
    ),
    0x088241D0: (
        (0, ((0x1800, 1, 0xFF), (0x089AB7F4, 2, 9)), False, None, None),
    ),
    0x08824B34: (
        (150, ((0x08A32130, 4, 0xFFFFFFFF), (0x402B, 1, 2)), False, None, None),
        (150, ((0x08A32138, 4, 0xFFEFFFBF), (0x4005, 1, 0)), False, None, None),
    ),
    0x08829E10: (
        (156, (704643074, 1, 1), False, None, None),
    ),
    0x0882BEF8: (
        (1891, ((0x86, 1, 1), (0x08A32138, 4, 0xD9CC0000)), False, None, None),
        (1431, ((0x08A32130, 4, 0xFFFFFFFF), (0x1880, 1, 2)), False, None, None),
    ),
    0x08835000: (
        (3145, (0x1000C, 1, 2), False, (1, 2, 0xFFFFFF7F), None),
        (3263, (0x11, 1, 5), False, None, None),
        (3263, (0x11, 1, 5), False, (1, 2, 0xFFFFFFEF), None),
    ),
    0x0883CD18: (
        (36, ((0x3E2, 1, 2), (0x3E1, 1, 3)), False, None, None),
    ),
    0x08867140: (
        (2, (0x186B, 1, 1), False, (1, 2, 0), None),
    ),
    0x0886A354: (
        (459, (0x194E, 2, 0xFFFB), False, None, None),
    ),
    0x0886BB0C: (
        (1159, ((144635520, 4, 3212836864), (6182, 1, 1)), False, None, None),
    ),
    0x088714DC: (
        (1093, (6246, 2, 16384), False, (3, 2, 16384), None),
    ),
    0x08871624: (
        (417, (6246, 2, 16384), False, (3, 2, 16384), None),
    ),
    0x088759CC: (
        (2179, (0x3D, 4, 0x41600001), False, None, None),
    ),
    0x08877030: (
        (3, ((0x1826, 1, 2), (0x1866, 2, 0x4000)), False, (4, 2, 0x4000), None),
        (3, (0x1826, 1, 2), False, ((4, 2, 0x4000), (5, 2, 0)), None),
    ),
    0x088927D0: (
        (1417, (6181, 1, 1), False, None, None),
        (1821, (6181, 1, 1), False, None, None),
    ),
    0x08896098: (
        (1470, ((0x1B1E, 1, 0xFF), (0x1825, 1, 1), (0x1B56, 2, 0x200), (0x188C, 4, 0)),
         False, None, None),
    ),
    0x08897638: (
        (1999, (6182, 1, 1), False, (1, 2, 1), None),
    ),
    0x0889A9CC: (
        (1570, ((0x1826, 1, 2), (0x1866, 2, 2)), False, (0, 2, 0), None),
    ),
    0x088A4740: (
        (0, (0x1826, 1, 2), False, None, None),
    ),
    0x088A8A20: (
        (1, ((0x186A, 1, 4), (0x80000314, 2, 1), (0x1866, 2, 0xC000)), False, None, None),
    ),
    0x088AB304: (
        (5, ((0x1826, 1, 2), (0x1827, 1, 0)), False, (5, 2, 0), None),
    ),
    0x088ADE28: (
        (1772, (0x1825, 1, 2), False, None, None),
        (1772, ((0x1825, 1, 2), (0x187C, 4, 0x3D800000)), False, None, None),
    ),
    0x088AE4BC: (
        (3, (6940, 1, 17), False, None, None),
        (169, (6940, 1, 17), False, None, None),
    ),
    0x088AFC8C: (
        (11, ((0x1826, 1, 2), (0x1844, 4, 0x441AAAAB)), False, None, None),
    ),
    0x088B1E08: (
        (54, ((0x87, 4, 0x41800000), (0x41800074, 4, 0x80000000), (0x41800024, 1, 2)),
         False, None, None),
    ),
    0x088C1438: (
        (26, (0x2E, 1, 1), False, None, None),
    ),
    0x088C3EC8: (
        (2204, (6262, 2, 10), False, None, None),
    ),
    0x088C91C8: (
        (26, (0x2E, 1, 1), False, None, None),
    ),
    0x088CA7D0: (
        (975, (0x1827, 1, 2), False, None, None),
        (1, ((0x1826, 1, 1), (0x1827, 1, 3)), False, None, None),
    ),
    0x088CB894: (
        (2232, (65653, 2, 4), False, None, None),
    ),
    0x088D3598: (
        (1482, (6182, 1, 2), False, None, None),
        (27, ((6182, 1, 2), (6160, 4, 1325400064)), False, (0, 2, 0), None),
    ),
    0x088D84C4: (
        (78, ((0x4180B4, 4, 1), (0x4180BA, 1, 4)), False, None, None),
    ),
    0x088E14A4: (
        (13, (0x1826, 1, 2), False, None, None),
    ),
    0x088E8550: (
        (1881, ((0x18AC, 4, 2), (0x1827, 1, 1)), False, None, None),
    ),
    0x088F8F98: (
        (598, (0x1826, 1, 41), False, None, None),
    ),
    0x08914BE8: (
        (247, None, False, (7, 2, 0), None),
    ),
    0x08935AFC: (
        (11, ((6188, 4, 2155872256), (6246, 2, 16384), (144420484, 2, 16384)), False,
         (1, 2, 2147483648), None),
        (11,
         ((6188, 4, 1056964608), (6246, 2, 16384), (144420432, 4, 1056964608),
          (144420484, 2, 16384)),
         False, (1, 2, 2147483648), None),
    ),
    0x08936AB8: (
        (11, ((40, 1, 0), (115, 1, 31)), False, None, None),
    ),
    0x08938094: (
        (11, ((0x1826, 1, 4), (0x1830, 4, 0x45034000)), False, None, None),
    ),
    0x0896A038: (
        (0, (0x60, 4, 0xFFFFFBFF), False, None, None),
    ),
    0x08986764: (
        (11, (12, 4, 0x08A35904), False, None, None),
    ),
    0x0898D1E0: (
        # A terminated "%F" command enters the second local dispatch case.
        (0, ((0x3700, 1, 0x25), (0x3701, 1, 0x46), (0x3702, 1, 0), (0x1854, 4, 0x6800)),
         False, None, None),
    ),
    0x08990C68: (
        (2262, None, False, None, ((5, 1127219199), (4, 6145))),
    ),
}

NULL_PAGE_ROUTINES = {
    0x088BD5C8, 0x088BD70C, 0x088C5994, 0x088CC230, 0x088CC39C, 0x088FEC74,
    0x08953040, 0x08955660, 0x08955794, 0x08957748, 0x089592D8, 0x0895A808,
    0x0896B7B8,
}

SPLIT_BRANCH_WORDS = {0x08851A98: 58, 0x08909AA4: 96, 0x08941140: 10, 0x08991EA8: 16}
BYTE_SELECTOR = 0x0890100C
GENERATED_NAN = 0x089890C0
NONFINITE_ADDITION = 0x089898F4
BOUNDED_SUBTRACTION = 0x088A0FE4


def profile_evidence(address):
    profile = {}
    if address in NULL_PAGE_ROUTINES:
        profile["psp_unmapped_null_page"] = True
    if address in SPLIT_BRANCH_WORDS:
        profile["split_branch_word"] = SPLIT_BRANCH_WORDS[address]
    if address == BYTE_SELECTOR:
        profile["exhaustive_byte_selector"] = True
    if address == GENERATED_NAN:
        profile["cop1_generated_nan"] = True
    if address == NONFINITE_ADDITION:
        profile["cop1_nonfinite_addition"] = True
    if address == BOUNDED_SUBTRACTION:
        profile["cop1_bounded_subtraction"] = True
    return profile


def byte_selector_cases(body_sha256):
    if body_sha256 != "0a1d3fd4ac1d90dadfe6f59b358bd40d0658651e765d031897350f6e5c6855d4":
        raise ValueError("The byte selector differs from the original weighted dispatch")
    # Each table consumes 256 values. A masked byte cannot reach the exhausted-table branch.
    for mode in (0, 1):
        for value in range(256):
            yield 0, (0x08A27852, 1, mode), False, (0, 2, value), None


def original_path_replays(address):
    yield from DIRECTED_REPLAYS.get(address, ())
    if address in (0x08941768, 0x08944468):
        # Set the same actor-state flags in both routines.
        fields = ((0x1827, 1, 1), (0x1879, 1, 0xFF), (0x1866, 2, 0x4000), (0x1880, 2, 0x4000))
        yield 0, fields, False, None, None
    if address == NONFINITE_ADDITION:
        # Feed both operand positions a quiet NaN, then cover the four infinity sign pairs.
        quiet_nan, one = 0x7FC00000, 0x3F800000
        positive, negative = 0x7F800000, 0xFF800000
        for left, right in ((quiet_nan, one), (one, quiet_nan), (positive, positive),
                            (negative, positive), (positive, negative), (negative, negative)):
            yield 7, None, False, None, ((44, left), (45, right))
    if address == 0x08941140:
        # Point the child object back into the parent to exercise the stored flag tests.
        fields = ((0x1826, 1, 0), (0x189C, 4, 0x186C), (0x1874, 4, 0x01000100),
                  (0x18A0, 4, 0x01000100), (0x1B14, 2, 0), (0x1894, 4, 0))
        for seed in range(7, 96, 8):
            yield seed, fields, False, None, None
    if address == 0x088C5CA4:
        # Exercise the stage-two actor with a timer at the signed conversion limit and at zero.
        for seed in range(7, 96, 8):
            for timer in (0x4F000000, 0):
                fields = ((0x1870, 4, 0x6800), (0x1874, 4, 0), (0x6808, 4, 0),
                          (0x1825, 1, 2), (0x1810, 4, timer), (0x089EF680, 4, 0))
                yield seed, fields, False, None, None
    if address in (0x088D54DC, 0x088F01F4):
        # An actor timer past the signed conversion limit exercises the later state test.
        fields = ((0x1826, 1, 1), (0x1814, 4, 0), (0x1810, 4, 0x4F000100),
                  (0x08A27A00, 4, 0x6800), (0x089EF680, 4, 0), (0x6B14, 2, 1),
                  (0x682C, 4, 0), (0x6830, 4, 0), (0x6834, 4, 0))
        for seed in range(7, 96, 8):
            yield seed, fields, False, ((0, 2, 1), (1, 2, 0)), None
    if address in (0x089880E8, 0x08988220):
        # Cover both math callback modes with and without a caller output pointer.
        for mode in (0, 2):
            for handled in (0, 1):
                for output in (0, 0x6800):
                    fields = ((0x089C9F10, 4, mode), (0x20FFE0, 4, output, 4))
                    returns = ((0, 32, 0x3F800000), (1, 2, 0), (2, 32, 0x40000000),
                               (4, 2, handled if mode == 0 else 0x6800), (5, 2, 0x6800))
                    yield 7, fields, False, returns, (44, 0x40000000)
    if address in (0x08843738, 0x08846614, 0x0884D89C):
        # A returned angle below the stored angle takes the negative-delta path.
        fields = ((0x18A4, 4, 0x6800), (0x6808, 4, 0), (0x18A0, 4, 0), (0x1878, 2, 0x2000),
                  (0x6AC4, 2, 0), (0x681C, 4, 0), (0x6820, 4, 0), (0x682C, 4, 0),
                  (0x6830, 4, 0), (0x6834, 4, 0), (0x089EF680, 4, 0))
        for seed in range(7, 96, 8):
            yield seed, fields, False, ((0, 2, 1), (1, 2, 0)), None
    if address == 0x088AA780:
        # The indirect callback clears the caller's third object pointer.
        fields = ((0x1874, 4, 0), (0x187C, 4, 0), (0x1884, 4, 0x6800), (0x1888, 4, 0),
                  (0x6808, 4, 0), (0x6880, 4, 0x6900), (0x6884, 4, 0), (0x6908, 4, 0),
                  (0x69B0, 4, 0x6A00), (0x6A08, 2, 0), (0x6A0C, 4, 0x08804000),
                  (0x1898, 4, 0), (0x18A4, 4, 0), (0x1884, 4, 0, 0))
        for seed in range(7, 96, 8):
            yield seed, fields, False, None, None
    if address == 0x088C46F0:
        fields = ((0x1870, 4, 0x6800), (0x1874, 4, 0), (0x6808, 4, 0), (0x6824, 1, 2),
                  (0x6825, 1, 2), (0x1826, 1, 0), (0x18C4, 4, 0x6900), (0x6968, 2, 2),
                  (0x18B4, 4, 0x6A00), (0x6A30, 4, 0x6B00), (0x6A80, 4, 0x6B40),
                  (0x6C30, 4, 0), (0x6C34, 4, 0), (0x6C38, 4, 0))
        for seed in range(7, 96, 8):
            yield seed, fields, False, (0, 2, 0x6C00), None
    if address == 0x0888198C:
        fields = ((0x18AC, 4, 0x6800), (0x6808, 4, 0), (0x18A8, 4, 0), (0x689C, 4, 0x6900),
                  (0x6908, 4, 0), (0x6898, 4, 0), (0x18C8, 4, 0x6A00), (0x6ABA, 1, 0x1A),
                  (0x18DB, 1, 0))
        for seed in range(7, 96, 8):
            yield seed, fields, False, (2, 2, 0), None
    if address == 0x0890F2EC:
        fields = tuple((base + offset, 4, 0) for base in (0x1800, 0x2400) for offset in (0, 4, 8))
        yield 7, fields, False, (0, 32, 0), ((5, 0x2400), (44, 0), (45, 0), (46, 0), (47, 0))
    if address == 0x08957748:
        for target in (0x08804000, 0x08804020):
            fields = ((0x186A, 1, 1), (0x18B0, 4, 0x6800), (0x6808, 2, 0), (0x680C, 4, target))
            yield 0, fields, False, (0, 2, 0), None
    if address == 0x08988DFC:
        yield 0, None, False, None, ((4, 0), (5, 0x3FF80000))
    if address == 0x0898A84C:
        # Both the entry and the first call result use the trigonometric reduction boundary.
        boundary = 0x42A68120
        yield 7, None, False, (0, 32, boundary), (44, boundary)
    if address == 0x08992D1C:
        stack = 0x20FF90
        fields = tuple((stack + 0x20 * ordinal + offset, 4, word, ordinal)
                       for ordinal in range(2)
                       for offset, word in ((0, 3), (4, 0), (8, 0), (0x10, 1 - ordinal), (0x14, 0x200000)))
        yield 0, fields, False, None, None
    if address == GENERATED_NAN:
        yield 7, None, False, None, (44, 0x40000000)
        yield 7, None, False, (0, 32, 0x3F800000), (44, 0xBF400000)
