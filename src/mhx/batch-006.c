#include "leaf.h"

uint32_t mhx_08824164(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a0 + (4u), 1u) & 0xffu);
    int take_branch_2 = value_1 != 0u;
    uint32_t value_3 = 0u | 0x9u;
    if (take_branch_2) {
        uint32_t value_16 = 0u | 0x1fu;
        memory->write(memory->context, in->a0 + 0x2du, 1u, value_3 & 0xffu);
        uint32_t value_18 = 0u | 0x21u;
        memory->write(memory->context, in->a0 + 0x2eu, 1u, value_16 & 0xffu);
        uint32_t value_20 = 0u | 0x20u;
        memory->write(memory->context, in->a0 + 0x2fu, 1u, value_18 & 0xffu);
        uint32_t value_22 = 0u | 0xfu;
        memory->write(memory->context, in->a0 + 0x30u, 1u, value_20 & 0xffu);
        memory->write(memory->context, in->a0 + 0x31u, 1u, value_22 & 0xffu);
        memory->write(memory->context, in->a0 + 0x32u, 1u, value_22 & 0xffu);
        return in->v0;
    }
    uint32_t value_4 = 0u | 0xau;
    memory->write(memory->context, in->a0 + 0x2du, 1u, value_3 & 0xffu);
    uint32_t value_6 = 0u | 0xbu;
    memory->write(memory->context, in->a0 + 0x2eu, 1u, value_4 & 0xffu);
    uint32_t value_8 = 0u | 0xcu;
    memory->write(memory->context, in->a0 + 0x2fu, 1u, value_6 & 0xffu);
    uint32_t value_10 = 0u | 0xdu;
    memory->write(memory->context, in->a0 + 0x30u, 1u, value_8 & 0xffu);
    uint32_t value_12 = 0u | 0xeu;
    memory->write(memory->context, in->a0 + 0x31u, 1u, value_10 & 0xffu);
    memory->write(memory->context, in->a0 + 0x32u, 1u, value_12 & 0xffu);
    return in->v0;
}

uint32_t mhx_0882a558(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a0 + (5u), 1u) & 0xffu);
    int take_branch_2 = value_1 != 0u;
    uint32_t value_3 = 0u | 0x19u;
    if (take_branch_2) {
        uint32_t value_16 = 0u | 0x4au;
        memory->write(memory->context, in->a0 + 0x83u, 1u, value_3 & 0xffu);
        uint32_t value_18 = 0u | 0x4cu;
        memory->write(memory->context, in->a0 + 0x84u, 1u, value_16 & 0xffu);
        uint32_t value_20 = 0u | 0x4bu;
        memory->write(memory->context, in->a0 + 0x85u, 1u, value_18 & 0xffu);
        uint32_t value_22 = 0u | 0x41u;
        memory->write(memory->context, in->a0 + 0x86u, 1u, value_20 & 0xffu);
        memory->write(memory->context, in->a0 + 0x87u, 1u, value_22 & 0xffu);
        memory->write(memory->context, in->a0 + 0x88u, 1u, value_22 & 0xffu);
        return in->v0;
    }
    uint32_t value_4 = 0u | 0x1au;
    memory->write(memory->context, in->a0 + 0x83u, 1u, value_3 & 0xffu);
    uint32_t value_6 = 0u | 0x1bu;
    memory->write(memory->context, in->a0 + 0x84u, 1u, value_4 & 0xffu);
    uint32_t value_8 = 0u | 0x1cu;
    memory->write(memory->context, in->a0 + 0x85u, 1u, value_6 & 0xffu);
    uint32_t value_10 = 0u | 0x3du;
    memory->write(memory->context, in->a0 + 0x86u, 1u, value_8 & 0xffu);
    uint32_t value_12 = 0u | 0x3eu;
    memory->write(memory->context, in->a0 + 0x87u, 1u, value_10 & 0xffu);
    memory->write(memory->context, in->a0 + 0x88u, 1u, value_12 & 0xffu);
    return in->v0;
}

uint32_t mhx_08912b34(const mhx_memory *memory, const mhx_inputs *in)
{
    memory->write(memory->context, in->a0 + 0x5cu, 4u, 0u);
    memory->write(memory->context, in->a0 + 0x60u, 4u, 0u);
    memory->write(memory->context, in->a0 + 0x64u, 4u, 0u);
    memory->write(memory->context, in->a0 + 0x68u, 4u, 0u);
    memory->write(memory->context, in->a0 + 0xb0u, 4u, 0u);
    memory->write(memory->context, in->a0 + 0xb4u, 4u, 0u);
    memory->write(memory->context, in->a0 + 0xb8u, 4u, 0u);
    memory->write(memory->context, in->a0 + 0xbcu, 4u, 0u);
    memory->write(memory->context, in->a0 + 0xc4u, 1u, 0u & 0xffu);
    memory->write(memory->context, in->a0 + 0xc5u, 1u, 0u & 0xffu);
    uint32_t value_11 = 0u | 0x8000u;
    memory->write(memory->context, in->a0 + 0xc6u, 1u, 0u & 0xffu);
    memory->write(memory->context, in->a0 + 0xc8u, 4u, value_11);
    memory->write(memory->context, in->a0 + 0xccu, 1u, 0u & 0xffu);
    memory->write(memory->context, in->a0 + 0xcdu, 1u, 0u & 0xffu);
    memory->write(memory->context, in->a0 + 0xceu, 1u, 0u & 0xffu);
    memory->write(memory->context, in->a0 + 0xd0u, 4u, 0u);
    uint32_t value_18 = memory->read(memory->context, in->a0 + (124u), 4u);
    int take_branch_19 = value_18 != 0u;
    memory->write(memory->context, in->a0 + 0xd4u, 1u, 0u & 0xffu);
    if (take_branch_19) {
        return in->v0;
    }
    memory->write(memory->context, in->a0 + 0x74u, 1u, 0u & 0xffu);
    memory->write(memory->context, in->a0 + 0x6cu, 4u, 0u);
    memory->write(memory->context, in->a0 + 0x70u, 4u, 0u);
    return in->v0;
}

