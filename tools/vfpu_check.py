"""Compare exact bounded VFPU arithmetic and memory effects with native C."""

import ctypes
import struct
from fractions import Fraction

from vfpu_studies import decode


WORD_MASK = 0xFFFFFFFF


def binary32(value):
    return struct.unpack("<I", struct.pack("<f", value))[0]


def exact_word(word):
    return Fraction(struct.unpack("<f", struct.pack("<I", word))[0])


def original(program, registers, incoming_fp0, read, write):
    frame, operations = program
    lanes = {None: binary32(1)}
    *arguments, stack = registers
    pointers = dict(enumerate(arguments, 4))
    pointers[29] = (stack - frame) & WORD_MASK
    fp0 = incoming_fp0
    for action, *operands in operations:
        if action in ("read", "write"):
            base, displacement, vector = operands
            start = (pointers[base] + displacement) & WORD_MASK
            if start % (4 * len(vector)):
                raise ValueError(f"Unaligned VFPU fixture at {start:08x}")
            for index, lane in enumerate(vector):
                address = (start + 4 * index) & WORD_MASK
                if action == "read":
                    lanes[lane] = read(address, 4)
                else:
                    write(address, 4, lanes[lane])
        elif action == "constant":
            lane, word = operands
            lanes[lane] = word
        elif action == "result":
            fp0 = read((pointers[29] + operands[0]) & WORD_MASK, 4)
        else:
            destination, left, right = operands
            computed = [binary32(sum(exact_word(lanes[s]) * exact_word(lanes[t]) for s, t in zip(a, b, strict=True)))
                        for b in right for a in left]
            lanes.update(zip(destination, computed, strict=True))
    return fp0


READ = ctypes.CFUNCTYPE(ctypes.c_uint32, ctypes.c_void_p, ctypes.c_uint32, ctypes.c_uint)
WRITE = ctypes.CFUNCTYPE(None, ctypes.c_void_p, ctypes.c_uint32, ctypes.c_uint, ctypes.c_uint32)


class Memory(ctypes.Structure):
    _fields_ = [("context", ctypes.c_void_p), ("read", READ), ("write", WRITE)]


class Inputs(ctypes.Structure):
    _fields_ = [(register, ctypes.c_uint32) for register in ("v0", "a0", "a1", "a2", "a3")]


def fixture(seed):
    events, memory = [], {}

    def read(address, width):
        events.append(("read", address, width))
        if address in memory:
            return memory[address]
        key = ((address >> 2) * 0x2573 + seed * 0x43F) & WORD_MASK
        key ^= key >> 9
        return binary32(((key % 41) - 20) / 4)

    def write(address, width, value):
        events.append(("write", address, width, value))
        memory[address] = value

    return events, read, write


def check_vfpu(library, bodies):
    comparisons = 0
    for symbol, body in bodies.items():
        program = decode(body)
        if program is None:
            raise ValueError(f"Unsupported original VFPU words for {symbol}")
        if library is not None:
            function = getattr(library, symbol)
            function.argtypes = [ctypes.POINTER(Memory), ctypes.POINTER(Inputs), ctypes.c_uint32,
                                 ctypes.POINTER(ctypes.c_uint32)]
            function.restype = None
        for seed in range(24):
            stack = 0x210000
            a0, a1, a2, a3 = (0x1000, 0x2000, 0x3000, 0x4000)
            if seed % 4 == 1:
                a0 = a1
            elif seed % 4 == 2:
                a0 = a2
            elif seed % 4 == 3:
                a1 = a2
            expected_events, read, write = fixture(seed)
            prior_fp0 = binary32(seed + 12)
            expected = original(program, (a0, a1, a2, a3, stack), prior_fp0, read, write)
            if library is not None:
                actual_events, read, write = fixture(seed)
                memory = Memory(None, READ(lambda _, at, width: read(at, width)),
                                WRITE(lambda _, at, width, value: write(at, width, value)))
                state = Inputs(0, a0, a1, a2, a3)
                actual = ctypes.c_uint32(prior_fp0)
                function(ctypes.byref(memory), ctypes.byref(state), stack, ctypes.byref(actual))
                if (actual.value, actual_events) != (expected, expected_events):
                    raise ValueError(f"{symbol} differs on VFPU fixture {seed}")
            comparisons += 1
    return comparisons
