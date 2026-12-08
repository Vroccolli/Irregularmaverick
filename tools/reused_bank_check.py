"""Compare a pair of byte-identical Powered Up bank-copy routines."""

import ctypes
import struct


BANK_COPY_MATCHES = {"08961408": "08908e44", "0897f274": "08926cf0"}
MASK = 0xFFFFFFFF
READ = ctypes.CFUNCTYPE(ctypes.c_uint32, ctypes.c_void_p, ctypes.c_uint32, ctypes.c_uint)
WRITE = ctypes.CFUNCTYPE(None, ctypes.c_void_p, ctypes.c_uint32, ctypes.c_uint, ctypes.c_uint32)


class Registers(ctypes.Structure):
    _fields_ = [("gpr", ctypes.c_uint32 * 31), ("cop1", ctypes.c_uint32 * 32),
                ("hi", ctypes.c_uint32), ("lo", ctypes.c_uint32), ("condition", ctypes.c_int)]


class Slots(ctypes.Structure):
    _fields_ = [("context", ctypes.c_void_p), ("read", READ), ("write", WRITE), ("call", ctypes.c_void_p)]


class Activation(ctypes.Structure):
    _fields_ = [("memory", Slots), ("floating", ctypes.c_void_p),
                ("divide_unsigned", ctypes.c_void_p), ("call", ctypes.c_void_p)]


def memory_fixture(owner, base, source, seed):
    cells, trace = {}, []

    def store(address, width, value):
        for offset, byte in enumerate(value.to_bytes(width, "little")):
            cells[(address + offset) & MASK] = byte

    store(owner + 284, 4, base)
    for offset in range(16):
        store(source + 4 * offset, 4, ((seed + 1) * 0xB1123007 + offset * 0xF432510) & MASK)

    def read(address, width):
        trace.append(("read", address, width))
        data = bytes(cells.get((address + offset) & MASK, 0) for offset in range(width))
        return int.from_bytes(data, "little")

    def write(address, width, value):
        trace.append(("write", address, width, value))
        store(address, width, value)

    return trace, read, write


def original(words, registers, read, write, reached, branch_step, execute_integer):
    registers = [*registers, 7, 9]
    pc, decisions = 0, set()

    def delay(word, regs, read, write):
        reached.add(pc + 1)
        execute_integer(word, regs, read, write)

    for _ in words:
        word = words[pc]
        reached.add(pc)
        if word == 0x03E00008:
            delay(words[pc + 1], registers, read, write)
            return registers[1:]
        following = branch_step(words, pc, registers, read, write, decisions, execute=delay)
        if following is None:
            execute_integer(word, registers, read, write)
            pc += 1
        else:
            pc = following
    raise ValueError("Original bank-copy body did not return")


def check_reused_banks(library, bodies, branch_step, execute_integer):
    comparisons = 0
    for symbol, body in bodies.items():
        function = getattr(library, symbol)
        function.argtypes = [ctypes.POINTER(Activation), ctypes.POINTER(Registers)]
        function.restype = None
        words = tuple(word for word, in struct.iter_unpack("<I", body))
        reached = set()
        for bank in (0, 1, 2, 3, 4, 17, MASK, 0x80000000):
            for overlap in (False, True):
                owner, destination = 0x52710000, 0x52712000
                source = destination - 12 if overlap else 0x52714000
                base = (destination - 64 * bank - 124) & MASK
                registers = [0, *((reg * 0x1020301 + comparisons) & MASK for reg in range(1, 32))]
                registers[4:8] = (owner, bank, source, 0xA7012303)
                expected_events, read, write = memory_fixture(owner, base, source, comparisons)
                expected = original(words, registers, read, write, reached, branch_step, execute_integer)
                actual_events, read, write = memory_fixture(owner, base, source, comparisons)
                memory = Slots(None, READ(lambda _, at, width: read(at, width)),
                               WRITE(lambda _, at, width, value: write(at, width, value)), None)
                activation = Activation(memory, None, None, None)
                actual = Registers((ctypes.c_uint32 * 31)(*registers[1:]),
                                   (ctypes.c_uint32 * 32)(*range(32)), 7, 9, 1)
                function(ctypes.byref(activation), ctypes.byref(actual))
                if ([*actual.gpr, actual.hi, actual.lo] != expected or actual_events != expected_events
                        or (list(actual.cop1), actual.condition) != (list(range(32)), 1)):
                    raise ValueError(f"{symbol} differs on bank {bank:08x}, overlap={overlap}")
                comparisons += 1
        if reached != set(range(len(words))):
            raise ValueError(f"{symbol} leaves original bank-copy instructions uncovered")
    return comparisons
