"""Vary input fields and call results when an original PSP branch lacks a witness."""

from itertools import islice, zip_longest
import math
import struct


MASK = 0xFFFFFFFF


class BranchTrace(set):
    def __init__(self, events, incoming=()):
        super().__init__()
        self.events = events
        self.incoming = incoming
        self.offsets = {}
        self.operands = {}
        self.predicates = {}
        self.test_registers = {}
        self.returns = []
        self.loads = []
        self.floating_comparison = None

    def add(self, direction):
        if direction not in self:
            self.offsets[direction] = len(self.events)
        super().add(direction)

    def compare(self, pc, taken, operands):
        if operands is not None:
            self.operands.setdefault((pc, taken), operands)

    def call_result(self, integer, floating=()):
        words = [(2, integer)] if isinstance(integer, int) else list(integer.items())
        words.extend((32 + lane, value) for lane, value in enumerate(floating))
        self.returns.append((len(self.events), len(self.returns), tuple(words)))
        for register in (*range(1, 16), 24, 25, 31):
            self.test_registers.pop(register, None)

    def load(self, address, width, value):
        self.loads.append((len(self.events), address, width, value))


def comparison_words(operands):
    if operands is None:
        return ()
    left, right, floating = operands
    words = (left, right, left - 1, left + 1, right - 1, right + 1)
    if not floating:
        words = (*words, right - left, left - right, left ^ right)
    return tuple(word & MASK for word in words)


