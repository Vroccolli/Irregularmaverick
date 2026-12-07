#include "leaf.h"

uint32_t mhx_08808d08(const mhx_memory *memory, const mhx_inputs *in)
{
    (void)in;
    uint32_t value_1 = 0x08a30000u;
    uint32_t value_2 = value_1 + (7880u);
    uint32_t value_3 = memory->read(memory->context, value_2 + (616u), 4u);
    uint32_t value_4 = value_3 & 0x2000u;
    uint32_t value_5 = 0u < value_4;
    return value_5;
}

uint32_t mhx_08808d20(const mhx_memory *memory, const mhx_inputs *in)
{
    (void)in;
    uint32_t value_1 = 0x08a30000u;
    uint32_t value_2 = value_1 + (7880u);
    uint32_t value_3 = memory->read(memory->context, value_2 + (616u), 4u);
    uint32_t value_4 = value_3 & 0x4000u;
    uint32_t value_5 = 0u < value_4;
    return value_5;
}

uint32_t mhx_08808d38(const mhx_memory *memory, const mhx_inputs *in)
{
    (void)in;
    uint32_t value_1 = 0x08a30000u;
    uint32_t value_2 = value_1 + (7880u);
    uint32_t value_3 = memory->read(memory->context, value_2 + (616u), 4u);
    uint32_t value_4 = value_3 & 0x6000u;
    uint32_t value_5 = 0u < value_4;
    return value_5;
}

uint32_t mhx_0891c834(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = 0x089d0000u;
    uint32_t value_2 = in->a0 << 2u;
    uint32_t value_3 = value_1 + (8768u);
    uint32_t value_4 = value_2 + value_3;
    uint32_t value_5 = memory->read(memory->context, value_4 + (0u), 4u);
    return value_5;
}

uint32_t mhx_08929998(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = 0x089c0000u;
    memory->write(memory->context, value_1 + 0xffffa0c0u, 4u, in->a0);
    uint32_t value_3 = 0x089c0000u;
    memory->write(memory->context, value_3 + 0xffffa0c4u, 4u, in->a0);
    uint32_t value_5 = 0u | 0u;
    return value_5;
}

uint32_t mhx_089299e0(const mhx_memory *memory, const mhx_inputs *in)
{
    (void)in;
    uint32_t value_1 = 0x089c0000u;
    uint32_t value_2 = memory->read(memory->context, value_1 - 24380u, 4u);
    uint32_t value_3 = 0x089c0000u;
    uint32_t value_4 = memory->read(memory->context, value_3 - 24384u, 4u);
    uint32_t value_5 = value_2 - value_4;
    return value_5;
}

uint32_t mhx_088067f4(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = 0x089d0000u;
    uint32_t value_2 = value_1 - 1328u;
    memory->write(memory->context, in->a0 + 0xcu, 4u, value_2);
    uint32_t value_4 = in->a0 | 0u;
    return value_4;
}

uint32_t mhx_0891e8a0(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a0 + (8u), 1u) & 0xffu);
    uint32_t value_2 = 0x089d0000u;
    uint32_t value_3 = value_1 & 0x1u;
    memory->write(memory->context, value_2 + 0x443cu, 4u, value_3);
    return in->v0;
}

uint32_t mhx_089218e4(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = 0x089d0000u;
    uint32_t value_2 = value_1 + (20928u);
    memory->write(memory->context, value_2 + 0x8u, 4u, in->a0);
    uint32_t value_4 = 0u | 0u;
    return value_4;
}

uint32_t mhx_0891c808(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = 0x089d0000u;
    memory->write(memory->context, value_1 + 0x2280u, 4u, in->a0);
    uint32_t value_3 = 0u | 0u;
    return value_3;
}

uint32_t mhx_0891d830(const mhx_memory *memory, const mhx_inputs *in)
{
    (void)in;
    uint32_t value_1 = 0x089d0000u;
    uint32_t value_2 = value_1 + (14988u);
    uint32_t value_3 = memory->read(memory->context, value_2 + (4u), 4u);
    return value_3;
}

uint32_t mhx_0891d840(const mhx_memory *memory, const mhx_inputs *in)
{
    (void)in;
    uint32_t value_1 = 0x089d0000u;
    uint32_t value_2 = value_1 + (15004u);
    uint32_t value_3 = memory->read(memory->context, value_2 + (4u), 4u);
    return value_3;
}

uint32_t mhx_0891a6a4(const mhx_memory *memory, const mhx_inputs *in)
{
    (void)in;
    uint32_t value_1 = 0x089d0000u;
    uint32_t value_2 = memory->read(memory->context, value_1 + (3972u), 4u);
    return value_2;
}

