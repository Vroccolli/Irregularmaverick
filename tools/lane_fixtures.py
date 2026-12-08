"""Fixtures for PSP loops that convert a float and write strided lane records."""


def lane_alias_offsets(words):
    """Find the input field, loop branch, and caller-supplied object for these loops."""
    if 0x00808025 not in words[:12]:  # move s0, a0
        return ()
    detected = []
    for pc, word in enumerate(words):
        if pc < 17 or word >> 16 != 0x4502:  # bc1fl
            continue
        load, compare, slot = words[pc - 3:pc]
        if slot or load >> 21 != 0xC6000000 >> 21 or compare & 0xFFE0003F != 0x4600003C:
            continue
        field = load & 65535
        if field % 4 or not 0 <= field < 0xA4:
            continue
        earlier = words[max(0, pc - 28):pc - 3]
        tables = {instruction >> 16 & 31 for instruction in earlier
                  if instruction & 0xFFE0FFFF == 0x8E0000D4}
        counted = {instruction >> 21 & 31 for instruction in earlier
                   if instruction & 0xFC00FFFF == 0x94000068}
        following = words[pc + 2:pc + 18]
        pointers = {instruction >> 21 & 31 for instruction in following
                    if instruction & 0xFC00FFFF == 0x8C00007C}
        if tables & counted & pointers and any(
            instruction & 0xFC00FFFF == 0xAC0000A4 for instruction in following
        ):
            detected.append((pc, field))
    return tuple(detected)


def overlapping_lanes(object_address, field):
    table = 0x6800
    aliased_destination = object_address + field - 0xA4
    core = ((object_address + 0xD4, 4, table), (table + 0x68, 2, 2),
            (table + 0x7C, 4, aliased_destination))
    yield core
    if field not in (0x70, 0x74):
        # A second object can make the earlier pointer/count check executable.
        sibling = 0x2400
        yield (*core, (object_address + 0x70, 4, sibling), (object_address + 0x74, 4, 1),
               (sibling + 8, 4, 1), (object_address + field, 4, 0x4F000000))
