"""Preserve original instruction addresses across disjoint function ranges."""

import csv
import hashlib
import io
from collections import defaultdict
from dataclasses import dataclass


@dataclass(frozen=True)
class SparseCode:
    entry: int
    ranges: tuple

    @property
    def body_size(self):
        return sum(length for _, length in self.ranges)

    @property
    def span_size(self):
        start, length = self.ranges[-1]
        return start + length - self.entry

    def evidence(self):
        return [{"address": f"{start:08x}", "body_bytes": length} for start, length in self.ranges]

    def byte_offsets(self):
        for start, length in self.ranges:
            yield from range(start - self.entry, start - self.entry + length, 4)

    def owns(self, address):
        return any(start <= address < start + length for start, length in self.ranges)

    def materialize(self, text, base):
        if self.entry < base or self.entry + self.span_size > base + len(text):
            raise ValueError(f"{self.entry:08x} has sparse ranges outside executable text")
        # A hole cannot behave like an instruction if a fixture reaches it.
        span = bytearray(b"\xff" * self.span_size)
        for start, length in self.ranges:
            src, dst = start - base, start - self.entry
            span[dst:dst + length] = text[src:src + length]
        return bytes(span)

    def body(self, span):
        if len(span) != self.span_size:
            raise ValueError(f"{self.entry:08x} has an inconsistent sparse span")
        return b"".join(span[start - self.entry:start - self.entry + length] for start, length in self.ranges)


def read_sparse_ranges(path):
    data = path.read_bytes().replace(b"\r\n", b"\n")
    digest = hashlib.sha256(data).hexdigest()
    grouped = defaultdict(list)
    for row in csv.DictReader(io.StringIO(data.decode("utf-8"))):
        grouped[int(row["address"], 16)].append((int(row["start"], 16), int(row["body_bytes"])))
    layouts = {}
    for entry, ranges in grouped.items():
        ranges.sort()
        if len(ranges) < 2 or ranges[0][0] != entry:
            continue
        if any(start % 4 or length <= 0 or length % 4 for start, length in ranges):
            raise ValueError(f"{entry:08x} has an unaligned sparse range")
        if any(start + length >= next_start for (start, length), (next_start, _) in zip(ranges, ranges[1:])):
            raise ValueError(f"{entry:08x} has overlapping or contiguous sparse ranges")
        layouts[entry] = SparseCode(entry, tuple(ranges))
    return layouts, digest
