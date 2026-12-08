"""Verify simple PSP address relocations against Ghidra's loaded text."""

import hashlib
import struct
from pathlib import Path

from compare_builds import BASE, psp_text
from local_switches import SwitchTables
from relocated_words import project_type_a


MAPPED_SHA256 = "a68f79b89a8976bf7bd7894a0f47579c7186fc3da18ff24352655f63c1a10afe"
SIGNED_LOW_OPS = {9, 32, 33, 35, 36, 37, 40, 41, 43, 49, 57}


def stream_high_partners(relocations):
    """Find the subsequent matching LO16 for each Type-A HI16 record."""
    upcoming = {}
    partners = {}
    for location, info in reversed(relocations):
        kind, segments = info & 255, info >> 8
        if kind == 6:
            upcoming[segments] = location
        elif kind == 5 and segments in upcoming:
            partners[location] = upcoming[segments]
    return partners


def load_segments(path):
    data = path.read_bytes()
    offset, = struct.unpack_from("<I", data, 28)
    entry_size, count = struct.unpack_from("<HH", data, 42)
    if entry_size != 32:
        raise ValueError("Unexpected PSP program header size")
    segments = {}
    for index in range(count):
        kind, _, address, _, _, size, _, _ = struct.unpack_from("<8I", data, offset + index * entry_size)
        if kind == 1:
            segments[index] = (BASE + address, size)
    return segments


class MappedText:
    def __init__(self, path: Path, mapped: Path, original=None):
        self.elf = original if original is not None else psp_text(path)
        _, self.start, self.text, moves, _ = self.elf
        self.loaded = mapped.read_bytes()
        self.sha256 = hashlib.sha256(self.loaded).hexdigest()
        if len(self.loaded) != len(self.text) or self.sha256 != MAPPED_SHA256:
            raise ValueError("Ghidra's mapped BOOT.BIN text differs from the pinned export")
        self.segments = load_segments(path)
        self.switch_tables = SwitchTables(path)
        self.relocations = dict(moves)
        self.high_partners = stream_high_partners(moves)
        if len(self.relocations) != len(moves):
            raise ValueError("Duplicate relocation addresses are outside this verifier's scope")

    def project(self, address, body, layout=None):
        """Return typed HI16/LO16 evidence and code with verified data operands."""
        relative = address - BASE
        start = relative - self.start
        loaded = self.loaded[start:start + len(body)]
        original = (layout.materialize(self.text, BASE + self.start)
                    if layout else self.text[start:start + len(body)])
        if start < 0 or len(body) != len(loaded) or body != original:
            raise ValueError(f"{address:08x} does not match the two text images")
        offsets = tuple(layout.byte_offsets()) if layout else range(0, len(body), 4)
        projection = self._project(body, loaded, relative, offsets)
        if projection is not None:
            return projection
        projection = self._project(body, loaded, relative, offsets, stream_order=True)
        if projection is not None:
            return projection
        return project_type_a(self, address, body, offsets, SIGNED_LOW_OPS)

    def _project(self, body, loaded, relative, offsets, stream_order=False):
        projection = bytearray(body)
        records = []
        high_words = {}
        unmatched = set()
        stream_highs = {}
        if stream_order:
            owned = set(offsets)
            for offset in offsets:
                location = relative + offset
                if self.relocations.get(location, 0) & 255 != 5:
                    continue
                partner = self.high_partners.get(location)
                if partner is None or partner - relative not in owned:
                    return None
                high, = struct.unpack_from("<I", body, offset)
                if high >> 21 != 0x3C000000 >> 21:
                    return None
                stream_highs.setdefault(partner - relative, []).append((offset, high))
                unmatched.add(offset)
        for offset in offsets:
            raw, = struct.unpack_from("<I", body, offset)
            actual, = struct.unpack_from("<I", loaded, offset)
            info = self.relocations.get(relative + offset)
            if info is None:
                if actual != raw:
                    return None
                continue
            kind = info & 255
            if kind == 4:
                target = BASE + ((raw & 0x03FFFFFF) << 2)
                expected = (raw & 0xFC000000) | ((target >> 2) & 0x03FFFFFF)
                if info != 4 or raw >> 26 not in (2, 3) or actual != expected:
                    return None
                # The word interpreter resolves Type-A jumps from the original field.
                continue
            if kind == 5:
                if raw >> 21 != 0x3C000000 >> 21 or info >> 8 & 255:
                    return None
                key = (info >> 8, raw >> 16 & 31)
                high_words[key] = (offset, raw)
                if not stream_order:
                    unmatched.add(offset)
                continue
            if kind != 6 or raw >> 26 not in SIGNED_LOW_OPS:
                return None
            linear_high = high_words.get((info >> 8, raw >> 21 & 31))
            highs = stream_highs.get(offset) or ((linear_high,) if linear_high is not None else ())
            if not highs:
                return None
            segment = info >> 16 & 255
            if segment not in self.segments or info >> 24:
                return None
            base, size = self.segments[segment]
            low = int.from_bytes((raw & 65535).to_bytes(2, "little"), "little", signed=True)
            for hi_offset, hi_word in highs:
                resolved = base + ((hi_word & 65535) << 16) + low
                if not base <= resolved <= base + size:
                    return None
                expected_hi = (hi_word & 0xFFFF0000) | ((resolved + 0x8000) >> 16)
                expected_lo = (raw & 0xFFFF0000) | (resolved & 65535)
                loaded_hi, = struct.unpack_from("<I", loaded, hi_offset)
                if loaded_hi != expected_hi or actual != expected_lo:
                    return None
                struct.pack_into("<I", projection, hi_offset, expected_hi)
                struct.pack_into("<I", projection, offset, expected_lo)
                records.append({
                    "hi_word": hi_offset // 4, "lo_word": offset // 4,
                    "target_segment": segment, "address": f"{resolved:08x}",
                })
                unmatched.discard(hi_offset)
        if unmatched or not records:
            return None
        return bytes(projection), records
