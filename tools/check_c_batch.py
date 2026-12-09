"""Recheck a study batch and link it into a native test library."""

import argparse
import csv
import ctypes
import json
import math
import struct
import subprocess
from fractions import Fraction
from functools import lru_cache
from pathlib import Path

from branch_facts import control_flow_facts, low_page_base, proven_directions
from call_control_flow import (DIVISION_TRAP_BODY_SHA256, DIVISION_TRAP_ROUTINE, LOOP_VISITS,
                               local_jump_evidence, local_jump_targets, loop_visit_limit)
from call_scenarios import cop1_scenarios, direct_scenarios
from compare_builds import BASE, psp_text
from cop1_studies import trunc_word
from coverage_scan import compare_native_calls
from elf_data import ImageTrials, LoadedData
from extended_call import EXTENDED_ARGUMENTS, FRAME_POINTER, extra_arguments
from field_fixtures import (
    BranchTrace, FieldFixtures, callback_overrides, initial_overrides, memory_edits, register_overrides,
    repeated_source_trials,
)
from mapped_text import MappedText
from lane_fixtures import lane_alias_offsets, overlapping_lanes
from native_study import build_library
from prefix_studies import (INITIALIZER_HEADER, INITIALIZER_SHA256, PREFIX_ADDRESSES, PREFIX_DRIVER,
                            RUNTIME_INITIALIZER, check_prefixes)
from reuse_powered_up import PINNED_ELFS, ROOT, address_independent, batch_function_count, digest
from replay_scenarios import (BOUNDED_BRANCH_PROOFS, BOUNDED_COP1_WORDS, BOUNDED_SUBTRACTION, BYTE_SELECTOR,
                              CURATED_CALL_REPLAYS, GENERATED_NAN_WORDS,
                              NONFINITE_ADDITION, NONFINITE_SELF_ADDITION, ONE_HOT_DISPATCH, ONE_HOT_DISPATCH_SHA256,
                              NULL_PAGE_ROUTINES, PRUNED_BRANCH_PROOFS, SPLIT_BRANCH_WORDS,
                              byte_selector_cases, original_path_replays, profile_evidence)
from reused_bank_check import BANK_COPY_MATCHES, check_reused_banks
from sparse_code import read_sparse_ranges
from vfpu_check import check_vfpu


def original_at(elf, address, size, calls=None, data_relocations=(), layout=None, jumps=()):
    _, text_start, text, relocations, _ = elf
    virtual = int(address, 16) - BASE
    offset = virtual - text_start
    span_size = layout.span_size if layout else size
    if not (size >= 8 and size % 4 == 0 and offset % 4 == 0
            and 0 <= offset <= len(text) - span_size):
        raise ValueError(f"{address} is outside aligned executable text")
    original = layout.materialize(text, BASE + text_start) if layout else text[offset:offset + size]
    moves = [(at - virtual, kind) for at, kind in relocations
             if virtual <= at < virtual + span_size and kind & 255 and (not layout or layout.owns(BASE + at))]
    if calls is None and not data_relocations and not jumps:
        if moves:
            raise ValueError(f"{address} has a relocation")
    else:
        expected = [(call["word"] * 4, 4) for call in calls or () if "target_register" not in call]
        expected.extend((jump["word"] * 4, 4) for jump in jumps)
        for pair in data_relocations:
            target = pair["target_segment"] << 16
            if "hi_word" in pair:
                expected.append((pair["hi_word"] * 4, target | 5))
            if "lo_word" in pair:
                expected.append((pair["lo_word"] * 4, target | 6))
        if sorted(moves) != sorted(set(expected)):
            raise ValueError(f"{address} does not have the recorded relocations")
        for call in calls or ():
            word = call["word"]
            if (not 0 <= word < span_size // 4 - 1
                    or layout and not all(layout.owns(layout.entry + offset) for offset in (word * 4, word * 4 + 4))):
                raise ValueError(f"{address} has invalid call evidence")
            opcode, = struct.unpack_from("<I", original, word * 4)
            if "target_register" in call:
                register = opcode >> 21 & 31
                if opcode >> 26 != 0 or opcode & 0x1FFFFF != 0xF809 or register != call["target_register"]:
                    raise ValueError(f"{address} does not have the recorded register call")
                continue
            target = BASE + (opcode << 2 & 0x0FFFFFFF)
            if call["type"] != 4 or opcode >> 26 != 3 or target != int(call["target"], 16):
                raise ValueError(f"{address} does not call the recorded target")
    instructions = tuple(word for word, in struct.iter_unpack("<I", original))
    actual_jumps = local_jump_evidence(instructions, int(address, 16))
    if actual_jumps != list(jumps):
        raise ValueError(f"{address} differs from the recorded local jumps")
    for pc, target in local_jump_targets(instructions, int(address, 16)).items():
        if (not 0 <= target < len(instructions) or pc + 1 >= len(instructions)
                or layout and not all(layout.owns(layout.entry + word * 4) for word in (pc, pc + 1, target))):
            raise ValueError(f"{address} has a jump outside its owned instruction ranges")
    return original


def check_integrated_batches(args, hunter, powered, batches, mapped, sparse_layouts, sparse_digest):
    with (ROOT / "index/main-functions.csv").open(newline="", encoding="utf-8") as file:
        index = {row["address"]: row for row in csv.DictReader(file)}
    functions = {}
    source_paths = set()
    originals = {}
    direct_calls = {}
    cop1 = {}
    cop1_calls = {}
    vfpu = {}
    bank_copies = {}
    prefixes = {}
    data_pairs = 0
    data_words = 0
    for position, batch in enumerate(batches):
        if (batch["hunter_x_elf_sha256"], batch["powered_up_elf_sha256"]) != PINNED_ELFS:
            raise ValueError(f"Incorrect input pins in batch {batch['batch']}")
        batch_function_count(batch, position == len(batches) - 1)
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
            calls = [row["direct_call"]] if "direct_call" in row else row.get("direct_calls")
            if row.get("framed_leaf") or row.get("stack_context_leaf"):
                if calls is not None or not row.get("call_register_context"):
                    raise ValueError(f"{address} has inconsistent leaf stack-context evidence")
                calls = []
            if row.get(EXTENDED_ARGUMENTS) and (calls is None or not row.get("call_register_context")):
                raise ValueError(f"{address} has inconsistent extended argument evidence")
            if row.get(FRAME_POINTER) and not row.get(EXTENDED_ARGUMENTS):
                raise ValueError(f"{address} has inconsistent frame pointer evidence")
            data_relocations = row.get("data_relocations", ())
            switch_evidence = row.get("switch_tables", ())
            jumps = row.get("local_jumps", ())
            layout = None
            if "code_ranges" in row:
                layout = sparse_layouts.get(int(address, 16))
                if (row["kind"] != "new" or calls is None or layout is None or layout.body_size != size
                        or sparse_digest != batch.get("sparse_ranges_sha256") or layout.evidence() != row["code_ranges"]):
                    raise ValueError(f"{address} does not match the pinned sparse range export")
            original = original_at(hunter, address, size, calls, data_relocations, layout, jumps)
            original_bytes = layout.body(original) if layout else original
            switch_words = {table["word"] for table in switch_evidence}
            jump_words = {jump["word"] for jump in jumps}
            if digest(original_bytes) != row["psp_body_sha256"] or (
                    not calls and not address_independent(original, switch_words, jump_words)):
                raise ValueError(f"Original body or control flow mismatch at {address}")
            if row["kind"] == "powered-up":
                prior = original_at(powered, row["powered_up_address"], size)
                if original != prior:
                    raise ValueError(f"Original bodies differ at {address}")
            if row.get("bank_copy_reuse"):
                prior_address = BANK_COPY_MATCHES.get(address)
                if (prior_address is None or row["kind"] != "powered-up" or calls is not None
                        or row.get("powered_up_address") != prior_address
                        or row["symbol"] != f"study_{prior_address}"):
                    raise ValueError(f"{address} does not match the recorded bank-copy entry")
                bank_copies[row["symbol"]] = original
            if row["source"] not in batch["files_sha256"]:
                raise ValueError(f"Missing source pin at {address}")
            functions[address] = row
            projected_body = original
            if data_relocations:
                if row["kind"] != "new" or mapped is None or mapped.sha256 != batch.get("mapped_text_sha256"):
                    raise ValueError("This batch requires the pinned --mapped-text export for new C")
                projection = mapped.project(int(address, 16), original, layout)
                if projection is None:
                    raise ValueError(f"Mapped operand verification failed at {address}")
                projected_body, observed = projection
                if observed != data_relocations or digest(projected_body) != row["projected_body_sha256"]:
                    raise ValueError(f"Mapped operand evidence differs at {address}")
                pairs = sum("hi_word" in row and "lo_word" in row for row in observed)
                data_pairs += pairs
                data_words += len(observed) - pairs
            switches = ()
            if switch_evidence:
                if calls is None or not data_relocations or mapped is None:
                    raise ValueError(f"{address} is missing the switch table relocation evidence")
                switches = mapped.switch_tables.identify(int(address, 16), projected_body, data_relocations)
                if [table.evidence() for table in switches] != switch_evidence:
                    raise ValueError(f"{address} does not match the recorded switch tables")
            originals[row["symbol"]] = projected_body
            visit_limit = row.get("loop_visit_limit", LOOP_VISITS)
            if "loop_visit_limit" in row and (
                calls is None or type(visit_limit) is not int
                or not LOOP_VISITS < visit_limit <= loop_visit_limit(call_instruction_profile(projected_body)[0])
            ):
                raise ValueError(f"{address} does not match the recorded loop visit limit")
            saturating_trunc = row.get("cop1_saturating_trunc", False)
            if "cop1_saturating_trunc" in row and (
                saturating_trunc is not True or calls is None or not row.get("cop1_call_context")
                or not any(map(trunc_word, call_instruction_profile(projected_body)[0]))
            ):
                raise ValueError(f"{address} does not match the recorded COP1 conversion profile")
            if row.get("vfpu_leaf"):
                if calls is not None or row.get("scalar_cop1") or row["kind"] != "new" or data_relocations:
                    raise ValueError(f"Only address-independent VFPU leaves are supported at {address}")
                vfpu[row["symbol"]] = original
            if row.get("scalar_cop1"):
                if calls is not None or row["kind"] != "new":
                    raise ValueError(f"Only reconstructed COP1 leaves are supported at {address}")
                cop1[row["symbol"]] = projected_body
            if calls is not None:
                if row["kind"] != "new":
                    raise ValueError(f"Direct-call evidence is only supported for new C at {address}")
                for site in calls:
                    import_stub = index.get(site.get("target"), {}).get("psp_import_stub") == "true"
                    if site.get("psp_import_stub", False) != import_stub:
                        raise ValueError(f"Call target import classification differs at {address}")
                catalog = cop1_calls if row.get("cop1_call_context") else direct_calls
                context = EXTENDED_ARGUMENTS if row.get(EXTENDED_ARGUMENTS) else row.get("call_register_context", False)
                if row.get(FRAME_POINTER):
                    context = FRAME_POINTER
                if row.get("call_replay_profile", {}) != profile_evidence(int(address, 16)):
                    raise ValueError(f"Original call profile differs at {address}")
                if row.get("prefix_call_context"):
                    if (int(address, 16) not in PREFIX_ADDRESSES or context is not True or switches
                            or row.get("cop1_call_context") or PREFIX_DRIVER not in batch["files_sha256"]):
                        raise ValueError(f"Inconsistent execution prefix profile at {address}")
                    if int(address, 16) == RUNTIME_INITIALIZER and (
                        INITIALIZER_HEADER not in batch["files_sha256"] or digest(projected_body) != INITIALIZER_SHA256
                    ):
                        raise ValueError(f"Incorrect retail initializer profile at {address}")
                    prefixes[row["symbol"]] = (int(address, 16), projected_body, calls)
                    source_paths.add(PREFIX_DRIVER)
                else:
                    catalog[row["symbol"]] = (int(address, 16), projected_body, calls, context, switches,
                                              visit_limit, saturating_trunc, batch["batch"] >= 120,
                                              batch["batch"] >= 121)
            source_paths.add(row["source"])

    args.output_dir.mkdir(parents=True, exist_ok=True)
    library_path = (args.output_dir / f"study-through-{args.through:03}.dll").resolve()
    build_library(args.cc, ROOT, source_paths, library_path)
    library = ctypes.CDLL(str(library_path))
    for row in functions.values():
        getattr(library, row["symbol"])
    return (library, originals, direct_calls, cop1, cop1_calls, vfpu, bank_copies, prefixes,
            data_pairs, data_words, len(functions))


WRITE = ctypes.CFUNCTYPE(None, ctypes.c_void_p, ctypes.c_uint32, ctypes.c_uint32,
                         ctypes.c_uint32)
READ = ctypes.CFUNCTYPE(ctypes.c_uint32, ctypes.c_void_p, ctypes.c_uint32, ctypes.c_uint32)
MASK32 = 0xFFFFFFFF


