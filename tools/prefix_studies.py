"""Compare PSP routines that may continue running after the replay boundary."""

import ctypes
import struct
from functools import partial

from call_studies import constant_branch
from leaf_studies import is_branch


EXIT_MENU = 0x0882F6A0
RUNTIME_INITIALIZER = 0x08980FF0
INITIALIZER_SHA256 = "924236ba9fca5ca747a607d6ee6870f6194b3e2d933f5b1ce05548bba23d9b28"
INITIALIZER_HEADER = "src/mhx/initializer_context.h"
NONRETURNING = {0x08822674, 0x08921994, 0x08921A18, 0x08922918, 0x0898C444, RUNTIME_INITIALIZER}
PREFIX_ADDRESSES = NONRETURNING | {EXIT_MENU}
PREFIX_DRIVER = "tools/prefix_check.c"
MASK = 0xFFFFFFFF
STACK, LINK = 0x210000, 0x08402588
VOLATILE = (1, 2, 3, *range(4, 16), 24, 25)
Word4, Word5, Word8 = (ctypes.c_uint32 * length for length in (4, 5, 8))
Read = ctypes.CFUNCTYPE(ctypes.c_uint32, ctypes.c_void_p, ctypes.c_uint32, ctypes.c_uint32)
Write = ctypes.CFUNCTYPE(None, ctypes.c_void_p, ctypes.c_uint32, ctypes.c_uint32, ctypes.c_uint32)
Call = ctypes.CFUNCTYPE(None, ctypes.c_void_p, ctypes.c_uint32, ctypes.c_uint32, ctypes.c_uint32,
                        ctypes.POINTER(Word4), ctypes.POINTER(ctypes.c_uint32 * len(VOLATILE)))


class ReachedPrefix(Exception):
    """The observer reached its comparison boundary in the original code."""


class Memory(ctypes.Structure):
    _fields_ = [("context", ctypes.c_void_p), ("read", Read), ("write", Write)]


class Environment(ctypes.Structure):
    _fields_ = [("memory", Memory), ("call", Call)]


class BaseInputs(ctypes.Structure):
    _fields_ = [("registers", Word5), ("sp", ctypes.c_uint32), ("ra", ctypes.c_uint32)]


class Inputs(ctypes.Structure):
    _fields_ = [("base", BaseInputs), ("saved", Word8)]


class InitializerInputs(ctypes.Structure):
    _fields_ = [("base", Inputs), ("kernel_context", ctypes.c_uint32)]


def scenarios(address):
    for seed in (0, 0x12345678, MASK):
        if address == EXIT_MENU:
            for mode in range(6):
                yield seed, 6, 0, mode, 0
            yield seed, 6, 0, 0, 1
        elif address == RUNTIME_INITIALIZER:
            for length in (0, 1, 2, 20, 21, 100, 0x80000000):
                for step in (0, 1, 15, MASK):
                    yield seed, length, step
        else:
            for limit in (1, 2, 3, 5, 9):
                for gate in ((0, 1, 0x8000) if address == 0x08922918 else (0,)):
                    yield seed, limit, gate, 0, 0


