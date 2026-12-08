"""Reconstruct fixed-frame PSP callers with shared branch targets."""

from functools import cache
from compare_builds import BASE
from cop1_studies import FP_CONDITION, any_branch, select_branch, translate_cop1
from hilo_studies import HI, LO, has_hilo, hilo_operation
from leaf_studies import REGISTERS, branch_condition, immediate_signed, is_branch, translate_run


LOOP_VISITS = 32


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
            if word & 63 not in (0, 2, 3, 4, 6, 7, 10, 11, 33, 35, 36, 37, 38, 39, 42, 43):
                return None
        elif opcode not in (9, 10, 11, 12, 13, 14, 15, 32, 33, 35, 36, 37):
            return None
    return None


def return_value_move(word):
    rs, rt = word >> 21 & 31, word >> 16 & 31
    return (word >> 26 == 0 and word & 0xFFFF in (0x1021, 0x1025)
            and not (rs and rt) and (rs or rt) in (*range(16), 24, 25))


def frame_epilogues(words, frame, restores):
    epilogues = {}
    interiors = set()
    for pc, word in enumerate(words):
        if word != 0x03E00008:
            continue
        move = pc - 1 if frame and pc and return_value_move(words[pc - 1]) else None
        load_end = move if move is not None else pc
        start = load_end - len(restores)
        if start < bool(frame) or pc + 1 >= len(words) or (frame and words[pc + 1] != (0x27BD0000 | frame)):
            return None
        loads = words[start:load_end]
        if any(word >> 21 != 0x8FBD0000 >> 21 for word in loads):
            return None
        restored = [(word >> 16 & 31, word & 65535) for word in loads]
        if dict(restored) != dict(restores) or start in interiors:
            return None
        epilogues[start] = restored, move
        interiors.update(range(start + 1, pc + 2))
    return epilogues, interiors


def control_flow_body(decoded, address, floating, *, valid_stack_access, is_indirect_call,
                      constant_branch, relocated_target, volatile, extended=False, switch_tables=()):
    words, frame, saves, restores, restore_start, calls = decoded
    allocation = frame_allocation(words, frame) if frame else None
    if frame and allocation is None:
        return None
    entry = int(allocation == 0)
    jumps = local_jump_targets(words, address)
    scope_end = len(words) - 1 if jumps or words[-2] != 0x03E00008 else restore_start
    branch_match = any_branch if floating else is_branch
    branch_decode = select_branch if floating else branch_condition
    translate = translate_cop1 if floating else translate_run
    branches = {pc: pc + 1 + immediate_signed(words[pc] & 65535)
                for pc in range(entry, scope_end + 1) if branch_match(words[pc])}
    switches = {table.word: sorted({(target - address) // 4 for target in table.targets})
                for table in switch_tables}
    last_save = max(saves, default=entry - 1)
    if branches and last_save >= min(branches):
        return None
    exits = frame_epilogues(words, frame, restores)
    if exits is None:
        return None
    epilogues, interiors = exits
    controls = set(saves) | set(calls) | branches.keys() | switches.keys() | jumps.keys()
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
    saved = {reg: f"gpr[{reg}]" for reg, _ in restores if reg != 31}
    slots = {slot for _, slot in restores}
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
        if has_hilo(words[pc]):
            return hilo_operation(words[pc], pc, values, saved)
        run = translate([(pc + 1, words[pc])], values, saved)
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

    @cache
    def branch_profile(pc):
        info = branch_decode(words[pc], names)
        return (constant_branch(words[pc]), info[2]) if info else (None, False)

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
            statements.append(f"if (++visits_{pc} > {LOOP_VISITS}u) abort();")
        if pc == allocation:
            continue
        if pc in epilogues:
            restored, move = epilogues[pc]
            if not frame and not instruction(pc + 1, available, statements):
                return None
            statements.extend(f"(void)memory->read(memory->context, sp + {slot}u, 4u);"
                              for _, slot in restored)
            if move is not None and not instruction(move, available, statements):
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
            if not instruction(pc + 1, available, statements):
                return None
            statements.append(f"goto block_{jumps[pc]};")
        elif pc in branches:
            target = branches[pc]
            decoded_branch = branch_decode(words[pc], {reg: names[reg] for reg in available})
            if not decoded_branch:
                return None
            expression, _, likely = decoded_branch
            fixed = constant_branch(words[pc])
            if fixed is False:
                if not likely and not instruction(pc + 1, available, statements):
                    return None
                continue
            decision = f"take_branch_{pc}"
            if fixed is None:
                statements.append(f"int {decision} = {expression};")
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