uint32_t mhx_08929fe8(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a0 + (0u), 1u) & 0xffu);
    uint32_t value_2 = 0u | 0x43u;
    int take_branch_3 = value_1 != value_2;
    if (take_branch_3) {
        uint32_t value_18 = 0u - 1u;
        return value_18;
    }
    uint32_t value_5 = (memory->read(memory->context, in->a0 + (1u), 1u) & 0xffu);
    uint32_t value_6 = 0u | 0x50u;
    int take_branch_7 = value_5 != value_6;
    if (take_branch_7) {
        uint32_t value_16 = 0u - 1u;
        return value_16;
    }
    uint32_t value_9 = (memory->read(memory->context, in->a0 + (2u), 1u) & 0xffu);
    uint32_t value_10 = 0u | 0x4bu;
    int take_branch_11 = value_9 == value_10;
    if (take_branch_11) {
        uint32_t value_12 = (memory->read(memory->context, in->a0 + (3u), 1u) & 0xffu);
        uint32_t value_20 = value_12 - 48u;
        return value_20;
    }
    uint32_t value_14 = 0u - 1u;
    return value_14;
}

uint32_t mhx_089639c8(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = 0u | 0xffu;
    uint32_t value_2 = in->a2 < 0x000000ffu;
    int take_branch_3 = value_2 != 0u;
    if (take_branch_3) {
        uint32_t value_4 = in->a2 & 0xffu;
        uint32_t value_5 = in->a1 << 8u;
        uint32_t value_6 = memory->read(memory->context, in->a0 + (124u), 4u);
        uint32_t value_7 = in->a1 << 4u;
        uint32_t value_8 = value_5 - value_7;
        uint32_t value_9 = value_6 + value_8;
        uint32_t value_10 = memory->read(memory->context, value_9 + (8u), 4u);
        uint32_t value_11 = 0x22000000u;
        uint32_t value_12 = value_11 + (1u);
        uint32_t value_13 = value_4 << 8u;
        uint32_t value_14 = 0xdbff0000u;
        memory->write(memory->context, value_10 + 0x28u, 4u, value_12);
        uint32_t value_16 = value_14 + (7u);
        uint32_t value_17 = value_13 | value_16;
        memory->write(memory->context, value_10 + 0x24u, 4u, value_17);
        return in->v0;
    }
    uint32_t value_5 = in->a1 << 8u;
    uint32_t value_6 = memory->read(memory->context, in->a0 + (124u), 4u);
    uint32_t value_7 = in->a1 << 4u;
    uint32_t value_8 = value_5 - value_7;
    uint32_t value_9 = value_6 + value_8;
    uint32_t value_10 = memory->read(memory->context, value_9 + (8u), 4u);
    uint32_t value_11 = 0x22000000u;
    uint32_t value_12 = value_11 + (1u);
    uint32_t value_13 = value_1 << 8u;
    uint32_t value_14 = 0xdbff0000u;
    memory->write(memory->context, value_10 + 0x28u, 4u, value_12);
    uint32_t value_16 = value_14 + (7u);
    uint32_t value_17 = value_13 | value_16;
    memory->write(memory->context, value_10 + 0x24u, 4u, value_17);
    return in->v0;
}

uint32_t mhx_08963ea4(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a0 + (104u), 2u) & 0xffffu);
    uint32_t value_2 = in->a1 & 0xffffu;
    uint32_t value_3 = (value_2 ^ 0x80000000u) < (value_1 ^ 0x80000000u);
    int take_branch_4 = value_3 == 0u;
    uint32_t value_5 = value_2 << 8u;
    if (take_branch_4) {
        uint32_t value_19 = 0u | 0u;
        return value_19;
    }
    uint32_t value_6 = memory->read(memory->context, in->a0 + (124u), 4u);
    uint32_t value_7 = value_2 << 4u;
    uint32_t value_8 = value_5 - value_7;
    uint32_t value_9 = value_6 + value_8;
    int take_branch_10 = value_9 == 0u;
    uint32_t value_11 = value_6 + value_8;
    if (take_branch_10) {
        uint32_t value_19 = 0u | 0u;
        return value_19;
    }
    uint32_t value_12 = memory->read(memory->context, value_11 + (4u), 4u);
    uint32_t value_13 = ~(in->a2 | 0u);
    uint32_t value_14 = value_12 & value_13;
    memory->write(memory->context, value_11 + 0x4u, 4u, value_14);
    uint32_t value_17 = 0u | 0x1u;
    return value_17;
}

uint32_t mhx_08820d28(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a0 + (16u), 1u) & 0xffu);
    uint32_t value_2 = 0u | 0x3u;
    int take_branch_3 = value_1 == value_2;
    uint32_t value_4 = 0u | 0xau;
    if (take_branch_3) {
        uint32_t value_9 = memory->read(memory->context, in->a0 + (24u), 4u);
        uint32_t value_10 = 0u | 0x9u;
        uint32_t value_11 = value_9 | 0x8u;
        memory->write(memory->context, in->a0 + 0x18u, 4u, value_11);
        memory->write(memory->context, in->a0 + 0x10u, 1u, value_10 & 0xffu);
        memory->write(memory->context, in->a0 + 0x14u, 1u, 0u & 0xffu);
        uint32_t value_16 = 0u | 0x1u;
        return value_16;
    }
    int take_branch_5 = value_1 != value_4;
    uint32_t value_6 = 0u | 0x1u;
    if (take_branch_5) {
        uint32_t value_18 = 0u | 0u;
        return value_18;
    }
    memory->write(memory->context, in->a0 + 0x14u, 1u, value_6 & 0xffu);
    return value_6;
}

