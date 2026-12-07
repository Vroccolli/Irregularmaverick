"""Recheck a 50-function study batch and link it into a native test library."""

import argparse
import csv
import ctypes
import json
import struct
import subprocess
from pathlib import Path

from compare_builds import BASE, psp_text
from reuse_powered_up import BATCH_SIZE, PINNED_ELFS, ROOT, address_independent, digest


def original_at(elf, address, size):
    _, text_start, text, relocations, _ = elf
    virtual = int(address, 16) - BASE
    offset = virtual - text_start
    if not (size >= 8 and size % 4 == 0 and offset % 4 == 0
            and 0 <= offset <= len(text) - size):
        raise ValueError(f"{address} is outside aligned executable text")
    if any(virtual <= at < virtual + size and kind & 255 for at, kind in relocations):
        raise ValueError(f"{address} has a relocation")
    return text[offset:offset + size]


def check_integrated_batches(args, hunter, powered, batches):
    with (ROOT / "index/main-functions.csv").open(newline="", encoding="utf-8") as file:
        index = {row["address"]: row for row in csv.DictReader(file)}
    functions = {}
    source_paths = set()
    originals = {}
    for batch in batches:
        if (batch["hunter_x_elf_sha256"], batch["powered_up_elf_sha256"]) != PINNED_ELFS:
            raise ValueError(f"Incorrect input pins in batch {batch['batch']}")
        if len(batch["functions"]) != BATCH_SIZE:
            raise ValueError(f"Batch {batch['batch']} must have {BATCH_SIZE} functions")
        for path, expected in batch["files_sha256"].items():
            contents = (ROOT / path).read_bytes()
            if digest(contents) != expected:
                raise ValueError(f"Source pin mismatch: {path}")
        for row in batch["functions"]:
            address, size = row["hunter_x_address"], row["body_bytes"]
            if address in functions:
                raise ValueError(f"Repeated function {address}")
            entry = index[address]
            if entry["psp_import_stub"] != "false" or int(entry["body_bytes"]) != size:
                raise ValueError(f"{address} does not match the main-game index")
            original = original_at(hunter, address, size)
            if digest(original) != row["psp_body_sha256"] or not address_independent(original):
                raise ValueError(f"Original body or control flow mismatch at {address}")
            if row["kind"] == "powered-up":
                prior = original_at(powered, row["powered_up_address"], size)
                if original != prior:
                    raise ValueError(f"Original bodies differ at {address}")
            if row["source"] not in batch["files_sha256"]:
                raise ValueError(f"Missing source pin at {address}")
            functions[address] = row
            originals[row["symbol"]] = original
            source_paths.add(row["source"])

    args.output_dir.mkdir(parents=True, exist_ok=True)
    library_path = (args.output_dir / f"study-through-{args.through:03}.dll").resolve()
    subprocess.run(
        [args.cc, "-std=c11", "-O2", "-Wall", "-Wextra", "-Werror",
         "-ffp-contract=off", "-shared", "-Wl,--no-undefined", "-Wl,--export-all-symbols",
         "-o", str(library_path), *sorted(source_paths), "-lm"],
        cwd=ROOT, check=True,
    )
    library = ctypes.CDLL(str(library_path))
    for row in functions.values():
        getattr(library, row["symbol"])
    return library, originals, len(functions)


WRITE = ctypes.CFUNCTYPE(None, ctypes.c_void_p, ctypes.c_uint32, ctypes.c_uint32,
                         ctypes.c_uint32)
READ = ctypes.CFUNCTYPE(ctypes.c_uint32, ctypes.c_void_p, ctypes.c_uint32, ctypes.c_uint32)
MASK32 = 0xFFFFFFFF


