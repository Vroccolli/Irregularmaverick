"""Vary input fields and call results when an original PSP branch lacks a witness."""

from itertools import islice, zip_longest
import math
import struct

from integer_witnesses import WordOrigin, candidate_replays, finite_binary32, instruction_origin


MASK = 0xFFFFFFFF


class BranchTrace(set):
    def __init__(self, events, incoming=(), follow_sources=False):
        super().__init__()
        self.events = events
        self.incoming = incoming
        self.offsets = {}
        self.operands = {}
        self.predicates = {}
        self.test_registers = {}
        self.origins = ({reg: WordOrigin("entry", (reg,), value) for reg, value in incoming}
                        if follow_sources else None)
        self.store_origins = {}
        self.last_writes = {}
        self.memory_cursor = 0
        self.predicate_origins = {}
        self.source_replays = {}
        self.switch_replays = {}
        self.indirect_origins = []
        self.saved_slots = set()
        self.returns = []
        self.loads = []
        self.floating_comparison = None
        self.floating_origins = None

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
            if self.origins is not None:
                self.origins.pop(register, None)
                self.predicate_origins.pop(register, None)
        if self.origins is not None:
            ordinal = len(self.returns) - 1
            for register in range(32, 52):
                self.origins.pop(register, None)
            self.origins.update((reg, WordOrigin("return", (ordinal, reg), value)) for reg, value in words)
        self.floating_origins = None

    def load(self, address, width, value):
        self.loads.append((len(self.events), address, width, value))

    def callback_write(self, edit):
        if self.origins is not None:
            address, width, value, *callback = edit
            self.store_origins[len(self.events)] = WordOrigin("callback-field", (address, width, *callback), value)

    def before_integer(self, word, registers, floating=None):
        if self.origins is None:
            return None
        opcode = word >> 26
        if opcode in (40, 41, 43, 57):
            source = (word >> 16 & 31) + (32 if opcode == 57 else 0)
            origin = self.origins.get(source)
            if origin is not None:
                width = {40: 1, 41: 2, 43: 4, 57: 4}[opcode]
                if width < 4:
                    origin = origin.through("and", (1 << (width * 8)) - 1, registers[source])
                if origin is not None:
                    self.store_origins[len(self.events)] = origin
        return instruction_origin(word, registers, self.origins, self.predicate_origins, floating)

    def loaded_origin(self, address, width, value, signed_load):
        for offset in range(self.memory_cursor, len(self.events)):
            kind, at, *detail = self.events[offset]
            if kind == "write":
                size = detail[0]
                for byte in range(size):
                    self.last_writes[(at + byte) & MASK] = (offset, at, size)
        self.memory_cursor = len(self.events)
        writers = {self.last_writes.get((address + byte) & MASK) for byte in range(width)}
        raw = value & ((1 << (width * 8)) - 1)
        if writers == {None}:
            origin = WordOrigin("field", (address, width), raw)
        elif len(writers) == 1:
            offset, at, size = writers.pop()
            origin = self.store_origins.get(offset) if (at, size) == (address, width) else None
        else:
            origin = None
        return origin.through("sign-extend", width * 8, raw) if signed_load and origin is not None else origin

    def after_integer(self, update, registers, floating=None):
        if update is None:
            return
        destination, origin, predicate, load = update
        if not destination:
            return
        if load is not None:
            address, width, signed_load = load
            value = registers[destination] if destination < 32 else floating[destination - 32]
            origin = self.loaded_origin(address, width, value, signed_load)
        if origin is None:
            self.origins.pop(destination, None)
        else:
            self.origins[destination] = origin
        if predicate is None:
            self.predicate_origins.pop(destination, None)
        else:
            self.predicate_origins[destination] = predicate

    def integer_branch(self, pc, taken, operands, registers, predicate_register):
        if self.origins is None:
            return
        replays = self.source_replays.setdefault((pc, taken), {})
        if len(replays) >= 24:
            return
        origins = tuple(self.origins.get(register) for register in registers)
        replays.update((replay, None) for replay in candidate_replays(operands, origins))
        if predicate_register in self.predicate_origins and (pc, taken) in self.predicates:
            inputs = self.predicates[(pc, taken)]
            origins = self.predicate_origins[predicate_register]
            replays.update((replay, None) for replay in candidate_replays(inputs, origins))

    def indirect_call(self, link, register, target):
        if self.origins is not None and register in self.origins:
            self.indirect_origins.append((link, target, self.origins[register]))

    def has_replays(self):
        return bool(self.source_replays or self.switch_replays or self.indirect_origins)

    def switch_dispatch(self, table, index, target, address_origin, displacement):
        self.compare(table.word, target, (index, index, False))
        if address_origin is None:
            return
        for entry, destination in enumerate(table.targets):
            if destination == target:
                continue
            replay = address_origin.replay((table.address + 4 * entry - displacement) & MASK)
            if replay is not None:
                self.switch_replays.setdefault((table.word, target, destination), {}).setdefault(replay, None)

    def floating_test(self, left, right, floating):
        self.floating_comparison = floating[left], floating[right], True
        if self.origins is not None:
            self.floating_origins = self.origins.get(32 + left), self.origins.get(32 + right)

    def floating_branch(self, pc, taken):
        if self.floating_origins is None or self.floating_comparison is None:
            return
        replays = self.source_replays.setdefault((pc, taken), {})
        if len(replays) < 24:
            replays.update((replay, None) for replay in candidate_replays(self.floating_comparison, self.floating_origins))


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
        self.from_sources = {}

    def observe(self, case, trace, covered):
        for (pc, taken), offset in trace.offsets.items():
            alternatives = ([(pc, not taken)] if isinstance(taken, bool) else
                            [outcome for outcome in self.hints if outcome[0] == pc and outcome[1] != taken])
            missing = [direction for direction in alternatives if direction in self.required and direction not in covered]
            replays = trace.source_replays.get((pc, taken)) if not self.predicates else None
            if replays:
                self.record_source_trials(case, missing, replays)
            if not self.predicates and not isinstance(taken, bool):
                for direction in missing:
                    replays = trace.switch_replays.get((pc, taken, direction[1]))
                    if replays:
                        self.record_source_trials(case, (direction,), replays)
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
                call_args = [event[4] for event in prefix if event[0] == "call"]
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
                    if compared and touched.isdisjoint(trace.saved_slots):
                        for completed, ordinal, _ in reversed(trace.returns):
                            if last_write <= completed < end and ordinal < len(call_args) and address in call_args[ordinal]:
                                pointer = call_args[ordinal].index(address)
                                call_fields.setdefault((ordinal, address, width, pointer), value)
                                break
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

    def record_source_trials(self, case, missing, replays):
        if not missing:
            return
        for kind, replacement in replays:
            if kind in ("field", "callback-field") and not field_bytes(replacement).isdisjoint(self.pinned):
                continue
            for direction in missing:
                cases = self.from_sources.setdefault(direction, {})
                witness = case, kind, replacement
                if witness not in cases:
                    if len(cases) == 64:
                        # Keep the first seeds and a rolling window of later paths.
                        del cases[next(islice(cases, 32, None))]
                    cases[witness] = None

    def observe_indirect_sources(self, case, trace, pending_links, targets):
        for link, observed, origin in trace.indirect_origins:
            if link not in pending_links:
                continue
            replays = (origin.replay(target) for target in targets if target != observed)
            self.record_source_trials(case, ((link, None),),
                                      (replay for replay in replays if replay is not None))

    def source_trials(self, covered, pending_links=(), follow_up=False, recent=False, explore=False):
        directions = (*sorted(self.required - covered), *((link, None) for link in pending_links))
        lists = (tuple(self.from_sources.get(direction, ()))[32:][::-1] if recent
                 else tuple(self.from_sources.get(direction, ()))[:32] for direction in directions)
        pending = (item for row in zip_longest(*lists) for item in row if item is not None)
        for case, kind, replacement in islice(dict.fromkeys(islice(pending, 384)), 192):
            index, field, loaded, returned, entry = case if follow_up else (case, None, False, None, None)
            if kind in ("field", "callback-field"):
                field = merge_memory_edit(field, replacement, 5 if explore else 3, explore)
                if field is None:
                    continue
            elif kind == "return":
                returned = combine_edits(register_overrides(returned), replacement, 2, 4 if explore else 2, explore)
                if returned is None:
                    continue
            else:
                entry = combine_edits(register_overrides(entry), replacement, 1, 4 if explore else 2, explore)
                if entry is None:
                    continue
            yield index, field, loaded, returned, entry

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
                    for (ordinal, address, width, *pointer), old in call_fields:
                        mask = (1 << (width * 8)) - 1
                        for value in dict.fromkeys(word & mask for word in hints):
                            if value != old:
                                yield case, (address, width, value, ordinal, *pointer)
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
        for mode in ("observed-fields", "fields", "derived-fields", "derived-float-fields", "call-fields"):
            for (index, field, loaded, returned, entry), added in self.supplemental(covered, limit=96, mode=mode):
                edits = merge_memory_edit(field, added, limit=3)
                if edits is not None:
                    yield index, edits, loaded, returned, entry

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
                previous = register_overrides(entry)
                if not previous:
                    yield index, initial, loaded, returned, override
                elif all(edit[0] != override[0] for edit in previous):
                    yield index, initial, loaded, returned, (*previous, override)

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
    address, width = field[:2]
    return {(address + offset) & MASK for offset in range(width)}