uint32_t mhx_08963e5c(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a0 + (104u), 2u) & 0xffffu);
    uint32_t value_2 = in->a1 & 0xffffu;
    uint32_t value_3 = (value_2 ^ 0x80000000u) < (value_1 ^ 0x80000000u);
    int take_branch_4 = value_3 == 0u;
    uint32_t value_5 = value_2 << 8u;
    if (take_branch_4) {
        uint32_t value_18 = 0u | 0u;
        return value_18;
    }
    uint32_t value_6 = memory->read(memory->context, in->a0 + (124u), 4u);
    uint32_t value_7 = value_2 << 4u;
    uint32_t value_8 = value_5 - value_7;
    uint32_t value_9 = value_6 + value_8;
    int take_branch_10 = value_9 == 0u;
    uint32_t value_11 = value_6 + value_8;
    if (take_branch_10) {
        uint32_t value_18 = 0u | 0u;
        return value_18;
    }
    uint32_t value_12 = memory->read(memory->context, value_11 + (4u), 4u);
    uint32_t value_13 = 0u | 0x1u;
    uint32_t value_14 = value_12 | in->a2;
    memory->write(memory->context, value_11 + 0x4u, 4u, value_14);
    return value_13;
}

uint32_t mhx_08838474(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = in->a1 & 0xffu;
    int take_branch_2 = value_1 == 0u;
    uint32_t value_3 = (memory->read(memory->context, in->a0 + (808u), 1u) & 0xffu);
    if (take_branch_2) {
        uint32_t value_10 = value_3 + (4u);
        memory->write(memory->context, in->a0 + 0x3d2u, 1u, value_10 & 0xffu);
        uint32_t value_12 = 0u | 0x1u;
        memory->write(memory->context, in->a0 + 0x3d3u, 1u, value_3 & 0xffu);
        memory->write(memory->context, in->a0 + 0x3d1u, 1u, value_12 & 0xffu);
        return in->v0;
    }
    uint32_t value_4 = value_3 + (13u);
    memory->write(memory->context, in->a0 + 0x3d2u, 1u, value_4 & 0xffu);
    uint32_t value_6 = 0u | 0x1u;
    memory->write(memory->context, in->a0 + 0x3d3u, 1u, value_3 & 0xffu);
    memory->write(memory->context, in->a0 + 0x3d1u, 1u, value_6 & 0xffu);
    return in->v0;
}

uint32_t mhx_0883dfe0(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = memory->read(memory->context, in->a0 + (872u), 4u);
    uint32_t value_2 = value_1 & 0x80u;
    int take_branch_3 = value_2 != 0u;
    uint32_t value_4 = value_1 & 0x20u;
    if (take_branch_3) {
        uint32_t value_10 = 0u | 0xc000u;
        memory->write(memory->context, in->a0 + 0x66u, 2u, value_10 & 0xffffu);
        uint32_t value_13 = 0u | 0x1u;
        return value_13;
    }
    int take_branch_5 = value_4 == 0u;
    uint32_t value_6 = 0u | 0x4000u;
    if (take_branch_5) {
        uint32_t value_15 = 0u | 0u;
        return value_15;
    }
    memory->write(memory->context, in->a0 + 0x66u, 2u, value_6 & 0xffffu);
    uint32_t value_9 = 0u | 0x1u;
    return value_9;
}

uint32_t mhx_0888e370(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a0 + (112u), 2u) & 0xffffu);
    uint32_t value_2 = (in->a1 ^ 0x80000000u) < (value_1 ^ 0x80000000u);
    int take_branch_3 = value_2 != 0u;
    uint32_t value_4 = value_1 - in->a1;
    if (take_branch_3) {
        memory->write(memory->context, in->a0 + 0x70u, 2u, value_4 & 0xffffu);
        memory->write(memory->context, in->a0 + 0xdeu, 2u, 0u & 0xffffu);
        memory->write(memory->context, in->a0 + 0x31du, 1u, 0u & 0xffu);
        uint32_t value_15 = 0u | 0u;
        return value_15;
    }
    uint32_t value_5 = 0u | 0x100u;
    memory->write(memory->context, in->a0 + 0x70u, 2u, 0u & 0xffffu);
    uint32_t value_7 = 0u | 0x1u;
    memory->write(memory->context, in->a0 + 0xdeu, 2u, value_5 & 0xffffu);
    memory->write(memory->context, in->a0 + 0x31du, 1u, value_7 & 0xffu);
    return value_7;
}

uint32_t mhx_088bf900(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = memory->read(memory->context, in->a0 + (168u), 4u);
    uint32_t value_2 = 0u | 0x1u;
    int take_branch_3 = value_1 == 0u;
    uint32_t value_4 = 0u | 0x0u;
    if (take_branch_3) {
        uint32_t value_12 = (value_4 ^ 0x80000000u) < 0x80000011u;
        uint32_t value_13 = 0u < value_2;
        uint32_t value_15 = value_12 | value_13;
        return value_15;
    }
    uint32_t value_5 = memory->read(memory->context, in->a0 + (172u), 4u);
    uint32_t value_6 = memory->read(memory->context, value_1 + (8u), 4u);
    int take_branch_7 = value_5 != value_6;
    uint32_t value_8 = (value_4 ^ 0x80000000u) < 0x80000011u;
    if (take_branch_7) {
        uint32_t value_13 = 0u < value_2;
        uint32_t value_15 = value_8 | value_13;
        return value_15;
    }
    uint32_t value_9 = (memory->read(memory->context, value_1 + (130u), 1u) & 0xffu);
    uint32_t value_10 = (memory->read(memory->context, value_1 + (788u), 2u) & 0xffffu);
    uint32_t value_11 = value_10 & 0xffu;
    uint32_t value_12 = (value_11 ^ 0x80000000u) < 0x80000011u;
    uint32_t value_13 = 0u < value_9;
    uint32_t value_15 = value_12 | value_13;
    return value_15;
}

