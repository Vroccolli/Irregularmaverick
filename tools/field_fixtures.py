"""Vary input fields and call results when an original PSP branch lacks a witness."""

from itertools import islice, zip_longest


MASK = 0xFFFFFFFF


class BranchTrace(set):
    def __init__(self, events):
        super().__init__()
        self.events = events
        self.offsets = {}
        self.operands = {}
        self.returns = []
        self.floating_comparison = None

    def add(self, direction):
        if direction not in self:
            self.offsets[direction] = len(self.events)
        super().add(direction)

    def compare(self, pc, taken, operands):
        if operands is not None:
            self.operands.setdefault((pc, taken), operands)

    def call_result(self, integer, floating=()):
        words = [(2, integer)] if isinstance(integer, int) else [(2, integer[2])]
        words.extend((32 + lane, value) for lane, value in enumerate(floating[:2]))
        self.returns.append((len(self.events), len(self.returns), tuple(words)))


def comparison_words(operands):
    if operands is None:
        return ()
    left, right, floating = operands
    words = (left, right, left - 1, left + 1, right - 1, right + 1)
    if not floating:
        words = (*words, right - left, left - right, left ^ right)
    return tuple(word & MASK for word in words)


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
            results = [(ordinal, words) for end, ordinal, words in trace.returns if end <= offset][-2:]
            values = comparison_words(trace.operands.get((pc, taken)))
            if reads or results:
                for direction in missing:
                    self.seeds.setdefault(direction, []).append((case, reads, results, values))

    def supplemental(self, covered, limit=192, call_results=False):
        def variations(direction):
            for case, reads, results, hints in self.seeds[direction]:
                values = tuple(dict.fromkeys((*self.hints.get(direction, ()), *hints, *self.values)))
                if call_results:
                    for value in values[:16]:
                        for ordinal, registers in reversed(results):
                            for register, prior in registers:
                                if value != prior:
                                    yield case, (ordinal, register, value)
                else:
                    for value in values:
                        for address, width in reads:
                            yield case, (address, width, value & ((1 << (8 * width)) - 1))

        paths = (variations(direction) for direction in sorted(self.required - covered)
                 if direction in self.seeds)
        trials = (case for group in zip_longest(*paths) for case in group if case is not None)
        yield from islice(dict.fromkeys(islice(trials, 2 * limit)), limit)
