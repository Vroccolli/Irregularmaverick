"""Vary individual input fields when an original PSP branch lacks a witness."""

from itertools import islice, zip_longest


class BranchTrace(set):
    def __init__(self, events):
        super().__init__()
        self.events = events
        self.offsets = {}

    def add(self, direction):
        if direction not in self:
            self.offsets[direction] = len(self.events)
        super().add(direction)


class FieldFixtures:
    def __init__(self, required, values):
        self.required = required
        self.values = tuple(dict.fromkeys(values))
        self.seeds = {}

    def observe(self, case, trace, covered):
        for (pc, taken), offset in trace.offsets.items():
            missing = (pc, not taken)
            if missing not in self.required or missing in covered:
                continue
            seeds = self.seeds.setdefault(missing, [])
            if len(seeds) >= 2:
                continue
            prefix = trace.events[:offset]
            written = {((address + index) & 0xFFFFFFFF)
                       for kind, address, *detail in prefix if kind == "write"
                       for index in range(detail[0])}
            reads = []
            for kind, address, *detail in reversed(prefix):
                if kind != "read":
                    continue
                width = detail[0]
                field = address, width
                if field not in reads and not any((address + i) & 0xFFFFFFFF in written for i in range(width)):
                    reads.append(field)
                if len(reads) == 4:
                    break
            if reads:
                seeds.append((case, reads))

    def supplemental(self, covered, limit=192):
        def variations(seeds):
            for case, reads in seeds:
                for value in self.values:
                    for address, width in reads:
                        yield case, (address, width, value & ((1 << (8 * width)) - 1))

        paths = (variations(self.seeds[direction]) for direction in sorted(self.required - covered)
                 if direction in self.seeds)
        trials = (case for group in zip_longest(*paths) for case in group if case is not None)
        yield from islice(dict.fromkeys(islice(trials, 2 * limit)), limit)