class OutsideDivisionProfile(ValueError):
    """The original fixture has a zero divisor or signed quotient overflow."""


def original_hilo(function, word, registers, left, right, signed_left, signed_right):
    destination = word >> 11 & 31
    if function in (16, 18):
        if destination:
            registers[destination] = registers[32 if function == 16 else 33]
        return
    if function in (17, 19):
        registers[32 if function == 17 else 33] = left
        return
    if function in (24, 25):
        product = signed_left * signed_right if function == 24 else left * right
        registers[32], registers[33] = (product >> 32) & MASK32, product & MASK32
        return
    if not right or (function == 26 and signed_left == -(1 << 31) and signed_right == -1):
        raise OutsideDivisionProfile()
    if function == 26:
        quotient = abs(signed_left) // abs(signed_right)
        if (signed_left < 0) != (signed_right < 0):
            quotient = -quotient
        remainder = signed_left - quotient * signed_right
    else:
        quotient, remainder = divmod(left, right)
    registers[32], registers[33] = remainder & MASK32, quotient & MASK32


def execute_integer(word, registers, read, write):
    if word == 0:
        return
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
        return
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
        function = word & 63
        if function in (16, 17, 18, 19, 24, 25, 26, 27):
            original_hilo(function, word, registers, left, right, signed_left, signed_right)
            return
        value = {33: left + right, 35: left - right, 36: left & right,
                 37: left | right, 38: left ^ right, 39: ~(left | right),
                 0: right << shift, 2: right >> shift, 3: signed_right >> shift,
                 4: right << (left & 31), 6: right >> (left & 31),
                 7: signed_right >> (left & 31),
                 10: left if right == 0 else registers[rd],
                 11: left if right != 0 else registers[rd],
                 42: signed_left < signed_right, 43: left < right,
                 44: max(signed_left, signed_right), 45: min(signed_left, signed_right)}[function]
    else:
        raise ValueError(f"Unknown original leaf instruction {word:08x}")
    if destination:
        registers[destination] = value & MASK32


def trace_integer_test(word, registers, tests):
    opcode, rs, rt, rd = word >> 26, word >> 21 & 31, word >> 16 & 31, word >> 11 & 31
    predicate = None
    if opcode == 0:
        function = word & 63
        if function in (17, 19, 24, 25, 26, 27):
            return
        destination = rd
        if function in (42, 43):
            predicate = registers[rs], registers[rt], False
        elif function in (0, 2, 3) and not (word >> 6 & 31):
            predicate = tests.get(rt)
        elif function in (33, 37, 38) and not (rs and rt):
            predicate = tests.get(rs or rt)
    elif opcode in (10, 11):
        destination = rt
        bound = struct.unpack("<h", struct.pack("<H", word & 65535))[0] & MASK32
        predicate = registers[rs], bound, False
    elif opcode in (9, 12, 13, 14, 15, 32, 33, 35, 36, 37) or (opcode == 17 and rs == 0):
        destination = rt
        if opcode in (9, 13, 14) and not word & 65535:
            predicate = tests.get(rs)
    else:
        return
    if destination:
        if predicate is None:
            tests.pop(destination, None)
        else:
            tests[destination] = predicate


def branch_step(instructions, pc, registers, read, write, decisions, *, execute=execute_integer,
                framed=False):
    word = instructions[pc]
    op = word >> 26
    rs, rt = (word >> 21) & 31, (word >> 16) & 31
    left, right = registers[rs], registers[rt]
    signed = left if left < 0x80000000 else left - 0x100000000
    if op in (4, 20):
        taken = left == right
    elif op in (5, 21):
        taken = left != right
    elif op in (6, 22):
        taken = signed <= 0
    elif op in (7, 23):
        taken = signed > 0
    elif op == 1 and rt in (0, 1, 2, 3):
        taken = (signed < 0) if rt in (0, 2) else (signed >= 0)
    else:
        return None
    if isinstance(decisions, BranchTrace):
        equality = op in (4, 5, 20, 21)
        operands = left, right if equality else 0, False
        decisions.compare(pc, taken, operands)
        predicate_register = None
        if equality and not (rs and rt):
            predicate_register = rs or rt
            predicate = decisions.test_registers.get(predicate_register)
            if predicate is not None:
                decisions.predicates.setdefault((pc, taken), predicate)
        decisions.integer_branch(pc, taken, operands, (rs, rt if equality else 0), predicate_register)
    decisions.add((pc, taken))
    if taken or not (op >= 20 or (op == 1 and rt in (2, 3))):
        execute(instructions[pc + 1], registers, read, write)
    delta = int.from_bytes((word & 65535).to_bytes(2, "little"), "little", signed=True)
    following = pc + (1 + delta if taken else 2)
    if not (0 <= following < len(instructions) and (framed or pc + 1 < following)):
        raise ValueError("Original function produced a branch outside the supported targets")
    return following


def original_leaf(body, inputs, read, write, decisions):
    instructions = [word for word, in struct.iter_unpack("<I", body)]
    registers = [0] * 34
    registers[2], registers[4:8] = inputs[0], inputs[1:]

    pc = 0
    for _ in instructions:
        word = instructions[pc]
        if word == 0x03E00008:
            execute_integer(instructions[pc + 1], registers, read, write)
            return registers[2]
        following = branch_step(instructions, pc, registers, read, write, decisions)
        if following is None:
            execute_integer(word, registers, read, write)
            pc += 1
        else:
            pc = following
    raise ValueError("Original leaf exited without an owned return")


class OutsideIndirectProfile(ValueError):
    """The fixture supplied a null or unaligned jump target."""


class OutsideLoopProfile(ValueError):
    """The fixture exceeded the bounded visits to a backward branch target."""


class OutsideSwitchProfile(ValueError):
    """A fixture overwrote a local table with an unverified jump destination."""


class OutsideNullPageProfile(ValueError):
    """A null base would access the PSP's unmapped low memory."""


def original_loop_targets(instructions):
    targets = set()
    for pc, word in enumerate(instructions):
        opcode, rt = word >> 26, word >> 16 & 31
        if (opcode in (4, 5, 6, 7, 20, 21, 22, 23)
                or opcode == 1 and rt < 4 or word >> 21 == 0x45000000 >> 21 and rt < 4):
            displacement = int.from_bytes((word & 65535).to_bytes(2, "little"), "little", signed=True)
            if displacement < 0:
                targets.add(pc + 1 + displacement)
    return targets


@lru_cache(maxsize=4096)
def call_instruction_profile(body):
    instructions = tuple(word for word, in struct.iter_unpack("<I", body))
    return instructions, frozenset(original_loop_targets(instructions))


@lru_cache(maxsize=32)
def exact_cop1_replay_words(address, body):
    checksum, results = BOUNDED_COP1_WORDS[address]
    if digest(body) != checksum:
        raise ValueError(f"{address:08x} differs from the original COP1 exception profile")
    return results


