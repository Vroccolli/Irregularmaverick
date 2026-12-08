"""Trace reversible calculations to their original fixture inputs."""

from dataclasses import dataclass
import math
import struct


MASK = 0xFFFFFFFF
SIGN = 0x80000000


def signed(word, width=32):
    sign = 1 << (width - 1)
    return (word ^ sign) - sign


def finite_binary32(bits):
    exponent = bits >> 23 & 255
    if exponent == 255 or (not exponent and bits & 0x7FFFFF):
        return None
    return struct.unpack("<f", struct.pack("<I", bits))[0]


def encode_binary32(value):
    if not math.isfinite(value) or abs(value) > finite_binary32(0x7F7FFFFF):
        return None
    bits, = struct.unpack("<I", struct.pack("<f", value))
    return bits if finite_binary32(bits) is not None else None


@dataclass(frozen=True)
class WordOrigin:
    kind: str
    key: tuple
    original: int
    steps: tuple = ()

    def through(self, operation, other, previous):
        if len(self.steps) >= 8:
            return None
        return WordOrigin(self.kind, self.key, self.original, (*self.steps, (operation, other, previous)))

    def replay(self, word):
        for operation, other, previous in reversed(self.steps):
            word = invert(operation, word, other, previous)
            if word is None:
                return None
        if word == self.original:
            return None
        if self.kind in ("field", "callback-field") and word >= 1 << (self.key[1] * 8):
            return None
        if self.kind == "callback-field":
            address, width, *callback = self.key
            return self.kind, (address, width, word, *callback)
        return self.kind, (*self.key, word)


def invert(operation, word, other, previous):
    if operation == "add":
        return (word - other) & MASK
    if operation == "reverse-subtract":
        return (other - word) & MASK
    if operation == "xor":
        return word ^ other
    if operation == "and":
        return word | (previous & ~other) if not word & ~other else None
    if operation == "or":
        return (word & ~other) | (previous & other) if word & other == other else None
    if operation == "left":
        if word & ((1 << other) - 1):
            return None
        return (word >> other) | (previous & (MASK ^ (MASK >> other)))
    if operation in ("right", "signed-right"):
        candidate = ((word << other) & MASK) | (previous & ((1 << other) - 1))
        projected = (signed(candidate) >> other) & MASK if operation == "signed-right" else candidate >> other
        return candidate if projected == word else None
    if operation == "sign-extend":
        candidate = word & ((1 << other) - 1)
        return candidate if signed(candidate, other) & MASK == word else None
    if operation.startswith("float-"):
        return invert_float(operation, word, other, previous)
    raise ValueError(f"Unknown reversible integer operation {operation}")


def invert_float(operation, word, other, previous):
    if operation == "float-absolute":
        return word | (previous & SIGN) if not word & SIGN else None
    value = finite_binary32(word)
    if operation == "float-from-int":
        if value is not None and -SIGN <= value < SIGN and value.is_integer():
            return int(value) & MASK
        return None
    if operation == "float-to-int":
        return encode_binary32(float(signed(word)))
    constant = finite_binary32(other)
    if value is None or constant is None:
        return None
    if operation == "float-add":
        inverse = value - constant
    elif operation == "float-subtract":
        inverse = value + constant
    elif operation == "float-reverse-subtract":
        inverse = constant - value
    elif operation == "float-multiply" and constant:
        inverse = value / constant
    elif operation == "float-divide" and constant:
        inverse = value * constant
    elif operation == "float-reverse-divide" and value:
        inverse = constant / value
    else:
        return None
    return encode_binary32(inverse)


def transformed(origin, operation, other, previous):
    return origin.through(operation, other, previous) if origin is not None else None


def binary_origin(op, rs, rt, registers, origins):
    if rs == rt:
        return origins.get(rs) if op in (36, 37) else None
    left, right = origins.get(rs), origins.get(rt)
    if (left is None) == (right is None):
        return None
    root = left if left is not None else right
    variable, constant = (rs, rt) if left is not None else (rt, rs)
    operation = {33: "add", 36: "and", 37: "or", 38: "xor"}.get(op)
    value = registers[constant]
    if op == 35:
        operation = "add" if left is not None else "reverse-subtract"
        if left is not None:
            value = -value
    if operation is not None:
        return root.through(operation, value, registers[variable])
    return None


