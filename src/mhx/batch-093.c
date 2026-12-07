#include "leaf.h"

uint32_t mhx_08962cac(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = memory->read(memory->context, in->a0 + (276u), 4u);
    uint32_t value_2 = memory->read(memory->context, in->a1 + (0u), 4u);
    uint32_t value_3 = memory->read(memory->context, in->a1 + (4u), 4u);
    uint32_t value_4 = memory->read(memory->context, in->a1 + (8u), 4u);
    memory->write(memory->context, value_1 + 0x0u, 4u, value_2);
    uint32_t value_6 = memory->read(memory->context, in->a1 + (12u), 4u);
    memory->write(memory->context, value_1 + 0x4u, 4u, value_3);
    uint32_t value_8 = memory->read(memory->context, in->a1 + (16u), 4u);
    memory->write(memory->context, value_1 + 0x8u, 4u, value_4);
    uint32_t value_10 = memory->read(memory->context, in->a1 + (20u), 4u);
    memory->write(memory->context, value_1 + 0xcu, 4u, value_6);
    uint32_t value_12 = memory->read(memory->context, in->a1 + (24u), 4u);
    memory->write(memory->context, value_1 + 0x10u, 4u, value_8);
    uint32_t value_14 = memory->read(memory->context, in->a1 + (28u), 4u);
    memory->write(memory->context, value_1 + 0x14u, 4u, value_10);
    uint32_t value_16 = memory->read(memory->context, in->a1 + (32u), 4u);
    memory->write(memory->context, value_1 + 0x18u, 4u, value_12);
    uint32_t value_18 = memory->read(memory->context, in->a1 + (36u), 4u);
    memory->write(memory->context, value_1 + 0x1cu, 4u, value_14);
    uint32_t value_20 = memory->read(memory->context, in->a1 + (40u), 4u);
    memory->write(memory->context, value_1 + 0x20u, 4u, value_16);
    uint32_t value_22 = memory->read(memory->context, in->a1 + (44u), 4u);
    memory->write(memory->context, value_1 + 0x24u, 4u, value_18);
    uint32_t value_24 = memory->read(memory->context, in->a1 + (48u), 4u);
    memory->write(memory->context, value_1 + 0x28u, 4u, value_20);
    uint32_t value_26 = memory->read(memory->context, in->a1 + (52u), 4u);
    memory->write(memory->context, value_1 + 0x2cu, 4u, value_22);
    uint32_t value_28 = memory->read(memory->context, in->a1 + (56u), 4u);
    memory->write(memory->context, value_1 + 0x30u, 4u, value_24);
    uint32_t value_30 = memory->read(memory->context, in->a1 + (60u), 4u);
    memory->write(memory->context, value_1 + 0x34u, 4u, value_26);
    memory->write(memory->context, value_1 + 0x38u, 4u, value_28);
    memory->write(memory->context, value_1 + 0x3cu, 4u, value_30);
    return in->v0;
}