uint32_t mhx_088c745c(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = memory->read(memory->context, in->a0 + (168u), 4u);
    uint32_t value_2 = 0u | 0x1u;
    int take_branch_3 = value_1 == 0u;
    uint32_t value_4 = 0u | 0x0u;
    if (take_branch_3) {
        uint32_t value_12 = (value_4 ^ 0x80000000u) < 0x80000011u;
        uint32_t value_13 = 0u < value_2;
        uint32_t value_15 = value_12 | value_13;
        return value_15;
    }
    uint32_t value_5 = memory->read(memory->context, in->a0 + (172u), 4u);
    uint32_t value_6 = memory->read(memory->context, value_1 + (8u), 4u);
    int take_branch_7 = value_5 != value_6;
    uint32_t value_8 = (value_4 ^ 0x80000000u) < 0x80000011u;
    if (take_branch_7) {
        uint32_t value_13 = 0u < value_2;
        uint32_t value_15 = value_8 | value_13;
        return value_15;
    }
    uint32_t value_9 = (memory->read(memory->context, value_1 + (131u), 1u) & 0xffu);
    uint32_t value_10 = (memory->read(memory->context, value_1 + (788u), 2u) & 0xffffu);
    uint32_t value_11 = value_10 & 0xffu;
    uint32_t value_12 = (value_11 ^ 0x80000000u) < 0x80000011u;
    uint32_t value_13 = 0u < value_9;
    uint32_t value_15 = value_12 | value_13;
    return value_15;
}

uint32_t mhx_08925928(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = memory->read(memory->context, in->a0 + (23712u), 4u);
    uint32_t value_2 = 0u - 4u;
    uint32_t value_3 = value_1 + (3u);
    uint32_t value_4 = in->a1 + (3u);
    uint32_t value_5 = value_3 & value_2;
    uint32_t value_6 = value_4 & value_2;
    uint32_t value_7 = memory->read(memory->context, in->a0 + (23716u), 4u);
    uint32_t value_8 = value_5 + value_6;
    uint32_t value_9 = value_7 < value_8;
    int take_branch_10 = value_9 != 0u;
    if (take_branch_10) {
        uint32_t value_15 = 0u | 0u;
        return value_15;
    }
    memory->write(memory->context, in->a0 + 0x5ca0u, 4u, value_8);
    return value_5;
}

uint32_t mhx_088f55fc(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = memory->read(memory->context, in->a0 + (112u), 4u);
    int take_branch_2 = value_1 == 0u;
    if (take_branch_2) {
        uint32_t value_14 = 0u | 0u;
        return value_14;
    }
    uint32_t value_4 = memory->read(memory->context, in->a0 + (116u), 4u);
    uint32_t value_5 = memory->read(memory->context, value_1 + (8u), 4u);
    int take_branch_6 = value_4 != value_5;
    if (take_branch_6) {
        uint32_t value_14 = 0u | 0u;
        return value_14;
    }
    uint32_t value_8 = (memory->read(memory->context, value_1 + (788u), 2u) & 0xffffu);
    int take_branch_9 = value_8 == 0u;
    if (take_branch_9) {
        uint32_t value_14 = 0u | 0u;
        return value_14;
    }
    uint32_t value_12 = 0u | 0x1u;
    return value_12;
}

uint32_t mhx_088f5634(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = memory->read(memory->context, in->a0 + (120u), 4u);
    int take_branch_2 = value_1 == 0u;
    if (take_branch_2) {
        uint32_t value_14 = 0u | 0u;
        return value_14;
    }
    uint32_t value_4 = memory->read(memory->context, in->a0 + (124u), 4u);
    uint32_t value_5 = memory->read(memory->context, value_1 + (8u), 4u);
    int take_branch_6 = value_4 != value_5;
    if (take_branch_6) {
        uint32_t value_14 = 0u | 0u;
        return value_14;
    }
    uint32_t value_8 = (memory->read(memory->context, value_1 + (788u), 2u) & 0xffffu);
    int take_branch_9 = value_8 == 0u;
    if (take_branch_9) {
        uint32_t value_14 = 0u | 0u;
        return value_14;
    }
    uint32_t value_12 = 0u | 0x1u;
    return value_12;
}

uint32_t mhx_088f566c(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = memory->read(memory->context, in->a0 + (128u), 4u);
    int take_branch_2 = value_1 == 0u;
    if (take_branch_2) {
        uint32_t value_14 = 0u | 0u;
        return value_14;
    }
    uint32_t value_4 = memory->read(memory->context, in->a0 + (132u), 4u);
    uint32_t value_5 = memory->read(memory->context, value_1 + (8u), 4u);
    int take_branch_6 = value_4 != value_5;
    if (take_branch_6) {
        uint32_t value_14 = 0u | 0u;
        return value_14;
    }
    uint32_t value_8 = (memory->read(memory->context, value_1 + (788u), 2u) & 0xffffu);
    int take_branch_9 = value_8 == 0u;
    if (take_branch_9) {
        uint32_t value_14 = 0u | 0u;
        return value_14;
    }
    uint32_t value_12 = 0u | 0x1u;
    return value_12;
}

