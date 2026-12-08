"""Reproduce bounded PSP paths that depend on a sequence of state changes."""


def command_sequence(pointer, terminator):
    # Command 24 sets the state bit read by command 3. Each parser has its own terminator.
    record = 0x6800
    fields = ((pointer, 4, record), (record, 1, 24), (record + 1, 1, 3),
              (record + 2, 1, terminator))
    return fields, (0, 2, 1)


def two_link_callbacks():
    root = 0x6800
    node = 0x6900
    return ((0x089CA7F4, 4, root), (root + 0x148, 4, node), (root + 0x3C, 4, 0),
            (node, 4, 0), (node + 4, 4, 2), (node + 8, 4, 0x08804000),
            (node + 12, 4, 0x08804020))


def direct_scenarios(address):
    if address == 0x08808844:
        yield command_sequence(0x3700, 1)
    if address == 0x0880A350:
        yield command_sequence(0x1830, 2)
    if address == 0x0883476C:
        # Permit eight successful predicates and set the input bits for the count-increase path.
        global_base = 0x08A31EC8
        table = 0x089AE088
        fields = ((global_base + 0x268, 4, 0), (global_base + 0x270, 4, 0x100040),
                  (0x1800, 4, 0), (0x1804, 4, 0), (0x1812, 1, 0),
                  (table, 4, 0x01010101), (table + 4, 4, 0x01010101))
        yield fields, tuple((ordinal, 2, 1) for ordinal in range(8))
    if address == 0x0898C500:
        yield two_link_callbacks(), None
    if address == 0x0895D950:
        # The first record write overlaps the caller field, which is loaded again after the loop.
        fields = ((0x2484, 4, 0x6800), (0x680C, 4, 0x6900), (0x6900, 2, 1),
                  (0x6904, 4, 0x2484), (0x248B, 1, 0), (0x248C, 4, 0))
        yield fields, (0, 2, 1)
    if address == 0x08917AC8:
        # The failed first call enters the wait path. A later callback changes the shared flags.
        shared = 0x08A32ED8
        fields = ((shared + 4, 4, 0), (shared + 8, 4, 0),
                  (shared + 4, 4, 0, 3), (shared + 8, 4, 2, 3),
                  (0x089B5870, 4, 0), (0x089B5874, 4, 0))
        returned = ((0, 2, 0xFFFFFFFF),) + tuple(
            (ordinal, register, 0) for ordinal in range(1, 12) for register in (2, 3)
        )
        yield fields, returned
    if address == 0x089233AC:
        # Clear the polled halfword on the second callback, after one back edge.
        yield ((0x1D08, 2, 1), (0x1D08, 2, 0, 1)), None
    if address == 0x089935D8:
        # A binary64 infinite exponent with a zero fraction takes the exponent's special case.
        yield ((0x1800, 4, 0), (0x1804, 4, 0x7FF00000)), None


def cop1_scenarios(address, words):
    if address == 0x0886AABC:
        # Initialize stage 1 with the two motion flags and an attached object.
        yield ((0x1826, 1, 1), (0x194E, 2, 0x44), (0x1870, 4, 0x6800),
               (0x6874, 4, 0x1800), (0x1866, 2, 0)), None
    if address == 0x088F4808:
        # In stage 2, the second callback must finish before the two flags are read.
        yield ((0x1826, 1, 2), (0x1B1F, 1, 0), (0x1B1E, 1, 0)), (1, 2, 0)
    if address == 0x0885D2B8:
        delta = ((words[39] & 0xFFFF) << 16) + 0x2E8
        yield ((0x187C, 4, 0), (0x1826, 1, 1), (0x1810, 4, 0x41300000),
               (delta, 4, 0)), None
    if address == 0x088962D8:
        # The fifth call clears the pointer that the caller re-reads on return.
        yield ((0x18C4, 4, 0x6800), (0x1828, 4, 0x3F800000), (0x18C4, 4, 0, 4)), None
    if address == 0x0895AE14:
        # The initial float converts to the one-entry record address. The call clears the float.
        yield ((0x1818, 4, 0x45C00000), (0x1824, 4, 1), (0x1828, 4, 0x6800),
               (0x1818, 4, 0, 0)), None
    if address in (0x0892E134, 0x0892E2D8):
        # Stage 20 decrements the byte at +0x74 before its signed comparison.
        yield ((0x1825, 1, 20), (0x1874, 1, 64), (0x1810, 4, 0x3F800000),
               (0x1AE8, 4, 0x3F800000)), None
    if address == 0x0894C040:
        # A five-entry scan can skip allocation when every referenced flag is clear.
        refs = tuple((0x089F2A00 + 4 * (1 + row), 4, 0x6900) for row in range(5))
        yield ((0x1870, 4, 0x6800), (0x1874, 4, 0), (0x6808, 4, 0),
               (0x6B14, 2, 1), (0x186B, 1, 0), (0x1810, 4, 0x43000000),
               (0x089EF680, 4, 0), (0x696B, 1, 0), *refs), (0, 2, 5)