def original_fixed_frame(address, body, inputs, sp, ra, saved, decisions, read, write, call,
                         floating=None, extra=(), switches=(), visit_limit=LOOP_VISITS, saturating_trunc=False,
                         kernel_context=None):
    instructions, loop_targets = call_instruction_profile(body)
    registers = [0] * 34
    if kernel_context is not None:
        if address != RUNTIME_INITIALIZER or digest(body) != INITIALIZER_SHA256:
            raise ValueError("The kernel-context fixture requires the pinned PSP initializer")
        registers[26] = kernel_context
    registers[2], registers[4:8], registers[29], registers[31] = inputs[0], inputs[1:], sp, ra
    registers[8:8 + len(extra)] = extra
    registers[16:24] = saved[:8]
    if len(saved) == 9:
        registers[30] = saved[8]
    fpr, condition = (list(floating[0]), floating[1]) if floating is not None else (None, None)
    unmapped_null = address in NULL_PAGE_ROUTINES
    division_trap = address == DIVISION_TRAP_ROUTINE and digest(body) == DIVISION_TRAP_BODY_SHA256
    replay_words = exact_cop1_replay_words(address, body) if address in BOUNDED_COP1_WORDS else None

    def run(word, _registers, _read, _write):
        nonlocal condition
        if division_trap and word == 0x000001CD:
            raise OutsideDivisionProfile()
        if unmapped_null:
            base = low_page_base(word)
            if base is not None and not registers[base]:
                raise OutsideNullPageProfile()
        update = None
        if isinstance(decisions, BranchTrace):
            trace_integer_test(word, registers, decisions.test_registers)
            if decisions.origins is not None:
                update = decisions.before_integer(word, registers, fpr)
            if word >> 21 == 0xAFA00000 >> 21 and word >> 16 & 31 in (*range(16, 24), 30, 31):
                displacement = struct.unpack("<h", struct.pack("<H", word & 65535))[0]
                decisions.saved_slots.update((registers[29] + displacement + i) & MASK32 for i in range(4))
        if fpr is None:
            execute_integer(word, registers, read, write)
        else:
            if (isinstance(decisions, BranchTrace) and word >> 21 == 0x46000000 >> 21
                    and word & 63 in (50, 60, 62)):
                decisions.floating_test(word >> 11 & 31, word >> 16 & 31, fpr)
            if address in GENERATED_NAN_WORDS and word == 0x46000003 and not fpr[0] & 0x7FFFFFFF:
                # The PSP returns this quiet NaN for zero divided by zero with traps disabled.
                fpr[0] = 0x7FC00000
            elif address == NONFINITE_ADDITION and word == 0x46006000 and 0x7FC00000 in (fpr[12], fpr[0]):
                # The bounded ADD.S fixture supplies a canonical quiet NaN.
                fpr[0] = 0x7FC00000
            elif address == NONFINITE_SELF_ADDITION and word == 0x46000000 and fpr[0] == 0x7FC00000:
                # Adding this canonical quiet NaN to itself preserves its bits.
                pass
            elif replay_words is not None and (result := replay_words.get(
                    (word, fpr[word >> 11 & 31], fpr[word >> 16 & 31]))) is not None:
                fpr[word >> 6 & 31] = result
            else:
                condition = execute_cop1(word, registers, fpr, condition, read, write, saturating_trunc=saturating_trunc)
        if update is not None:
            decisions.after_integer(update, registers, fpr)

    visits = dict.fromkeys(loop_targets, 0)
    jumps = local_jump_targets(instructions, address)
    visits.update({target: 0 for source, target in jumps.items() if target <= source})
    switch_targets = {table.word: set(table.targets) for table in switches}
    switch_loads = {table.load_word: table for table in switches}
    selected_index = None
    for pc, targets in switch_targets.items():
        visits.update({(target - address) // 4: 0 for target in targets if target <= address + 4 * pc})
    pc = 0
    while pc < len(instructions):
        if pc in visits:
            visits[pc] += 1
            if visits[pc] > visit_limit:
                raise OutsideLoopProfile()
        instruction = instructions[pc]
        if isinstance(decisions, BranchTrace) and pc in switch_loads:
            table = switch_loads[pc]
            displacement = int.from_bytes((instruction & 65535).to_bytes(2, "little"), "little", signed=True)
            offset = ((registers[1] + displacement) & MASK32) - table.address
            origin = decisions.origins.get(1) if decisions.origins is not None else None
            selected_index = ((table, offset // 4, origin, displacement)
                              if 0 <= offset < 4 * len(table.targets) and offset % 4 == 0 else None)
        if pc in jumps:
            target = jumps[pc]
            if not 0 <= target < len(instructions) or pc + 1 >= len(instructions):
                raise ValueError(f"{address:08x} has a jump outside the original function")
            decisions.add((pc, True))
            run(instructions[pc + 1], registers, read, write)
            pc = target
            continue
        if pc in switch_targets:
            target = registers[1]
            if target not in switch_targets[pc]:
                raise OutsideSwitchProfile()
            if selected_index is not None and selected_index[0].word == pc:
                table, index, origin, displacement = selected_index
                decisions.switch_dispatch(table, index, target, origin, displacement)
            selected_index = None
            decisions.add((pc, target))
            run(instructions[pc + 1], registers, read, write)
            pc = (target - address) // 4
            continue
        if instruction == 0x03E00008:
            target = registers[31]
            run(instructions[pc + 1], registers, read, write)
            restored = tuple(registers[16:24]) + ((registers[30],) if len(saved) == 9 else ())
            if target != ra or registers[29] != sp or restored != saved:
                raise ValueError(f"{address:08x} did not restore the incoming call frame")
            return (registers[2], tuple(fpr), condition) if fpr is not None else registers[2]
        indirect = instruction >> 26 == 0 and instruction & 0x1FFFFF == 0xF809
        if instruction >> 26 == 3 or indirect:
            if indirect:
                register = instruction >> 21 & 31
                target = registers[register]
                if not target or target & 3:
                    raise OutsideIndirectProfile()
                if isinstance(decisions, BranchTrace):
                    decisions.indirect_call(address + 4 * (pc + 2), register, target)
            else:
                null_link = kernel_context is not None and pc == 64 and instruction == 0x0C000000
                target = 0 if null_link else BASE + (instruction & 0x03FFFFFF) * 4
            registers[31] = address + pc * 4 + 8
            run(instructions[pc + 1], registers, read, write)
            arguments = (target, registers[31], registers[29], registers[4:8 + len(extra)])
            if fpr is None:
                result = call(*arguments)
                if kernel_context is not None and target == 0:
                    raise ValueError("The unresolved retail initializer call returned in the PSP fixture")
                if isinstance(decisions, BranchTrace):
                    decisions.call_result(result)
            else:
                result, returned_float, condition = call(*arguments, tuple(fpr), condition)
                fpr[:20] = returned_float
                if isinstance(decisions, BranchTrace):
                    decisions.call_result(result, returned_float)
                    decisions.floating_comparison = None
            # The host hook returns v0. Other caller-saved registers are outside this contract.
            registers[31] = 0xBAD0101F
            registers[32:34] = (0xBAD01020, 0xBAD01021)
            if isinstance(result, dict):
                for volatile, value in result.items():
                    registers[volatile] = value
            else:
                for volatile in (1, 3, *range(4, 16), 24, 25):
                    registers[volatile] = 0xBAD01000 + volatile
                registers[2] = result
            pc += 2
        else:
            following = cop1_branch_step(instructions, pc, registers, read, write,
                                         decisions, condition, run, framed=True)
            if following is None:
                following = branch_step(instructions, pc, registers, read, write,
                                        decisions, execute=run, framed=True)
            if following is None:
                run(instruction, registers, read, write)
                pc += 1
            else:
                pc = following
    raise ValueError(f"{address:08x} did not return")


DIRECT_BRANCH_CASES = {
    # Vary nested field guards independently of the mocked child return.
    "mhx_08840324": (
        (0, ((36, 1, 1),)),
        (1, ((36, 1, 1), (334, 2, 2), (37, 1, 0x10))),
        (1, ((36, 1, 1), (334, 2, 2), (37, 1, 0x11))),
    ),
    "mhx_088bf59c": ((1, ((38, 1, 0), (219, 1, 1))),),
    "mhx_08943314": ((1, ((124, 1, 1), (38, 1, 0))),),
}

INDIRECT_WITNESSES = (0x08804000, 0x08804020, 0x08804040, 0x08804060)


class CallCoverage:
    def __init__(self, address, records, cyclic=False, reachable=None):
        self.address = address
        self.sites = {
            address + 4 * (site["word"] + 2): int(site["target"], 16) if "target" in site else None
            for site in records if reachable is None or site["word"] in reachable or "target_register" in site
        }
        self.targets = {link: set() for link in self.sites}
        self.indirect = any(target is None for target in self.sites.values())
        self.cyclic = cyclic

    def observe(self, events):
        sites = [(event[1], event[2]) for event in events if event[0] == "call"]
        links = [link for _, link in sites]
        reached = set(links)
        if reached - self.sites.keys() or (
                not self.cyclic and links != [link for link in self.sites if link in reached]):
            raise ValueError(f"Original call order or site differs at {self.address:08x}")
        extra = False
        for target, link in sites:
            expected = self.sites[link]
            if expected is not None and target != expected:
                raise ValueError(f"Original direct target differs at {self.address:08x}")
            seen = self.targets[link]
            extra |= target not in seen and len(seen) < (2 if expected is None else 1)
            seen.add(target)
        return extra

    def missing(self):
        return [
            f"call at +0x{link - self.address - 8:x} has {len(self.targets[link])} "
            f"of {2 if target is None else 1} needed target witnesses"
            for link, target in self.sites.items() if len(self.targets[link]) < (2 if target is None else 1)
        ]

    def pending_indirect_links(self):
        return tuple(link for link, recorded in self.sites.items() if recorded is None and len(self.targets[link]) < 2)


def extra_call_fixtures(seeds):
    """Vary child outputs independently of adjacent memory fields."""
    for inputs, seed, _ in seeds:
        if inputs[1] != 0x1800:
            continue
        for result in (0, 1, MASK32, 0x80000000):
            yield inputs, 0x210000, 0x08402588, result, seed, (), True
        if seed:
            for bit in (1, 2, 4, 8, 16, 32, 64, 128, 256, 512):
                for high in (False, True):
                    yield inputs, 0x210000, 0x08402588, 1, (seed, bit, high), (), True


def joined_immediates(words):
    """Include full-width constants materialized by adjacent LUI and ADDIU or ORI."""
    for upper, lower in zip(words, words[1:]):
        opcode = lower >> 26
        register = upper >> 16 & 31
        if upper >> 26 != 15 or not register or opcode not in (9, 13):
            continue
        if register != lower >> 21 & 31 or register != lower >> 16 & 31:
            continue
        high, low = (upper & 65535) << 16, lower & 65535
        if opcode == 9 and low & 32768:
            low -= 65536
        yield (high + low) & MASK32


def branch_input_words(words):
    yield from (0, 1, 2, 4, 0x10, 0x80, 0xFF, 0x8000, 0xFFFF, 0x80000000, MASK32)
    yield from (word & 65535 for word in words if word >> 26 in (9, 10, 11, 12, 13, 14))
    yield from joined_immediates(words)


def switch_profile(address, switches):
    initial = {}
    destinations = {}
    backward = False
    for table in switches:
        for index, target in enumerate(table.targets):
            destinations.setdefault((table.word, target), []).append(index)
            backward |= target <= address + 4 * table.word
            initial.update((table.address + 4 * index + offset, value)
                           for offset, value in enumerate(target.to_bytes(4, "little")))
    return initial, destinations, backward


def known_jump_edges(address, switches, jumps):
    switch_targets = tuple((table.word, tuple(sorted({(target - address) // 4 for target in table.targets})))
                           for table in switches)
    return (*switch_targets, *((source, (target,)) for source, target in jumps.items()))


def describe_control_outcome(pc, outcome):
    if isinstance(outcome, bool):
        return f"{pc * 4:02x}:{'taken' if outcome else 'fallthrough'}"
    return f"{pc * 4:02x}:destination {outcome:08x}"


ENTRY_REGISTERS = (2, 4, 5, 6, 7)


def fixture_inputs(incoming, extra, floating=()):
    return (*zip(ENTRY_REGISTERS, incoming), *enumerate(extra, 8), *enumerate(floating, 32))


def replace_fixture_word(words, index, value):
    return (*words[:index], value, *words[index + 1:])


def mock_register_changes(edits):
    calls = {}
    for ordinal, register, value in register_overrides(edits):
        calls.setdefault(ordinal, {})[register] = value
    return calls


def fixture_choice(words, case, position):
    key = ((position ^ (case + 1) * 0x9E3779B1) * 0x7FEB352D) & MASK32
    key ^= key >> 16
    return words[key % len(words)]


def combined_entry_words(case, words, base):
    varied = tuple(fixture_choice(words, case, register) for register in ENTRY_REGISTERS)
    if case % 3 == 0:
        return base[:2] + varied[2:]
    if case % 3 == 1:
        return base[:1] + varied[1:3] + base[3:]
    return varied


COMBINED_CASES = 192


def bounded_branch_proofs(address, body):
    if address not in BOUNDED_BRANCH_PROOFS:
        return {}
    expected, proofs = BOUNDED_BRANCH_PROOFS[address]
    if digest(body) != expected:
        raise ValueError(f"Original instructions differ from the bounded proof at {address:08x}")
    return proofs


def one_hot_dispatch_proofs(address, body, words, switches):
    if address != ONE_HOT_DISPATCH:
        return {}, frozenset()
    if (digest(body) != ONE_HOT_DISPATCH_SHA256 or len(switches) != 1
            or switches[0].word != 75 or len(switches[0].targets) != 8):
        raise ValueError("Original instructions differ from the one-hot dispatch proof")

    def no_memory(*args):
        raise ValueError("Unexpected memory access before the one-hot dispatch")

    # a2 starts at 1 and changes only by a 32-bit left shift before the loop repeats.
    # The AND at word 59 can only produce zero or the one selected bit.
    outcomes, reached = set(), set()
    for mask in (0, *(1 << i for i in range(32))):
        for intersection in (0, mask):
            registers = [0] * 32
            registers[5:7] = (intersection, mask)
            pc = 59
            for _ in range(30):
                if pc == 71:
                    reached.add(switches[0].targets[registers[4]])
                    break
                if not 59 <= pc <= 93:
                    break
                following = branch_step(words, pc, registers, no_memory, no_memory, outcomes, framed=True)
                if following is None:
                    execute_integer(words[pc], registers, no_memory, no_memory)
                    following = pc + 1
                pc = following
            else:
                raise ValueError("Unexpected loop before the one-hot dispatch")
    fixed = {pc: False for pc in (77, 84, 90)}
    if any((pc, False) not in outcomes or (pc, True) in outcomes for pc in fixed):
        raise ValueError("The original one-hot dispatch reached a different branch direction")
    excluded = frozenset((75, target) for target in switches[0].targets if target not in reached)
    return fixed, excluded


def check_direct_calls(library, direct_calls, loaded_data=None):
    callback = ctypes.CFUNCTYPE(ctypes.c_uint32, ctypes.c_void_p, ctypes.c_uint32,
                               ctypes.c_uint32, ctypes.c_uint32, ctypes.POINTER(ctypes.c_uint32))

    class Memory(ctypes.Structure):
        _fields_ = [("context", ctypes.c_void_p), ("read", READ), ("write", WRITE)]

    class Environment(ctypes.Structure):
        _fields_ = [("memory", Memory), ("call", callback)]

    class Inputs(ctypes.Structure):
        _fields_ = [(name, ctypes.c_uint32) for name in ("v0", "a0", "a1", "a2", "a3", "sp", "ra")]

    volatile = tuple(range(1, 16)) + (24, 25)
    returned_regs = ctypes.c_uint32 * len(volatile)
    context_callback = ctypes.CFUNCTYPE(
        None, ctypes.c_void_p, ctypes.c_uint32, ctypes.c_uint32, ctypes.c_uint32,
        ctypes.POINTER(ctypes.c_uint32), ctypes.POINTER(returned_regs),
    )
    saved_regs = ctypes.c_uint32 * 8

    class ContextEnvironment(ctypes.Structure):
        _fields_ = [("memory", Memory), ("call", context_callback)]

    class ContextInputs(ctypes.Structure):
        _fields_ = [("base", Inputs), ("saved", saved_regs)]

    class ExtendedInputs(ctypes.Structure):
        _fields_ = [*ContextInputs._fields_, ("extra", ctypes.c_uint32 * 4)]

    class FramePointerInputs(ctypes.Structure):
        _fields_ = [("base", Inputs), ("saved", ctypes.c_uint32 * 9), ("extra", ctypes.c_uint32 * 4)]

    fixtures = (
        ((0x11223344, 0x1800, 0x3700, 0x5000, 0x35), 0x00210000, 0x08402588, 0),
        ((0x00FFFFFF, 0xFFFFFF00, 0x8, 0x1110, 0xFFFF), 0xFFF10000, 0x08918888, MASK32),
        ((0xAB901266, 0x500, 0x80000000, 0x80000004, 0x20), 0x00001000, 0x0842A000, 0x01000000),
        ((0x871E5147, 0x00423200, 0x1, 0, 0), 0x001E4000, 0x08873890, 0x80000000),
        ((0xFFFFFFFF, 0x4800, 0xF0400080, 0x208, 0x225), 0x0020F800, 0x08540204, 47),
    )
    comparisons = 0
    coverage = {}
    for symbol, (address, body, evidence, context, *tables) in direct_calls.items():
        switches = tables[0] if tables else ()
        visit_limit = tables[1] if len(tables) > 1 else LOOP_VISITS
        curated = CURATED_CALL_REPLAYS.get(address)
        if curated is not None and curated != digest(body):
            raise ValueError(f"{address:08x} differs from the original curated replay profile")
        initial_tables, destinations, backward = switch_profile(address, switches)
        extended = context in (EXTENDED_ARGUMENTS, FRAME_POINTER)
        saved_registers = (*range(16, 24), 30) if context == FRAME_POINTER else range(16, 24)
        argument_count = 8 if extended else 4
        if library is not None:
            function = getattr(library, symbol)
            environment_type, inputs_type = (ContextEnvironment, ContextInputs) if context else (Environment, Inputs)
            if context == FRAME_POINTER:
                inputs_type = FramePointerInputs
            elif extended:
                inputs_type = ExtendedInputs
            function.argtypes = [ctypes.POINTER(environment_type), ctypes.POINTER(inputs_type)]
            function.restype = ctypes.c_uint32
        branches, seeds = branch_fixture_values(body)
        instructions, loop_targets = call_instruction_profile(body)
        jumps = local_jump_targets(instructions, address)
        bounded = bounded_branch_proofs(address, body)
        proofs, reachable = control_flow_facts(
            instructions, known_jump_edges(address, switches, jumps),
            address in NULL_PAGE_ROUTINES, SPLIT_BRANCH_WORDS.get(address),
            forced_directions=tuple(bounded.items()) if address in PRUNED_BRANCH_PROOFS else (),
        )
        one_hot, excluded_switches = one_hot_dispatch_proofs(address, body, instructions, switches)
        proofs = {**proofs, **one_hot, **bounded}
        if excluded_switches:
            destinations = {key: value for key, value in destinations.items() if key not in excluded_switches}
        byte_selector = address == BYTE_SELECTOR
        if byte_selector:
            proofs = {**proofs, 36: False}
        directions = required_branch_directions(body, branches, proofs) | destinations.keys() | {(pc, True) for pc in jumps}
        if reachable is not None:
            directions = {outcome for outcome in directions if outcome[0] in reachable}
        seen_branches = set()
        cyclic = backward or bool(loop_targets) or any(target <= pc for pc, target in jumps.items())
        call_coverage = CallCoverage(address, evidence, cyclic=cyclic, reachable=reachable)
        tested = 0
        cases = [(*fixture, None, (), False) for fixture in fixtures]
        cases.extend((fixtures[0][0], 0x210000, 0x08402588, result, None, fields, False)
                     for result, fields in DIRECT_BRANCH_CASES.get(symbol, ()))
        cases.extend((inputs, 0x210000, 0x08402588, seed, seed, (), False) for inputs, seed, _ in seeds)
        cases.extend(extra_call_fixtures(seeds))
        if call_coverage.indirect:
            for pointer in INDIRECT_WITNESSES:
                cases.extend(((0x11223344, 0x1800, i, 0x2100, pointer), 0x210000,
                              0x08402588, pointer, pointer, (), True)
                             for i in (0, 1, 4, pointer))
        if branches:
            for value in dict.fromkeys(joined_immediates(call_instruction_profile(body)[0])):
                cases.extend(((0x11223344, value, arg, 0x2100, 0x3800), 0x210000,
                              0x08402588, result, arg, (), True)
                             for arg in (0, 1, value) for result in (0, 1))
            for ordinal in range(min(len(evidence), 8)):
                for returned in (0, 1, MASK32):
                    base = (returned - ordinal * 0x01000001) & MASK32
                    cases.extend((inputs, 0x210000, 0x08402588, base, fill, (), True)
                                 for inputs, _, _, _ in fixtures
                                 for fill in (0, 1, *INDIRECT_WITNESSES[:2]))
        if extended:
            cases.extend((fixtures[i % len(fixtures)][0], 0x210000, 0x08402588,
                          i % 4, (0, 1, 0x08804000)[i % 3], (), True) for i in range(24))
        if switches:
            for value in range(max(len(table.targets) for table in switches)):
                cases.extend((args, 0x210000, 0x08402588, result, value, (), True)
                             for args in ((value, value, value, value, value),
                                          (value, 0x1800, value, 0x2100, 0x3800))
                             for result in (0, 1))
        field_fixtures = FieldFixtures(directions, branch_input_words(call_instruction_profile(body)[0]),
                                      initial_tables, destinations, loaded_data.writable if loaded_data else None)
        combined_start = len(cases)
        if directions:
            cases.extend((combined_entry_words(i, field_fixtures.values or (0, 1), fixtures[0][0]),
                          0x210000, 0x08402588, 0, None, (), True) for i in range(COMBINED_CASES))
        combined_memory = (0, 0, 1, 1, *INDIRECT_WITNESSES[:3], *field_fixtures.values[:24])
        combined_returns = (0, 0, 1, 1, 2, 4, MASK32, *INDIRECT_WITNESSES[:3], *field_fixtures.values[:12])
        follow_up = FieldFixtures(directions, field_fixtures.values, initial_tables, destinations)
        mixed_inputs = FieldFixtures(directions, field_fixtures.values, initial_tables, destinations)
        predicates = FieldFixtures(directions, field_fixtures.values, initial_tables, destinations,
                                   loaded_data.writable if loaded_data else None, predicates=True)
        predicate_follow_up = FieldFixtures(directions, field_fixtures.values, initial_tables, destinations,
                                            predicates=True)
        after_pair = FieldFixtures(directions, field_fixtures.values, initial_tables, destinations)
        after_source = FieldFixtures(directions, field_fixtures.values, initial_tables, destinations)
        after_near = FieldFixtures(directions, field_fixtures.values, initial_tables, destinations)
        guided_trials = set()
        followed_changes = 0
        image_fixtures = ImageTrials(loaded_data)

        def trials():
            if byte_selector:
                for case in byte_selector_cases(digest(body)):
                    guided_trials.add(case)
                    yield case
                return
            if curated is not None:
                for case in original_path_replays(address):
                    guided_trials.add(case)
                    yield case
                return
            yield from ((index, None, False, None, None) for index in range(combined_start))
            yield from ((index, field, False, None, None)
                        for index, field in field_fixtures.supplemental(seen_branches))
            yield from ((index, None, False, result, None)
                        for index, result in field_fixtures.supplemental(seen_branches, mode="returns"))
            yield from ((index, None, False, None, entry)
                        for index, entry in field_fixtures.supplemental(seen_branches, limit=96, mode="entry"))
            yield from ((index, None, True, None, None) for index in image_fixtures.indices)
            yield from ((index, None, False, result, None)
                        for index, result in field_fixtures.supplemental(seen_branches, limit=96, mode="derived-returns"))
            yield from ((index, None, False, None, entry)
                        for index, entry in field_fixtures.supplemental(seen_branches, limit=96, mode="derived-entry"))
            yield from ((index, field, False, None, None)
                        for index, field in field_fixtures.supplemental(seen_branches, limit=96, mode="observed-fields"))
            yield from ((index, field, False, None, None)
                        for index, field in field_fixtures.supplemental(seen_branches, mode="derived-fields"))
            yield from ((index, field, False, None, None)
                        for index, field in field_fixtures.supplemental(seen_branches, mode="call-fields"))
            yield from field_fixtures.prioritized_trials(seen_branches, nearest=True)
            yield from follow_up.follow_up_fields(seen_branches)
            yield from mixed_inputs.follow_up_fields(seen_branches)
            yield from follow_up.follow_up_registers(seen_branches)
            yield from mixed_inputs.follow_up_registers(seen_branches)
            yield from predicates.prioritized_trials(seen_branches)
            yield from predicates.prioritized_trials(seen_branches, nearest=True)
            yield from predicate_follow_up.follow_up_fields(seen_branches)
            yield from predicate_follow_up.follow_up_registers(seen_branches)
            yield from after_pair.follow_up_fields(seen_branches)
            yield from after_pair.follow_up_registers(seen_branches)
            yield from ((index, None, False, None, None) for index in range(combined_start, len(cases)))
            yield from field_fixtures.prioritized_trials(seen_branches, nearest=True)
            yield from predicates.prioritized_trials(seen_branches, nearest=True)
            for recent in (False, True):
                for case in field_fixtures.source_trials(seen_branches, call_coverage.pending_indirect_links(), recent=recent):
                    guided_trials.add(case)
                    yield case
            for source_stage in (after_source, after_near):
                for recent in (False, True):
                    for case in source_stage.source_trials(seen_branches, call_coverage.pending_indirect_links(),
                                                          follow_up=True, recent=recent):
                        if case not in guided_trials:
                            guided_trials.add(case)
                            yield case
            yield from repeated_source_trials((after_source, after_near), seen_branches,
                                              call_coverage.pending_indirect_links, guided_trials)

            if (len(tables) <= 4 or tables[4]) and directions - seen_branches:
                for fields, returned in direct_scenarios(address):
                    case = 0, fields, False, returned, None
                    guided_trials.add(case)
                    yield case
            for case in original_path_replays(address):
                guided_trials.add(case)
                yield case

        for index, field, loaded, return_override, entry in trials():
            inputs, sp, ra, result, seed, fields, supplemental = cases[index]
            combined = index - combined_start if index >= combined_start else None
            mock_changes = mock_register_changes(return_override)
            extra = extra_arguments(inputs, index) if extended else ()
            saved = tuple((inputs[0] + reg * 0x1010101) & MASK32 for reg in saved_registers)
            for register, value in register_overrides(entry):
                if register < 8:
                    inputs = replace_fixture_word(inputs, ENTRY_REGISTERS.index(register), value)
                else:
                    extra = replace_fixture_word(extra, register - 8, value)

            def hooks(events, trace=None):
                memory = {
                    (inputs[1] + offset + index) & MASK32: byte
                    for offset, width, value in fields
                    for index, byte in enumerate(value.to_bytes(width, "little"))
                }
                for address, width, value in initial_overrides(field):
                    memory.update(((address + k) & MASK32, byte)
                                  for k, byte in enumerate(value.to_bytes(width, "little")))
                memory.update(initial_tables)
                ordinal = 0

                def read(at, width):
                    events.append(("read", at, width))
                    fill = seed
                    if isinstance(seed, tuple):
                        value, mask, high = seed
                        fill = value if bool(at & mask) == high else 0
                    value = 0
                    for lane in range(width):
                        address_byte = (at + lane) & MASK32
                        byte = memory.get(address_byte)
                        if byte is None and loaded:
                            byte = loaded_data.byte(address_byte)
                        if byte is None:
                            if combined is not None:
                                word = fixture_choice(combined_memory, combined, address_byte >> 2)
                                byte = (word >> ((address_byte & 3) * 8)) & 255
                            else:
                                byte = ((at + lane) >> 2 ^ 0x6E) & 255 if fill is None else (fill >> (lane * 8)) & 255
                        value |= byte << (8 * lane)
                    if trace is not None:
                        trace.load(at, width, value)
                    return value

                def write(at, width, value):
                    events.append(("write", at, width, value))
                    for index, byte in enumerate(value.to_bytes(width, "little")):
                        memory[(at + index) & MASK32] = byte

                def call(target, link, stack, arguments):
                    nonlocal ordinal
                    events.append(("call", target, link, stack, tuple(arguments)))
                    # The bounded mock performs one visible write outside the caller's frame.
                    value = (result + ordinal * 0x01000001) & MASK32
                    if combined is not None:
                        position = ordinal if combined % 4 else 0
                        value = fixture_choice(combined_returns, combined, position)
                    ordinal += 1
                    write(0x41000000 + (target & 0xFFFF), 4, value)
                    for replacement in callback_overrides(field, ordinal - 1, arguments):
                        if trace is not None:
                            trace.callback_write(replacement)
                        write(*replacement[:3])
                    changes = mock_changes.get(ordinal - 1, {})
                    if context:
                        outputs = {
                            reg: value if supplemental
                            else (value ^ (reg * 0x7F030B01) ^ arguments[reg % argument_count]) & MASK32
                            for reg in volatile
                        }
                        outputs[2] = value
                        outputs.update(changes)
                        return outputs
                    return changes.get(2, value)

                return read, write, call

            expected_events = []
            baseline = field is None and not loaded and return_override is None and entry is None
            independent = not loaded and return_override is None and entry is None
            field_count = len(memory_edits(field))
            single = independent and field_count == 1
            pair = independent and field_count == 2
            mixed = field is None and sum((loaded, len(register_overrides(return_override)), len(register_overrides(entry)))) == 1
            case = index, field, loaded, return_override, entry
            trace = baseline or single or mixed or pair or case in guided_trials
            follow_change = not baseline and trace and (case in guided_trials or followed_changes < 160)
            followed_changes += follow_change
            follow_sources = follow_change or (baseline and (combined is not None or index < 12 or index % 13 == 0))
            decisions = BranchTrace(expected_events, fixture_inputs(inputs, extra), follow_sources) if trace else set()
            try:
                expected = original_fixed_frame(address, body, inputs, sp, ra, saved, decisions,
                                                *hooks(expected_events, decisions if trace and directions else None),
                                                extra=extra, switches=switches, visit_limit=visit_limit)
            except (OutsideDivisionProfile, OutsideIndirectProfile, OutsideLoopProfile,
                    OutsideNullPageProfile, OutsideSwitchProfile):
                continue
            finally:
                if baseline:
                    image_fixtures.observe(index, expected_events)
            verify_branch_proofs(symbol, proofs, decisions, reachable)
            if decisions & excluded_switches:
                raise ValueError(f"{symbol} reached an excluded one-hot destination")
            if baseline:
                field_fixtures.observe(index, decisions, seen_branches)
                if decisions.predicates:
                    predicates.observe(index, decisions, seen_branches)
            new_call_witness = call_coverage.observe(expected_events)
            has_new_coverage = new_call_witness or bool(decisions - seen_branches)
            if baseline and follow_sources:
                field_fixtures.observe_indirect_sources(index, decisions, call_coverage.pending_indirect_links(),
                                                        INDIRECT_WITNESSES)
            if follow_change and decisions.has_replays():
                replay_group = after_source if has_new_coverage else after_near
                replay_group.observe(case, decisions, seen_branches | decisions)
                replay_group.observe_indirect_sources(case, decisions, call_coverage.pending_indirect_links(), INDIRECT_WITNESSES)
            if single and has_new_coverage:
                follow_up.observe((index, field, loaded, return_override, entry), decisions, seen_branches | decisions)
            if mixed and has_new_coverage:
                mixed_inputs.observe((index, field, loaded, return_override, entry), decisions, seen_branches | decisions)
            if (single or mixed) and has_new_coverage and decisions.predicates:
                predicate_follow_up.observe((index, field, loaded, return_override, entry), decisions,
                                            seen_branches | decisions)
            if pair and has_new_coverage:
                after_pair.observe((index, field, loaded, return_override, entry), decisions, seen_branches | decisions)
            if not byte_selector and (supplemental or not baseline) and not has_new_coverage and tested >= 5:
                continue
            if library is not None:
                actual_events = []
                read, write, call = hooks(actual_events)
                memory = Memory(None, READ(lambda _, at, width: read(at, width)),
                                WRITE(lambda _, at, width, value: write(at, width, value)))
                state = Inputs(*inputs, sp, ra)
                if context:
                    def invoke(_, target, link, stack, args, output):
                        actual = call(target, link, stack, args[:argument_count])
                        for i, reg in enumerate(volatile):
                            output.contents[i] = actual[reg]

                    environment = ContextEnvironment(memory, context_callback(invoke))
                    registers = state, (ctypes.c_uint32 * len(saved))(*saved)
                    state = (inputs_type(*registers, (ctypes.c_uint32 * 4)(*extra))
                             if extended else inputs_type(*registers))
                else:
                    environment = Environment(
                        memory, callback(lambda _, target, link, stack, args: call(target, link, stack, args[:4])),
                    )
                returned = function(ctypes.byref(environment), ctypes.byref(state))
                if returned != expected or actual_events != expected_events:
                    raise ValueError(f"Direct-call behavior diverged for {symbol}, inputs {inputs}")
            comparisons += 1
            tested += 1
            seen_branches.update(decisions)
            if (not byte_selector and (seed is not None or not baseline) and tested >= 5
                    and directions <= seen_branches and not call_coverage.missing()):
                break
        if byte_selector and tested != 512:
            raise ValueError(f"{symbol} did not complete all 512 byte selector trials")
        missing_sites = call_coverage.missing()
        missing_branches = directions - seen_branches
        if tested < 5 or missing_sites or missing_branches:
            coverage[symbol] = [
                *([f"only {tested} admissible complete fixtures"] if tested < 5 else []),
                *(describe_control_outcome(pc, outcome) for pc, outcome in sorted(missing_branches)),
                *missing_sites,
            ]
    return comparisons, coverage


def branch_fixture_values(original):
    words = [word for word, in struct.iter_unpack("<I", original)]
    branches = {i for i, word in enumerate(words) if word >> 26 in (1, 4, 5, 6, 7, 20, 21, 22, 23)}
    if not branches:
        return branches, ()
    seeds = set(range(33)) | {1 << shift for shift in range(32)}
    seeds |= {MASK32, 0x7fffffff, 0x80000000, 0x80000001, 0xffff, 0xfffe, 0x7fff, 0x7f, 0xff}
    for word in words:
        if word >> 26 in (9, 10, 11, 12, 13, 14, 15):
            immediate = word & 65535
            if word >> 26 == 15:
                immediate <<= 16
            seeds.update((immediate, (immediate - 1) & MASK32, (immediate + 1) & MASK32))
    cases = []
    for seed in sorted(seeds):
        cases.extend((
            ((0x16573892, seed, seed, seed, seed), seed, True),
            ((0xA9E7153B, 0x1800, seed, seed ^ 1, 0), seed, True),
        ))
    return branches, cases


def branch_source_is_unsigned_load(instructions, branch, register, branches):
    """Prove the source register still holds an unsigned byte or halfword load."""
    for pc in range(branch - 1, -1, -1):
        word = instructions[pc]
        opcode = word >> 26
        if opcode in (2, 3) or word == 0x03E00008:
            return False
        if pc in branches or opcode in (40, 41, 43) or word == 0:
            continue
        if opcode == 0:
            destination = word >> 11 & 31
        elif opcode in (9, 10, 11, 12, 13, 14, 15, 32, 33, 35, 36, 37):
            destination = word >> 16 & 31
        else:
            return False
        if destination != register:
            continue
        # A compare writes 0 or 1. It cannot invalidate an earlier unsigned
        # load proof, including when a branch-likely instruction annuls it.
        if opcode in (10, 11):
            continue
        if opcode not in (36, 37) or pc - 1 in branches:
            return False
        for predecessor in branches:
            if predecessor >= pc:
                continue
            relative = int.from_bytes((instructions[predecessor] & 65535).to_bytes(2, "little"),
                                      "little", signed=True)
            if pc < predecessor + 1 + relative <= branch:
                return False
        return True
    return False


def required_branch_directions(original, branches, proofs=None):
    instructions, loop_targets = call_instruction_profile(original)
    forward_only = not loop_targets and not any(word >> 26 == 2 for word in instructions)
    if proofs is None:
        proofs = proven_directions(instructions) if branches else {}
    directions = set()
    for pc in branches:
        word = instructions[pc]
        opcode, rs, rt = word >> 26, word >> 21 & 31, word >> 16 & 31
        if opcode in (4, 5, 20, 21) and rs == rt:
            outcomes = (opcode in (4, 20),)
        elif rs == 0 and opcode in (6, 7, 22, 23):
            outcomes = (opcode in (6, 22),)
        elif rs == 0 and opcode == 1 and rt in (0, 1, 2, 3):
            outcomes = (bool(rt & 1),)
        elif forward_only and opcode == 1 and rt in (0, 1, 2, 3) and branch_source_is_unsigned_load(
            instructions, pc, rs, branches,
        ):
            outcomes = (bool(rt & 1),)
        else:
            outcomes = (False, True)
        if pc in proofs and proofs[pc] in outcomes:
            outcomes = (proofs[pc],)
        directions.update((pc, outcome) for outcome in outcomes)
    return directions


def verify_branch_proofs(symbol, proofs, decisions, reachable=None):
    for pc, outcome in decisions:
        if reachable is not None and pc not in reachable:
            raise ValueError(f"{symbol} reached original control at +0x{pc * 4:x} that was proved unreachable")
        if isinstance(outcome, bool) and pc in proofs and outcome != proofs[pc]:
            raise ValueError(f"{symbol} contradicted its static branch proof at +0x{pc * 4:x}")


TARGETED_LEAF_BASE = 0x1800


def absolute_field(address, width, value):
    return address - TARGETED_LEAF_BASE, width, value


BRANCH_MEMORY_CASES = {
    # Distinct consecutive bytes must disagree or agree independently.
    "mhx_08929fe8": (((0, 4, 0x334B5043),), ((0, 4, 0x333F5043),)),
    "mhx_08840a00": (((108, 1, 1), (1026, 2, 0)),
                     ((108, 1, 1), (1026, 2, 0x0100))),
    "mhx_08840ac0": (((36, 2, 0x0F01),),),
    # Index one is within bounds. The table address plus the 0xf0 stride wraps to zero.
    "mhx_08963ea4": (((104, 2, 4), (124, 4, 0xFFFFFF10)),),
    "mhx_08963e5c": (((104, 2, 4), (124, 4, 0xFFFFFF10)),),
    "mhx_08963d88": (((106, 2, 2), (144, 4, 0)),),
    # A two-byte local tag gates the read of a separate mapped global flag.
    "mhx_088bff4c": (
        ((37, 1, 12), (38, 1, 2), absolute_field(0x08A27852, 1, 0)),
        ((37, 1, 12), (38, 1, 2), absolute_field(0x08A27852, 1, 1)),
    ),
    "mhx_088c7a8c": (((126, 1, 0), (114, 2, 0xFFFF)),),
    # Vary null entries independently at successive levels of the pointer chain.
    "mhx_0891d8f0": (
        (absolute_field(0x089D3AA0, 4, 1), absolute_field(0x089B5994, 4, 0)),
        (absolute_field(0x089D3AA0, 4, 1), absolute_field(0x089B5994, 4, 0x20000),
         absolute_field(0x2000C, 4, 0x30000), absolute_field(0x3000C, 4, 0)),
    ),
    "mhx_0891d884": (
        (absolute_field(0x089B5990, 4, 0x20000),
         absolute_field(0x2000C, 4, 0x30000), absolute_field(0x3000C, 4, 0)),
    ),
}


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
    branch_results = {}
    for symbol, original in originals.items():
        if not symbol.startswith("mhx_"):
            continue
        if library is not None:
            function = getattr(library, symbol)
            function.argtypes = [ctypes.POINTER(Memory), ctypes.POINTER(Inputs)]
            function.restype = ctypes.c_uint32
        branches, branch_cases = branch_fixture_values(original)
        decisions = set()
        all_directions = required_branch_directions(original, branches)
        proofs = proven_directions(call_instruction_profile(original)[0]) if branches else {}
        baseline_cases = [(*case, False, ()) for case in fixtures]
        targeted_cases = [((0x89ABCDEF, TARGETED_LEAF_BASE, 1, 0x20, 0x30), 0, False, fields)
                          for fields in BRANCH_MEMORY_CASES.get(symbol, ())]
        cases_to_check = baseline_cases + targeted_cases + [(*case, ()) for case in branch_cases]
        for inputs, word, uniform, fields in cases_to_check:
            def memory_hooks(events):
                memory = {
                    (inputs[1] + offset + index) & MASK32: byte
                    for offset, width, value in fields
                    for index, byte in enumerate(value.to_bytes(width, "little"))
                }

                def read(address, width):
                    events.append(("read", address, width))
                    fill = word if uniform else word ^ (address >> 4) * 0x01010101
                    return sum(
                        memory.get((address + index) & MASK32,
                                   (fill >> (8 * (index if uniform else (address + index) % 4))) & 255)
                        << (8 * index)
                        for index in range(width)
                    )

                def write(address, width, value):
                    events.append(("write", address, width, value))
                    for index, byte in enumerate(value.to_bytes(width, "little")):
                        memory[(address + index) & MASK32] = byte

                return read, write

            expected_events = []
            expected = original_leaf(original, inputs, *memory_hooks(expected_events), decisions)
            verify_branch_proofs(symbol, proofs, decisions)
            if library is not None:
                actual_events = []
                read, write = memory_hooks(actual_events)
                memory = Memory(0, READ(lambda _, address, width: read(address, width)),
                                WRITE(lambda _, address, width, value: write(address, width, value)))
                state = Inputs(*inputs)
                actual = function(ctypes.byref(memory), ctypes.byref(state))
                if actual != expected or actual_events != expected_events:
                    raise ValueError(f"Leaf behavior diverged for {symbol}, inputs {inputs}")
            cases += 1
            if uniform and decisions == all_directions:
                break
        if branches:
            branch_results[symbol] = [
                f"{pc * 4:02x}:{'taken' if direction else 'fallthrough'}"
                for pc, direction in sorted(all_directions - decisions)
            ]
    return cases, branch_results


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


class OutsideCop1Profile(ValueError):
    """A fixture encountered a floating-point case outside the bounded model."""


def decode_fp32(bits):
    exponent, fraction = (bits >> 23) & 255, bits & 0x7FFFFF
    if exponent == 255 or (not exponent and fraction):
        raise OutsideCop1Profile("Expected finite normal binary32 or signed zero")
    return struct.unpack("<f", struct.pack("<I", bits))[0]


def encode_fp32(value):
    if not math.isfinite(value):
        raise OutsideCop1Profile("Nonfinite result")
    try:
        bits, = struct.unpack("<I", struct.pack("<f", value))
    except OverflowError as error:
        raise OutsideCop1Profile("Binary32 overflow") from error
    if not decode_fp32(bits) and value:
        raise OutsideCop1Profile("Binary32 underflow")
    return bits


def rounded_fp32(candidate, exact, *, square_root=False):
    """Check that the candidate binary32 is nearest, with ties to even."""
    bits = encode_fp32(candidate)
    if not bits & 0x7FFFFFFF:
        if exact:
            raise OutsideCop1Profile("Binary32 underflow")
        return bits
    order = -1 if bits & 0x80000000 else 1
    center = Fraction(decode_fp32(bits))

    def adjacent(direction):
        value, = struct.unpack("<f", struct.pack("<I", bits + order * direction))
        if not math.isfinite(value):
            raise OutsideCop1Profile("Rounding at the edge of finite binary32")
        midpoint = (center + Fraction(value)) / 2
        return midpoint ** 2 if square_root else midpoint

    lower, upper = adjacent(-1), adjacent(1)
    if not lower <= exact <= upper or (bits & 1 and exact in (lower, upper)):
        raise ValueError("Binary32 result does not satisfy round-to-nearest-even")
    return bits


def execute_cop1(word, registers, floating, condition, read, write, *, saturating_trunc=False):
    opcode = word >> 26
    if opcode in (49, 57):
        base, lane = word >> 21 & 31, word >> 16 & 31
        offset = int.from_bytes((word & 65535).to_bytes(2, "little"), "little", signed=True)
        address = (registers[base] + offset) & MASK32
        if opcode == 49:
            floating[lane] = read(address, 4)
        else:
            write(address, 4, floating[lane])
        return condition
    if opcode != 17:
        execute_integer(word, registers, read, write)
        return condition

    fmt, ft, fs, fd, op = word >> 21 & 31, word >> 16 & 31, word >> 11 & 31, word >> 6 & 31, word & 63
    if fmt == 0:
        if ft:
            registers[ft] = floating[fs]
        return condition
    if fmt == 4:
        floating[fs] = registers[ft]
        return condition
    if fmt == 20 and op == 32:
        integer = int.from_bytes(floating[fs].to_bytes(4, "little"), "little", signed=True)
        floating[fd] = rounded_fp32(float(integer), Fraction(integer))
        return condition
    if fmt != 16:
        raise ValueError(f"Unknown COP1 instruction {word:08x}")
    if op in (5, 6, 7):
        if op == 5:
            floating[fd] = floating[fs] & 0x7FFFFFFF
        elif op == 6:
            floating[fd] = floating[fs]
        else:
            floating[fd] = floating[fs] ^ 0x80000000
        return condition

    left = decode_fp32(floating[fs])
    if op in (0, 1, 2, 3, 50, 60, 62):
        right = decode_fp32(floating[ft])
        if op == 50:
            return int(left == right)
        if op == 60:
            return int(left < right)
        if op == 62:
            return int(left <= right)
        if op == 0:
            value = left + right
            exact = Fraction(left) + Fraction(right)
        elif op == 1:
            value = left - right
            exact = Fraction(left) - Fraction(right)
        elif op == 2:
            value = left * right
            exact = Fraction(left) * Fraction(right)
        else:
            if not right:
                raise OutsideCop1Profile("Division by zero")
            value = left / right
            exact = Fraction(left) / Fraction(right)
        floating[fd] = rounded_fp32(value, exact)
    elif op == 4:
        if left < 0:
            raise OutsideCop1Profile("Negative square root")
        floating[fd] = rounded_fp32(math.sqrt(left), Fraction(left), square_root=True)
    elif op == 13:
        result = math.trunc(left)
        if not -(1 << 31) <= result < (1 << 31):
            if not saturating_trunc:
                raise OutsideCop1Profile("Integer conversion outside signed word range")
            result = min((1 << 31) - 1, max(-(1 << 31), result))
        floating[fd] = result & MASK32
    else:
        raise ValueError(f"Unknown scalar COP1 operation {word:08x}")
    return condition


def cop1_branch_step(instructions, pc, registers, read, write, decisions, condition, execute, *, framed=False):
    word = instructions[pc]
    if word >> 21 != 0x45000000 >> 21:
        return None
    if condition is None:
        raise ValueError("COP1 branch without floating state")
    mode = word >> 16 & 31
    if mode not in (0, 1, 2, 3):
        raise ValueError(f"Unsupported COP1 branch {word:08x}")
    taken = bool(condition) == bool(mode & 1)
    if isinstance(decisions, BranchTrace):
        decisions.compare(pc, taken, decisions.floating_comparison)
        decisions.floating_branch(pc, taken)
    decisions.add((pc, taken))
    if taken or mode < 2:
        execute(instructions[pc + 1], registers, read, write)
    delta = int.from_bytes((word & 65535).to_bytes(2, "little"), "little", signed=True)
    following = pc + (1 + delta if taken else 2)
    if not (0 <= following < len(instructions) and (framed or pc + 1 < following)):
        raise ValueError("COP1 branch outside supported targets")
    return following


def original_cop1(body, incoming, fprs, condition, read, write, decisions):
    instructions = [word for word, in struct.iter_unpack("<I", body)]
    registers = [0] * 34
    registers[2], registers[4:8] = incoming[0], incoming[1:]
    floating = list(fprs)

    def run(word, _registers, _read, _write):
        nonlocal condition
        condition = execute_cop1(word, registers, floating, condition, read, write)

    pc = 0
    while 0 <= pc < len(instructions):
        word = instructions[pc]
        if word == 0x03E00008:
            run(instructions[pc + 1], registers, read, write)
            return (registers[2], *registers[4:8]), tuple(floating), condition
        following = cop1_branch_step(instructions, pc, registers, read, write, decisions, condition, run)
        if following is None:
            following = branch_step(instructions, pc, registers, read, write, decisions, execute=run)
        if following is None:
            run(word, registers, read, write)
            pc += 1
        else:
            pc = following
    raise ValueError("Original COP1 leaf did not return")


COP1_FIELD_CASES = {
    "mhx_0883dc68": (((1024, 1, 0), (334, 2, 4)),),
    "mhx_0885ac50": (((0x48, 4, 0xBF800000), (334, 2, 2)),),
    "mhx_0885b284": (((0x48, 4, 0xBF800000), (334, 2, 2)),),
    # These four position updates wrap at 2**31 while the per-frame increment is zero.
    "mhx_08886750": (((0x18, 4, 0x4F000000), absolute_field(0x089EF680, 4, 0)),),
    "mhx_0888aa08": (((0x14, 4, 0x4F000000), absolute_field(0x089EF680, 4, 0)),),
    "mhx_0888e2a4": (((0x10, 4, 0x4F000000), absolute_field(0x089EF680, 4, 0)),),
    "mhx_0889d52c": (((0x18, 4, 0x4F000000), absolute_field(0x089EF680, 4, 0)),),
}


def check_cop1(library, bodies):
    class Memory(ctypes.Structure):
        _fields_ = [("context", ctypes.c_void_p), ("read", READ), ("write", WRITE)]

    class State(ctypes.Structure):
        _fields_ = [("gpr", ctypes.c_uint32 * 5), ("fpr", ctypes.c_uint32 * 32),
                    ("condition", ctypes.c_uint32)]

    pool = tuple(map(encode_fp32, (0.0, -0.0, 1.0, -1.0, 0.25, -0.5, 1.5, 2.0, 3.0, 4.0, 16.0, 32.0)))
    wide_pool = (*pool, *map(encode_fp32, (-32.0, -2.0, -0.25, 2 ** -12, 0.125, 10.0, 100.0)))
    comparisons = 0
    gaps = {}
    for symbol, body in bodies.items():
        words = [word for word, in struct.iter_unpack("<I", body)]
        branches, seeds = branch_fixture_values(body)
        branches.update(i for i, word in enumerate(words) if word >> 21 == 0x45000000 >> 21)
        targets = required_branch_directions(body, branches)
        proofs = proven_directions(tuple(words)) if branches else {}
        if library is not None:
            function = getattr(library, symbol)
            function.argtypes = [ctypes.POINTER(Memory), ctypes.POINTER(State)]
            function.restype = None
        covered = set()
        tested = 0
        normal_inputs = [(0x16273849, 0x1800, i, 0x2100, 0x3800) for i in range(len(pool))]
        uniform = [*normal_inputs, *(inputs for inputs, _, _ in seeds)] if branches else normal_inputs
        candidates = [(incoming, None, ()) for incoming in uniform]
        if branches:
            candidates.extend((normal_inputs[0], None, fields) for fields in COP1_FIELD_CASES.get(symbol, ()))
            candidates.extend(((0x16273849, 0x1800, 0x2600 if i % 2 else i % 32, 0x2100, 0x3800), i, ())
                              for i in range(1024))
        immediates = {word & 65535 for word in words if word >> 26 in (9, 10, 11, 12, 13, 14)}
        memory_choices = (*wide_pool, 0, 1, 2, 4, 0x2600, 0x2100, *sorted(immediates),
                          *(value << 16 for value in (1, 2, 4, 8, 0x10)))
        for i, (incoming, variation, fields) in enumerate(candidates):
            floating_choices = wide_pool if variation is not None else pool
            fprs = tuple(floating_choices[(i + lane * (1 + (i // len(pool)) % 5)) % len(floating_choices)]
                         for lane in range(32))
            condition = i & 1
            initial = pool[(i // 3) % len(pool)]

            def hooks(events):
                memory = {
                    (incoming[1] + offset + index) & MASK32: byte
                    for offset, width, value in fields
                    for index, byte in enumerate(value.to_bytes(width, "little"))
                }

                def initial_byte(address):
                    word = initial
                    if variation is not None:
                        key = ((address & ~3) ^ (variation * 0x9E3779B1)) & MASK32
                        key = ((key ^ (key >> 16)) * 0x7FEB352D) & MASK32
                        key = ((key ^ (key >> 15)) * 0x846CA68B) & MASK32
                        key ^= key >> 16
                        choices = memory_choices if variation % 3 else wide_pool
                        word = choices[key % len(choices)]
                    return (word >> (8 * (address & 3))) & 255

                def read(address, width):
                    events.append(("read", address, width))
                    return sum(memory.get((address + index) & MASK32,
                                          initial_byte((address + index) & MASK32))
                               << (8 * index) for index in range(width))

                def write(address, width, value):
                    events.append(("write", address, width, value))
                    for index, byte in enumerate(value.to_bytes(width, "little")):
                        memory[(address + index) & MASK32] = byte

                return read, write

            expected_events = []
            decisions = set()
            try:
                expected = original_cop1(body, incoming, fprs, condition, *hooks(expected_events), decisions)
            except OutsideCop1Profile:
                continue
            verify_branch_proofs(symbol, proofs, decisions)
            if variation is not None and tested >= 5 and not decisions - covered:
                continue
            if library is not None:
                actual_events = []
                read, write = hooks(actual_events)
                state = State((ctypes.c_uint32 * 5)(*incoming), (ctypes.c_uint32 * 32)(*fprs), condition)
                memory = Memory(None, READ(lambda _, at, width: read(at, width)),
                                WRITE(lambda _, at, width, value: write(at, width, value)))
                function(ctypes.byref(memory), ctypes.byref(state))
                if (tuple(state.gpr), tuple(state.fpr), state.condition) != expected or actual_events != expected_events:
                    raise ValueError(f"COP1 behavior diverged for {symbol}, fixture {i}")
            tested += 1
            covered.update(decisions)
            if tested >= 5 and targets <= covered:
                break
        if tested < 5 or targets - covered:
            gaps[symbol] = {"cases": tested, "missing": sorted(targets - covered)}
        comparisons += tested
    return comparisons, gaps


def check_cop1_calls(library, bodies, loaded_data=None):
    class Memory(ctypes.Structure):
        _fields_ = [("context", ctypes.c_void_p), ("read", READ), ("write", WRITE)]

    class BaseInputs(ctypes.Structure):
        _fields_ = [("gpr", ctypes.c_uint32 * 5), ("sp", ctypes.c_uint32), ("ra", ctypes.c_uint32)]

    class ContextInputs(ctypes.Structure):
        _fields_ = [("base", BaseInputs), ("saved", ctypes.c_uint32 * 8)]

    class ExtendedContextInputs(ctypes.Structure):
        _fields_ = [*ContextInputs._fields_, ("extra", ctypes.c_uint32 * 4)]

    class FramePointerContextInputs(ctypes.Structure):
        _fields_ = [("base", BaseInputs), ("saved", ctypes.c_uint32 * 9), ("extra", ctypes.c_uint32 * 4)]

    class Floating(ctypes.Structure):
        _fields_ = [("fpr", ctypes.c_uint32 * 32), ("condition", ctypes.c_uint32)]

    class FloatingReturn(ctypes.Structure):
        _fields_ = [("fpr", ctypes.c_uint32 * 20), ("condition", ctypes.c_uint32)]

    class Inputs(ctypes.Structure):
        _fields_ = [("base", ContextInputs), ("floating", Floating)]

    class ExtendedInputs(ctypes.Structure):
        _fields_ = [("base", ExtendedContextInputs), ("floating", Floating)]

    class FramePointerInputs(ctypes.Structure):
        _fields_ = [("base", FramePointerContextInputs), ("floating", Floating)]

    volatile = (*range(1, 16), 24, 25)
    returned_regs = ctypes.c_uint32 * len(volatile)
    callback = ctypes.CFUNCTYPE(
        None, ctypes.c_void_p, ctypes.c_uint32, ctypes.c_uint32, ctypes.c_uint32,
        ctypes.POINTER(ctypes.c_uint32), ctypes.POINTER(Floating),
        ctypes.POINTER(returned_regs), ctypes.POINTER(FloatingReturn),
    )

    class Environment(ctypes.Structure):
        _fields_ = [("memory", Memory), ("call", callback)]

    pool = tuple(map(encode_fp32, (0.0, -0.0, 0.125, -0.25, 0.5, 1.0, -1.0, 2.0, 4.0, 16.0, -32.0, 100.0)))
    alternate_pool = (*pool, *map(encode_fp32, (2 ** -10, -0.125, 0.25, 2.5, -2.0, 5.0, 8.0, 32.0, -100.0)))
    # Binary32 neighbors on both sides of the signed and unsigned word boundaries.
    boundary_words = (0x4EFFFFFF, 0x4F000000, 0x4F000001, 0x4F7FFFFF, 0x4F800000,
                      0xCEFFFFFF, 0xCF000000, 0xCF000001, 0x00000000, 0x3F800000)
    gpr_pool = (0, 1, 2, 4, 0x2600, 0x2100, 0x3800, MASK32)
    comparisons = 0
    coverage = {}
    for symbol, (address, body, evidence, context, *tables) in bodies.items():
        switches = tables[0] if tables else ()
        visit_limit = tables[1] if len(tables) > 1 else LOOP_VISITS
        curated = CURATED_CALL_REPLAYS.get(address)
        if curated is not None and curated != digest(body):
            raise ValueError(f"{address:08x} differs from the original curated replay profile")
        saturating_trunc = tables[2] if len(tables) > 2 else False
        expanded_boundaries = tables[3] if len(tables) > 3 else True
        late_fixtures = tables[4] if len(tables) > 4 else True
        boundary_trials = 32 if expanded_boundaries else 16
        initial_tables, destinations, backward = switch_profile(address, switches)
        extended = context in (EXTENDED_ARGUMENTS, FRAME_POINTER)
        saved_registers = (*range(16, 24), 30) if context == FRAME_POINTER else range(16, 24)
        inputs_type, context_type = {
            FRAME_POINTER: (FramePointerInputs, FramePointerContextInputs),
            EXTENDED_ARGUMENTS: (ExtendedInputs, ExtendedContextInputs),
        }.get(context, (Inputs, ContextInputs))
        argument_count = 8 if extended else 4
        words = [word for word, in struct.iter_unpack("<I", body)]
        branches, seeds = branch_fixture_values(body)
        branches.update(i for i, word in enumerate(words) if word >> 21 == 0x45000000 >> 21)
        jumps = local_jump_targets(words, address)
        bounded = bounded_branch_proofs(address, body)
        proofs, reachable = control_flow_facts(
            tuple(words), known_jump_edges(address, switches, jumps),
            address in NULL_PAGE_ROUTINES, SPLIT_BRANCH_WORDS.get(address),
            bounded_subtraction=address == BOUNDED_SUBTRACTION,
            forced_directions=tuple(bounded.items()) if address in PRUNED_BRANCH_PROOFS else (),
        )
        proofs = {**proofs, **bounded}
        required = required_branch_directions(body, branches, proofs) | destinations.keys() | {(pc, True) for pc in jumps}
        if reachable is not None:
            required = {outcome for outcome in required if outcome[0] in reachable}
        cyclic = backward or bool(call_instruction_profile(body)[1]) or any(target <= pc for pc, target in jumps.items())
        call_coverage = CallCoverage(address, evidence, cyclic=cyclic, reachable=reachable)
        seen_branches = set()
        if library is not None:
            function = getattr(library, symbol)
            function.argtypes = [ctypes.POINTER(Environment), ctypes.POINTER(inputs_type)]
            function.restype = ctypes.c_uint32
        tested = 0
        fixtures = [(0x16273849, 0x1800, i, 0x2100, 0x3800) for i in gpr_pool]
        if branches:
            fixtures.extend(inputs for inputs, _, _ in seeds)
            fixtures.extend((0x16273849, 0x1800, 0x2600 if i & 1 else i % 32, 0x2100, 0x3800)
                            for i in range(768))
        baseline_count = len(fixtures)
        if branches:
            fixtures.extend((0x16273849, 0x1800, 0x2600 if i & 1 else i % 256, 0x2100, 0x3800)
                            for i in range(768))
        if extended:
            fixtures.extend((0x16273849, 0x1800, i % 8, 0x2100, 0x3800) for i in range(24))
        indirect_start = len(fixtures)
        if any("target_register" in site for site in evidence):
            fixtures.extend((0x16273849, 0x1800, value, 0x2100, pointer)
                            for pointer in INDIRECT_WITNESSES for value in (0, 1, 4, pointer))
        indirect_stop = len(fixtures)
        overrides = [(ordinal, returned) for ordinal in range(min(len(evidence), 8))
                     for returned in (0, 1, MASK32)] if branches else []
        fixtures.extend((0x16273849, 0x1800, i % 4, 0x2100, 0x3800) for i in range(len(overrides)))
        fixtures.extend((0x16273849, value, arg, 0x2100, 0x3800)
                        for value in dict.fromkeys(joined_immediates(words)) for arg in (0, 1, value))
        switch_start = len(fixtures)
        if switches:
            for value in range(max(len(table.targets) for table in switches)):
                fixtures.extend(((value, 0x1800, value, 0x2100, 0x3800),
                                 (value, value, value, value, value)))
        switch_stop = len(fixtures)
        boundary_start = len(fixtures)
        if branches and any(word >> 21 == 0x46000000 >> 21 and word & 63 in (50, 60, 62)
                            for word in words):
            for boundary in boundary_words:
                arguments = (0, 1, 0x3800, boundary)
                if expanded_boundaries:
                    arguments += (4, 8, 0xFF, 0x2100)
                fixtures.extend((0x16273849, 0x1800, i % 4, boundary, 0x3800)
                                for i in range(boundary_trials - len(arguments)))
                fixtures.extend((0x16273849, 0x1800, boundary, 0x2100, arg)
                                for arg in arguments)
        immediates = {word & 65535 for word in words if word >> 26 in (9, 10, 11, 12, 13, 14)}
        small_constants = tuple(sorted(immediates | {0, 1, 2, 4, 8, 0x10, 0x80, 0xFF, 0xFFFF}))
        integer_fields = (*gpr_pool, *small_constants,
                          *(value << 16 for value in small_constants))
        sp, ra = 0x210000, 0x08402588
        field_fixtures = FieldFixtures(required, (*boundary_words, *pool, *branch_input_words(words)),
                                      initial_tables, destinations, loaded_data.writable if loaded_data else None)
        combined_start = len(fixtures)
        combined_integer = (*gpr_pool, *branch_input_words(words))
        if required:
            fixtures.extend(combined_entry_words(i, combined_integer, fixtures[0]) for i in range(COMBINED_CASES))
        combined_memory = (0, 0, *alternate_pool, *gpr_pool, *integer_fields[:24])
        combined_returns = (0, 0, 1, 1, *gpr_pool, *INDIRECT_WITNESSES[:3])
        follow_up = FieldFixtures(required, field_fixtures.values, initial_tables, destinations)
        mixed_inputs = FieldFixtures(required, field_fixtures.values, initial_tables, destinations)
        predicates = FieldFixtures(required, field_fixtures.values, initial_tables, destinations,
                                   loaded_data.writable if loaded_data else None, predicates=True)
        predicate_follow_up = FieldFixtures(required, field_fixtures.values, initial_tables, destinations,
                                            predicates=True)
        after_pair = FieldFixtures(required, field_fixtures.values, initial_tables, destinations)
        after_source = FieldFixtures(required, field_fixtures.values, initial_tables, destinations)
        after_near = FieldFixtures(required, field_fixtures.values, initial_tables, destinations)
        guided_trials = set()
        followed_changes = 0
        image_fixtures = ImageTrials(loaded_data)

        def trials():
            if curated is not None:
                for case in original_path_replays(address):
                    guided_trials.add(case)
                    yield case
                return
            yield from ((index, None, False, None, None) for index in range(combined_start))
            yield from ((index, field, False, None, None)
                        for index, field in field_fixtures.supplemental(seen_branches))
            yield from ((index, None, False, result, None)
                        for index, result in field_fixtures.supplemental(seen_branches, mode="returns"))
            yield from ((index, None, False, None, entry)
                        for index, entry in field_fixtures.supplemental(seen_branches, limit=96, mode="entry"))
            yield from ((index, None, True, None, None) for index in image_fixtures.indices)
            yield from ((index, None, False, result, None)
                        for index, result in field_fixtures.supplemental(seen_branches, limit=96, mode="derived-returns"))
            yield from ((index, None, False, None, entry)
                        for index, entry in field_fixtures.supplemental(seen_branches, limit=96, mode="derived-entry"))
            yield from ((index, field, False, None, None)
                        for index, field in field_fixtures.supplemental(seen_branches, limit=96, mode="observed-fields"))
            yield from ((index, field, False, None, None)
                        for index, field in field_fixtures.supplemental(seen_branches, mode="derived-fields"))
            yield from ((index, field, False, None, None)
                        for index, field in field_fixtures.supplemental(seen_branches, mode="call-fields"))
            yield from field_fixtures.prioritized_trials(seen_branches, nearest=True)
            yield from follow_up.follow_up_fields(seen_branches)
            yield from mixed_inputs.follow_up_fields(seen_branches)
            yield from follow_up.follow_up_registers(seen_branches)
            yield from mixed_inputs.follow_up_registers(seen_branches)
            yield from predicates.prioritized_trials(seen_branches)
            yield from predicates.prioritized_trials(seen_branches, nearest=True)
            yield from predicate_follow_up.follow_up_fields(seen_branches)
            yield from predicate_follow_up.follow_up_registers(seen_branches)
            yield from after_pair.follow_up_fields(seen_branches)
            yield from after_pair.follow_up_registers(seen_branches)
            yield from ((index, None, False, None, None) for index in range(combined_start, len(fixtures)))
            yield from field_fixtures.prioritized_trials(seen_branches, nearest=True)
            yield from predicates.prioritized_trials(seen_branches, nearest=True)
            yield from field_fixtures.floating_trials(seen_branches)
            yield from follow_up.follow_up_fields(seen_branches)
            yield from mixed_inputs.follow_up_registers(seen_branches)
            for recent in (False, True):
                for case in field_fixtures.source_trials(seen_branches, call_coverage.pending_indirect_links(), recent=recent):
                    guided_trials.add(case)
                    yield case
            for source_stage in (after_source, after_near):
                for recent in (False, True):
                    for case in source_stage.source_trials(seen_branches, call_coverage.pending_indirect_links(),
                                                          follow_up=True, recent=recent):
                        if case not in guided_trials:
                            guided_trials.add(case)
                            yield case
            yield from repeated_source_trials((after_source, after_near), seen_branches,
                                              call_coverage.pending_indirect_links, guided_trials)

            if late_fixtures:
                # Exercise the case where a lane write feeds the next iteration's float comparison.
                for branch_at, field_offset in lane_alias_offsets(tuple(words)):
                    outcome = (branch_at, True)
                    if outcome not in required or outcome in seen_branches:
                        continue
                    for alias_index in range(7, len(fixtures), 8):
                        if outcome in seen_branches:
                            break
                        object_address = fixtures[alias_index][1]
                        if object_address != 0x1800:
                            continue
                        for edits in overlapping_lanes(object_address, field_offset):
                            case = alias_index, edits, False, None, None
                            guided_trials.add(case)
                            yield case
                # DIVU can produce a remainder whose high bit feeds a later signed branch.
                if (required - seen_branches and len(evidence) == 1 and 0x00A08025 in words[:12]
                        and 0x0050001B in words and 0x00002010 in words):
                    for seed in range(15, len(fixtures), 16):
                        case = seed, None, False, (0, 2, 0x80000000), (5, 0xFFFFFFFF)
                        guided_trials.add(case)
                        yield case

                if required - seen_branches:
                    for fields, returned in cop1_scenarios(address, words):
                        for seed in range(7, 96, 8):
                            if fixtures[seed][1] == 0x1800:
                                case = seed, fields, False, returned, None
                                guided_trials.add(case)
                                yield case
            for case in original_path_replays(address):
                guided_trials.add(case)
                yield case

        for i, field, loaded, return_override, entry in trials():
            incoming = fixtures[i]
            combined = i - combined_start if i >= combined_start else None
            mock_changes = mock_register_changes(return_override)
            extra = extra_arguments(incoming, i) if extended else ()
            pointer = (INDIRECT_WITNESSES[(i - indirect_start) // 4]
                       if indirect_start <= i < indirect_stop else None)
            override_at, override_value = (overrides[i - indirect_stop]
                                           if indirect_stop <= i < indirect_stop + len(overrides) else (-1, 0))
            saved = tuple((incoming[0] + reg * 0x1010101) & MASK32 for reg in saved_registers)
            alternate = i >= baseline_count
            available_float = alternate_pool if alternate else pool
            boundary = None
            sparse_boundary = False
            if boundary_start <= i < combined_start:
                group, variant = divmod(i - boundary_start, boundary_trials)
                boundary = boundary_words[group]
                sparse_boundary = expanded_boundaries and variant >= boundary_trials // 2
            if boundary is not None:
                available_float = (boundary, boundary, boundary, *pool)
            fprs = tuple(available_float[(i + lane * 3) % len(available_float)] for lane in range(32))
            if combined is not None:
                fprs = tuple(fixture_choice(alternate_pool, combined, lane) for lane in range(32))
            for register, value in register_overrides(entry):
                if register >= 32:
                    fprs = replace_fixture_word(fprs, register - 32, value)
                elif register < 8:
                    incoming = replace_fixture_word(incoming, ENTRY_REGISTERS.index(register), value)
                else:
                    extra = replace_fixture_word(extra, register - 8, value)
            initial_condition = i & 1
            result = pointer if pointer is not None else gpr_pool[(i // 5 if alternate else i) % len(gpr_pool)]
            def hooks(events, trace=None):
                memory = {}
                for address, width, value in initial_overrides(field):
                    memory.update(((address + k) & MASK32, byte)
                                  for k, byte in enumerate(value.to_bytes(width, "little")))
                memory.update(initial_tables)
                ordinal = 0

                def initial_byte(at):
                    if loaded:
                        byte = loaded_data.byte(at)
                        if byte is not None:
                            return byte
                    if combined is not None:
                        word = fixture_choice(combined_memory, combined, at >> 2)
                        return (word >> (8 * (at & 3))) & 255
                    if pointer is not None:
                        return (pointer >> (8 * (at & 3))) & 255
                    if switch_start <= i < switch_stop and (i - switch_start) % 2 == 0:
                        return (((i - switch_start) // 2) >> (8 * (at & 3))) & 255
                    if boundary is not None:
                        boundary_field = (fixture_choice((True, False, False, False), i, at >> 2)
                                          if sparse_boundary else (i % 3 or (at >> 2) % 4 != i % 4))
                        if boundary_field:
                            return (boundary >> (8 * (at & 3))) & 255
                    word = pool[i % len(pool)]
                    if i >= len(gpr_pool):
                        key = (((at & ~3) ^ i * 0x9E3779B1) * 0x7FEB352D) & MASK32
                        key ^= key >> 16
                        if alternate:
                            choices = alternate_pool if i % 4 == 0 else (*alternate_pool, *integer_fields)
                        else:
                            choices = pool if i % 3 else (*pool, *gpr_pool, 0x00010000, 0x00100000)
                        word = choices[key % len(choices)]
                    return (word >> (8 * (at & 3))) & 255

                def read(at, width):
                    events.append(("read", at, width))
                    value = sum(memory.get((at + k) & MASK32, initial_byte((at + k) & MASK32))
                                << (8 * k) for k in range(width))
                    if trace is not None:
                        trace.load(at, width, value)
                    return value

                def write(at, width, value):
                    events.append(("write", at, width, value))
                    for k, byte in enumerate(value.to_bytes(width, "little")):
                        memory[(at + k) & MASK32] = byte

                def call(target, link, stack, args, floating, condition):
                    nonlocal ordinal
                    events.append(("call", target, link, stack, tuple(args), tuple(floating), condition))
                    value = override_value if ordinal == override_at else result
                    if combined is not None:
                        position = ordinal if combined % 4 else 0
                        value = fixture_choice(combined_returns, combined, position)
                    write(0x41000000 + (target & 65535), 4, value)
                    for replacement in callback_overrides(field, ordinal, args):
                        if trace is not None:
                            trace.callback_write(replacement)
                        write(*replacement[:3])
                    integer = {reg: gpr_pool[(i + k + ordinal) % len(gpr_pool)]
                               for k, reg in enumerate(volatile)}
                    integer[2] = value
                    fp_seed = i // 7 if alternate else i
                    floats = tuple(available_float[(fp_seed + lane + ordinal) % len(available_float)]
                                   for lane in range(20))
                    if combined is not None:
                        floats = tuple(fixture_choice(alternate_pool, combined, 32 + ordinal * 20 + lane)
                                       for lane in range(20))
                    for register, override_word in mock_changes.get(ordinal, {}).items():
                        if register < 32:
                            integer[register] = override_word
                        else:
                            lane = register - 32
                            floats = (*floats[:lane], override_word, *floats[lane + 1:])
                    ordinal += 1
                    return integer, floats, (i + ordinal) & 1

                return read, write, call

            expected_events = []
            baseline = field is None and not loaded and return_override is None and entry is None
            independent = not loaded and return_override is None and entry is None
            field_count = len(memory_edits(field))
            single = independent and field_count == 1
            pair = independent and field_count == 2
            mixed = field is None and sum((loaded, len(register_overrides(return_override)), len(register_overrides(entry)))) == 1
            case = i, field, loaded, return_override, entry
            trace = baseline or single or mixed or pair or case in guided_trials
            follow_change = not baseline and trace and (case in guided_trials or followed_changes < 160)
            followed_changes += follow_change
            follow_sources = follow_change or (baseline and (combined is not None or i < 12 or i % 13 == 0
                                                            or expanded_boundaries and boundary is not None))
            decisions = BranchTrace(expected_events, fixture_inputs(incoming, extra, fprs), follow_sources) if trace else set()
            try:
                expected = original_fixed_frame(address, body, incoming, sp, ra, saved, decisions,
                                                *hooks(expected_events, decisions if trace and required else None),
                                                floating=(fprs, initial_condition),
                                                extra=extra, switches=switches, visit_limit=visit_limit,
                                                saturating_trunc=saturating_trunc)
            except (OutsideCop1Profile, OutsideDivisionProfile, OutsideIndirectProfile,
                    OutsideLoopProfile, OutsideNullPageProfile, OutsideSwitchProfile):
                continue
            finally:
                if baseline:
                    image_fixtures.observe(i, expected_events)
            verify_branch_proofs(symbol, proofs, decisions, reachable)
            if baseline:
                field_fixtures.observe(i, decisions, seen_branches)
                if decisions.predicates:
                    predicates.observe(i, decisions, seen_branches)
            has_new_coverage = bool(call_coverage.observe(expected_events) or decisions - seen_branches)
            if baseline and follow_sources:
                field_fixtures.observe_indirect_sources(i, decisions, call_coverage.pending_indirect_links(),
                                                        INDIRECT_WITNESSES)
            if follow_change and decisions.has_replays():
                replay_group = after_source if has_new_coverage else after_near
                replay_group.observe(case, decisions, seen_branches | decisions)
                replay_group.observe_indirect_sources(case, decisions, call_coverage.pending_indirect_links(), INDIRECT_WITNESSES)
            if single and has_new_coverage:
                follow_up.observe((i, field, loaded, return_override, entry), decisions, seen_branches | decisions)
            if mixed and has_new_coverage:
                mixed_inputs.observe((i, field, loaded, return_override, entry), decisions, seen_branches | decisions)
            if (single or mixed) and has_new_coverage and decisions.predicates:
                predicate_follow_up.observe((i, field, loaded, return_override, entry), decisions,
                                            seen_branches | decisions)
            if pair and has_new_coverage:
                after_pair.observe((i, field, loaded, return_override, entry), decisions, seen_branches | decisions)
            if tested >= 5 and not has_new_coverage:
                continue
            if library is not None:
                actual_events = []
                read, write, call = hooks(actual_events)

                def invoke(_, target, link, stack, args, floating_in, integer_out, float_out):
                    integer, floats, flag = call(target, link, stack, args[:argument_count],
                                                 floating_in.contents.fpr, floating_in.contents.condition)
                    integer_out.contents[:] = [integer[reg] for reg in volatile]
                    float_out.contents.fpr[:] = floats
                    float_out.contents.condition = flag

                memory = Memory(None, READ(lambda _, at, width: read(at, width)),
                                WRITE(lambda _, at, width, value: write(at, width, value)))
                environment = Environment(memory, callback(invoke))
                registers = BaseInputs((ctypes.c_uint32 * 5)(*incoming), sp, ra), (ctypes.c_uint32 * len(saved))(*saved)
                integer_inputs = (context_type(*registers, (ctypes.c_uint32 * 4)(*extra))
                                  if extended else context_type(*registers))
                state = inputs_type(integer_inputs, Floating((ctypes.c_uint32 * 32)(*fprs), initial_condition))
                result_word = function(ctypes.byref(environment), ctypes.byref(state))
                if (result_word, tuple(state.floating.fpr), state.floating.condition) != expected or actual_events != expected_events:
                    raise ValueError(f"COP1 call behavior diverged for {symbol}, fixture {i}")
            seen_branches.update(decisions)
            tested += 1
            if tested >= 5 and required <= seen_branches and not call_coverage.missing():
                break
        if tested < 5 or required - seen_branches or call_coverage.missing():
            coverage[symbol] = {"cases": tested, "branches": sorted(required - seen_branches),
                                "calls": call_coverage.missing()}
        comparisons += tested
    return comparisons, coverage


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--through", required=True, type=int)
    parser.add_argument("--hunter-x", required=True, type=Path)
    parser.add_argument("--powered-up", required=True, type=Path)
    parser.add_argument("--mapped-text", type=Path, help="Ghidra's loaded BOOT.BIN .text export.")
    parser.add_argument("--sparse-ranges", type=Path, default=ROOT / "local/comparison/hunter-x-sparse-ranges.csv",
                        help="Ghidra export with the owned ranges of noncontiguous functions.")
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
    mapped = MappedText(args.hunter_x, args.mapped_text, hunter) if args.mapped_text else None
    loaded_data = LoadedData(args.hunter_x)
    sparse_layouts, sparse_digest = read_sparse_ranges(args.sparse_ranges) if args.sparse_ranges.is_file() else ({}, None)
    (library, originals, direct_calls, cop1, cop1_calls, vfpu, banks, prefixes,
     data_pairs, data_words, count) = check_integrated_batches(args, hunter, powered, batches, mapped,
                                                              sparse_layouts, sparse_digest)
    cases = check_literal_packets(library, originals)
    leaf_cases, branch_results = check_new_leaves(
        library, {symbol: body for symbol, body in originals.items()
                  if symbol not in direct_calls and symbol not in cop1 and symbol not in cop1_calls
                  and symbol not in vfpu and symbol not in banks and symbol not in prefixes},
    )
    fp_cases, fp_gaps = check_cop1(library, cop1)
    vfpu_cases = check_vfpu(library, vfpu)
    bank_cases = check_reused_banks(library, banks, branch_step, execute_integer)
    prefix_cases = check_prefixes(library, prefixes, original_fixed_frame)
    (call_cases, call_gaps), (fp_call_cases, fp_call_gaps) = compare_native_calls(
        library, direct_calls, cop1_calls, loaded_data,
    )
    uncovered = {name: gaps for name, gaps in branch_results.items() if gaps}
    if uncovered:
        raise ValueError(f"Missing branch-direction comparisons: {uncovered}")
    if call_gaps:
        raise ValueError(f"Missing conditional call comparisons: {call_gaps}")
    if fp_gaps:
        raise ValueError(f"Missing COP1 comparisons: {fp_gaps}")
    if fp_call_gaps:
        raise ValueError(f"Missing COP1 call comparisons: {fp_call_gaps}")
    if args.record:
        version = subprocess.check_output([args.cc, "--version"], text=True).splitlines()[0]
        wrappers = (*direct_calls.values(), *cop1_calls.values())
        indirect_counts = [sum("target_register" in site for site in evidence)
                           for _, _, evidence, *_ in wrappers]
        switches = [table for _, _, _, _, tables, *_ in wrappers for table in tables]
        result = {
            "through_batch": args.through,
            "functions_linked": count,
            "packet_behavior_cases": cases,
            "leaf_behavior_cases": leaf_cases,
            "branch_directions_uncovered": uncovered,
            "branched_functions_compared": len(branch_results),
            "direct_call_functions_compared": len(direct_calls),
            "direct_call_behavior_cases": call_cases,
            "conditional_direct_call_functions": sum(bool(branch_fixture_values(body)[0])
                                                     for _, body, *_ in direct_calls.values()),
            "cop1_functions_compared": len(cop1),
            "cop1_behavior_cases": fp_cases,
            "cop1_call_functions_compared": len(cop1_calls),
            "cop1_call_behavior_cases": fp_call_cases,
            "vfpu_functions_compared": len(vfpu),
            "vfpu_behavior_cases": vfpu_cases,
            "reused_bank_copy_behavior_cases": bank_cases,
            **({"execution_prefix_functions_compared": len(prefixes),
                "execution_prefix_behavior_cases": prefix_cases} if prefixes else {}),
            "indirect_call_functions_compared": sum(count > 0 for count in indirect_counts),
            "indirect_call_sites_verified": sum(indirect_counts),
            "local_switch_tables_verified": len(switches),
            "local_switch_destinations_compared": sum(len(set(table.targets)) for table in switches),
            "data_relocation_pairs_verified": data_pairs,
            "standalone_data_relocations_verified": data_words,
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
    complete_branches = sum(not gaps for gaps in branch_results.values())
    print(f"PASS: {count} pinned C studies linked; {cases} packet and {leaf_cases} leaf behavior cases; "
          f"required directions checked for every branch in {complete_branches}/{len(branch_results)} functions; "
          f"{call_cases} integer call comparisons; {fp_cases} COP1 leaf and {fp_call_cases} COP1 call comparisons; "
          f"{vfpu_cases} VFPU leaf and {bank_cases} reused bank-copy comparisons; "
          f"{data_pairs} data relocation pairs and {data_words} standalone words")
    if prefixes:
        print(f"PASS: {prefix_cases} execution-prefix comparisons across {len(prefixes)} functions")


if __name__ == "__main__":
    main()