uint32_t mhx_08962d34(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = memory->read(memory->context, in->a0 + (280u), 4u);
    uint32_t value_2 = memory->read(memory->context, in->a1 + (0u), 4u);
    uint32_t value_3 = memory->read(memory->context, in->a1 + (4u), 4u);
    uint32_t value_4 = memory->read(memory->context, in->a1 + (8u), 4u);
    memory->write(memory->context, value_1 + 0x0u, 4u, value_2);
    uint32_t value_6 = memory->read(memory->context, in->a1 + (12u), 4u);
    memory->write(memory->context, value_1 + 0x4u, 4u, value_3);
    uint32_t value_8 = memory->read(memory->context, in->a1 + (16u), 4u);
    memory->write(memory->context, value_1 + 0x8u, 4u, value_4);
    uint32_t value_10 = memory->read(memory->context, in->a1 + (20u), 4u);
    memory->write(memory->context, value_1 + 0xcu, 4u, value_6);
    uint32_t value_12 = memory->read(memory->context, in->a1 + (24u), 4u);
    memory->write(memory->context, value_1 + 0x10u, 4u, value_8);
    uint32_t value_14 = memory->read(memory->context, in->a1 + (28u), 4u);
    memory->write(memory->context, value_1 + 0x14u, 4u, value_10);
    uint32_t value_16 = memory->read(memory->context, in->a1 + (32u), 4u);
    memory->write(memory->context, value_1 + 0x18u, 4u, value_12);
    uint32_t value_18 = memory->read(memory->context, in->a1 + (36u), 4u);
    memory->write(memory->context, value_1 + 0x1cu, 4u, value_14);
    uint32_t value_20 = memory->read(memory->context, in->a1 + (40u), 4u);
    memory->write(memory->context, value_1 + 0x20u, 4u, value_16);
    uint32_t value_22 = memory->read(memory->context, in->a1 + (44u), 4u);
    memory->write(memory->context, value_1 + 0x24u, 4u, value_18);
    uint32_t value_24 = memory->read(memory->context, in->a1 + (48u), 4u);
    memory->write(memory->context, value_1 + 0x28u, 4u, value_20);
    uint32_t value_26 = memory->read(memory->context, in->a1 + (52u), 4u);
    memory->write(memory->context, value_1 + 0x2cu, 4u, value_22);
    uint32_t value_28 = memory->read(memory->context, in->a1 + (56u), 4u);
    memory->write(memory->context, value_1 + 0x30u, 4u, value_24);
    uint32_t value_30 = memory->read(memory->context, in->a1 + (60u), 4u);
    memory->write(memory->context, value_1 + 0x34u, 4u, value_26);
    memory->write(memory->context, value_1 + 0x38u, 4u, value_28);
    memory->write(memory->context, value_1 + 0x3cu, 4u, value_30);
    return in->v0;
}

uint32_t mhx_089637e8(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = in->a1 << 8u;
    uint32_t value_2 = memory->read(memory->context, in->a0 + (124u), 4u);
    uint32_t value_3 = in->a1 << 4u;
    uint32_t value_4 = value_1 - value_3;
    uint32_t value_5 = value_2 + value_4;
    uint32_t value_6 = memory->read(memory->context, value_5 + (4u), 4u);
    uint32_t value_7 = memory->read(memory->context, value_5 + (8u), 4u);
    uint32_t value_8 = value_6 | 0x1u;
    uint32_t value_9 = 0u | 0x80u;
    memory->write(memory->context, value_5 + 0x4u, 4u, value_8);
    memory->write(memory->context, value_5 + 0xd0u, 4u, value_9);
    uint32_t value_12 = 0xe7000000u;
    uint32_t value_13 = value_12 + (1u);
    memory->write(memory->context, value_7 + 0x4cu, 4u, value_13);
    uint32_t value_15 = in->a2 | 0x0u;
    uint32_t value_16 = 0x21000000u;
    uint32_t value_17 = value_16 + (1u);
    uint32_t value_18 = 0x01000000u;
    uint32_t value_19 = value_18 - 1u;
    memory->write(memory->context, value_7 + 0x20u, 4u, value_17);
    uint32_t value_21 = value_15 & value_19;
    uint32_t value_22 = 0xdf000000u;
    uint32_t value_23 = value_21 | value_22;
    memory->write(memory->context, value_7 + 0x14u, 4u, value_23);
    return in->v0;
}

uint32_t mhx_0887b660(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a0 + (107u), 1u) & 0xffu);
    int take_branch_2 = (value_1 ^ 0x80000000u) > 0x80000000u;
    uint32_t value_3 = (value_1 ^ 0x80000000u) < 0x80000002u;
    if (take_branch_2) {
        int take_branch_8 = value_3 != 0u;
        uint32_t value_9 = (value_1 ^ 0x80000000u) < 0x80000003u;
        if (take_branch_8) {
            uint32_t value_14 = 0u | 0x1bu;
            memory->write(memory->context, in->a0 + 0x78u, 4u, value_14);
            return in->v0;
        }
        int take_branch_10 = value_9 != 0u;
        uint32_t value_11 = 0u | 0x28u;
        if (take_branch_10) {
            memory->write(memory->context, in->a0 + 0x78u, 4u, value_11);
            return in->v0;
        }
        int take_branch_12 = 0u == 0u;
        if (take_branch_12) {
            return in->v0;
        }
        uint32_t value_14 = 0u | 0x1bu;
        memory->write(memory->context, in->a0 + 0x78u, 4u, value_14);
        return in->v0;
    }
    int take_branch_4 = (value_1 ^ 0x80000000u) < 0x80000000u;
    uint32_t value_5 = 0u | 0x23u;
    if (take_branch_4) {
        return in->v0;
    }
    memory->write(memory->context, in->a0 + 0x78u, 4u, value_5);
    return in->v0;
}