def original_leaf(body, inputs, read, write):
    instructions = [word for word, in struct.iter_unpack("<I", body)]
    if instructions.pop(-2) != 0x03E00008:
        raise ValueError("Expected JR ra with an owned delay slot")
    registers = [0] * 32
    registers[2], registers[4:8] = inputs[0], inputs[1:]
    for word in instructions:
        if word == 0:
            continue
        opcode, rs, rt, rd = word >> 26, word >> 21 & 31, word >> 16 & 31, word >> 11 & 31
        left, right = registers[rs], registers[rt]
        immediate, signed = word & 65535, struct.unpack("<h", struct.pack("<H", word & 65535))[0]
        address = (left + signed) & MASK32
        destination = rt
        if opcode in (32, 33, 35, 36, 37):
            width = 4 if opcode == 35 else 1 + (opcode & 1)
            raw = read(address, width).to_bytes(width, "little")
            value = int.from_bytes(raw, "little", signed=opcode in (32, 33))
        elif opcode in (40, 41, 43):
            width = {40: 1, 41: 2, 43: 4}[opcode]
            write(address, width, right % (1 << (width * 8)))
            continue
        elif opcode == 9:
            value = left + signed
        elif opcode == 10:
            value = (left if left < 0x80000000 else left - 0x100000000) < signed
        elif opcode == 11:
            value = left < (signed & MASK32)
        elif opcode == 12:
            value = left & immediate
        elif opcode == 13:
            value = left | immediate
        elif opcode == 14:
            value = left ^ immediate
        elif opcode == 15:
            value = immediate << 16
        elif opcode == 0:
            destination = rd
            shift = word >> 6 & 31
            signed_left = left if left < 0x80000000 else left - 0x100000000
            signed_right = right if right < 0x80000000 else right - 0x100000000
            value = {33: left + right, 35: left - right, 36: left & right,
                     37: left | right, 38: left ^ right, 39: ~(left | right),
                     0: right << shift, 2: right >> shift, 3: signed_right >> shift,
                     4: right << (left & 31), 6: right >> (left & 31),
                     7: signed_right >> (left & 31),
                     10: left if right == 0 else registers[rd],
                     11: left if right != 0 else registers[rd],
                     42: signed_left < signed_right, 43: left < right}[word & 63]
        else:
            raise ValueError(f"Unknown original leaf instruction {word:08x}")
        if destination:
            registers[destination] = value & MASK32
    return registers[2]


def check_new_leaves(library, originals):
    class Memory(ctypes.Structure):
        _fields_ = [("context", ctypes.c_void_p), ("read", READ), ("write", WRITE)]

    class Inputs(ctypes.Structure):
        _fields_ = [(name, ctypes.c_uint32) for name in ("v0", "a0", "a1", "a2", "a3")]

    fixtures = (
        ((0x89ABCDEF, 0x1800, 0x0010, 0x20, 0x30), 0x01234567),
        ((0x10203040, 0xFFFFFFF0, 0x80000000, 0xFFFFFFFF, 0x1), 0xFFFFFFFF),
        ((0xFFFFFFFF, 0x80, 0x800, 0x80000, 0x80000000), 0x80008080),
        ((0, 0x5000, 0x0, 0x10, 0x4), 0),
        ((0x70000001, 0x0, 0xFFFFFFFC, 0x7780, 0x888C), 0x7FFF7F7F),
    )
    cases = 0
    for symbol, original in originals.items():
        if not symbol.startswith("mhx_"):
            continue
        function = getattr(library, symbol)
        function.argtypes = [ctypes.POINTER(Memory), ctypes.POINTER(Inputs)]
        function.restype = ctypes.c_uint32
        for inputs, word in fixtures:
            def memory_hooks(events):
                memory = {}

                def read(address, width):
                    events.append(("read", address, width))
                    return sum(
                        memory.get((address + index) & MASK32,
                                   ((word >> (8 * ((address + index) % 4))) ^ (address >> 4)) & 255)
                        << (8 * index)
                        for index in range(width)
                    )

                def write(address, width, value):
                    events.append(("write", address, width, value))
                    for index, byte in enumerate(value.to_bytes(width, "little")):
                        memory[(address + index) & MASK32] = byte

                return read, write

            expected_events = []
            expected = original_leaf(original, inputs, *memory_hooks(expected_events))
            actual_events = []
            read, write = memory_hooks(actual_events)
            memory = Memory(0, READ(lambda _, address, width: read(address, width)),
                            WRITE(lambda _, address, width, value: write(address, width, value)))
            state = Inputs(*inputs)
            actual = function(ctypes.byref(memory), ctypes.byref(state))
            if actual != expected or actual_events != expected_events:
                raise ValueError(f"Leaf behavior diverged for {symbol}, inputs {inputs}")
            cases += 1
    return cases


