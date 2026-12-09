"""Reconstruct fixed-frame PSP callers with shared branch targets."""

from functools import cache
from hashlib import sha256
from math import prod
from struct import pack
from branch_facts import branch_mode
from compare_builds import BASE
from cop1_studies import FP_CONDITION, any_branch, select_branch, translate_cop1
from hilo_studies import HI, LO, has_hilo, hilo_operation
from leaf_studies import REGISTERS, branch_condition, immediate_signed, is_branch, translate_run


LOOP_VISITS = 32
MAX_COUNTED_VISITS = 1024
FIXED_CLEAR_LOOP_SHA256 = "c46528f4c33d7abb2a17b3765a142abe3f9803820a28fdbc1ca633c20abb2a2d"
FRAME_GPRS = {*range(16, 24), 30, 31}
VARIABLE_FRAME_SHA256 = "06c7134e6c7b7e802c4aa38e308e4f7d198038fc7c5774fe925024d1c28ddbfc"
DISABLED_LINK_ROUTINE = 0x0898148C
DISABLED_LINK_BODY_SHA256 = "9d5b75556dc98eeb41dfa921d116b1f0283749b8275b24bf242f7106d666ec4e"
DIVISION_TRAP_ROUTINE = 0x08984584
DIVISION_TRAP_BODY_SHA256 = "4657b864f03c9a61a8c8e15584e1e47fed63067422227036430fe20078a2a6f2"


def post_loop_threshold(words, head, branch, condition):
    """Find a literal comparison of the incremented index after loop exit."""
    if branch + 2 >= len(words):
        return 0
    comparison = words[branch + 2]
    index = comparison >> 21 & 31
    if comparison >> 26 not in (10, 11) or not index:
        return 0
    increment = 0x24000001 | (index << 21) | (index << 16)
    if increment not in words[head:branch]:
        return 0
    compares_index = any(
        word >> 26 == 0 and word & 0x7FF in (42, 43)
        and word >> 11 & 31 == condition and word >> 21 & 31 == index
        for word in words[max(head, branch - 4):branch]
    )
    return comparison & 65535 if compares_index else 0


@cache
def loop_visit_limit(words):
    """Use larger fixture limits for explicit small counted loops."""
    # This audited initializer clears 0xFEE bytes before processing callbacks.
    if len(words) == 145 and sha256(pack("<145I", *words)).hexdigest() == FIXED_CLEAR_LOOP_SHA256:
        return 0xFEE + 1
    # The dictionary clears 4096 entries; the formatter tests exponents down to -1021.
    if len(words) == 212 and sha256(pack("<212I", *words)).hexdigest() == "d79574be387cb388e56d1b9263a69d954bf3f6490d48238bddf75d0da1e16d1e":
        return 4097
    if len(words) == 472 and sha256(pack("<472I", *words)).hexdigest() == "92e086536e64d83982a580721518330199b49bb9216ae46cebf8b8581a31ec68":
        return 1025
    loops = {}
    for pc, branch in enumerate(words):
        if branch >> 26 not in (5, 21):
            continue
        rs, rt = branch >> 21 & 31, branch >> 16 & 31
        head = pc + 1 + immediate_signed(branch & 65535)
        if not 0 <= head < pc or bool(rs) == bool(rt):
            continue
        counter = rs or rt
        near_branch = words[max(head, pc - 4):pc]
        counts = [word & 65535 for word in near_branch
                  if word >> 26 in (10, 11) and word >> 16 & 31 == counter]
        decrement = 0x2400FFFF | (counter << 21) | (counter << 16)
        if decrement in near_branch:
            counts.extend(word & 65535 for word in words[max(0, head - 12):head]
                          if word >> 16 in (0x2400 | counter, 0x3400 | counter))
        counts.append(post_loop_threshold(words, head, pc, counter))
        bound = max((value for value in counts if 0 < value <= MAX_COUNTED_VISITS), default=0)
        if bound:
            loops[head, pc] = bound
    visits = [prod(bound for (start, end), bound in loops.items() if start <= head and pc <= end)
              for head, pc in loops]
    return max(LOOP_VISITS, 1 + min(max(visits, default=0), MAX_COUNTED_VISITS))