uint32_t mhx_0891cd80(const mhx_memory *memory, const mhx_inputs *in)
{
    (void)in;
    (void)memory;
    uint32_t value_1 = 0x089d0000u;
    uint32_t value_2 = value_1 + (10288u);
    return value_2;
}

uint32_t mhx_08920424(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = 0x089b0000u;
    memory->write(memory->context, value_1 + 0x5ba0u, 4u, in->a0);
    return in->v0;
}

uint32_t mhx_0892165c(const mhx_memory *memory, const mhx_inputs *in)
{
    (void)in;
    uint32_t value_1 = 0x089b0000u;
    uint32_t value_2 = memory->read(memory->context, value_1 + (23468u), 4u);
    return value_2;
}

uint32_t mhx_08921668(const mhx_memory *memory, const mhx_inputs *in)
{
    (void)in;
    uint32_t value_1 = 0x089b0000u;
    uint32_t value_2 = memory->read(memory->context, value_1 + (23472u), 4u);
    return value_2;
}

uint32_t mhx_08986d9c(const mhx_memory *memory, const mhx_inputs *in)
{
    (void)in;
    uint32_t value_1 = 0x089d0000u;
    uint32_t value_2 = memory->read(memory->context, value_1 - 24916u, 4u);
    return value_2;
}

uint32_t mhx_0898be88(const mhx_memory *memory, const mhx_inputs *in)
{
    (void)in;
    uint32_t value_1 = 0x089d0000u;
    uint32_t value_2 = memory->read(memory->context, value_1 - 22540u, 4u);
    return value_2;
}

uint32_t mhx_08990ba4(const mhx_memory *memory, const mhx_inputs *in)
{
    (void)in;
    (void)memory;
    uint32_t value_1 = 0x089d0000u;
    uint32_t value_2 = value_1 - 21268u;
    return value_2;
}

uint32_t mhx_08955624(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = in->a1 & 0xffu;
    uint32_t value_2 = in->a3 & 0xffu;
    uint32_t value_3 = 0x80000000u;
    uint32_t value_4 = value_1 | value_3;
    uint32_t value_5 = value_2 << 16u;
    uint32_t value_6 = in->a2 & 0xffu;
    uint32_t value_7 = value_4 | value_5;
    uint32_t value_8 = value_6 << 8u;
    uint32_t value_9 = 0x08a30000u;
    uint32_t value_10 = value_9 + (4224u);
    uint32_t value_11 = value_7 | value_8;
    uint32_t value_12 = value_10 + (3072u);
    uint32_t value_13 = memory->read(memory->context, value_12 + (4u), 4u);
    memory->write(memory->context, value_13 + 0x8u, 4u, value_11);
    return in->v0;
}

uint32_t mhx_088200f0(const mhx_memory *memory, const mhx_inputs *in)
{
    memory->write(memory->context, in->a0 + 0x0u, 1u, 0u & 0xffu);
    memory->write(memory->context, in->a0 + 0x1u, 1u, 0u & 0xffu);
    memory->write(memory->context, in->a0 + 0x2u, 1u, 0u & 0xffu);
    memory->write(memory->context, in->a0 + 0x3u, 1u, 0u & 0xffu);
    uint32_t value_5 = 0x08a20000u;
    uint32_t value_6 = value_5 + (30784u);
    uint32_t value_7 = memory->read(memory->context, value_6 + (24u), 4u);
    uint32_t value_8 = value_7 | 0x80u;
    memory->write(memory->context, value_6 + 0x18u, 4u, value_8);
    return in->v0;
}