uint32_t mhx_0893fc18(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a1 + (118u), 1u) & 0xffu);
    int take_branch_2 = value_1 != 0u;
    if (take_branch_2) {
        uint32_t value_14 = 0u | 0u;
        return value_14;
    }
    memory->write(memory->context, in->a1 + 0xa8u, 4u, in->a0);
    uint32_t value_5 = memory->read(memory->context, in->a0 + (8u), 4u);
    uint32_t value_6 = 0u | 0x1u;
    memory->write(memory->context, in->a1 + 0xacu, 4u, value_5);
    memory->write(memory->context, in->a1 + 0x77u, 1u, value_6 & 0xffu);
    memory->write(memory->context, in->a1 + 0x7cu, 1u, 0u & 0xffu);
    memory->write(memory->context, in->a1 + 0x7du, 1u, 0u & 0xffu);
    memory->write(memory->context, in->a1 + 0x76u, 1u, value_6 & 0xffu);
    return value_6;
}

uint32_t mhx_0895b1fc(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = in->a1 << 2u;
    uint32_t value_2 = in->a3 | 0u;
    uint32_t value_3 = in->a0 + value_1;
    uint32_t value_4 = in->a2 & 0xffu;
    uint32_t value_5 = memory->read(memory->context, value_3 + (40u), 4u);
    int take_branch_6 = value_5 == 0u;
    uint32_t value_7 = value_2 & 0xffu;
    if (take_branch_6) {
        uint32_t value_14 = 0u | 0u;
        return value_14;
    }
    memory->write(memory->context, value_5 + 0x1cu, 1u, value_4 & 0xffu);
    uint32_t value_9 = memory->read(memory->context, value_3 + (40u), 4u);
    uint32_t value_10 = 0u | 0x1u;
    memory->write(memory->context, value_9 + 0x1du, 1u, value_7 & 0xffu);
    return value_10;
}

uint32_t mhx_089651c0(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = in->a1 | 0u;
    uint32_t value_2 = memory->read(memory->context, in->a0 + (32u), 4u);
    uint32_t value_3 = value_1 << 2u;
    uint32_t value_4 = value_2 + (4u);
    uint32_t value_5 = value_4 + value_3;
    uint32_t value_6 = memory->read(memory->context, value_5 + (0u), 4u);
    int take_branch_7 = value_6 == 0u;
    uint32_t value_8 = value_6 >> 2u;
    if (take_branch_7) {
        uint32_t value_14 = 0u | 0u;
        return value_14;
    }
    uint32_t value_9 = value_8 << 2u;
    uint32_t value_10 = value_2 + value_9;
    uint32_t value_12 = (memory->read(memory->context, value_10 + (0u), 2u) & 0xffffu);
    return value_12;
}

uint32_t mhx_0883ece8(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a0 + (102u), 2u) & 0xffffu);
    uint32_t value_2 = (memory->read(memory->context, in->a0 + (927u), 1u) & 0xffu);
    int take_branch_3 = value_2 == 0u;
    memory->write(memory->context, in->a0 + 0x62u, 2u, value_1 & 0xffffu);
    if (take_branch_3) {
        uint32_t value_7 = (memory->read(memory->context, in->a0 + (37u), 1u) & 0xffu);
        uint32_t value_8 = 0u | 0x14u;
        int take_branch_9 = value_7 != value_8;
        uint32_t value_10 = 0u | 0x4000u;
        if (take_branch_9) {
            return in->v0;
        }
        memory->write(memory->context, in->a0 + 0x62u, 2u, value_10 & 0xffffu);
        return in->v0;
    }
    uint32_t value_5 = 0u | 0x8000u;
    memory->write(memory->context, in->a0 + 0x62u, 2u, value_5 & 0xffffu);
    uint32_t value_7 = (memory->read(memory->context, in->a0 + (37u), 1u) & 0xffu);
    uint32_t value_8 = 0u | 0x14u;
    int take_branch_9 = value_7 != value_8;
    uint32_t value_10 = 0u | 0x4000u;
    if (take_branch_9) {
        return in->v0;
    }
    memory->write(memory->context, in->a0 + 0x62u, 2u, value_10 & 0xffffu);
    return in->v0;
}

uint32_t mhx_08840a00(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a0 + (108u), 1u) & 0xffu);
    int take_branch_2 = value_1 == 0u;
    if (take_branch_2) {
        uint32_t value_13 = 0u | 0u;
        return value_13;
    }
    uint32_t value_4 = (memory->read(memory->context, in->a0 + (1026u), 1u) & 0xffu);
    int take_branch_5 = value_4 != 0u;
    if (take_branch_5) {
        uint32_t value_13 = 0u | 0u;
        return value_13;
    }
    uint32_t value_7 = (memory->read(memory->context, in->a0 + (1027u), 1u) & 0xffu);
    int take_branch_8 = value_7 != 0u;
    if (take_branch_8) {
        uint32_t value_13 = 0u | 0u;
        return value_13;
    }
    uint32_t value_11 = 0u | 0x1u;
    return value_11;
}

uint32_t mhx_08908034(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = in->a1 | 0u;
    int take_branch_2 = value_1 == 0u;
    memory->write(memory->context, in->a0 + 0x10u, 4u, in->a1);
    if (take_branch_2) {
        return value_1;
    }
    uint32_t value_4 = in->a1 + (4u);
    memory->write(memory->context, in->a0 + 0x14u, 4u, value_4);
    uint32_t value_6 = memory->read(memory->context, value_1 + (0u), 4u);
    uint32_t value_7 = value_6 << 5u;
    uint32_t value_8 = value_6 << 2u;
    uint32_t value_9 = value_7 - value_8;
    uint32_t value_10 = value_4 + value_9;
    memory->write(memory->context, in->a0 + 0x18u, 4u, value_10);
    return value_1;
}

