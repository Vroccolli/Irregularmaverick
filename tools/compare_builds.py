"""Compare contiguous PSP function bodies before and after masking relocations."""

import argparse
import csv
import hashlib
import itertools
import json
import struct
from collections import Counter, defaultdict
from pathlib import Path


BASE = 0x08804000
MIN_SIZE = 64
# Preserve opcodes and register operands at PSP/MIPS relocation sites.
MASKS = {1: 0xffff0000, 2: 0, 4: 0xfc000000, 5: 0xffff0000, 6: 0xffff0000}


def psp_text(path):
    data = path.read_bytes()
    assert data[:7] == b"\x7fELF\x01\x01\x01"
    assert struct.unpack_from("<HH", data, 16) == (0xffa0, 8)
    shoff, = struct.unpack_from("<I", data, 32)
    entsize, count, string_id = struct.unpack_from("<HHH", data, 46)
    entries = [struct.unpack_from("<10I", data, shoff + i * entsize) for i in range(count)]
    strings = entries[string_id][4]
    headers = {}
    for entry in entries:
        start = strings + entry[0]
        label = data[start:data.index(b"\0", start)].decode("ascii")
        headers[label] = entry
    _, _, _, addr, offset, length, *_ = headers[".text"]
    text = data[offset:offset + length]
    reloc = headers[".rel.text"]
    assert reloc[1] == 0x700000a0 and reloc[5] % 8 == 0
    relocations = tuple(struct.iter_unpack("<II", data[reloc[4]:reloc[4] + reloc[5]]))
    imports = {key.split(".")[-1]: entry[5] // 8
               for key, entry in headers.items() if key.startswith(".sceStub.text.")}
    return hashlib.sha256(data).hexdigest(), addr, text, relocations, imports


def load(path, ranges_path):
    digest, addr, text, relocations, imports = psp_text(path)
    length = len(text)
    normalized = bytearray(text)
    kinds = Counter()
    for location, info in relocations:
        assert not (info & 0xff00) and addr <= location < addr + length and location % 4 == 0
        kind = info & 0xff
        kinds[kind] += 1
        if kind == 0:
            continue
        relative = location - addr
        word, = struct.unpack_from("<I", text, relative)
        struct.pack_into("<I", normalized, relative, word & MASKS[kind])

    raw_hashes, normalized_hashes = defaultdict(list), defaultdict(list)
    sizes = Counter()
    with ranges_path.open(newline="") as file:
        for row in csv.DictReader(file):
            entry = int(row["address"], 16)
            rel = entry - BASE - addr
            size = int(row["body_bytes"])
            if not 0 <= rel < rel + size <= length or size % 4:
                continue
            sizes["text_candidates"] += 1
            if size < MIN_SIZE:
                continue
            sizes["size_filtered_candidates"] += 1
            raw_hashes[text[rel:rel + size]].append(entry)
            normalized_hashes[bytes(normalized[rel:rel + size])].append(entry)
    return {
        "sha256": digest,
        "relocations": dict(kinds),
        "sizes": dict(sizes),
        "raw": raw_hashes,
        "normalized": normalized_hashes,
        "imports": imports,
    }


def compare(left, right, mode):
    hashes_a, hashes_b = left[mode], right[mode]
    pairs = sorted(
        ((len(body), starts[0], hashes_b[body][0])
         for body, starts in hashes_a.items()
         if len(starts) == 1 and len(hashes_b.get(body, ())) == 1),
        reverse=True,
    )
    return {
        "pairs": len(pairs),
        "pairs_at_least_256_bytes": sum(size >= 256 for size, *_ in pairs),
        "pairs_at_least_512_bytes": sum(size >= 512 for size, *_ in pairs),
        "total_matched_bytes": sum(size for size, *_ in pairs),
        "examples": [{"bytes": size, "first": f"{a:08x}", "second": f"{b:08x}"}
                     for size, a, b in pairs[:15]],
    }, pairs


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--hunter-x", required=True, type=Path)
    parser.add_argument("--powered-up", required=True, type=Path)
    parser.add_argument("--trial", required=True, type=Path)
    parser.add_argument("--ranges-dir", required=True, type=Path)
    parser.add_argument("--output-dir", required=True, type=Path)
    args = parser.parse_args()

    items = {
        "hunter-x": load(args.hunter_x, args.ranges_dir / "hunter-x-ranges.csv"),
        "powered-up": load(args.powered_up, args.ranges_dir / "powered-up-ranges.csv"),
        "trial": load(args.trial, args.ranges_dir / "trial-ranges.csv"),
    }
    args.output_dir.mkdir(parents=True, exist_ok=True)
    summary = {"minimum_body_bytes": MIN_SIZE, "inputs": {}, "comparisons": {}}
    for name, result in items.items():
        summary["inputs"][name] = {key: value for key, value in result.items()
                                   if key not in ("raw", "normalized")}
    for a, b in itertools.combinations(items, 2):
        label = f"{a}-vs-{b}"
        summary["comparisons"][label] = {}
        for mode in ("raw", "normalized"):
            result, pairs = compare(items[a], items[b], mode)
            summary["comparisons"][label][mode] = result
            with (args.output_dir / f"{label}-{mode}.csv").open("w", newline="", encoding="utf-8") as file:
                writer = csv.writer(file, lineterminator="\n")
                writer.writerow(("body_bytes", f"{a}_address", f"{b}_address"))
                writer.writerows((size, f"{x:08x}", f"{y:08x}") for size, x, y in pairs)
    (args.output_dir / "summary.json").write_text(
        json.dumps(summary, indent=2) + "\n", encoding="utf-8"
    )


if __name__ == "__main__":
    main()