uint32_t mhx_08912834(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = in->a1 << 24u;
    uint32_t value_2 = 0x089b0000u;
    uint32_t value_3 = ((value_1 ^ 0x80000000u) >> 24u) - (0x80000000u >> 24u);
    uint32_t value_4 = value_2 + (22216u);
    uint32_t value_5 = value_3 + value_4;
    uint32_t value_6 = ((memory->read(memory->context, value_5 + (0u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    memory->write(memory->context, in->a0 + 0x6cu, 4u, in->a2);
    memory->write(memory->context, in->a0 + 0x74u, 1u, value_6 & 0xffu);
    memory->write(memory->context, in->a0 + 0x70u, 4u, in->a3);
    return in->v0;
}

uint32_t mhx_0891db24(const mhx_memory *memory, const mhx_inputs *in)
{
    (void)memory;
    uint32_t value_1 = in->a0 & 0x1fu;
    uint32_t value_2 = value_1 << 6u;
    uint32_t value_3 = value_1 << 2u;
    uint32_t value_4 = value_2 + value_3;
    uint32_t value_5 = 0x089d0000u;
    uint32_t value_6 = value_5 + (15020u);
    uint32_t value_7 = value_4 + value_6;
    return value_7;
}

uint32_t mhx_0891c818(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = 0x089d0000u;
    uint32_t value_2 = in->a0 << 2u;
    uint32_t value_3 = value_1 + (8768u);
    uint32_t value_4 = value_2 + value_3;
    memory->write(memory->context, value_4 + 0x0u, 4u, in->a1);
    uint32_t value_6 = 0u | 0u;
    return value_6;
}

uint32_t mhx_0881c434(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = in->a0 + (68u);
    uint32_t value_2 = 0u | 0x2u;
    uint32_t value_3 = 0u | 0x1u;
    memory->write(memory->context, value_1 + 0x2u, 1u, value_2 & 0xffu);
    memory->write(memory->context, value_1 + 0x3u, 1u, value_3 & 0xffu);
    uint32_t value_6 = 0x08a20000u;
    memory->write(memory->context, value_1 + 0x4u, 1u, 0u & 0xffu);
    uint32_t value_8 = value_6 + (30784u);
    uint32_t value_9 = (memory->read(memory->context, value_8 + (17u), 1u) & 0xffu);
    int take_branch_10 = value_9 != 0u;
    uint32_t value_11 = 0u | 0x3u;
    if (take_branch_10) {
        uint32_t value_21 = 0u | 0xbu;
        memory->write(memory->context, value_1 + 0x5u, 1u, value_11 & 0xffu);
        memory->write(memory->context, value_1 + 0x9u, 1u, value_21 & 0xffu);
        uint32_t value_24 = memory->read(memory->context, value_1 + (20u), 4u);
        memory->write(memory->context, value_1 + 0xau, 2u, 0u & 0xffffu);
        uint32_t value_26 = value_24 | 0x2u;
        memory->write(memory->context, value_1 + 0x14u, 4u, value_26);
        return in->v0;
    }
    uint32_t value_12 = 0u | 0x4u;
    uint32_t value_13 = 0u | 0xcu;
    memory->write(memory->context, value_1 + 0x5u, 1u, value_12 & 0xffu);
    memory->write(memory->context, value_1 + 0x9u, 1u, value_13 & 0xffu);
    uint32_t value_16 = memory->read(memory->context, value_1 + (20u), 4u);
    memory->write(memory->context, value_1 + 0xau, 2u, 0u & 0xffffu);
    uint32_t value_18 = value_16 | 0x2u;
    memory->write(memory->context, value_1 + 0x14u, 4u, value_18);
    return in->v0;
}

uint32_t mhx_08834ccc(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a0 + (20u), 1u) & 0xffu);
    uint32_t value_2 = value_1 - 1u;
    memory->write(memory->context, in->a0 + 0x14u, 1u, value_2 & 0xffu);
    uint32_t value_4 = (memory->read(memory->context, in->a0 + (20u), 1u) & 0xffu);
    int take_branch_5 = value_4 == 0u;
    uint32_t value_6 = value_4 & 0x80u;
    if (take_branch_5) {
        uint32_t value_9 = (memory->read(memory->context, in->a0 + (21u), 1u) & 0xffu);
        uint32_t value_10 = 0x089b0000u;
        uint32_t value_11 = value_9 + (2u);
        memory->write(memory->context, in->a0 + 0x15u, 1u, value_11 & 0xffu);
        uint32_t value_13 = (memory->read(memory->context, in->a0 + (21u), 1u) & 0xffu);
        uint32_t value_14 = value_10 - 8011u;
        uint32_t value_15 = value_13 + value_14;
        uint32_t value_16 = (memory->read(memory->context, value_15 + (0u), 1u) & 0xffu);
        uint32_t value_17 = 0u | 0xffu;
        int take_branch_18 = value_16 == value_17;
        if (take_branch_18) {
            memory->write(memory->context, in->a0 + 0x15u, 1u, 0u & 0xffu);
            uint32_t value_20 = (memory->read(memory->context, in->a0 + (21u), 1u) & 0xffu);
            uint32_t value_21 = value_20 + value_14;
            uint32_t value_22 = (memory->read(memory->context, value_21 + (0u), 1u) & 0xffu);
            memory->write(memory->context, in->a0 + 0x13u, 1u, value_22 & 0xffu);
            uint32_t value_24 = (memory->read(memory->context, value_21 + (1u), 1u) & 0xffu);
            memory->write(memory->context, in->a0 + 0x14u, 1u, value_24 & 0xffu);
            return in->v0;
        }
        uint32_t value_20 = (memory->read(memory->context, in->a0 + (21u), 1u) & 0xffu);
        uint32_t value_21 = value_20 + value_14;
        uint32_t value_22 = (memory->read(memory->context, value_21 + (0u), 1u) & 0xffu);
        memory->write(memory->context, in->a0 + 0x13u, 1u, value_22 & 0xffu);
        uint32_t value_24 = (memory->read(memory->context, value_21 + (1u), 1u) & 0xffu);
        memory->write(memory->context, in->a0 + 0x14u, 1u, value_24 & 0xffu);
        return in->v0;
    }
    int take_branch_7 = value_6 == 0u;
    if (take_branch_7) {
        return in->v0;
    }
    uint32_t value_9 = (memory->read(memory->context, in->a0 + (21u), 1u) & 0xffu);
    uint32_t value_10 = 0x089b0000u;
    uint32_t value_11 = value_9 + (2u);
    memory->write(memory->context, in->a0 + 0x15u, 1u, value_11 & 0xffu);
    uint32_t value_13 = (memory->read(memory->context, in->a0 + (21u), 1u) & 0xffu);
    uint32_t value_14 = value_10 - 8011u;
    uint32_t value_15 = value_13 + value_14;
    uint32_t value_16 = (memory->read(memory->context, value_15 + (0u), 1u) & 0xffu);
    uint32_t value_17 = 0u | 0xffu;
    int take_branch_18 = value_16 == value_17;
    if (take_branch_18) {
        memory->write(memory->context, in->a0 + 0x15u, 1u, 0u & 0xffu);
        uint32_t value_20 = (memory->read(memory->context, in->a0 + (21u), 1u) & 0xffu);
        uint32_t value_21 = value_20 + value_14;
        uint32_t value_22 = (memory->read(memory->context, value_21 + (0u), 1u) & 0xffu);
        memory->write(memory->context, in->a0 + 0x13u, 1u, value_22 & 0xffu);
        uint32_t value_24 = (memory->read(memory->context, value_21 + (1u), 1u) & 0xffu);
        memory->write(memory->context, in->a0 + 0x14u, 1u, value_24 & 0xffu);
        return in->v0;
    }
    uint32_t value_20 = (memory->read(memory->context, in->a0 + (21u), 1u) & 0xffu);
    uint32_t value_21 = value_20 + value_14;
    uint32_t value_22 = (memory->read(memory->context, value_21 + (0u), 1u) & 0xffu);
    memory->write(memory->context, in->a0 + 0x13u, 1u, value_22 & 0xffu);
    uint32_t value_24 = (memory->read(memory->context, value_21 + (1u), 1u) & 0xffu);
    memory->write(memory->context, in->a0 + 0x14u, 1u, value_24 & 0xffu);
    return in->v0;
}

uint32_t mhx_08886f78(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = 0x089f0000u;
    uint32_t value_2 = memory->read(memory->context, value_1 + (10752u), 4u);
    uint32_t value_3 = 0x08a20000u;
    uint32_t value_4 = memory->read(memory->context, value_2 + (320u), 4u);
    uint32_t value_5 = value_3 + (30784u);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (12u), 1u) & 0xffu);
    uint32_t value_7 = 0u | 0x1u;
    int take_branch_8 = value_6 != value_7;
    uint32_t value_9 = memory->read(memory->context, value_4 + (124u), 4u);
    if (take_branch_8) {
        uint32_t value_15 = 0u | 0xbu;
        int take_branch_16 = value_6 != value_15;
        uint32_t value_17 = value_9 + (5040u);
        if (take_branch_16) {
            return in->v0;
        }
        uint32_t value_18 = 0u | 0x1u;
        memory->write(memory->context, value_17 + 0xc2u, 1u, value_18 & 0xffu);
        memory->write(memory->context, value_17 + 0xc4u, 2u, 0u & 0xffffu);
        memory->write(memory->context, value_17 + 0xc6u, 2u, 0u & 0xffffu);
        return in->v0;
    }
    uint32_t value_10 = 0x00010000u;
    uint32_t value_11 = value_10 + (4784u);
    uint32_t value_12 = value_9 + value_11;
    int take_branch_13 = 0u == 0u;
    uint32_t value_14 = 0u | 0x1u;
    if (take_branch_13) {
        memory->write(memory->context, value_12 + 0xc2u, 1u, value_14 & 0xffu);
        memory->write(memory->context, value_12 + 0xc4u, 2u, 0u & 0xffffu);
        memory->write(memory->context, value_12 + 0xc6u, 2u, 0u & 0xffffu);
        return in->v0;
    }
    uint32_t value_15 = 0u | 0xbu;
    int take_branch_16 = value_12 != value_15;
    uint32_t value_17 = value_14 + (5040u);
    if (take_branch_16) {
        return in->v0;
    }
    uint32_t value_18 = 0u | 0x1u;
    memory->write(memory->context, value_17 + 0xc2u, 1u, value_18 & 0xffu);
    memory->write(memory->context, value_17 + 0xc4u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_17 + 0xc6u, 2u, 0u & 0xffffu);
    return in->v0;
}