uint32_t mhx_08925ab4(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a0 + (6u), 1u) & 0xffu);
    uint32_t value_2 = 0x09080000u;
    uint32_t value_3 = value_1 ^ 0x1u;
    memory->write(memory->context, in->a0 + 0x6u, 1u, value_3 & 0xffu);
    uint32_t value_5 = (memory->read(memory->context, in->a0 + (6u), 1u) & 0xffu);
    int take_branch_6 = value_5 != 0u;
    if (take_branch_6) {
        uint32_t value_7 = 0x09000000u;
        memory->write(memory->context, in->a0 + 0x5ca0u, 4u, value_7);
        uint32_t value_9 = 0x09100000u;
        int take_branch_10 = value_5 != 0u;
        if (take_branch_10) {
            uint32_t value_11 = 0x09080000u;
            memory->write(memory->context, in->a0 + 0x5ca4u, 4u, value_11);
            return in->v0;
        }
        memory->write(memory->context, in->a0 + 0x5ca4u, 4u, value_9);
        return in->v0;
    }
    memory->write(memory->context, in->a0 + 0x5ca0u, 4u, value_2);
    uint32_t value_9 = 0x09100000u;
    int take_branch_10 = value_5 != 0u;
    if (take_branch_10) {
        uint32_t value_11 = 0x09080000u;
        memory->write(memory->context, in->a0 + 0x5ca4u, 4u, value_11);
        return in->v0;
    }
    memory->write(memory->context, in->a0 + 0x5ca4u, 4u, value_9);
    return in->v0;
}

uint32_t mhx_08963d88(const mhx_memory *memory, const mhx_inputs *in)
{
    int take_branch_1 = in->a0 == 0u;
    uint32_t value_2 = in->a1 & 0xffffu;
    if (take_branch_1) {
        uint32_t value_13 = 0u | 0u;
        return value_13;
    }
    uint32_t value_3 = (memory->read(memory->context, in->a0 + (106u), 2u) & 0xffffu);
    uint32_t value_4 = (value_2 ^ 0x80000000u) < (value_3 ^ 0x80000000u);
    int take_branch_5 = value_4 == 0u;
    if (take_branch_5) {
        uint32_t value_13 = 0u | 0u;
        return value_13;
    }
    uint32_t value_7 = memory->read(memory->context, in->a0 + (144u), 4u);
    int take_branch_8 = value_7 == 0u;
    uint32_t value_9 = value_2 << 6u;
    if (take_branch_8) {
        uint32_t value_13 = 0u | 0u;
        return value_13;
    }
    uint32_t value_11 = value_7 + value_9;
    return value_11;
}

uint32_t mhx_0883fe98(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a0 + (788u), 2u) & 0xffffu);
    int take_branch_2 = value_1 == 0u;
    if (take_branch_2) {
        return in->v0;
    }
    memory->write(memory->context, in->a0 + 0x404u, 1u, 0u & 0xffu);
    memory->write(memory->context, in->a0 + 0x405u, 1u, 0u & 0xffu);
    memory->write(memory->context, in->a0 + 0x39cu, 1u, 0u & 0xffu);
    memory->write(memory->context, in->a0 + 0x3a7u, 1u, 0u & 0xffu);
    uint32_t value_8 = 0u | 0x1u;
    memory->write(memory->context, in->a0 + 0x401u, 1u, 0u & 0xffu);
    memory->write(memory->context, in->a0 + 0x24u, 1u, value_8 & 0xffu);
    return in->v0;
}

uint32_t mhx_08840900(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a0 + (36u), 1u) & 0xffu);
    uint32_t value_2 = 0u | 0x1u;
    int take_branch_3 = value_1 != value_2;
    if (take_branch_3) {
        uint32_t value_12 = 0u | 0u;
        return value_12;
    }
    uint32_t value_5 = memory->read(memory->context, in->a0 + (876u), 4u);
    uint32_t value_6 = value_5 & 0x4000u;
    int take_branch_7 = value_6 == 0u;
    if (take_branch_7) {
        uint32_t value_12 = 0u | 0u;
        return value_12;
    }
    uint32_t value_10 = 0u | 0x1u;
    return value_10;
}

uint32_t mhx_08840ac0(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a0 + (36u), 1u) & 0xffu);
    uint32_t value_2 = 0u | 0x1u;
    int take_branch_3 = value_1 != value_2;
    if (take_branch_3) {
        uint32_t value_12 = 0u | 0u;
        return value_12;
    }
    uint32_t value_5 = (memory->read(memory->context, in->a0 + (37u), 1u) & 0xffu);
    uint32_t value_6 = 0u | 0xfu;
    int take_branch_7 = value_5 != value_6;
    if (take_branch_7) {
        uint32_t value_12 = 0u | 0u;
        return value_12;
    }
    uint32_t value_10 = 0u | 0x1u;
    return value_10;
}

uint32_t mhx_088403f4(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a0 + (788u), 2u) & 0xffffu);
    int take_branch_2 = value_1 == 0u;
    uint32_t value_3 = 0u | 0x11u;
    if (take_branch_2) {
        return in->v0;
    }
    uint32_t value_4 = (memory->read(memory->context, in->a0 + (804u), 1u) & 0xffu);
    memory->write(memory->context, in->a0 + 0x25u, 1u, value_3 & 0xffu);
    memory->write(memory->context, in->a0 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, in->a0 + 0x3d4u, 1u, 0u & 0xffu);
    uint32_t value_8 = value_4 + (60u);
    memory->write(memory->context, in->a0 + 0x324u, 1u, value_8 & 0xffu);
    return in->v0;
}