uint32_t mhx_08923b14(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a1 + (0u), 1u) & 0xffu);
    uint32_t value_2 = (value_1 ^ 0x80000000u) < 0x800000a0u;
    int take_branch_3 = value_2 != 0u;
    uint32_t value_4 = 0u | 0x0u;
    if (take_branch_3) {
        uint32_t value_8 = (value_1 ^ 0x80000000u) < 0x800000e0u;
        int take_branch_9 = value_8 != 0u;
        uint32_t value_10 = (value_1 ^ 0x80000000u) < 0x800000ffu;
        if (take_branch_9) {
            uint32_t value_15 = value_4 & 0xffu;
            return value_15;
        }
        int take_branch_11 = value_10 == 0u;
        if (take_branch_11) {
            uint32_t value_15 = value_4 & 0xffu;
            return value_15;
        }
        uint32_t value_13 = 0u | 0x1u;
        uint32_t value_15 = value_13 & 0xffu;
        return value_15;
    }
    uint32_t value_5 = (value_1 ^ 0x80000000u) < 0x800000c0u;
    int take_branch_6 = value_5 != 0u;
    if (take_branch_6) {
        uint32_t value_7 = 0u | 0x1u;
        uint32_t value_15 = value_7 & 0xffu;
        return value_15;
    }
    uint32_t value_8 = (value_1 ^ 0x80000000u) < 0x800000e0u;
    int take_branch_9 = value_8 != 0u;
    uint32_t value_10 = (value_1 ^ 0x80000000u) < 0x800000ffu;
    if (take_branch_9) {
        uint32_t value_15 = value_4 & 0xffu;
        return value_15;
    }
    int take_branch_11 = value_10 == 0u;
    if (take_branch_11) {
        uint32_t value_15 = value_4 & 0xffu;
        return value_15;
    }
    uint32_t value_13 = 0u | 0x1u;
    uint32_t value_15 = value_13 & 0xffu;
    return value_15;
}