uint32_t mhx_08808da0(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = in->a1 & 0xffu;
    uint32_t value_2 = value_1 & 0x7fu;
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 2u;
    uint32_t value_5 = value_3 - 23212u;
    uint32_t value_6 = value_4 + value_5;
    uint32_t value_7 = (memory->read(memory->context, value_6 + (0u), 2u) & 0xffffu);
    uint32_t value_8 = value_1 & 0x80u;
    memory->write(memory->context, in->a0 + 0x14u, 2u, value_7 & 0xffffu);
    uint32_t value_10 = (memory->read(memory->context, value_6 + (2u), 2u) & 0xffffu);
    uint32_t value_11 = (memory->read(memory->context, in->a0 + (10u), 1u) & 0xffu);
    int take_branch_12 = value_8 == 0u;
    memory->write(memory->context, in->a0 + 0x16u, 2u, value_10 & 0xffffu);
    if (take_branch_12) {
        uint32_t value_18 = value_11 | 0x4u;
        memory->write(memory->context, in->a0 + 0xau, 1u, value_18 & 0xffu);
        return in->v0;
    }
    uint32_t value_14 = 0u - 5u;
    uint32_t value_15 = value_11 & value_14;
    memory->write(memory->context, in->a0 + 0xau, 1u, value_15 & 0xffu);
    return in->v0;
}

