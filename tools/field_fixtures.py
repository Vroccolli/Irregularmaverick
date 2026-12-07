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
    def __init__(self, required, values, pinned=(), hints=None):
        self.required = required
        self.values = tuple(dict.fromkeys(values))
        self.pinned = pinned
        self.hints = hints or {}
        self.seeds = {}

    def observe(self, case, trace, covered):
        for (pc, taken), offset in trace.offsets.items():
            alternatives = ([(pc, not taken)] if isinstance(taken, bool) else
                            [outcome for outcome in self.hints if outcome[0] == pc and outcome[1] != taken])
            missing = [direction for direction in alternatives
                       if direction in self.required and direction not in covered
                       and len(self.seeds.get(direction, ())) < 2]
            if not missing:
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
                touched = {(address + i) & 0xFFFFFFFF for i in range(width)}
                if field not in reads and touched.isdisjoint(written) and touched.isdisjoint(self.pinned):
                    reads.append(field)
                if len(reads) == 4:
                    break
            if reads:
                for direction in missing:
                    self.seeds.setdefault(direction, []).append((case, reads))

    def supplemental(self, covered, limit=192):
        def variations(direction):
            values = tuple(dict.fromkeys((*self.hints.get(direction, ()), *self.values)))
            for case, reads in self.seeds[direction]:
                for value in values:
                    for address, width in reads:
                        yield case, (address, width, value & ((1 << (8 * width)) - 1))

        paths = (variations(direction) for direction in sorted(self.required - covered)
                 if direction in self.seeds)
        trials = (case for group in zip_longest(*paths) for case in group if case is not None)
        yield from islice(dict.fromkeys(islice(trials, 2 * limit)), limit)