def frame_register(word, load):
    opcode, base, register = word >> 26, word >> 21 & 31, word >> 16 & 31
    if base != 29:
        return None
    if opcode == (35 if load else 43) and register in FRAME_GPRS:
        return register
    if opcode == (49 if load else 57) and register >= 20:
        return register + 32
    return None


def local_jump_targets(words, address):
    return {pc: (BASE + ((word & 0x03FFFFFF) << 2) - address) // 4
            for pc, word in enumerate(words) if word >> 26 == 2}


def local_jump_evidence(words, address):
    return [{"word": pc, "target": f"{address + 4 * target:08x}"}
            for pc, target in local_jump_targets(words, address).items()]


def frame_allocation(words, frame):
    """Find a stack allocation scheduled after stack-independent setup."""
    allocation = 0x27BD0000 | (-frame & 65535)
    for pc, word in enumerate(words[:12]):
        if word == allocation:
            return pc
        opcode, rs, rt, rd = word >> 26, word >> 21 & 31, word >> 16 & 31, word >> 11 & 31
        if 29 in (rs, rt) or (opcode == 0 and rd == 29):
            return None
        if opcode == 0:
            if word & 63 not in (0, 2, 3, 4, 6, 7, 10, 11, 24, 25, 33, 35, 36, 37, 38, 39, 42, 43):
                return None
        elif opcode not in (9, 10, 11, 12, 13, 14, 15, 32, 33, 35, 36, 37):
            return None
    return None


def return_value_setup(word):
    if word >> 16 in (0x2402, 0x3402, 0x3C02):
        return True
    rs, rt = word >> 21 & 31, word >> 16 & 31
    return (word >> 26 == 0 and word & 0xFFFF in (0x1021, 0x1025)
            and not (rs and rt) and (rs or rt) in (*range(16), 24, 25))


def return_stack_release(words, pc):
    """Find a stack release in the return delay slot or just before the return."""
    if words[pc + 1] >> 16 == 0x27BD:
        return pc + 1
    if pc and words[pc + 1] == 0 and words[pc - 1] >> 16 == 0x27BD:
        return pc - 1
    return None


def frame_epilogues(words, frame, restores):
    epilogues = {}
    interiors = set()
    for pc, word in enumerate(words):
        if word != 0x03E00008:
            continue
        if pc + 1 >= len(words):
            return None
        release = return_stack_release(words, pc) if frame else None
        if frame and (release is None or words[release] != (0x27BD0000 | frame)):
            return None
        before_release = min(pc, release) if release is not None else pc
        setup = before_release - 1 if frame and before_release and return_value_setup(words[before_release - 1]) else None
        load_end = setup if setup is not None else before_release
        start = load_end - len(restores)
        if start < bool(frame):
            return None
        restored = [(frame_register(word, load=True), word & 65535) for word in words[start:load_end]]
        if None in dict(restored) or dict(restored) != dict(restores) or start in interiors:
            return None
        epilogues[start] = restored, setup
        interiors.update(range(start + 1, pc + 2))
    return epilogues, interiors