uint32_t mhx_08837fe4(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = in->a1 | 0u;
    uint32_t value_2 = in->a0 & 0xffffu;
    uint32_t value_3 = value_1 & 0xffffu;
    uint32_t value_4 = (value_2 ^ 0x80000000u) < 0x80000016u;
    int take_branch_5 = value_4 == 0u;
    uint32_t value_6 = (value_3 ^ 0x80000000u) < 0x80000049u;
    if (take_branch_5) {
        uint32_t value_21 = 0u | 0u;
        return value_21;
    }
    int take_branch_7 = value_6 == 0u;
    uint32_t value_8 = value_2 << 7u;
    if (take_branch_7) {
        uint32_t value_21 = 0u | 0u;
        return value_21;
    }
    uint32_t value_9 = value_2 + value_8;
    uint32_t value_10 = value_2 + value_9;
    uint32_t value_11 = value_2 << 4u;
    uint32_t value_12 = value_10 + value_11;
    uint32_t value_13 = value_3 + value_3;
    uint32_t value_14 = value_12 + value_13;
    uint32_t value_15 = 0x089b0000u;
    uint32_t value_16 = value_15 - 7632u;
    uint32_t value_17 = value_14 + value_16;
    uint32_t value_19 = (memory->read(memory->context, value_17 + (0u), 2u) & 0xffffu);
    return value_19;
}

uint32_t mhx_08886fd4(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = 0x089f0000u;
    uint32_t value_2 = memory->read(memory->context, value_1 + (10752u), 4u);
    uint32_t value_3 = 0x08a20000u;
    uint32_t value_4 = memory->read(memory->context, value_2 + (320u), 4u);
    uint32_t value_5 = value_3 + (30784u);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (12u), 1u) & 0xffu);
    uint32_t value_7 = 0u | 0x1u;
    int take_branch_8 = value_6 != value_7;
    uint32_t value_9 = memory->read(memory->context, value_4 + (124u), 4u);
    if (take_branch_8) {
        uint32_t value_14 = 0u | 0xbu;
        int take_branch_15 = value_6 != value_14;
        uint32_t value_16 = value_9 + (5040u);
        if (take_branch_15) {
            return in->v0;
        }
        memory->write(memory->context, value_16 + 0xc2u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_16 + 0xc4u, 2u, 0u & 0xffffu);
        memory->write(memory->context, value_16 + 0xc6u, 2u, 0u & 0xffffu);
        return in->v0;
    }
    uint32_t value_10 = 0x00010000u;
    uint32_t value_11 = value_10 + (4784u);
    int take_branch_12 = 0u == 0u;
    uint32_t value_13 = value_9 + value_11;
    if (take_branch_12) {
        memory->write(memory->context, value_13 + 0xc2u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_13 + 0xc4u, 2u, 0u & 0xffffu);
        memory->write(memory->context, value_13 + 0xc6u, 2u, 0u & 0xffffu);
        return in->v0;
    }
    uint32_t value_14 = 0u | 0xbu;
    int take_branch_15 = value_11 != value_14;
    uint32_t value_16 = value_13 + (5040u);
    if (take_branch_15) {
        return in->v0;
    }
    memory->write(memory->context, value_16 + 0xc2u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_16 + 0xc4u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_16 + 0xc6u, 2u, 0u & 0xffffu);
    return in->v0;
}