def memory_edits(field):
    if field is None:
        return ()
    return field if isinstance(field[0], tuple) else (field,)


def initial_overrides(field):
    return (edit for edit in memory_edits(field) if len(edit) == 3)


def callback_overrides(field, ordinal, arguments):
    for edit in memory_edits(field):
        if len(edit) > 3 and edit[3] == ordinal and (len(edit) == 4 or arguments[edit[4]] == edit[0]):
            yield edit


def merge_memory_edit(field, replacement, limit, replace_existing=False):
    previous = memory_edits(field)
    for index, earlier in enumerate(previous):
        if earlier[3:4] != replacement[3:4] or field_bytes(earlier).isdisjoint(field_bytes(replacement)):
            continue
        if replace_existing and earlier[:2] == replacement[:2] and earlier != replacement:
            updated = (*previous[:index], replacement, *previous[index + 1:])
            return updated[0] if len(updated) == 1 else updated
        return None
    if len(previous) >= limit:
        return None
    return (*previous, replacement) if previous else replacement


def register_overrides(edits):
    if edits is None:
        return ()
    return edits if isinstance(edits[0], tuple) else (edits,)


def combine_edits(previous, replacement, key_words, limit, replace_existing):
    for index, edit in enumerate(previous):
        if edit[:key_words] == replacement[:key_words]:
            if not replace_existing or edit == replacement:
                return None
            updated = (*previous[:index], replacement, *previous[index + 1:])
            return updated[0] if len(updated) == 1 else updated
    if len(previous) >= limit:
        return None
    return (*previous, replacement) if previous else replacement


def repeated_source_trials(groups, covered, pending_links, guided):
    """Try additional edits on the actual PSP states reached by earlier replays."""
    for _ in range(3):
        candidates = [case for group in groups for recent in (False, True)
                      for case in group.source_trials(covered, pending_links(), follow_up=True, recent=recent, explore=True)
                      if case not in guided]
        if not candidates:
            return
        for case in islice(dict.fromkeys(candidates), 192):
            guided.add(case)
            yield case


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
