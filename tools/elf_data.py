"""Reconstruct selected initialized PSP data from the pinned ELF for fixtures."""

import struct

from compare_builds import BASE


class LoadedData:
    def __init__(self, path):
        self.path = path.resolve()
        blob = path.read_bytes()
        phoff, shoff = struct.unpack_from("<II", blob, 28)
        phsize, phcount, shsize, shcount, name_id = struct.unpack_from("<HHHHH", blob, 42)
        segments = []
        for index in range(phcount):
            kind, _, address, *_ = struct.unpack_from("<8I", blob, phoff + index * phsize)
            segments.append(address if kind == 1 else None)
        shdr = [struct.unpack_from("<10I", blob, shoff + index * shsize) for index in range(shcount)]
        strings = shdr[name_id][4]
        sections = {}
        for entry in shdr:
            at = strings + entry[0]
            name = blob[at:blob.index(b"\0", at)].decode("ascii")
            sections[name] = entry

        self.ranges = []
        self.writable_ranges = []
        for name in (".rodata", ".data", ".cplinit", ".linkonce.d", ".bss"):
            if name not in sections:
                continue
            _, kind, flags, address, offset, length, *_ = sections[name]
            if kind not in (1, 8):
                raise ValueError(f"{name} has an unexpected ELF section type")
            members = bytearray(length) if kind == 8 else bytearray(blob[offset:offset + length])
            reloc = sections.get(".rel" + name)
            if reloc:
                for location, info in struct.iter_unpack("<II", blob[reloc[4]:reloc[4] + reloc[5]]):
                    source, target = info >> 8 & 255, info >> 16 & 255
                    if (info & 255 != 2 or info >> 24 or source >= len(segments) or target >= len(segments)
                            or segments[source] is None or segments[target] is None):
                        raise ValueError(f"{name} has an unsupported PSP data relocation")
                    relative = segments[source] + location - address
                    if relative % 4 or not 0 <= relative <= len(members) - 4:
                        raise ValueError(f"{name} has a relocation outside the section")
                    original, = struct.unpack_from("<I", members, relative)
                    struct.pack_into("<I", members, relative, (original + BASE + segments[target]) & 0xFFFFFFFF)
            self.ranges.append((BASE + address, BASE + address + length, bytes(members)))
            if flags & 1:
                self.writable_ranges.append((BASE + address, BASE + address + length))

    def contains(self, address):
        return any(start <= address < end for start, end, _ in self.ranges)

    def writable(self, address, width):
        return any(start <= address and address + width <= end for start, end in self.writable_ranges)

    def byte(self, address):
        for start, end, data in self.ranges:
            if start <= address < end:
                return data[address - start]
        return None


class ImageTrials:
    """Replay fixtures whose original instruction trace touched loaded data."""

    def __init__(self, image, limit=160):
        self.image = image
        self.limit = limit
        self.indices = []

    def observe(self, case, events):
        if self.image is None or len(self.indices) >= self.limit:
            return
        if any(event[0] == "read" and self.image.contains(event[1]) for event in events):
            self.indices.append(case)