uint32_t mhx_088bff4c(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a0 + (37u), 1u) & 0xffu);
    uint32_t value_2 = 0u | 0xcu;
    int take_branch_3 = value_1 != value_2;
    uint32_t value_4 = 0u | 0x4u;
    if (take_branch_3) {
        memory->write(memory->context, in->a0 + 0x316u, 2u, value_4 & 0xffffu);
        return in->v0;
    }
    uint32_t value_5 = (memory->read(memory->context, in->a0 + (38u), 1u) & 0xffu);
    uint32_t value_6 = 0u | 0x2u;
    int take_branch_7 = value_5 != value_6;
    uint32_t value_8 = 0u | 0x4u;
    if (take_branch_7) {
        memory->write(memory->context, in->a0 + 0x316u, 2u, value_8 & 0xffffu);
        return in->v0;
    }
    uint32_t value_9 = 0x08a20000u;
    uint32_t value_10 = value_9 + (30784u);
    uint32_t value_11 = (memory->read(memory->context, value_10 + (18u), 1u) & 0xffu);
    int take_branch_12 = value_11 != 0u;
    uint32_t value_13 = 0u | 0x8u;
    if (take_branch_12) {
        memory->write(memory->context, in->a0 + 0x316u, 2u, value_13 & 0xffffu);
        return in->v0;
    }
    uint32_t value_14 = 0u | 0x6u;
    memory->write(memory->context, in->a0 + 0x316u, 2u, value_14 & 0xffffu);
    return in->v0;
}

uint32_t mhx_088e37f0(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a0 + (154u), 1u) & 0xffu);
    uint32_t value_2 = 0x089b0000u;
    uint32_t value_3 = value_1 & 0x7u;
    uint32_t value_4 = value_3 + value_3;
    uint32_t value_5 = value_2 + (18152u);
    uint32_t value_6 = value_4 + value_5;
    uint32_t value_7 = (memory->read(memory->context, value_6 + (0u), 2u) & 0xffffu);
    uint32_t value_8 = 0u | 0x1u;
    uint32_t value_9 = value_8 << (in->a1 & 31u);
    uint32_t value_10 = value_7 & value_9;
    int take_branch_11 = value_10 == 0u;
    if (take_branch_11) {
        uint32_t value_16 = 0u | 0u;
        return value_16;
    }
    uint32_t value_14 = 0u | 0x1u;
    return value_14;
}

uint32_t mhx_0891c84c(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = 0x089d0000u;
    uint32_t value_2 = in->a0 << 2u;
    uint32_t value_3 = value_1 + (8768u);
    uint32_t value_4 = value_2 + value_3;
    uint32_t value_5 = memory->read(memory->context, value_4 + (0u), 4u);
    int take_branch_6 = value_5 == 0u;
    if (take_branch_6) {
        uint32_t value_16 = 0u | 0u;
        return value_16;
    }
    uint32_t value_8 = memory->read(memory->context, value_5 + (12u), 4u);
    uint32_t value_9 = in->a1 < value_8;
    int take_branch_10 = value_9 == 0u;
    uint32_t value_11 = in->a1 << 5u;
    if (take_branch_10) {
        uint32_t value_16 = 0u | 0u;
        return value_16;
    }
    uint32_t value_12 = value_5 + value_11;
    uint32_t value_14 = value_12 + (16u);
    return value_14;
}

uint32_t mhx_08957840(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = 0x08a20000u;
    uint32_t value_2 = (memory->read(memory->context, in->a0 + (106u), 1u) & 0xffu);
    uint32_t value_3 = value_1 + (30784u);
    int take_branch_4 = value_2 != 0u;
    uint32_t value_5 = memory->read(memory->context, value_3 + (24u), 4u);
    if (take_branch_4) {
        uint32_t value_11 = value_5 | 0x2u;
        memory->write(memory->context, value_3 + 0x18u, 4u, value_11);
        uint32_t value_13 = 0u | 0x3u;
        memory->write(memory->context, in->a0 + 0x24u, 1u, value_13 & 0xffu);
        return in->v0;
    }
    uint32_t value_6 = value_5 | 0x1u;
    memory->write(memory->context, value_3 + 0x18u, 4u, value_6);
    uint32_t value_8 = 0u | 0x3u;
    memory->write(memory->context, in->a0 + 0x24u, 1u, value_8 & 0xffu);
    return in->v0;
}

