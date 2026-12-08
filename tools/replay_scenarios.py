"""Bounded call scenarios captured from original PSP paths."""

DIRECTED_REPLAYS = {
    0x0880EF5C: (
        (0, (6476, 2, 1), False, ((5, 2, 1), (6, 2, 1)), None),
    ),
    0x0880F740: (
        (0, (6476, 2, 1), False, ((4, 2, 1), (5, 2, 1)), None),
    ),
    0x08829E10: (
        (156, (704643074, 1, 1), False, None, None),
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
    0x088927D0: (
        (1417, (6181, 1, 1), False, None, None),
        (1821, (6181, 1, 1), False, None, None),
    ),
    0x08897638: (
        (1999, (6182, 1, 1), False, (1, 2, 1), None),
    ),
    0x088AE4BC: (
        (3, (6940, 1, 17), False, None, None),
        (169, (6940, 1, 17), False, None, None),
    ),
    0x088C3EC8: (
        (2204, (6262, 2, 10), False, None, None),
    ),
    0x088CB894: (
        (2232, (65653, 2, 4), False, None, None),
    ),
    0x088D3598: (
        (1482, (6182, 1, 2), False, None, None),
        (27, ((6182, 1, 2), (6160, 4, 1325400064)), False, (0, 2, 0), None),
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
    0x08990C68: (
        (2262, None, False, None, ((5, 1127219199), (4, 6145))),
    ),
}

NULL_PAGE_ROUTINES = {
    0x088BD5C8, 0x088BD70C, 0x088C5994, 0x088CC230, 0x088CC39C, 0x088FEC74,
    0x08953040, 0x08955660, 0x08955794, 0x08957748, 0x089592D8, 0x0895A808,
    0x0896B7B8,
}

SPLIT_BRANCH_WORDS = {0x08851A98: 58, 0x08909AA4: 96}
BYTE_SELECTOR = 0x0890100C
GENERATED_NAN = 0x089890C0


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