uint32_t mhx_08821888(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a1 + (12u), 1u) & 0xffu);
    uint32_t value_2 = 0x08a20000u;
    memory->write(memory->context, value_2 + 0x7828u, 1u, value_1 & 0xffu);
    uint32_t value_4 = (memory->read(memory->context, in->a1 + (13u), 1u) & 0xffu);
    uint32_t value_5 = value_2 + (30760u);
    memory->write(memory->context, value_5 + 0x1u, 1u, value_4 & 0xffu);
    uint32_t value_7 = (memory->read(memory->context, in->a1 + (14u), 1u) & 0xffu);
    memory->write(memory->context, value_5 + 0x2u, 1u, value_7 & 0xffu);
    uint32_t value_9 = (memory->read(memory->context, in->a1 + (15u), 1u) & 0xffu);
    memory->write(memory->context, value_5 + 0x3u, 1u, value_9 & 0xffu);
    uint32_t value_11 = ((memory->read(memory->context, in->a1 + (16u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    memory->write(memory->context, value_5 + 0x4u, 1u, value_11 & 0xffu);
    uint32_t value_13 = ((memory->read(memory->context, in->a1 + (17u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    memory->write(memory->context, value_5 + 0x5u, 1u, value_13 & 0xffu);
    uint32_t value_15 = ((memory->read(memory->context, in->a1 + (18u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    memory->write(memory->context, value_5 + 0x6u, 1u, value_15 & 0xffu);
    uint32_t value_17 = ((memory->read(memory->context, in->a1 + (19u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    memory->write(memory->context, value_5 + 0x7u, 1u, value_17 & 0xffu);
    uint32_t value_19 = memory->read(memory->context, in->a1 + (20u), 4u);
    memory->write(memory->context, value_5 + 0x8u, 4u, value_19);
    uint32_t value_21 = (memory->read(memory->context, in->a1 + (24u), 1u) & 0xffu);
    memory->write(memory->context, value_5 + 0xcu, 1u, value_21 & 0xffu);
    uint32_t value_23 = (memory->read(memory->context, in->a1 + (25u), 1u) & 0xffu);
    memory->write(memory->context, value_5 + 0xdu, 1u, value_23 & 0xffu);
    uint32_t value_25 = (memory->read(memory->context, in->a1 + (26u), 1u) & 0xffu);
    memory->write(memory->context, value_5 + 0xeu, 1u, value_25 & 0xffu);
    uint32_t value_27 = (memory->read(memory->context, in->a1 + (28u), 1u) & 0xffu);
    memory->write(memory->context, value_5 + 0xfu, 1u, value_27 & 0xffu);
    uint32_t value_29 = (memory->read(memory->context, in->a1 + (29u), 1u) & 0xffu);
    memory->write(memory->context, value_5 + 0x10u, 1u, value_29 & 0xffu);
    uint32_t value_31 = (memory->read(memory->context, in->a1 + (30u), 1u) & 0xffu);
    memory->write(memory->context, value_5 + 0x11u, 1u, value_31 & 0xffu);
    uint32_t value_33 = (memory->read(memory->context, in->a1 + (31u), 1u) & 0xffu);
    memory->write(memory->context, value_5 + 0x12u, 1u, value_33 & 0xffu);
    return in->v0;
}

uint32_t mhx_08822b9c(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = 0u | 0x1u;
    memory->write(memory->context, in->a0 + 0x0u, 2u, value_1 & 0xffffu);
    memory->write(memory->context, in->a0 + 0x2u, 2u, 0u & 0xffffu);
    uint32_t value_4 = 0u | 0x8u;
    memory->write(memory->context, in->a0 + 0x4u, 2u, 0u & 0xffffu);
    uint32_t value_6 = 0u | 0x10u;
    memory->write(memory->context, in->a0 + 0x6u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0u | 0x20u;
    memory->write(memory->context, in->a0 + 0x8u, 2u, value_6 & 0xffffu);
    uint32_t value_10 = 0u | 0x40u;
    memory->write(memory->context, in->a0 + 0xau, 2u, value_8 & 0xffffu);
    uint32_t value_12 = 0u | 0x80u;
    memory->write(memory->context, in->a0 + 0xcu, 2u, value_10 & 0xffffu);
    uint32_t value_14 = 0x08a20000u;
    memory->write(memory->context, in->a0 + 0xeu, 2u, value_12 & 0xffffu);
    uint32_t value_16 = value_14 + (30784u);
    uint32_t value_17 = (memory->read(memory->context, value_16 + (17u), 1u) & 0xffu);
    int take_branch_18 = value_17 != 0u;
    uint32_t value_19 = 0u | 0x100u;
    if (take_branch_18) {
        memory->write(memory->context, in->a0 + 0x10u, 2u, 0u & 0xffffu);
        memory->write(memory->context, in->a0 + 0x12u, 2u, 0u & 0xffffu);
        memory->write(memory->context, in->a0 + 0x14u, 2u, 0u & 0xffffu);
        uint32_t value_27 = 0u | 0x1000u;
        memory->write(memory->context, in->a0 + 0x16u, 2u, 0u & 0xffffu);
        uint32_t value_29 = 0u | 0x2000u;
        memory->write(memory->context, in->a0 + 0x18u, 2u, value_27 & 0xffffu);
        uint32_t value_31 = 0u | 0x4000u;
        memory->write(memory->context, in->a0 + 0x1au, 2u, value_29 & 0xffffu);
        uint32_t value_33 = 0u | 0x8000u;
        memory->write(memory->context, in->a0 + 0x1cu, 2u, value_31 & 0xffffu);
        memory->write(memory->context, in->a0 + 0x1eu, 2u, value_33 & 0xffffu);
        memory->write(memory->context, in->a0 + 0x20u, 2u, 0u & 0xffffu);
        memory->write(memory->context, in->a0 + 0x22u, 2u, 0u & 0xffffu);
        memory->write(memory->context, in->a0 + 0x24u, 2u, value_6 & 0xffffu);
        memory->write(memory->context, in->a0 + 0x26u, 2u, value_8 & 0xffffu);
        memory->write(memory->context, in->a0 + 0x28u, 2u, value_10 & 0xffffu);
        memory->write(memory->context, in->a0 + 0x2au, 2u, value_12 & 0xffffu);
        return in->v0;
    }
    uint32_t value_20 = 0u | 0x200u;
    memory->write(memory->context, in->a0 + 0x10u, 2u, value_19 & 0xffffu);
    int take_branch_22 = 0u == 0u;
    memory->write(memory->context, in->a0 + 0x12u, 2u, value_20 & 0xffffu);
    if (take_branch_22) {
        memory->write(memory->context, in->a0 + 0x14u, 2u, 0u & 0xffffu);
        uint32_t value_27 = 0u | 0x1000u;
        memory->write(memory->context, in->a0 + 0x16u, 2u, 0u & 0xffffu);
        uint32_t value_29 = 0u | 0x2000u;
        memory->write(memory->context, in->a0 + 0x18u, 2u, value_27 & 0xffffu);
        uint32_t value_31 = 0u | 0x4000u;
        memory->write(memory->context, in->a0 + 0x1au, 2u, value_29 & 0xffffu);
        uint32_t value_33 = 0u | 0x8000u;
        memory->write(memory->context, in->a0 + 0x1cu, 2u, value_31 & 0xffffu);
        memory->write(memory->context, in->a0 + 0x1eu, 2u, value_33 & 0xffffu);
        memory->write(memory->context, in->a0 + 0x20u, 2u, 0u & 0xffffu);
        memory->write(memory->context, in->a0 + 0x22u, 2u, 0u & 0xffffu);
        memory->write(memory->context, in->a0 + 0x24u, 2u, value_6 & 0xffffu);
        memory->write(memory->context, in->a0 + 0x26u, 2u, value_8 & 0xffffu);
        memory->write(memory->context, in->a0 + 0x28u, 2u, value_10 & 0xffffu);
        memory->write(memory->context, in->a0 + 0x2au, 2u, value_12 & 0xffffu);
        return in->v0;
    }
    memory->write(memory->context, in->a0 + 0x10u, 2u, 0u & 0xffffu);
    memory->write(memory->context, in->a0 + 0x12u, 2u, 0u & 0xffffu);
    memory->write(memory->context, in->a0 + 0x14u, 2u, 0u & 0xffffu);
    uint32_t value_27 = 0u | 0x1000u;
    memory->write(memory->context, in->a0 + 0x16u, 2u, 0u & 0xffffu);
    uint32_t value_29 = 0u | 0x2000u;
    memory->write(memory->context, in->a0 + 0x18u, 2u, value_27 & 0xffffu);
    uint32_t value_31 = 0u | 0x4000u;
    memory->write(memory->context, in->a0 + 0x1au, 2u, value_29 & 0xffffu);
    uint32_t value_33 = 0u | 0x8000u;
    memory->write(memory->context, in->a0 + 0x1cu, 2u, value_31 & 0xffffu);
    memory->write(memory->context, in->a0 + 0x1eu, 2u, value_33 & 0xffffu);
    memory->write(memory->context, in->a0 + 0x20u, 2u, 0u & 0xffffu);
    memory->write(memory->context, in->a0 + 0x22u, 2u, 0u & 0xffffu);
    memory->write(memory->context, in->a0 + 0x24u, 2u, value_6 & 0xffffu);
    memory->write(memory->context, in->a0 + 0x26u, 2u, value_8 & 0xffffu);
    memory->write(memory->context, in->a0 + 0x28u, 2u, value_10 & 0xffffu);
    memory->write(memory->context, in->a0 + 0x2au, 2u, value_12 & 0xffffu);
    return in->v0;
}

uint32_t mhx_0891d938(const mhx_memory *memory, const mhx_inputs *in)
{
    (void)in;
    uint32_t value_1 = 0x089d0000u;
    uint32_t value_2 = value_1 + (14988u);
    uint32_t value_3 = memory->read(memory->context, value_2 + (4u), 4u);
    int take_branch_4 = value_3 == 0u;
    if (take_branch_4) {
        uint32_t value_33 = 0u | 0u;
        return value_33;
    }
    uint32_t value_6 = memory->read(memory->context, value_2 + (8u), 4u);
    uint32_t value_7 = memory->read(memory->context, value_6 + (12u), 4u);
    uint32_t value_8 = memory->read(memory->context, value_7 + (8u), 4u);
    uint32_t value_9 = memory->read(memory->context, value_7 + (12u), 4u);
    memory->write(memory->context, value_9 + 0x8u, 4u, value_8);
    uint32_t value_11 = memory->read(memory->context, value_7 + (12u), 4u);
    memory->write(memory->context, value_8 + 0xcu, 4u, value_11);
    uint32_t value_13 = memory->read(memory->context, value_2 + (4u), 4u);
    uint32_t value_14 = 0x089d0000u;
    uint32_t value_15 = value_13 - 1u;
    memory->write(memory->context, value_2 + 0x4u, 4u, value_15);
    uint32_t value_17 = value_14 + (15004u);
    uint32_t value_18 = memory->read(memory->context, value_17 + (12u), 4u);
    uint32_t value_19 = memory->read(memory->context, value_18 + (8u), 4u);
    memory->write(memory->context, value_7 + 0x8u, 4u, value_19);
    uint32_t value_21 = memory->read(memory->context, value_17 + (12u), 4u);
    uint32_t value_22 = memory->read(memory->context, value_7 + (8u), 4u);
    memory->write(memory->context, value_7 + 0xcu, 4u, value_21);
    memory->write(memory->context, value_22 + 0xcu, 4u, value_7);
    uint32_t value_25 = memory->read(memory->context, value_7 + (12u), 4u);
    memory->write(memory->context, value_25 + 0x8u, 4u, value_7);
    uint32_t value_27 = memory->read(memory->context, value_17 + (4u), 4u);
    uint32_t value_28 = value_27 + (1u);
    memory->write(memory->context, value_17 + 0x4u, 4u, value_28);
    uint32_t value_31 = memory->read(memory->context, value_7 + (4u), 4u);
    return value_31;
}

uint32_t mhx_08915fdc(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = in->a2 | 0u;
    uint32_t value_2 = (value_1 ^ 0x80000000u) < 0x80000002u;
    int take_branch_3 = value_2 == 0u;
    uint32_t value_4 = (value_1 ^ 0x80000000u) < 0x80000003u;
    if (take_branch_3) {
        int take_branch_11 = value_4 != 0u;
        uint32_t value_12 = (value_1 ^ 0x80000000u) < 0x80000004u;
        if (take_branch_11) {
            uint32_t value_28 = 0x09b20000u;
            return value_28;
        }
        int take_branch_13 = value_12 == 0u;
        if (take_branch_13) {
            uint32_t value_30 = 0u | 0u;
            return value_30;
        }
        uint32_t value_15 = (memory->read(memory->context, in->a0 + (535u), 1u) & 0xffu);
        uint32_t value_16 = (memory->read(memory->context, in->a0 + (534u), 1u) & 0xffu);
        uint32_t value_17 = value_15 << 7u;
        uint32_t value_18 = value_16 << 3u;
        uint32_t value_19 = value_17 + value_18;
        uint32_t value_20 = 0x089b0000u;
        uint32_t value_21 = value_20 + (22344u);
        uint32_t value_22 = value_19 + value_21;
        uint32_t value_24 = memory->read(memory->context, value_22 + (0u), 4u);
        return value_24;
    }
    int take_branch_5 = (value_1 ^ 0x80000000u) < 0x80000000u;
    if (take_branch_5) {
        uint32_t value_30 = 0u | 0u;
        return value_30;
    }
    int take_branch_7 = (value_1 ^ 0x80000000u) > 0x80000000u;
    if (take_branch_7) {
        uint32_t value_26 = 0x09b10000u;
        return value_26;
    }
    uint32_t value_10 = 0x09b00000u;
    return value_10;
}