uint32_t mhx_0880b9b4(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = in->a0 | 0u;
    uint32_t value_2 = 0x08a20000u;
    uint32_t value_3 = memory->read(memory->context, value_2 + (31232u), 4u);
    uint32_t value_4 = memory->read(memory->context, value_3 + (632u), 4u);
    int take_branch_5 = value_4 != value_1;
    if (take_branch_5) {
        uint32_t value_14 = 0u | 0u;
        return value_14;
    }
    uint32_t value_7 = ((memory->read(memory->context, value_3 + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = value_7 & 0x200u;
    int take_branch_9 = value_8 == 0u;
    if (take_branch_9) {
        uint32_t value_14 = 0u | 0u;
        return value_14;
    }
    uint32_t value_12 = 0u | 0x1u;
    return value_12;
}

uint32_t mhx_088c7a8c(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a0 + (126u), 1u) & 0xffu);
    int take_branch_2 = value_1 != 0u;
    uint32_t value_3 = 0x089b0000u;
    if (take_branch_2) {
        uint32_t value_10 = value_3 + (14136u);
        uint32_t value_11 = (memory->read(memory->context, value_10 + (2u), 2u) & 0xffffu);
        memory->write(memory->context, in->a0 + 0x72u, 2u, value_11 & 0xffffu);
        return in->v0;
    }
    uint32_t value_4 = (memory->read(memory->context, in->a0 + (114u), 2u) & 0xffffu);
    uint32_t value_5 = 0u | 0xffffu;
    int take_branch_6 = value_4 != value_5;
    if (take_branch_6) {
        return in->v0;
    }
    memory->write(memory->context, in->a0 + 0x72u, 2u, 0u & 0xffffu);
    return in->v0;
}

uint32_t mhx_0891d850(const mhx_memory *memory, const mhx_inputs *in)
{
    (void)in;
    uint32_t value_1 = 0x089d0000u;
    uint32_t value_2 = value_1 + (14988u);
    uint32_t value_3 = memory->read(memory->context, value_2 + (4u), 4u);
    int take_branch_4 = value_3 == 0u;
    if (take_branch_4) {
        uint32_t value_13 = 0u | 0u;
        return value_13;
    }
    uint32_t value_6 = memory->read(memory->context, value_2 + (8u), 4u);
    uint32_t value_7 = 0x089b0000u;
    uint32_t value_8 = memory->read(memory->context, value_6 + (12u), 4u);
    memory->write(memory->context, value_7 + 0x5990u, 4u, value_8);
    uint32_t value_11 = memory->read(memory->context, value_8 + (4u), 4u);
    return value_11;
}

uint32_t mhx_0891d8bc(const mhx_memory *memory, const mhx_inputs *in)
{
    (void)in;
    uint32_t value_1 = 0x089d0000u;
    uint32_t value_2 = value_1 + (15004u);
    uint32_t value_3 = memory->read(memory->context, value_2 + (4u), 4u);
    int take_branch_4 = value_3 == 0u;
    if (take_branch_4) {
        uint32_t value_13 = 0u | 0u;
        return value_13;
    }
    uint32_t value_6 = memory->read(memory->context, value_2 + (8u), 4u);
    uint32_t value_7 = 0x089b0000u;
    uint32_t value_8 = memory->read(memory->context, value_6 + (12u), 4u);
    uint32_t value_9 = memory->read(memory->context, value_8 + (4u), 4u);
    memory->write(memory->context, value_7 + 0x5994u, 4u, value_8);
    return value_9;
}

uint32_t mhx_0891a888(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = in->a0 < 0x00000010u;
    int take_branch_2 = value_1 != 0u;
    uint32_t value_3 = 0x089d0000u;
    if (take_branch_2) {
        uint32_t value_7 = in->a0 << 2u;
        uint32_t value_8 = value_3 + (3976u);
        uint32_t value_9 = value_7 + value_8;
        memory->write(memory->context, value_9 + 0x0u, 4u, in->a1);
        uint32_t value_12 = 0u | 0u;
        return value_12;
    }
    uint32_t value_4 = 0x80000000u;
    uint32_t value_6 = value_4 + (1u);
    return value_6;
}

uint32_t mhx_0891ce5c(const mhx_memory *memory, const mhx_inputs *in)
{
    (void)memory;
    uint32_t value_1 = in->a0 < 0x00000020u;
    int take_branch_2 = value_1 == 0u;
    uint32_t value_3 = 0u | 0x0u;
    if (take_branch_2) {
        return value_3;
    }
    uint32_t value_4 = in->a0 << 4u;
    uint32_t value_5 = value_4 - in->a0;
    uint32_t value_6 = value_5 << 2u;
    uint32_t value_7 = value_6 - value_4;
    uint32_t value_8 = 0x089d0000u;
    uint32_t value_9 = value_8 + (8848u);
    uint32_t value_10 = value_7 + value_9;
    return value_10;
}

uint32_t mhx_0892a238(const mhx_memory *memory, const mhx_inputs *in)
{
    (void)in;
    uint32_t value_1 = 0x08a30000u;
    uint32_t value_2 = memory->read(memory->context, value_1 + (21448u), 4u);
    int take_branch_3 = (value_2 ^ 0x80000000u) < 0x80000000u;
    uint32_t value_4 = (value_2 ^ 0x80000000u) < 0x80000002u;
    if (take_branch_3) {
        uint32_t value_12 = 0u | 0u;
        return value_12;
    }
    int take_branch_5 = value_4 == 0u;
    if (take_branch_5) {
        uint32_t value_12 = 0u | 0u;
        return value_12;
    }
    int take_branch_7 = (value_2 ^ 0x80000000u) <= 0x80000000u;
    if (take_branch_7) {
        uint32_t value_12 = 0u | 0u;
        return value_12;
    }
    uint32_t value_10 = 0u - 1u;
    return value_10;
}

uint32_t mhx_08886af4(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = 0x08a20000u;
    uint32_t value_2 = memory->read(memory->context, value_1 + (31232u), 4u);
    uint32_t value_3 = (memory->read(memory->context, value_2 + (788u), 2u) & 0xffffu);
    int take_branch_4 = value_3 != 0u;
    uint32_t value_5 = 0u | 0xau;
    if (take_branch_4) {
        uint32_t value_11 = 0u | 0u;
        return value_11;
    }
    memory->write(memory->context, in->a0 + 0x25u, 1u, value_5 & 0xffu);
    memory->write(memory->context, in->a0 + 0x26u, 1u, 0u & 0xffu);
    uint32_t value_9 = 0u | 0x1u;
    return value_9;
}

uint32_t mhx_0891a6b0(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = in->a0 < 0x00000010u;
    int take_branch_2 = value_1 != 0u;
    uint32_t value_3 = 0x089d0000u;
    if (take_branch_2) {
        uint32_t value_7 = in->a0 << 2u;
        uint32_t value_8 = value_3 + (3844u);
        uint32_t value_9 = value_7 + value_8;
        uint32_t value_11 = memory->read(memory->context, value_9 + (0u), 4u);
        return value_11;
    }
    uint32_t value_4 = 0x80000000u;
    uint32_t value_6 = value_4 + (1u);
    return value_6;
}

uint32_t mhx_0891a6dc(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = in->a0 < 0x00000010u;
    int take_branch_2 = value_1 != 0u;
    uint32_t value_3 = 0x089d0000u;
    if (take_branch_2) {
        uint32_t value_7 = in->a0 << 2u;
        uint32_t value_8 = value_3 + (3844u);
        uint32_t value_9 = value_7 + value_8;
        uint32_t value_11 = memory->read(memory->context, value_9 + (64u), 4u);
        return value_11;
    }
    uint32_t value_4 = 0x80000000u;
    uint32_t value_6 = value_4 + (1u);
    return value_6;
}

uint32_t mhx_0891a8b8(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = in->a0 < 0x00000010u;
    int take_branch_2 = value_1 == 0u;
    uint32_t value_3 = 0x089d0000u;
    if (take_branch_2) {
        uint32_t value_10 = 0u | 0u;
        return value_10;
    }
    uint32_t value_4 = in->a0 << 2u;
    uint32_t value_5 = value_3 + (3976u);
    uint32_t value_6 = value_4 + value_5;
    uint32_t value_8 = memory->read(memory->context, value_6 + (0u), 4u);
    return value_8;
}

uint32_t mhx_0891b710(const mhx_memory *memory, const mhx_inputs *in)
{
    (void)in;
    uint32_t value_1 = 0x089d0000u;
    uint32_t value_2 = memory->read(memory->context, value_1 + (8712u), 4u);
    uint32_t value_3 = 0u | 0x40u;
    int take_branch_4 = value_2 != value_3;
    uint32_t value_5 = 0x80000000u;
    if (take_branch_4) {
        uint32_t value_9 = 0u | 0u;
        return value_9;
    }
    uint32_t value_7 = value_5 + (16u);
    return value_7;
}