uint32_t mhx_088763d4(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a0 + (37u), 1u) & 0xffu);
    int take_branch_2 = value_1 != 0u;
    uint32_t value_3 = ((memory->read(memory->context, in->a0 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    if (take_branch_2) {
        uint32_t value_8 = value_3 | 0x1u;
        memory->write(memory->context, in->a0 + 0x2c4u, 2u, value_8 & 0xffffu);
        return in->v0;
    }
    uint32_t value_4 = 0u - 2u;
    uint32_t value_5 = value_3 & value_4;
    memory->write(memory->context, in->a0 + 0x2c4u, 2u, value_5 & 0xffffu);
    return in->v0;
}

uint32_t mhx_08878254(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = memory->read(memory->context, in->a0 + (172u), 4u);
    int take_branch_2 = value_1 == 0u;
    if (take_branch_2) {
        uint32_t value_11 = 0u | 0u;
        return value_11;
    }
    uint32_t value_4 = memory->read(memory->context, value_1 + (8u), 4u);
    uint32_t value_5 = memory->read(memory->context, in->a0 + (168u), 4u);
    int take_branch_6 = value_4 != value_5;
    if (take_branch_6) {
        uint32_t value_11 = 0u | 0u;
        return value_11;
    }
    uint32_t value_9 = 0u | 0x1u;
    return value_9;
}

uint32_t mhx_0883e6e0(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a0 + (924u), 1u) & 0xffu);
    uint32_t value_2 = 0u | 0x1u;
    int take_branch_3 = value_1 != value_2;
    uint32_t value_4 = 0u | 0x4u;
    if (take_branch_3) {
        return in->v0;
    }
    uint32_t value_5 = (memory->read(memory->context, in->a0 + (936u), 1u) & 0xffu);
    memory->write(memory->context, in->a0 + 0x25u, 1u, value_4 & 0xffu);
    memory->write(memory->context, in->a0 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, in->a0 + 0x3a5u, 1u, value_5 & 0xffu);
    return in->v0;
}

uint32_t mhx_0883fe00(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a0 + (788u), 2u) & 0xffffu);
    int take_branch_2 = value_1 == 0u;
    uint32_t value_3 = 0u | 0x1u;
    if (take_branch_2) {
        return in->v0;
    }
    memory->write(memory->context, in->a0 + 0x406u, 1u, 0u & 0xffu);
    memory->write(memory->context, in->a0 + 0x404u, 1u, value_3 & 0xffu);
    uint32_t value_6 = 0u | 0x2u;
    memory->write(memory->context, in->a0 + 0x405u, 1u, 0u & 0xffu);
    memory->write(memory->context, in->a0 + 0x24u, 1u, value_6 & 0xffu);
    return in->v0;
}

uint32_t mhx_0895b2b8(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = in->a1 << 2u;
    uint32_t value_2 = in->a0 + value_1;
    uint32_t value_3 = memory->read(memory->context, value_2 + (40u), 4u);
    int take_branch_4 = value_3 == 0u;
    uint32_t value_5 = in->a2 & 0xffu;
    if (take_branch_4) {
        uint32_t value_10 = 0u | 0u;
        return value_10;
    }
    memory->write(memory->context, value_3 + 0x1eu, 1u, value_5 & 0xffu);
    uint32_t value_8 = 0u | 0x1u;
    return value_8;
}

uint32_t mhx_089a4c14(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = in->a1 | 0u;
    uint32_t value_2 = memory->read(memory->context, in->a0 + (0u), 4u);
    uint32_t value_3 = memory->read(memory->context, value_1 + (0u), 4u);
    uint32_t value_4 = value_2 < value_3;
    int take_branch_5 = value_4 == 0u;
    uint32_t value_6 = value_3 | 0u;
    if (take_branch_5) {
        return value_6;
    }
    uint32_t value_8 = value_2 | 0u;
    return value_8;
}

uint32_t mhx_08840940(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a0 + (977u), 1u) & 0xffu);
    int take_branch_2 = value_1 == 0u;
    if (take_branch_2) {
        uint32_t value_9 = 0u - 1u;
        return value_9;
    }
    uint32_t value_4 = (memory->read(memory->context, in->a0 + (978u), 1u) & 0xffu);
    uint32_t value_5 = value_4 << 24u;
    uint32_t value_7 = ((value_5 ^ 0x80000000u) >> 24u) - (0x80000000u >> 24u);
    return value_7;
}

uint32_t mhx_088b9c74(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = in->a1 & 0xffffu;
    uint32_t value_2 = 0u | 0xffffu;
    int take_branch_3 = value_1 != value_2;
    if (take_branch_3) {
        memory->write(memory->context, in->a0 + 0x74u, 2u, value_1 & 0xffffu);
        return in->v0;
    }
    uint32_t value_5 = (memory->read(memory->context, in->a0 + (118u), 2u) & 0xffffu);
    memory->write(memory->context, in->a0 + 0x74u, 2u, value_5 & 0xffffu);
    return in->v0;
}

uint32_t mhx_088bfbc4(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = in->a1 & 0xffffu;
    uint32_t value_2 = 0u | 0xffffu;
    int take_branch_3 = value_1 != value_2;
    if (take_branch_3) {
        memory->write(memory->context, in->a0 + 0x74u, 2u, value_1 & 0xffffu);
        return in->v0;
    }
    uint32_t value_5 = (memory->read(memory->context, in->a0 + (118u), 2u) & 0xffffu);
    memory->write(memory->context, in->a0 + 0x74u, 2u, value_5 & 0xffffu);
    return in->v0;
}