def check_literal_packets(library, originals):
    """Compare two packet writers with literal stores from the original MIPS."""
    class Memory(ctypes.Structure):
        _fields_ = [("context", ctypes.c_void_p), ("read", ctypes.c_void_p),
                    ("write", WRITE), ("call", ctypes.c_void_p)]

    class Environment(ctypes.Structure):
        _fields_ = [("memory", Memory), ("floating", ctypes.c_void_p),
                    ("divide", ctypes.c_void_p), ("call", ctypes.c_void_p)]

    cases = 0
    for symbol in ("study_08909934", "study_089279e8"):
        if symbol not in originals:
            continue
        words = [word for word, in struct.iter_unpack("<I", originals[symbol])]
        if words[-2] != 0x03E00008:
            raise ValueError(f"Unexpected return instruction for {symbol}")
        function = getattr(library, symbol)
        function.argtypes = [ctypes.POINTER(Environment), ctypes.POINTER(ctypes.c_uint32)]
        function.restype = None
        for base in (0x526F1000, 0x80002004, 0xFFFFFF00):
            registers = [0] * 32
            registers[2], registers[5] = 0x61728394, base
            expected = []
            for word in (*words[:-2], words[-1]):
                opcode, rs, rt, immediate = word >> 26, (word >> 21) & 31, (word >> 16) & 31, word & 65535
                signed = struct.unpack("<h", struct.pack("<H", immediate))[0]
                if opcode == 15 and rs == 0:
                    registers[rt] = immediate << 16
                elif opcode == 9:
                    registers[rt] = (registers[rs] + signed) & 0xFFFFFFFF
                elif opcode == 43:
                    expected.append(((registers[rs] + signed) & 0xFFFFFFFF, 4, registers[rt]))
                else:
                    raise ValueError(f"Unsupported packet word {word:08x}")

            actual = []
            write = WRITE(lambda _ctx, addr, width, value: actual.append((addr, width, value)))
            environment = Environment(Memory(None, None, write, None), None, None, None)
            state = (ctypes.c_uint32 * 66)()
            state[1], state[4] = 0x61728394, base
            function(ctypes.byref(environment), state)
            if actual != expected or (state[1], state[3], state[5]) != (
                registers[2], registers[4], registers[6]
            ):
                raise ValueError(f"Packet behavior diverged for {symbol} at {base:#x}")
            cases += 1
    return cases


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--through", required=True, type=int)
    parser.add_argument("--hunter-x", required=True, type=Path)
    parser.add_argument("--powered-up", required=True, type=Path)
    parser.add_argument("--output-dir", required=True, type=Path)
    parser.add_argument("--cc", default="gcc")
    parser.add_argument("--record", action="store_true", help="Record a successful integration check.")
    args = parser.parse_args()
    if args.through < 1:
        parser.error("--through must be positive")
    hunter, powered = psp_text(args.hunter_x), psp_text(args.powered_up)
    if (hunter[0], powered[0]) != PINNED_ELFS:
        raise SystemExit("Executable hashes do not match the two retail study inputs.")
    batches = []
    for number in range(1, args.through + 1):
        path = ROOT / "study" / f"batch-{number:03}.json"
        batch = json.loads(path.read_text(encoding="utf-8"))
        if batch["batch"] != number:
            raise ValueError(f"Batch identifier mismatch in {path}")
        batches.append(batch)
    library, originals, count = check_integrated_batches(args, hunter, powered, batches)
    cases = check_literal_packets(library, originals)
    leaf_cases = check_new_leaves(library, originals)
    if args.record:
        version = subprocess.check_output([args.cc, "--version"], text=True).splitlines()[0]
        result = {
            "through_batch": args.through,
            "functions_linked": count,
            "packet_behavior_cases": cases,
            "leaf_behavior_cases": leaf_cases,
            "compiler": version,
            "batch_sha256": {
                f"batch-{number:03}.json": digest(
                    (ROOT / "study" / f"batch-{number:03}.json").read_bytes().replace(b"\r\n", b"\n")
                )
                for number in range(1, args.through + 1)
            },
        }
        receipt = ROOT / "study" / f"check-{args.through:03}.json"
        receipt.write_text(json.dumps(result, indent=2) + "\n", encoding="utf-8", newline="\n")
    print(f"PASS: {count} pinned C studies linked; {cases} packet and {leaf_cases} leaf behavior cases")


if __name__ == "__main__":
    main()