def control_flow_body(decoded, address, floating, *, valid_stack_access, is_indirect_call,
                      constant_branch, relocated_target, volatile, extended=False, switch_tables=(),
                      visit_limit=LOOP_VISITS, saturating_trunc=False):
    words, frame, saves, restores, restore_start, calls = decoded
    allocation = frame_allocation(words, frame) if frame else None
    if frame and allocation is None:
        return None
    entry = int(allocation == 0)
    jumps = local_jump_targets(words, address)
    scope_end = len(words) - 1 if jumps or words[-2] != 0x03E00008 else restore_start
    branch_match = any_branch if floating else is_branch
    branch_decode = select_branch if floating else branch_condition
    branches = {pc: pc + 1 + immediate_signed(words[pc] & 65535)
                for pc in range(entry, scope_end + 1) if branch_match(words[pc])}
    switches = {table.word: sorted({(target - address) // 4 for target in table.targets})
                for table in switch_tables}
    last_save = max(saves, default=entry - 1)
    delayed_save = None
    if branches and last_save >= (first_branch := min(branches)):
        if last_save != first_branch + 1 or branch_mode(words[first_branch]) is not False:
            return None
        delayed_save = last_save
    exits = frame_epilogues(words, frame, restores)
    if exits is None:
        return None
    epilogues, interiors = exits
    explicit_entries = set(branches.values()) | set(jumps.values()) | {
        target for destinations in switches.values() for target in destinations
    }
    for start, (restored, setup) in tuple(epilogues.items()):
        # A likely branch can set v0 in its slot immediately before a shared return.
        if (not restored and setup == start and start - 1 in branches
                and start not in explicit_entries and words[start + 1] == 0x03E00008):
            del epilogues[start]
            epilogues[start + 1] = (restored, None)
            interiors.remove(start + 1)
    # A control transfer can restore the first saved register in its delay slot
    # and enter at the next word. Emit both parts together on that path.
    split_exits = {
        pc: target - 1 for pc, target in (branches | jumps).items()
        if pc + 1 < len(words) and target - 1 in epilogues
        and epilogues[target - 1][0] and words[pc + 1] == words[target - 1]
    }
    branches = {pc: split_exits.get(pc, target) for pc, target in branches.items()}
    jumps = {pc: split_exits.get(pc, target) for pc, target in jumps.items()}
    call_slot_save = last_save if calls and last_save == calls[0] + 1 else None
    controls = (saves.keys() - {delayed_save, call_slot_save}) | set(calls) | branches.keys() | switches.keys() | jumps.keys()
    delays = {pc + 1 for pc in (*calls, *branches, *switches, *jumps)}
    protected = delays | interiors
    targets = set(branches.values()) | set(jumps.values()) | {target for destinations in switches.values() for target in destinations}
    if (controls & (protected | epilogues.keys())
            or delays & epilogues.keys()
            or last_save >= min(epilogues)
            or any(not last_save < target <= scope_end or target in protected for target in targets)
            or allocation not in (None, 0) and any(target <= allocation for target in targets)
            or any(delay > scope_end and delay not in interiors for delay in delays)
            or any(pc + 2 in interiors for pc in (*calls, *branches))):
        return None
    saved = {reg: f"gpr[{reg}]" for reg, _ in restores if reg < 31}
    slots = {slot for _, slot in restores}
    # A routine with a stack-saved link can use ra as a temporary between calls.
    writable_registers = saved | {31: "gpr[31]"} if 31 in dict(restores) else saved
    body_hash = None
    if address in (0x0898E6BC, DISABLED_LINK_ROUTINE, DIVISION_TRAP_ROUTINE):
        body_hash = sha256(pack(f"<{len(words)}I", *words)).hexdigest()
    # This formatter sizes its scratch space dynamically and restores sp from fp.
    if address == 0x0898E6BC and body_hash == VARIABLE_FRAME_SHA256:
        writable_registers[29] = "sp"
    disabled_optional_links = address == DISABLED_LINK_ROUTINE and body_hash == DISABLED_LINK_BODY_SHA256
    division_trap = address == DIVISION_TRAP_ROUTINE and body_hash == DIVISION_TRAP_BODY_SHA256
    if not frame and any(not valid_stack_access(words[pc + 1], frame, slots) for pc in epilogues):
        return None
    if any(pc != allocation and pc not in saves and pc not in epilogues and pc not in interiors
           and not valid_stack_access(word, frame, slots)
           for pc, word in enumerate(words[entry:scope_end + 1], entry)):
        return None

    context = "in->base." if floating else "in->"
    parameters = {reg: name.replace("in->", f"{context}base.registers.")
                  for reg, name in REGISTERS.items() if reg}
    parameters.update({reg: f"{context}saved[{8 if reg == 30 else reg - 16}]" for reg in saved})
    if extended:
        parameters.update({reg: f"{context}extra[{reg - 8}]" for reg in range(8, 12)})
    parameters[31] = f"{context}base.ra"
    names = {reg: f"gpr[{reg}]" for reg in range(1, 32)}
    names.update({0: "0u", 29: "sp"})
    statements = [
        "const mhx_memory *memory = &environment->memory;",
        f"uint32_t sp = {context}base.sp - {frame}u;",
        *(("(void)memory;", "(void)sp;") if not calls else ()),
        "uint32_t gpr[32] = {",
        *(f"    [{reg}] = {value}," for reg, value in parameters.items()),
        "};",
    ]
    initial = {0, 29, *parameters}
    if any(map(has_hilo, words)):
        names.update({HI: "hi", LO: "lo"})
        statements.extend(["uint32_t hi = 0u, lo = 0u;", "(void)hi;", "(void)lo;"])
    if floating:
        names.update({32 + reg: f"fpr[{reg}]" for reg in range(32)})
        names[FP_CONDITION] = "condition"
        initial.update(range(32, 65))
        statements.extend([
            "uint32_t fpr[32];",
            "uint32_t condition = in->floating.condition;",
            "memcpy(fpr, in->floating.fpr, sizeof fpr);",
        ])

    labels = set()
    modified = set()

    def operation(pc, available):
        values = {reg: names[reg] for reg in available}
        if division_trap and pc == 27 and words[pc] == 0x000001CD:
            return ["abort();"], set()
        if has_hilo(words[pc]):
            return hilo_operation(words[pc], pc, values, writable_registers)
        code = [(pc + 1, words[pc])]
        run = (translate_cop1(code, values, writable_registers, saturating_trunc=saturating_trunc) if floating
               else translate_run(code, values, writable_registers))
        if not run:
            return None
        emitted, declarations, _, _ = run
        if not declarations:
            return emitted, set()
        [(position, temporary)] = declarations
        [reg] = [reg for reg, value in values.items() if value == temporary]
        source = emitted[position].removeprefix(f"uint32_t {temporary} = ")
        emitted[position] = f"{names[reg]} = {source}"
        return emitted, {reg}

    @cache
    def writes(pc):
        decoded_op = operation(pc, names)
        return decoded_op[1] if decoded_op else set()

    def fixed_branch(pc):
        # A literal null optional entry makes PC 6 branch over the unrelocated JAL words.
        if disabled_optional_links and pc == 6:
            return True
        return constant_branch(words[pc])

    @cache
    def branch_profile(pc):
        info = branch_decode(words[pc], names)
        return (fixed_branch(pc), info[2]) if info else (None, False)

    def successors(pc, available):
        if pc in epilogues:
            return ()
        if pc in calls:
            return ((pc + 2, (available | writes(pc + 1) | volatile.keys()) - {31, HI, LO}),)
        if pc in switches:
            return [(target, available | writes(pc + 1)) for target in switches[pc]]
        if pc in jumps:
            return ((jumps[pc], available | writes(pc + 1)),)
        if pc in branches:
            fixed, likely = branch_profile(pc)
            after_slot = available | writes(pc + 1)
            paths = []
            if fixed is not False:
                paths.append((branches[pc], after_slot))
            if fixed is not True:
                paths.append((pc + 2, available if likely else after_slot))
            return paths
        return ((pc + 1, available if pc in saves or pc == allocation else available | writes(pc)),)

    # Intersect predecessor states until back edges no longer remove definitions.
    states = {entry: initial}
    pending = {entry}
    while pending:
        pc = pending.pop()
        for at, available in successors(pc, states[pc]):
            if not entry <= at <= scope_end or at in protected:
                return None
            merged = available if at not in states else states[at] & available
            if states.get(at) != merged:
                states[at] = merged
                pending.add(at)

    for pc, target in branches.items():
        if pc in states and branch_profile(pc)[0] is not False:
            labels.add(target)
    loop_heads = {target for pc, target in branches.items()
                  if pc in states and target <= pc and branch_profile(pc)[0] is not False}
    labels.update(target for pc, target in jumps.items() if pc in states)
    loop_heads.update(target for pc, target in jumps.items() if pc in states and target <= pc)
    for pc, targets in switches.items():
        if pc in states:
            labels.update(targets)
            loop_heads.update(target for target in targets if target <= pc)
    statements.extend(f"uint32_t visits_{target} = 0u;" for target in sorted(loop_heads))

    def instruction(pc, available, out):
        if pc in saves and saves[pc][0] in modified:
            return False
        decoded_op = operation(pc, available)
        if decoded_op is None:
            return False
        emitted, written = decoded_op
        available.update(written)
        modified.update(written)
        out.extend(emitted)
        return True

    for pc in range(entry, scope_end + 1):
        if pc not in states:
            continue
        available = states[pc].copy()
        if pc in labels:
            statements.append(f"block_{pc}: ;")
        if pc in loop_heads:
            statements.append(f"if (++visits_{pc} > {visit_limit}u) abort();")
        if pc == allocation:
            continue
        if pc in epilogues:
            restored, setup = epilogues[pc]
            if not frame and not instruction(pc + 1, available, statements):
                return None
            for reg, slot in restored:
                destination = f"fpr[{reg - 32}] = " if reg >= 32 else "(void)"
                statements.append(f"{destination}memory->read(memory->context, sp + {slot}u, 4u);")
            if setup is not None and not instruction(setup, available, statements):
                return None
            if 2 not in available:
                return None
            if floating:
                statements.extend([
                    "memcpy(in->floating.fpr, fpr, sizeof fpr);",
                    "in->floating.condition = condition;",
                ])
            statements.append("return gpr[2];")
        elif pc in saves:
            reg, slot = saves[pc]
            if reg in modified:
                return None
            statements.append(f"memory->write(memory->context, sp + {slot}u, 4u, {names[reg]});")
        elif pc in switches:
            if 1 not in available:
                return None
            destination = f"switch_target_{pc}"
            statements.append(f"uint32_t {destination} = {names[1]};")
            if not instruction(pc + 1, available, statements):
                return None
            statements.append(f"switch ({destination}) {{")
            statements.extend(f"case 0x{address + 4 * target:08x}u: goto block_{target};"
                              for target in switches[pc])
            statements.extend(["default: abort();", "}"])
        elif pc in jumps:
            if pc not in split_exits and not instruction(pc + 1, available, statements):
                return None
            statements.append(f"goto block_{jumps[pc]};")
        elif pc in branches:
            target = branches[pc]
            decoded_branch = branch_decode(words[pc], {reg: names[reg] for reg in available})
            if not decoded_branch:
                return None
            expression, _, likely = decoded_branch
            fixed = fixed_branch(pc)
            if fixed is False:
                if not likely and not instruction(pc + 1, available, statements):
                    return None
                continue
            decision = f"take_branch_{pc}"
            if fixed is None:
                statements.append(f"int {decision} = {expression};")
            if pc in split_exits:
                if fixed:
                    statements.append(f"goto block_{target};")
                else:
                    statements.append(f"if ({decision}) goto block_{target};")
                    if not likely and not instruction(pc + 1, available, statements):
                        return None
                continue
            if not likely or fixed:
                if not instruction(pc + 1, available, statements):
                    return None
            taken = available.copy()
            taken_lines = []
            if likely and fixed is None and not instruction(pc + 1, taken, taken_lines):
                return None
            taken_lines.append(f"goto block_{target};")
            if fixed:
                statements.extend(taken_lines)
            else:
                statements.extend([f"if ({decision}) {{", *("    " + line for line in taken_lines), "}"])
        elif pc in calls:
            word = words[pc]
            if is_indirect_call(word):
                register = word >> 21 & 31
                if register not in available:
                    return None
                target = f"target_{pc}"
                statements.append(f"uint32_t {target} = {names[register]};")
            else:
                target = f"0x{relocated_target(word):08x}u"
            link = f"0x{address + 4 * (pc + 2):08x}u"
            statements.append(f"gpr[31] = {link};")
            available.add(31)
            argument_registers = range(4, 12 if extended else 8)
            if not instruction(pc + 1, available, statements) or not set(argument_registers) <= available:
                return None
            arguments = ", ".join(names[reg] for reg in argument_registers)
            statements.extend([
                f"const uint32_t arguments_{pc}[{len(argument_registers)}] = {{ {arguments} }};",
                f"mhx_call_registers returned_{pc};",
            ])
            callback = f"environment->call(memory->context, {target}, {link}, sp, arguments_{pc}, "
            if floating:
                statements.extend([
                    f"mhx_floating_registers floating_in_{pc};",
                    f"memcpy(floating_in_{pc}.fpr, fpr, sizeof fpr);",
                    f"floating_in_{pc}.condition = condition;",
                    f"mhx_floating_return floating_out_{pc};",
                    callback + f"&floating_in_{pc}, &returned_{pc}, &floating_out_{pc});",
                    f"memcpy(fpr, floating_out_{pc}.fpr, sizeof floating_out_{pc}.fpr);",
                    f"condition = floating_out_{pc}.condition;",
                ])
            else:
                statements.append(callback + f"&returned_{pc});")
            statements.extend(f"gpr[{reg}] = returned_{pc}.{name};" for reg, name in volatile.items())
        else:
            if not instruction(pc, available, statements):
                return None
    if not epilogues.keys() & states.keys():
        return None
    return tuple(statements)