class FieldFixtures:
    def __init__(self, required, values, pinned=(), hints=None, writable=None, predicates=False):
        self.required = required
        self.values = tuple(dict.fromkeys(values))
        self.pinned = pinned
        self.hints = hints or {}
        self.writable = writable
        self.predicates = predicates
        self.seeds = {}
        self.nearest = {}

    def observe(self, case, trace, covered):
        for (pc, taken), offset in trace.offsets.items():
            alternatives = ([(pc, not taken)] if isinstance(taken, bool) else
                            [outcome for outcome in self.hints if outcome[0] == pc and outcome[1] != taken])
            missing = [direction for direction in alternatives if direction in self.required and direction not in covered]
            if self.predicates and (pc, taken) not in trace.predicates:
                continue
            observed = trace.predicates if self.predicates else trace.operands
            operands = observed.get((pc, taken))
            distance = operand_distance(operands)
            usual = [direction for direction in missing if len(self.seeds.get(direction, ())) < 2]
            closer = [direction for direction in missing if distance is not None
                      and (direction not in self.nearest or distance < self.nearest[direction][0])]
            if not (usual or closer):
                continue
            prefix = trace.events[:offset]
            written = {((address + index) & MASK): position
                       for position, (kind, address, *detail) in enumerate(prefix, 1) if kind == "write"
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
            input_fields = []
            loaded_fields = {}
            call_fields = {}
            if operands is not None:
                for end, address, width, value in reversed(trace.loads):
                    if end > offset:
                        continue
                    touched = {(address + i) & MASK for i in range(width)}
                    if not touched.isdisjoint(self.pinned):
                        continue
                    sign = 1 << (width * 8 - 1)
                    signed = ((value ^ sign) - sign) & MASK
                    compared = value in operands[:2] or signed in operands[:2]
                    last_write = max(written.get(at, 0) for at in touched)
                    if last_write:
                        if compared and self.writable is not None and self.writable(address, width):
                            for completed, ordinal, _ in reversed(trace.returns):
                                if last_write <= completed < end:
                                    call_fields.setdefault((ordinal, address, width), value)
                                    break
                        continue
                    if len(loaded_fields) < 12:
                        loaded_fields.setdefault((address, width), value)
                    if compared:
                        input_fields.append((address, width))
                    if len(input_fields) == 8:
                        break
            if reads or results or (trace.incoming and operands):
                seed = (case, reads, results, operands, trace.incoming, tuple(dict.fromkeys(input_fields)),
                        tuple(loaded_fields.items()), tuple(call_fields.items()))
                for direction in usual:
                    self.seeds.setdefault(direction, []).append(seed)
                for direction in closer:
                    self.nearest[direction] = distance, seed

    def supplemental(self, covered, limit=192, mode="fields", nearest=False):
        seeds = ({direction: (seed,) for direction, (_, seed) in self.nearest.items()
                  if all(previous[0] != seed[0] for previous in self.seeds.get(direction, ()))}
                 if nearest else self.seeds)

        def variations(direction):
            for case, reads, results, operands, incoming, input_fields, loaded_fields, call_fields in seeds[direction]:
                targets = self.hints.get(direction, ())
                if operands is not None and targets and not isinstance(direction[1], bool):
                    selected = operands[0]
                    nearest_index = min(targets, key=lambda index: (abs(index - selected), index))
                    operands = selected, nearest_index, False
                hints = comparison_words(operands)
                values = tuple(dict.fromkeys((*targets, *hints, *self.values)))
                if mode == "returns":
                    for ordinal, registers in reversed(results):
                        for reg, word in compared_mutations(operands, registers):
                            yield case, (ordinal, reg, word)
                    for value in values[:16]:
                        for ordinal, registers in reversed(results):
                            for register, prior in registers:
                                if register in (2, 32, 33) and value != prior:
                                    yield case, (ordinal, register, value)
                elif mode == "entry":
                    for reg, word in compared_mutations(operands, incoming):
                        yield case, (reg, word)
                elif mode == "derived-returns":
                    for ordinal, registers in reversed(results):
                        for reg, word in derived_mutations(operands, registers):
                            yield case, (ordinal, reg, word)
                elif mode == "derived-entry":
                    for reg, word in derived_mutations(operands, incoming):
                        yield case, (reg, word)
                elif mode == "derived-fields":
                    values_by_field = enumerate(value for _, value in loaded_fields)
                    for field, word in derived_mutations(operands, values_by_field, include_matches=True):
                        address, width = loaded_fields[field][0]
                        yield case, (address, width, word & ((1 << (width * 8)) - 1))
                elif mode == "derived-float-fields":
                    for (address, width), value in loaded_fields:
                        if width == 4:
                            for word in float_mutations(operands, value):
                                yield case, (address, width, word)
                elif mode == "derived-float-returns":
                    for ordinal, registers in reversed(results):
                        for reg, value in registers:
                            if reg >= 32:
                                for word in float_mutations(operands, value):
                                    yield case, (ordinal, reg, word)
                elif mode == "derived-float-entry":
                    for reg, value in incoming:
                        if reg >= 32:
                            for word in float_mutations(operands, value):
                                yield case, (reg, word)
                elif mode == "call-fields":
                    for (ordinal, address, width), old in call_fields:
                        mask = (1 << (width * 8)) - 1
                        for value in dict.fromkeys(word & mask for word in hints):
                            if value != old:
                                yield case, (address, width, value, ordinal)
                else:
                    fields, words = (input_fields, hints) if mode == "observed-fields" else (reads, values)
                    for value in words:
                        for address, width in fields:
                            yield case, (address, width, value & ((1 << (8 * width)) - 1))

        paths = (variations(direction) for direction in sorted(self.required - covered)
                 if direction in seeds)
        trials = (case for group in zip_longest(*paths) for case in group if case is not None)
        yield from islice(dict.fromkeys(islice(trials, 2 * limit)), limit)

    def follow_up_fields(self, covered):
        """Vary a field while preserving a prior original replay's inputs."""
        for mode in ("observed-fields", "fields", "derived-fields", "derived-float-fields"):
            for (index, initial, loaded, returned, entry), added in self.supplemental(covered, limit=96, mode=mode):
                previous = initial_overrides(initial)
                if not previous:
                    yield index, added, loaded, returned, entry
                elif all(field_bytes(field).isdisjoint(field_bytes(added)) for field in previous):
                    yield index, (*previous, added), loaded, returned, entry

    def follow_up_registers(self, covered):
        for mode in ("returns", "derived-returns", "derived-float-returns"):
            for (index, initial, loaded, returned, entry), override in self.supplemental(covered, limit=96, mode=mode):
                previous = register_overrides(returned)
                if not previous:
                    yield index, initial, loaded, override, entry
                elif all(edit[:2] != override[:2] for edit in previous):
                    yield index, initial, loaded, (*previous, override), entry
        for mode in ("entry", "derived-entry", "derived-float-entry"):
            for (index, initial, loaded, returned, entry), override in self.supplemental(covered, limit=96, mode=mode):
                if entry is None:
                    yield index, initial, loaded, returned, override

    def prioritized_trials(self, covered, nearest=False):
        for mode in ("observed-fields", "fields", "derived-fields", "call-fields"):
            for index, field in self.supplemental(covered, limit=96, mode=mode, nearest=nearest):
                yield index, field, False, None, None
        for mode in ("returns", "derived-returns"):
            for index, returned in self.supplemental(covered, limit=96, mode=mode, nearest=nearest):
                yield index, None, False, returned, None
        for mode in ("entry", "derived-entry"):
            for index, entry in self.supplemental(covered, limit=96, mode=mode, nearest=nearest):
                yield index, None, False, None, entry

    def floating_trials(self, covered):
        for index, field in self.supplemental(covered, limit=96, mode="derived-float-fields"):
            yield index, field, False, None, None
        for index, returned in self.supplemental(covered, limit=96, mode="derived-float-returns"):
            yield index, None, False, returned, None
        for index, entry in self.supplemental(covered, limit=96, mode="derived-float-entry"):
            yield index, None, False, None, entry


def field_bytes(field):
    address, width, _ = field
    return {(address + offset) & MASK for offset in range(width)}


def initial_overrides(field):
    if field is None or len(field) == 4:
        return ()
    return field if isinstance(field[0], tuple) else (field,)


def register_overrides(edits):
    if edits is None:
        return ()
    return edits if isinstance(edits[0], tuple) else (edits,)


def operand_distance(operands):
    if operands is None:
        return None
    left, right, floating = operands
    if floating:
        left = MASK ^ left if left & (1 << 31) else left | (1 << 31)
        right = MASK ^ right if right & (1 << 31) else right | (1 << 31)
        return abs(left - right)
    distance = abs(left - right)
    return min(distance, (1 << 32) - distance)


def compared_mutations(operands, registers):
    if operands is None:
        return
    left, right, floating = operands
    for source, target in ((left, right), (right, left)):
        for reg, value in registers:
            if value != source or floating != (reg >= 32):
                continue
            words = (target, (target - 1) & MASK, (target + 1) & MASK)
            if not floating:
                words = (*words, source ^ 0x80000000)
            for word in words:
                if word != value:
                    yield reg, word


def derived_mutations(operands, registers, include_matches=False):
    if operands is None or operands[2]:
        return
    left, right, _ = operands
    integer = [(reg, word) for reg, word in registers if reg < 32 and (include_matches or word not in (left, right))]
    for source, target in ((left, right), (right, left)):
        difference = target - source
        changed_bits = target ^ source
        for reg, word in integer:
            for candidate in (word + difference, word ^ changed_bits, word + difference - 1,
                              word + difference + 1):
                candidate &= MASK
                if candidate != word:
                    yield reg, candidate


def finite_binary32(bits):
    exponent = bits >> 23 & 255
    if exponent == 255 or (not exponent and bits & 0x7FFFFF):
        return None
    return struct.unpack("<f", struct.pack("<I", bits))[0]


def float_mutations(operands, old):
    if operands is None or not operands[2]:
        return
    a, b, x = map(finite_binary32, (*operands[:2], old))
    if None in (a, b, x):
        return
    seen = {old}
    for source, target in ((a, b), (b, a)):
        values = (x + (target - source),)
        if source:
            values = (*values, x * (target / source))
        for value in values:
            if not math.isfinite(value) or abs(value) > finite_binary32(0x7F7FFFFF):
                continue
            bits, = struct.unpack("<I", struct.pack("<f", value))
            neighbors = (0x00800000, 0x80800000) if not bits & 0x7FFFFFFF else (bits - 1, bits + 1)
            for candidate in (bits, *neighbors):
                if candidate not in seen and finite_binary32(candidate) is not None:
                    seen.add(candidate)
                    yield candidate
