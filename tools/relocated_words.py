"""Verify PSP Type-A relocation words independently of their runtime registers."""

import struct

from compare_builds import BASE
from leaf_studies import immediate_signed


def project_type_a(mapped, address, body, offsets, signed_low_ops):
    relative = address - BASE
    start = relative - mapped.start
    loaded = mapped.loaded[start:start + len(body)]
    if start < 0 or len(body) != len(loaded):
        return None
    projected = bytearray(body)
    highs, lows = [], {}
    for offset in offsets:
        raw, = struct.unpack_from("<I", body, offset)
        actual, = struct.unpack_from("<I", loaded, offset)
        location = relative + offset
        info = mapped.relocations.get(location, 0)
        kind, segment = info & 255, info >> 16 & 255
        if kind == 0:
            if actual != raw:
                return None
            continue
        if info == 4 and raw >> 26 in (2, 3):
            target = ((BASE >> 2) + (raw & 0x03FFFFFF)) & 0x03FFFFFF
            if actual != ((raw & 0xFC000000) | target):
                return None
            continue
        if info & 0xFF00FF00 or segment not in mapped.segments:
            return None
        segment_base, segment_size = mapped.segments[segment]
        if kind == 6 and raw >> 26 in signed_low_ops:
            immediate = (raw + segment_base) & 65535
            lows[offset] = {"lo_word": offset // 4, "target_segment": segment, "lo_imm": immediate}
        elif kind == 5 and raw >> 21 == 0x3C000000 >> 21:
            partner = mapped.high_partners.get(location)
            if partner is None or mapped.relocations.get(partner) != (segment << 16 | 6):
                return None
            lower = partner - mapped.start
            if not 0 <= lower <= len(mapped.text) - 4:
                return None
            low, = struct.unpack_from("<I", mapped.text, lower)
            resolved = segment_base + ((raw & 65535) << 16) + immediate_signed(low & 65535)
            if not segment_base <= resolved <= segment_base + segment_size:
                return None
            immediate = (resolved + 0x8000) >> 16
            highs.append((offset, partner, segment, immediate, resolved))
        else:
            return None
        if actual != ((raw & 0xFFFF0000) | immediate):
            return None
        struct.pack_into("<I", projected, offset, actual)
    evidence = []
    used_lows = set()
    for offset, partner, segment, immediate, resolved in highs:
        low_offset = partner - relative
        if low_offset in lows:
            evidence.append({"hi_word": offset // 4, "lo_word": low_offset // 4, "target_segment": segment,
                             "address": f"{resolved:08x}"})
            used_lows.add(low_offset)
        else:
            evidence.append({"hi_word": offset // 4, "target_segment": segment, "hi_imm": immediate,
                             "paired_word_address": f"{BASE + partner:08x}"})
    evidence.extend(row for offset, row in lows.items() if offset not in used_lows)
    return (bytes(projected), evidence) if evidence else None
