"""Verify bounded local switch tables from the original PSP ELF."""

import struct
from dataclasses import dataclass

from compare_builds import BASE
from cop1_studies import any_branch, translate_cop1
from leaf_studies import immediate_signed
from switch_bounds import SIGNED_WORD, dispatch_shapes, fallthrough, guarded_dispatches, step


@dataclass(frozen=True)
class SwitchTable:
    word: int
    address: int
    targets: tuple
    scheduled_load: int | None = None

    @property
    def load_word(self):
        return self.word - 1 if self.scheduled_load is None else self.scheduled_load

    def evidence(self):
        return {
            "word": self.word,
            "address": f"{self.address:08x}",
            "targets": [f"{target:08x}" for target in self.targets],
            **({"load_word": self.scheduled_load} if self.scheduled_load is not None else {}),
        }


class SwitchTables:
    def __init__(self, path):
        data = path.read_bytes()
        offset, = struct.unpack_from("<I", data, 32)
        stride, count, string_id = struct.unpack_from("<HHH", data, 46)
        headers = [struct.unpack_from("<10I", data, offset + i * stride) for i in range(count)]
        strings = headers[string_id][4]
        sections = {}
        for header in headers:
            at = strings + header[0]
            name = data[at:data.index(b"\0", at)].decode("ascii")
            sections[name] = header
        rodata, relocations = (sections[name] for name in (".rodata", ".rel.rodata"))
        self.start = rodata[3]
        self.rodata = data[rodata[4]:rodata[4] + rodata[5]]
        raw_relocations = data[relocations[4]:relocations[4] + relocations[5]]
        self.relocations = dict(struct.iter_unpack("<II", raw_relocations))

    def words_at(self, address, count, start, stop):
        file_address = address - BASE
        relative = file_address - self.start
        if relative < 0 or relative % 4 or relative + 4 * count > len(self.rodata):
            return None
        if any(self.relocations.get(file_address + 4 * i) != 2 for i in range(count)):
            return None
        offsets = struct.unpack_from(f"<{count}I", self.rodata, relative)
        targets = tuple(BASE + offset for offset in offsets)
        if any(not start <= target < stop or (target - start) % 4 for target in targets):
            return None
        return targets

    def identify(self, address, body, data_relocations):
        words = tuple(word for word, in struct.iter_unpack("<I", body))
        branch_targets = {pc + 1 + immediate_signed(word & 65535)
                          for pc, word in enumerate(words) if any_branch(word)}
        data_pairs = {(pair["hi_word"], pair["lo_word"]): int(pair["address"], 16)
                      for pair in data_relocations if "address" in pair}
        tables = []
        guarded = set()
        taken_prefixes = set()
        direct_entries = branch_targets | {
            (BASE + ((word & 0x03FFFFFF) << 2) - address) // 4
            for word in words if word >> 26 in (2, 3)
        }
        for pc, word in enumerate(words):
            if word != 0x00200008:
                continue
            if pc < 7 or pc + 1 == len(words):
                return ()
            identified = self._identify_one(address, words, pc, data_pairs)
            if identified is None:
                identified = self._identify_scheduled(address, words, pc, data_pairs, direct_entries)
                if identified is None:
                    taken = self._identify_taken_range(address, words, pc, data_pairs)
                    if taken is not None:
                        table, entry, prefix = taken
                        identified = table, entry
                        taken_prefixes.update(prefix)
                if identified is None:
                    return ()
            table, guard = identified
            guarded.update(range(guard + 1, pc + 2))
            tables.append(table)
        computed_entries = {(target - address) // 4 for table in tables for target in table.targets}
        incoming = direct_entries | computed_entries
        if incoming & guarded or computed_entries & taken_prefixes:
            return ()
        return tuple(tables)

    def _identify_taken_range(self, address, words, jump, data_pairs):
        if (address, jump) != (0x0881C8D8, 135) or words[127:129] != (0x03E00008, 0x27BD0030):
            return None

        # Two signed comparisons establish 0x80110300 < s1 <= 0x8011030b.
        # The taken edge jumps past the earlier return and subtracts 0x80110301.
        start, gate, entry = 106, 113, 129
        if words[gate] >> 26 != 5 or gate + 1 + immediate_signed(words[gate] & 65535) != entry:
            return None
        protected = set(range(start + 1, gate + 2)) | set(range(entry, jump + 2))
        relative = [(pc, pc + 1 + immediate_signed(word & 65535))
                    for pc, word in enumerate(words) if any_branch(word)]
        absolute = [(pc, (BASE + ((word & 0x03FFFFFF) << 2) - address) // 4)
                    for pc, word in enumerate(words) if word >> 26 in (2, 3)]
        if {edge for edge in relative + absolute if edge[1] in protected} != {(gate, entry)}:
            return None

        for shift, high, low, index in dispatch_shapes(words, jump):
            bounds = [(0, 0), *([SIGNED_WORD] * 31)]
            predicates = {}
            pc = start
            while pc <= gate:
                # The fallthrough of the inverse condition means BNE took the edge.
                word = words[pc] ^ (1 << 26) if pc == gate else words[pc]
                condition = fallthrough(word, bounds, predicates)
                if condition is None:
                    if not step(word, bounds, predicates):
                        break
                    pc += 1
                    continue
                feasible, likely = condition
                if not feasible or likely or not step(words[pc + 1], bounds, predicates):
                    break
                pc += 2
            if pc <= gate or not all(step(word, bounds, predicates) for word in words[entry:shift]):
                continue
            if bounds[index] != (0, 10):
                continue
            table_address = data_pairs.get((high, low))
            if table_address is None:
                continue
            targets = self.words_at(table_address, 11, address, address + 4 * len(words))
            if targets:
                scheduled = low if low != jump - 1 else None
                return SwitchTable(jump, table_address, targets, scheduled), entry, protected
        return None

    def _identify_scheduled(self, address, words, pc, data_pairs, incoming):
        for high, low, count, guard in guarded_dispatches(words, pc, incoming):
            table_address = data_pairs.get((high, low))
            if table_address is None:
                continue
            targets = self.words_at(table_address, count, address, address + 4 * len(words))
            if targets:
                return SwitchTable(pc, table_address, targets, low if low != pc - 1 else None), guard
        return None

    def _identify_one(self, address, words, pc, data_pairs):
        branch_pc = pc - 6
        branch, slot, shift, high, add, low = words[branch_pc:pc]
        index, condition = shift >> 16 & 31, branch >> 21 & 31
        scaled = shift >> 11 & 31
        if index in (0, condition) or not condition:
            return None
        if branch >> 26 not in (4, 20) or branch >> 16 & 31:
            return None
        if shift & 0xFFE007FF != 0x80 or scaled in (0, 1):
            return None
        if high >> 16 != 0x3C01 or low >> 16 != 0x8C21:
            return None
        if add >> 26 or add & 0xFFFF != 0x0821 or {add >> 21 & 31, add >> 16 & 31} != {1, scaled}:
            return None
        guard = find_unsigned_guard(words, branch_pc, index, condition)
        if guard is None:
            return None
        # A likely branch skips its delay instruction on the dispatch path.
        if branch >> 26 == 4 and not keeps_registers(slot, (index,)):
            return None
        table_address = data_pairs.get((pc - 3, pc - 1))
        if table_address is None:
            return None
        targets = self.words_at(table_address, words[guard] & 65535, address, address + 4 * len(words))
        return (SwitchTable(pc, table_address, targets), guard) if targets else None


def keeps_registers(word, registers):
    values = {reg: f"input_{reg}" for reg in range(65)}
    return bool(translate_cop1([(0, word)], values, range(1, 32))) and all(
        values[reg] == f"input_{reg}" for reg in registers
    )


def find_unsigned_guard(words, branch_pc, index, condition):
    expected = (11 << 10) | (index << 5) | condition
    for pc in range(branch_pc - 1, max(-1, branch_pc - 9), -1):
        word = words[pc]
        if word >> 16 == expected and 2 <= immediate_signed(word & 65535):
            return pc
        if not keeps_registers(word, (index, condition)):
            return None
    return None