uint32_t mhx_088c76a8(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = in->a1 & 0xffffu;
    uint32_t value_2 = 0u | 0xffffu;
    int take_branch_3 = value_1 != value_2;
    if (take_branch_3) {
        memory->write(memory->context, in->a0 + 0x74u, 2u, value_1 & 0xffffu);
        return in->v0;
    }
    uint32_t value_5 = (memory->read(memory->context, in->a0 + (118u), 2u) & 0xffffu);
    memory->write(memory->context, in->a0 + 0x74u, 2u, value_5 & 0xffffu);
    return in->v0;
}

uint32_t mhx_088216f4(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a0 + (3u), 1u) & 0xffu);
    uint32_t value_2 = (value_1 ^ 0x80000000u) < 0x80000009u;
    int take_branch_3 = value_2 == 0u;
    uint32_t value_4 = value_1 + (1u);
    if (take_branch_3) {
        return value_1;
    }
    memory->write(memory->context, in->a0 + 0x3u, 1u, value_4 & 0xffu);
    uint32_t value_6 = (memory->read(memory->context, in->a0 + (3u), 1u) & 0xffu);
    return value_6;
}

uint32_t mhx_0883e070(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = memory->read(memory->context, in->a0 + (876u), 4u);
    uint32_t value_2 = value_1 & 0x4000u;
    int take_branch_3 = value_2 == 0u;
    if (take_branch_3) {
        uint32_t value_8 = 0u | 0u;
        return value_8;
    }
    uint32_t value_6 = 0u | 0x1u;
    return value_6;
}

uint32_t mhx_0883e090(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = memory->read(memory->context, in->a0 + (872u), 4u);
    uint32_t value_2 = value_1 & 0x4000u;
    int take_branch_3 = value_2 == 0u;
    if (take_branch_3) {
        uint32_t value_8 = 0u | 0u;
        return value_8;
    }
    uint32_t value_6 = 0u | 0x1u;
    return value_6;
}

uint32_t mhx_08840778(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a0 + (1030u), 1u) & 0xffu);
    int take_branch_2 = value_1 == 0u;
    if (take_branch_2) {
        uint32_t value_8 = 0u | 0u;
        return value_8;
    }
    memory->write(memory->context, in->a0 + 0x406u, 1u, 0u & 0xffu);
    uint32_t value_6 = 0u | 0x1u;
    return value_6;
}

uint32_t mhx_08840850(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a0 + (37u), 1u) & 0xffu);
    uint32_t value_2 = 0u | 0x12u;
    int take_branch_3 = value_1 != value_2;
    if (take_branch_3) {
        uint32_t value_8 = 0u | 0u;
        return value_8;
    }
    uint32_t value_6 = 0u | 0x1u;
    return value_6;
}

uint32_t mhx_088453d8(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = memory->read(memory->context, in->a0 + (164u), 4u);
    int take_branch_2 = value_1 == 0u;
    if (take_branch_2) {
        return in->v0;
    }
    uint32_t value_4 = ((memory->read(memory->context, value_1 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = value_4 | 0x1u;
    memory->write(memory->context, value_1 + 0x14cu, 2u, value_5 & 0xffffu);
    return in->v0;
}

uint32_t mhx_08852d2c(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = memory->read(memory->context, in->a0 + (164u), 4u);
    int take_branch_2 = value_1 == 0u;
    if (take_branch_2) {
        return in->v0;
    }
    uint32_t value_4 = ((memory->read(memory->context, value_1 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = value_4 | 0x1u;
    memory->write(memory->context, value_1 + 0x14cu, 2u, value_5 & 0xffffu);
    return in->v0;
}

uint32_t mhx_0888e3ac(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a0 + (112u), 2u) & 0xffffu);
    uint32_t value_2 = 0u | 0xffu;
    int take_branch_3 = value_1 != value_2;
    if (take_branch_3) {
        uint32_t value_8 = 0u | 0u;
        return value_8;
    }
    uint32_t value_6 = 0u | 0x1u;
    return value_6;
}

uint32_t mhx_088216d0(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = in->a1 & 0xffu;
    uint32_t value_2 = (value_1 ^ 0x80000000u) < 0x8000000au;
    int take_branch_3 = value_2 == 0u;
    if (take_branch_3) {
        uint32_t value_4 = 0u | 0x9u;
        memory->write(memory->context, in->a0 + 0x3u, 1u, value_4 & 0xffu);
        uint32_t value_7 = (memory->read(memory->context, in->a0 + (3u), 1u) & 0xffu);
        return value_7;
    }
    memory->write(memory->context, in->a0 + 0x3u, 1u, value_1 & 0xffu);
    uint32_t value_7 = (memory->read(memory->context, in->a0 + (3u), 1u) & 0xffu);
    return value_7;
}

uint32_t mhx_08821714(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a0 + (3u), 1u) & 0xffu);
    int take_branch_2 = value_1 == 0u;
    uint32_t value_3 = value_1 - 1u;
    if (take_branch_2) {
        return value_1;
    }
    memory->write(memory->context, in->a0 + 0x3u, 1u, value_3 & 0xffu);
    uint32_t value_5 = (memory->read(memory->context, in->a0 + (3u), 1u) & 0xffu);
    return value_5;
}

uint32_t mhx_0888e354(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a0 + (112u), 2u) & 0xffffu);
    int take_branch_2 = value_1 != 0u;
    if (take_branch_2) {
        uint32_t value_7 = 0u | 0u;
        return value_7;
    }
    uint32_t value_5 = 0u | 0x1u;
    return value_5;
}