def fixture(address, seed, limit, gate, mode, initial_return, *, original):
    events = []
    memory = {0x5001: 0, 0x089ADAD0: mode}
    calls = repeated = 0

    def read(at, width):
        events.append(("read", at, width))
        if address == 0x08922918 and at == 0x08A27818 and width == 2:
            return gate if (calls // 2) % 2 else 0
        return sum(memory.get((at + index) & MASK, 0) << (8 * index) for index in range(width))

    def write(at, width, value):
        events.append(("write", at, width, value))
        for index in range(width):
            memory[(at + index) & MASK] = value >> (8 * index) & 255

    def call(target, link, stack, arguments):
        nonlocal calls, repeated
        events.append(("call", target, link, stack, tuple(arguments)))
        calls += 1
        if address != EXIT_MENU or link in (0x0882F89C, 0x0882F8AC):
            repeated += 1
            if original and repeated == limit:
                raise ReachedPrefix
        output = {reg: (seed ^ (calls * 0x0B100123) ^ (reg * 0x1346) ^ target) & MASK for reg in VOLATILE}
        if address == EXIT_MENU and calls == 1:
            output[2] = initial_return
        return output

    return events, read, write, call


def initializer_fixture(seed, _length, step, *, original):
    events = []
    calls = 0

    def read(at, width):
        events.append(("read", at, width))
        return 0

    def write(at, width, value):
        events.append(("write", at, width, value))

    def call(target, link, stack, registers):
        nonlocal calls
        events.append(("call", target, link, stack, tuple(registers)))
        calls += 1
        if target == 0 and original:
            raise ReachedPrefix
        output = {reg: (seed ^ (calls * 0x0B100123) ^ (reg * 0x1346) ^ target) & MASK for reg in VOLATILE}
        if target == 0x0898C708:
            output[2] = step
        return output

    return events, read, write, call


def compare_case(library, symbol, address, body, interpret, scenario):
    seed = scenario[0]
    returning = address == EXIT_MENU
    initializer = address == RUNTIME_INITIALIZER
    model_options = {}
    if initializer:
        registers = (0x12345678, scenario[1], 0x5000, 0x6000, 0x7000)
        saved = tuple((seed + i * 0x03010900) & MASK for i in range(8))
        model_options = {"kernel_context": 0x9000, "visit_limit": 40}
        event_fixture = initializer_fixture
    elif returning:
        registers = (0x12345678, 0x5000, 0x6000, 0x7000, 0x8000)
        saved = tuple(i * 0x03010900 for i in range(8))
    else:
        registers = tuple((seed ^ (0x12345678 + i * 0x01423100)) & MASK for i in range(5))
        saved = tuple((seed + i * 0x03010900) & MASK for i in range(8))
    if not initializer:
        event_fixture = partial(fixture, address)
    expected_events, *hooks = event_fixture(*scenario, original=True)
    decisions = set()
    try:
        expected = interpret(address, body, registers, STACK, LINK, saved, decisions, *hooks, **model_options)
        bounded = False
    except ReachedPrefix:
        bounded = True
        expected = None
    if not returning and not bounded:
        raise ValueError(f"Original {symbol} returned before the replay boundary")

    actual_events, read, write, call = event_fixture(*scenario, original=False)

    def invoke(_, target, link, stack, arguments, returned):
        output = call(target, link, stack, arguments.contents)
        returned.contents[:] = [output[reg] for reg in VOLATILE]

    environment = Environment(Memory(None, Read(lambda _, at, width: read(at, width)),
                                     Write(lambda _, at, width, value: write(at, width, value))), Call(invoke))
    state = Inputs(BaseInputs(Word5(*registers), STACK, LINK), Word8(*saved))
    if initializer:
        state = InitializerInputs(state, model_options["kernel_context"])
    inputs_pointer = ctypes.POINTER(type(state))
    result_type = ctypes.c_uint32 if returning else None
    study_type = ctypes.CFUNCTYPE(result_type, ctypes.POINTER(Environment), inputs_pointer)
    study = study_type((symbol, library))
    if bounded:
        if initializer:
            runner = library.mhx_check_initializer_prefix
        else:
            runner = getattr(library, "mhx_check_returning_prefix" if returning else "mhx_check_nonreturning_prefix")
        runner.argtypes = study_type, ctypes.POINTER(Environment), inputs_pointer, ctypes.c_uint
        runner.restype = ctypes.c_int
        call_count = sum(event[0] == "call" for event in expected_events)
        matched = runner(study, ctypes.byref(environment), ctypes.byref(state), call_count) == 1
    else:
        matched = study(ctypes.byref(environment), ctypes.byref(state)) == expected
    if not matched or actual_events != expected_events:
        raise ValueError(f"Native execution differed for {symbol}, fixture {scenario}")
    calls = {(event[2] - address - 8) // 4 for event in expected_events if event[0] == "call"}
    return decisions, calls


def check_prefixes(library, bodies, interpret):
    count = 0
    for symbol, (address, body, calls) in bodies.items():
        words = tuple(word for word, in struct.iter_unpack("<I", body))
        required = {(pc, taken) for pc, word in enumerate(words) if is_branch(word)
                    for taken in (False, True) if constant_branch(word) in (None, taken)}
        required_calls = {site["word"] for site in calls}
        if address == EXIT_MENU:
            # The prior cases exclude values 0–3 and the first comparison bounds the selector below 5.
            required.remove((37, False))
        if address == RUNTIME_INITIALIZER:
            # The literal null guards at PCs 32 and 52 select the live startup route.
            # Its first unresolved target is the unrelocated JAL at PC 64.
            required = {(pc, taken) for pc in (12, 24, 26, 92, 114) for taken in (False, True)}
            required.update((pc, True) for pc in (32, 52, 167))
            required_calls = {17, 46, 48, 58, 60, 62, 64, 165}
        seen_branches, seen_calls = set(), set()
        for scenario in scenarios(address):
            branches, sites = compare_case(library, symbol, address, body, interpret, scenario)
            seen_branches.update(branches)
            seen_calls.update(sites)
            count += 1
        if required - seen_branches or seen_calls != required_calls:
            raise ValueError(f"Incomplete branch or call coverage in the execution prefixes for {symbol}")
    return count