def floating_origin(word, floating, origins):
    fmt, ft, fs, fd, op = word >> 21 & 31, word >> 16 & 31, word >> 11 & 31, word >> 6 & 31, word & 63
    if fmt == 0:
        return ft, origins.get(32 + fs), None, None
    if fmt == 4:
        return 32 + fs, origins.get(ft), None, None
    if (fmt, op) == (20, 32):
        origin = transformed(origins.get(32 + fs), "float-from-int", 0, floating[fs])
        return 32 + fd, origin, None, None
    if fmt != 16 or op in (50, 60, 62):
        return None
    left, right = origins.get(32 + fs), origins.get(32 + ft)
    origin = None
    if op == 6:
        origin = left
    elif op in (5, 7, 13):
        name = {5: "float-absolute", 7: "xor", 13: "float-to-int"}[op]
        origin = transformed(left, name, SIGN, floating[fs])
    elif op in (0, 1, 2, 3) and (left is None) != (right is None):
        variable, constant = (fs, ft) if left is not None else (ft, fs)
        names = ("float-add", "float-subtract" if left is not None else "float-reverse-subtract",
                 "float-multiply", "float-divide" if left is not None else "float-reverse-divide")
        origin = (left or right).through(names[op], floating[constant], floating[variable])
    return 32 + fd, origin, None, None


def instruction_origin(word, registers, origins, predicates, floating=None):
    """Return the provenance update before the original instruction executes."""
    opcode, rs, rt, rd = word >> 26, word >> 21 & 31, word >> 16 & 31, word >> 11 & 31
    if opcode in (40, 41, 43, 57):
        return None
    if opcode == 17 and floating is not None:
        return floating_origin(word, floating, origins)
    if opcode == 49 and floating is not None:
        address = (registers[rs] + signed(word & 65535, 16)) & MASK
        return 32 + rt, None, None, (address, 4, False)
    if opcode in (32, 33, 35, 36, 37):
        size = 4 if opcode == 35 else 1 + (opcode & 1)
        address = (registers[rs] + signed(word & 65535, 16)) & MASK
        return rt, None, None, (address, size, opcode in (32, 33))
    if opcode in (9, 12, 13, 14):
        name = {9: "add", 12: "and", 13: "or", 14: "xor"}[opcode]
        value = signed(word & 65535, 16) if opcode == 9 else word & 65535
        copied = predicates.get(rs) if opcode in (9, 13, 14) and not value else None
        return rt, transformed(origins.get(rs), name, value, registers[rs]), copied, None
    if opcode in (10, 11):
        return rt, None, (origins.get(rs), None), None
    if opcode in (15, 17) and (opcode == 15 or rs == 0):
        return rt, None, None, None
    if opcode != 0:
        return None
    operation = word & 63
    if operation in (17, 19, 24, 25, 26, 27):
        return None
    if operation in (42, 43):
        return rd, None, (origins.get(rs), origins.get(rt)), None
    if operation in (0, 2, 3):
        amount = word >> 6 & 31
        name = {0: "left", 2: "right", 3: "signed-right"}[operation]
        return rd, transformed(origins.get(rt), name, amount, registers[rt]), predicates.get(rt) if not amount else None, None
    if operation in (33, 35, 37, 38) and not (rs and rt) and (operation != 35 or not rt):
        return rd, origins.get(rs or rt), predicates.get(rs or rt), None
    if operation in (10, 11):
        source = rs if (registers[rt] == 0) == (operation == 10) else rd
        return rd, origins.get(source), predicates.get(source), None
    return rd, binary_origin(operation, rs, rt, registers, origins), None, None


def candidate_replays(operands, origins):
    left, right, floating = operands
    pairs = ((origins[0], right), (origins[1], left))
    for origin, target in pairs:
        if origin is None:
            continue
        if floating and not target & 0x7FFFFFFF:
            wanted = (target, 0x00800000, 0x80800000)
        else:
            wanted = (target, (target - 1) & MASK, (target + 1) & MASK, target ^ SIGN)
        for desired in dict.fromkeys(wanted):
            if floating and finite_binary32(desired) is None:
                continue
            replay = origin.replay(desired)
            if replay is not None:
                yield replay
