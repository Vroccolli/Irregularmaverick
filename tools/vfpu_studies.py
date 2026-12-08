"""Reconstruct straight-line PSP VFPU dot and matrix routines."""

import struct

from leaf_studies import immediate_signed, keep_used


POINTERS = {4: "in->a0", 5: "in->a1", 6: "in->a2", 7: "in->a3", 29: "sp"}
VFPU_MEMORY = {50: ("read", 1), 54: ("read", 4), 58: ("write", 1), 62: ("write", 4)}


def lane_count(word):
    return 1 + (word >> 7 & 1) + 2 * (word >> 15 & 1)


def vector_coordinates(register, size):
    bank, column = (register >> 2 & 7) * 16, register & 3
    if size == 1:
        return (bank + 4 * column + (register >> 5),)
    row = register >> 6 if size == 3 else (register >> 5 & 2)
    if register & 32:
        return tuple(bank + 4 * ((row + lane) % 4) + column for lane in range(size))
    return tuple(bank + 4 * column + (row + lane) % 4 for lane in range(size))


def matrix_coordinates(register, size):
    column = register & 3
    return tuple(vector_coordinates((register & ~3) | ((column + lane) % 4), size) for lane in range(size))


def decode(body):
    """Return straight-line operations with default VFPU prefixes and scratch lanes."""
    words = tuple(word for word, in struct.iter_unpack("<I", body))
    if not 4 <= len(words) <= 64 or words[-2] != 0x03E00008:
        return None
    frame = 0
    if words[0] >> 16 == 0x27BD:
        frame = -immediate_signed(words[0] & 65535)
        if not 0 < frame <= 128 or frame % 16 or words[-1] != 0x27BD0000 | frame:
            return None
        words = words[1:-2]
    else:
        if words[-1]:
            return None
        words = words[:-2]
    constants = {0: 0}
    initialized = set()
    operations = []
    for word in words:
        opcode, base, register = word >> 26, word >> 21 & 31, word >> 16 & 31
        if opcode in VFPU_MEMORY:
            if base not in POINTERS or (base == 29 and not frame):
                return None
            action, size = VFPU_MEMORY[opcode]
            high_mask = 3 if size == 1 else 1
            if size == 4 and word & 2:
                return None
            lanes = vector_coordinates(register | ((word & high_mask) << 5), size)
            displacement = immediate_signed(word & 0xFFFC)
            if base == 29 and not 0 <= displacement <= frame - 4 * size:
                return None
            if action == "read":
                initialized.update(lanes)
            elif not initialized.issuperset(lanes):
                return None
            operations.append((action, base, displacement, lanes))
            continue
        if word >> 16 == 0x3C01:
            constants[1] = (word & 65535) << 16
            continue
        if word & 0xFFE0FF80 == 0x48E00000 and register in constants:
            lane, = vector_coordinates(word & 127, 1)
            initialized.add(lane)
            operations.append(("constant", lane, constants[register]))
            continue
        if word >> 16 == 0xC7A0 and frame:
            displacement = immediate_signed(word & 65535)
            if displacement % 4 or not 0 <= displacement <= frame - 4:
                return None
            operations.append(("result", displacement))
            continue
        size = lane_count(word)
        vd, vs, vt = word & 127, word >> 8 & 127, word >> 16 & 127
        encoding = word & 0xFF800000
        if encoding == 0x64800000:
            destination = vector_coordinates(vd, 1)
            left = (vector_coordinates(vs, size),)
            right = (vector_coordinates(vt, size),)
        elif encoding == 0xF0000000 and size >= 2:
            destination = tuple(lane for vector in matrix_coordinates(vd, size) for lane in vector)
            left = matrix_coordinates(vs, size)
            right = matrix_coordinates(vt, size)
        elif encoding in (0xF0800000, 0xF1000000, 0xF1800000):
            dimension = (word >> 23 & 3) + 1
            if size not in (dimension - 1, dimension):
                return None
            destination = vector_coordinates(vd, dimension)
            left = matrix_coordinates(vs, dimension)
            vector = vector_coordinates(vt, dimension)[:size]
            right = ((*vector, None),) if size < dimension else (vector,)
        else:
            return None
        sources = {lane for vector in (*left, *right) for lane in vector if lane is not None}
        if not sources <= initialized or len(set(destination)) != len(destination):
            return None
        operations.append(("dot-products", destination, left, right))
        initialized.update(destination)
    actions = {step[0] for step in operations}
    if "dot-products" not in actions or not actions & {"result", "write"}:
        return None
    return frame, operations


def c_study(symbol, program):
    frame, operations = program
    values = {None: "0x3f800000u"}
    lines = [f"void {symbol}(const mhx_memory *memory, const mhx_inputs *in, uint32_t stack, uint32_t *fp0)", "{"]
    statements, declarations = [], []
    if frame:
        declarations.append((0, "sp"))
        statements.append(f"uint32_t sp = stack - {frame}u;")
    else:
        statements.append("(void)stack;")
    if not any(step[0] in ("read", "write") and step[1] != 29 for step in operations):
        statements.append("(void)in;")
    if not any(step[0] == "result" for step in operations):
        statements.append("(void)fp0;")
    for index, (action, *arguments) in enumerate(operations):
        if action in ("read", "write"):
            base, displacement, lanes = arguments
            for offset, register in enumerate(lanes):
                address = f"{POINTERS[base]} + 0x{(displacement + 4 * offset) & 0xffffffff:x}u"
                if action == "read":
                    name = f"lane_{index}_{offset}"
                    declarations.append((len(statements), name))
                    statements.append(f"uint32_t {name} = memory->read(memory->context, {address}, 4u);")
                    values[register] = name
                else:
                    statements.append(f"memory->write(memory->context, {address}, 4u, {values[register]});")
        elif action == "result":
            statements.append(f"*fp0 = memory->read(memory->context, sp + {arguments[0]}u, 4u);")
        elif action == "constant":
            register, word = arguments
            values[register] = f"0x{word:08x}u"
        else:
            destination, left, right = arguments
            results = {}
            products = ((a, b) for b in right for a in left)
            for offset, (register, (a, b)) in enumerate(zip(destination, products, strict=True)):
                name = f"dot_{index}_{offset}"
                terms = [f"mhx_float32({values[s]}) * mhx_float32({values[t]})" for s, t in zip(a, b, strict=True)]
                declarations.append((len(statements), name))
                statements.append(f"uint32_t {name} = mhx_bits32(0.0f\n        + " + "\n        + ".join(terms) + ");")
                results[register] = name
            values.update(results)
    keep_used(statements, declarations)
    lines.extend(f"    {statement}" for statement in statements)
    return "\n".join((*lines, "}", ""))
