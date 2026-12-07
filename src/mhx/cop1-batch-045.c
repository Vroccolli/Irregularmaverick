#include "cop1.h"

void mhx_08926fa4(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = state->gpr.a1 << 16u;
    uint32_t value_2 = ((value_1 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    uint32_t value_3 = value_2 << 16u;
    uint32_t value_4 = value_2 << 16u;
    uint32_t value_5 = 0u;
    uint32_t value_6 = ((value_3 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    uint32_t value_7 = ((value_4 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    uint32_t value_8 = value_6 & 0xfffu;
    uint32_t value_9 = 0x089b0000u;
    uint32_t value_10 = value_7 + (1024u);
    uint32_t value_11 = value_8 << 2u;
    uint32_t value_12 = value_9 + (24640u);
    uint32_t value_13 = value_10 & 0xfffu;
    uint32_t value_14 = value_11 + value_12;
    uint32_t value_15 = value_13 << 2u;
    uint32_t value_16 = memory->read(memory->context, value_14 + 0x0u, 4u);
    uint32_t value_17 = value_15 + value_12;
    uint32_t value_18 = memory->read(memory->context, value_17 + 0x0u, 4u);
    uint32_t value_19 = 0x3f800000u;
    uint32_t value_20 = value_19;
    memory->write(memory->context, state->gpr.a0 + 0x4u, 4u, value_5);
    memory->write(memory->context, state->gpr.a0 + 0x0u, 4u, value_20);
    uint32_t value_23 = value_16 ^ 0x80000000u;
    memory->write(memory->context, state->gpr.a0 + 0x8u, 4u, value_5);
    memory->write(memory->context, state->gpr.a0 + 0xcu, 4u, value_5);
    memory->write(memory->context, state->gpr.a0 + 0x10u, 4u, value_5);
    memory->write(memory->context, state->gpr.a0 + 0x14u, 4u, value_18);
    memory->write(memory->context, state->gpr.a0 + 0x18u, 4u, value_16);
    memory->write(memory->context, state->gpr.a0 + 0x1cu, 4u, value_5);
    memory->write(memory->context, state->gpr.a0 + 0x20u, 4u, value_5);
    memory->write(memory->context, state->gpr.a0 + 0x24u, 4u, value_23);
    memory->write(memory->context, state->gpr.a0 + 0x28u, 4u, value_18);
    memory->write(memory->context, state->gpr.a0 + 0x2cu, 4u, value_5);
    memory->write(memory->context, state->gpr.a0 + 0x30u, 4u, value_5);
    memory->write(memory->context, state->gpr.a0 + 0x34u, 4u, value_5);
    memory->write(memory->context, state->gpr.a0 + 0x38u, 4u, value_5);
    memory->write(memory->context, state->gpr.a0 + 0x3cu, 4u, value_20);
    state->gpr.a1 = value_19;
    state->gpr.a2 = value_14;
    state->gpr.a3 = value_12;
    state->fpr[12] = value_16;
    state->fpr[13] = value_5;
    state->fpr[14] = value_18;
    state->fpr[15] = value_20;
    state->fpr[16] = value_23;
    return;
}

void mhx_0892703c(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = state->gpr.a1 << 16u;
    uint32_t value_2 = ((value_1 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    uint32_t value_3 = value_2 << 16u;
    uint32_t value_4 = 0u;
    uint32_t value_5 = value_2 << 16u;
    uint32_t value_6 = ((value_3 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    uint32_t value_7 = ((value_5 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    uint32_t value_8 = value_6 & 0xfffu;
    uint32_t value_9 = 0x089b0000u;
    uint32_t value_10 = value_7 + (1024u);
    uint32_t value_11 = value_8 << 2u;
    uint32_t value_12 = value_9 + (24640u);
    uint32_t value_13 = value_10 & 0xfffu;
    uint32_t value_14 = value_11 + value_12;
    uint32_t value_15 = value_13 << 2u;
    uint32_t value_16 = memory->read(memory->context, value_14 + 0x0u, 4u);
    uint32_t value_17 = value_15 + value_12;
    uint32_t value_18 = memory->read(memory->context, value_17 + 0x0u, 4u);
    uint32_t value_19 = value_16 ^ 0x80000000u;
    memory->write(memory->context, state->gpr.a0 + 0x4u, 4u, value_4);
    memory->write(memory->context, state->gpr.a0 + 0x0u, 4u, value_18);
    memory->write(memory->context, state->gpr.a0 + 0x8u, 4u, value_19);
    memory->write(memory->context, state->gpr.a0 + 0xcu, 4u, value_4);
    memory->write(memory->context, state->gpr.a0 + 0x10u, 4u, value_4);
    uint32_t value_25 = 0x3f800000u;
    uint32_t value_26 = value_25;
    memory->write(memory->context, state->gpr.a0 + 0x18u, 4u, value_4);
    memory->write(memory->context, state->gpr.a0 + 0x14u, 4u, value_26);
    memory->write(memory->context, state->gpr.a0 + 0x1cu, 4u, value_4);
    memory->write(memory->context, state->gpr.a0 + 0x20u, 4u, value_16);
    memory->write(memory->context, state->gpr.a0 + 0x24u, 4u, value_4);
    memory->write(memory->context, state->gpr.a0 + 0x28u, 4u, value_18);
    memory->write(memory->context, state->gpr.a0 + 0x2cu, 4u, value_4);
    memory->write(memory->context, state->gpr.a0 + 0x30u, 4u, value_4);
    memory->write(memory->context, state->gpr.a0 + 0x34u, 4u, value_4);
    memory->write(memory->context, state->gpr.a0 + 0x38u, 4u, value_4);
    memory->write(memory->context, state->gpr.a0 + 0x3cu, 4u, value_26);
    state->gpr.a1 = value_25;
    state->gpr.a2 = value_14;
    state->gpr.a3 = value_12;
    state->fpr[12] = value_16;
    state->fpr[13] = value_4;
    state->fpr[14] = value_26;
    state->fpr[15] = value_18;
    return;
}

void mhx_089270d4(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = state->gpr.a1 << 16u;
    uint32_t value_2 = ((value_1 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    uint32_t value_3 = value_2 << 16u;
    uint32_t value_4 = value_2 << 16u;
    uint32_t value_5 = ((value_3 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    uint32_t value_6 = ((value_4 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    uint32_t value_7 = 0u;
    uint32_t value_8 = value_5 & 0xfffu;
    uint32_t value_9 = 0x089b0000u;
    uint32_t value_10 = value_6 + (1024u);
    uint32_t value_11 = value_8 << 2u;
    uint32_t value_12 = value_9 + (24640u);
    uint32_t value_13 = value_10 & 0xfffu;
    uint32_t value_14 = value_11 + value_12;
    uint32_t value_15 = value_13 << 2u;
    uint32_t value_16 = memory->read(memory->context, value_14 + 0x0u, 4u);
    uint32_t value_17 = value_15 + value_12;
    uint32_t value_18 = memory->read(memory->context, value_17 + 0x0u, 4u);
    uint32_t value_19 = value_16 ^ 0x80000000u;
    memory->write(memory->context, state->gpr.a0 + 0x4u, 4u, value_16);
    memory->write(memory->context, state->gpr.a0 + 0x0u, 4u, value_18);
    memory->write(memory->context, state->gpr.a0 + 0x8u, 4u, value_7);
    memory->write(memory->context, state->gpr.a0 + 0xcu, 4u, value_7);
    memory->write(memory->context, state->gpr.a0 + 0x10u, 4u, value_19);
    memory->write(memory->context, state->gpr.a0 + 0x14u, 4u, value_18);
    memory->write(memory->context, state->gpr.a0 + 0x18u, 4u, value_7);
    memory->write(memory->context, state->gpr.a0 + 0x1cu, 4u, value_7);
    memory->write(memory->context, state->gpr.a0 + 0x20u, 4u, value_7);
    memory->write(memory->context, state->gpr.a0 + 0x24u, 4u, value_7);
    uint32_t value_30 = 0x3f800000u;
    uint32_t value_31 = value_30;
    memory->write(memory->context, state->gpr.a0 + 0x2cu, 4u, value_7);
    memory->write(memory->context, state->gpr.a0 + 0x28u, 4u, value_31);
    memory->write(memory->context, state->gpr.a0 + 0x30u, 4u, value_7);
    memory->write(memory->context, state->gpr.a0 + 0x34u, 4u, value_7);
    memory->write(memory->context, state->gpr.a0 + 0x38u, 4u, value_7);
    memory->write(memory->context, state->gpr.a0 + 0x3cu, 4u, value_31);
    state->gpr.a1 = value_30;
    state->gpr.a2 = value_14;
    state->gpr.a3 = value_12;
    state->fpr[12] = value_31;
    state->fpr[13] = value_7;
    state->fpr[14] = value_19;
    state->fpr[15] = value_18;
    return;
}

void mhx_08805d00(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = memory->read(memory->context, state->gpr.a0 + (44u), 4u);
    uint32_t value_2 = value_1 & 0x1u;
    int take_branch_3 = value_2 != 0u;
    uint32_t value_4 = 0x43610000u;
    if (take_branch_3) {
        uint32_t value_15 = value_4;
        uint32_t value_16 = 0x42700000u;
        memory->write(memory->context, state->gpr.a0 + 0x30u, 4u, value_15);
        uint32_t value_18 = value_16;
        memory->write(memory->context, state->gpr.a0 + 0x6cu, 4u, value_18);
        uint32_t value_20 = 0x43a00000u;
        uint32_t value_21 = value_20;
        memory->write(memory->context, state->gpr.a0 + 0x38u, 4u, value_21);
        uint32_t value_23 = 0x41f00000u;
        uint32_t value_24 = 0u;
        uint32_t value_25 = value_23;
        uint32_t value_26 = 0x42b40000u;
        memory->write(memory->context, state->gpr.a0 + 0x34u, 4u, value_25);
        uint32_t value_28 = value_26;
        memory->write(memory->context, state->gpr.a0 + 0x68u, 4u, value_28);
        uint32_t value_30 = 0x41200000u;
        uint32_t value_31 = value_30;
        memory->write(memory->context, state->gpr.a0 + 0x70u, 4u, value_24);
        memory->write(memory->context, state->gpr.a0 + 0x3cu, 4u, value_31);
        memory->write(memory->context, state->gpr.a0 + 0x74u, 4u, value_24);
        memory->write(memory->context, state->gpr.a0 + 0x78u, 4u, value_24);
        memory->write(memory->context, state->gpr.a0 + 0x7cu, 4u, value_31);
        state->gpr.a1 = value_30;
        state->fpr[12] = value_24;
        state->fpr[13] = value_31;
        return;
    }
    uint32_t value_5 = 0x43340000u;
    uint32_t value_6 = value_5;
    uint32_t value_7 = 0x42480000u;
    memory->write(memory->context, state->gpr.a0 + 0x30u, 4u, value_6);
    uint32_t value_9 = value_7;
    memory->write(memory->context, state->gpr.a0 + 0x6cu, 4u, value_9);
    uint32_t value_11 = 0x43f00000u;
    uint32_t value_12 = value_11;
    int take_branch_13 = 0u == 0u;
    memory->write(memory->context, state->gpr.a0 + 0x38u, 4u, value_12);
    if (take_branch_13) {
        uint32_t value_23 = 0x41f00000u;
        uint32_t value_24 = 0u;
        uint32_t value_25 = value_23;
        uint32_t value_26 = 0x42b40000u;
        memory->write(memory->context, state->gpr.a0 + 0x34u, 4u, value_25);
        uint32_t value_28 = value_26;
        memory->write(memory->context, state->gpr.a0 + 0x68u, 4u, value_28);
        uint32_t value_30 = 0x41200000u;
        uint32_t value_31 = value_30;
        memory->write(memory->context, state->gpr.a0 + 0x70u, 4u, value_24);
        memory->write(memory->context, state->gpr.a0 + 0x3cu, 4u, value_31);
        memory->write(memory->context, state->gpr.a0 + 0x74u, 4u, value_24);
        memory->write(memory->context, state->gpr.a0 + 0x78u, 4u, value_24);
        memory->write(memory->context, state->gpr.a0 + 0x7cu, 4u, value_31);
        state->gpr.a1 = value_30;
        state->fpr[12] = value_24;
        state->fpr[13] = value_31;
        return;
    }
    uint32_t value_15 = value_11;
    uint32_t value_16 = 0x42700000u;
    memory->write(memory->context, state->gpr.a0 + 0x30u, 4u, value_15);
    uint32_t value_18 = value_16;
    memory->write(memory->context, state->gpr.a0 + 0x6cu, 4u, value_18);
    uint32_t value_20 = 0x43a00000u;
    uint32_t value_21 = value_20;
    memory->write(memory->context, state->gpr.a0 + 0x38u, 4u, value_21);
    uint32_t value_23 = 0x41f00000u;
    uint32_t value_24 = 0u;
    uint32_t value_25 = value_23;
    uint32_t value_26 = 0x42b40000u;
    memory->write(memory->context, state->gpr.a0 + 0x34u, 4u, value_25);
    uint32_t value_28 = value_26;
    memory->write(memory->context, state->gpr.a0 + 0x68u, 4u, value_28);
    uint32_t value_30 = 0x41200000u;
    uint32_t value_31 = value_30;
    memory->write(memory->context, state->gpr.a0 + 0x70u, 4u, value_24);
    memory->write(memory->context, state->gpr.a0 + 0x3cu, 4u, value_31);
    memory->write(memory->context, state->gpr.a0 + 0x74u, 4u, value_24);
    memory->write(memory->context, state->gpr.a0 + 0x78u, 4u, value_24);
    memory->write(memory->context, state->gpr.a0 + 0x7cu, 4u, value_31);
    state->gpr.a1 = value_30;
    state->fpr[12] = value_24;
    state->fpr[13] = value_31;
    return;
}

void mhx_08927328(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = state->gpr.a1 << 16u;
    uint32_t value_2 = ((value_1 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    uint32_t value_3 = value_2 << 16u;
    uint32_t value_4 = value_2 << 16u;
    uint32_t value_5 = 0u;
    uint32_t value_6 = ((value_3 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    uint32_t value_7 = ((value_4 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    uint32_t value_8 = value_6 & 0xfffu;
    uint32_t value_9 = 0x089b0000u;
    uint32_t value_10 = value_7 + (1024u);
    uint32_t value_11 = value_8 << 2u;
    uint32_t value_12 = value_9 + (24640u);
    uint32_t value_13 = value_10 & 0xfffu;
    uint32_t value_14 = value_11 + value_12;
    uint32_t value_15 = value_13 << 2u;
    uint32_t value_16 = memory->read(memory->context, value_14 + 0x0u, 4u);
    uint32_t value_17 = value_15 + value_12;
    uint32_t value_18 = memory->read(memory->context, value_17 + 0x0u, 4u);
    uint32_t value_19 = 0x3f800000u;
    uint32_t value_20 = value_19;
    memory->write(memory->context, state->gpr.a0 + 0x4u, 4u, value_5);
    memory->write(memory->context, state->gpr.a0 + 0x0u, 4u, value_20);
    memory->write(memory->context, state->gpr.a0 + 0x8u, 4u, value_5);
    uint32_t value_24 = value_16 ^ 0x80000000u;
    memory->write(memory->context, state->gpr.a0 + 0xcu, 4u, value_5);
    memory->write(memory->context, state->gpr.a0 + 0x10u, 4u, value_5);
    memory->write(memory->context, state->gpr.a0 + 0x14u, 4u, value_18);
    memory->write(memory->context, state->gpr.a0 + 0x18u, 4u, value_16);
    memory->write(memory->context, state->gpr.a0 + 0x1cu, 4u, value_5);
    memory->write(memory->context, state->gpr.a0 + 0x20u, 4u, value_5);
    memory->write(memory->context, state->gpr.a0 + 0x24u, 4u, value_24);
    memory->write(memory->context, state->gpr.a0 + 0x28u, 4u, value_18);
    memory->write(memory->context, state->gpr.a0 + 0x2cu, 4u, value_5);
    state->gpr.a1 = value_19;
    state->gpr.a2 = value_14;
    state->gpr.a3 = value_12;
    state->fpr[12] = value_16;
    state->fpr[13] = value_5;
    state->fpr[14] = value_18;
    state->fpr[15] = value_24;
    return;
}

void mhx_089273b0(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = state->gpr.a1 << 16u;
    uint32_t value_2 = ((value_1 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    uint32_t value_3 = value_2 << 16u;
    uint32_t value_4 = 0u;
    uint32_t value_5 = value_2 << 16u;
    uint32_t value_6 = ((value_3 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    uint32_t value_7 = ((value_5 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    uint32_t value_8 = value_6 & 0xfffu;
    uint32_t value_9 = 0x089b0000u;
    uint32_t value_10 = value_7 + (1024u);
    uint32_t value_11 = value_8 << 2u;
    uint32_t value_12 = value_9 + (24640u);
    uint32_t value_13 = value_10 & 0xfffu;
    uint32_t value_14 = value_11 + value_12;
    uint32_t value_15 = value_13 << 2u;
    uint32_t value_16 = memory->read(memory->context, value_14 + 0x0u, 4u);
    uint32_t value_17 = value_15 + value_12;
    uint32_t value_18 = memory->read(memory->context, value_17 + 0x0u, 4u);
    uint32_t value_19 = value_16 ^ 0x80000000u;
    memory->write(memory->context, state->gpr.a0 + 0x4u, 4u, value_4);
    memory->write(memory->context, state->gpr.a0 + 0x0u, 4u, value_18);
    memory->write(memory->context, state->gpr.a0 + 0x8u, 4u, value_19);
    memory->write(memory->context, state->gpr.a0 + 0xcu, 4u, value_4);
    memory->write(memory->context, state->gpr.a0 + 0x10u, 4u, value_4);
    uint32_t value_25 = 0x3f800000u;
    uint32_t value_26 = value_25;
    memory->write(memory->context, state->gpr.a0 + 0x18u, 4u, value_4);
    memory->write(memory->context, state->gpr.a0 + 0x14u, 4u, value_26);
    memory->write(memory->context, state->gpr.a0 + 0x1cu, 4u, value_4);
    memory->write(memory->context, state->gpr.a0 + 0x20u, 4u, value_16);
    memory->write(memory->context, state->gpr.a0 + 0x24u, 4u, value_4);
    memory->write(memory->context, state->gpr.a0 + 0x28u, 4u, value_18);
    memory->write(memory->context, state->gpr.a0 + 0x2cu, 4u, value_4);
    state->gpr.a1 = value_25;
    state->gpr.a2 = value_14;
    state->gpr.a3 = value_12;
    state->fpr[12] = value_16;
    state->fpr[13] = value_4;
    state->fpr[14] = value_26;
    state->fpr[15] = value_18;
    return;
}

void mhx_08927438(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = state->gpr.a1 << 16u;
    uint32_t value_2 = ((value_1 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    uint32_t value_3 = value_2 << 16u;
    uint32_t value_4 = value_2 << 16u;
    uint32_t value_5 = ((value_3 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    uint32_t value_6 = ((value_4 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    uint32_t value_7 = 0u;
    uint32_t value_8 = value_5 & 0xfffu;
    uint32_t value_9 = 0x089b0000u;
    uint32_t value_10 = value_6 + (1024u);
    uint32_t value_11 = value_8 << 2u;
    uint32_t value_12 = value_9 + (24640u);
    uint32_t value_13 = value_10 & 0xfffu;
    uint32_t value_14 = value_11 + value_12;
    uint32_t value_15 = value_13 << 2u;
    uint32_t value_16 = memory->read(memory->context, value_14 + 0x0u, 4u);
    uint32_t value_17 = value_15 + value_12;
    uint32_t value_18 = memory->read(memory->context, value_17 + 0x0u, 4u);
    uint32_t value_19 = value_16 ^ 0x80000000u;
    memory->write(memory->context, state->gpr.a0 + 0x4u, 4u, value_16);
    memory->write(memory->context, state->gpr.a0 + 0x0u, 4u, value_18);
    memory->write(memory->context, state->gpr.a0 + 0x8u, 4u, value_7);
    memory->write(memory->context, state->gpr.a0 + 0xcu, 4u, value_7);
    memory->write(memory->context, state->gpr.a0 + 0x10u, 4u, value_19);
    memory->write(memory->context, state->gpr.a0 + 0x14u, 4u, value_18);
    memory->write(memory->context, state->gpr.a0 + 0x18u, 4u, value_7);
    memory->write(memory->context, state->gpr.a0 + 0x1cu, 4u, value_7);
    memory->write(memory->context, state->gpr.a0 + 0x20u, 4u, value_7);
    memory->write(memory->context, state->gpr.a0 + 0x24u, 4u, value_7);
    uint32_t value_30 = 0x3f800000u;
    uint32_t value_31 = value_30;
    memory->write(memory->context, state->gpr.a0 + 0x2cu, 4u, value_7);
    memory->write(memory->context, state->gpr.a0 + 0x28u, 4u, value_31);
    state->gpr.a1 = value_30;
    state->gpr.a2 = value_14;
    state->gpr.a3 = value_12;
    state->fpr[12] = value_31;
    state->fpr[13] = value_7;
    state->fpr[14] = value_19;
    state->fpr[15] = value_18;
    return;
}

void mhx_0880db40(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = memory->read(memory->context, state->gpr.a1 + 0x2cu, 4u);
    uint32_t value_2 = memory->read(memory->context, state->gpr.a1 + 0x34u, 4u);
    uint32_t value_3 = (memory->read(memory->context, state->gpr.a1 + (56u), 2u) & 0xffffu);
    uint32_t value_4 = mhx_bits32(mhx_float32(value_1) * mhx_float32(value_1));
    uint32_t value_5 = mhx_bits32(mhx_float32(value_2) * mhx_float32(value_2));
    uint32_t value_6 = 0x089b0000u;
    uint32_t value_7 = ((value_3 ^ 0x80000000u) >> 4u) - (0x80000000u >> 4u);
    uint32_t value_8 = value_7 << 16u;
    uint32_t value_9 = ((value_8 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    uint32_t value_10 = value_9 << 16u;
    uint32_t value_11 = mhx_bits32(mhx_float32(value_4) + mhx_float32(value_5));
    uint32_t value_12 = ((value_10 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    uint32_t value_13 = value_12 & 0xfffu;
    uint32_t value_14 = value_13 << 2u;
    uint32_t value_15 = value_6 + (24640u);
    uint32_t value_16 = mhx_bits32(sqrtf(mhx_float32(value_11)));
    uint32_t value_17 = value_14 + value_15;
    uint32_t value_18 = memory->read(memory->context, value_17 + 0x0u, 4u);
    uint32_t value_19 = value_9 << 16u;
    uint32_t value_20 = mhx_bits32(mhx_float32(value_16) * mhx_float32(value_18));
    uint32_t value_21 = ((value_19 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    uint32_t value_22 = memory->read(memory->context, state->gpr.a1 + 0x30u, 4u);
    uint32_t value_23 = value_21 + (1024u);
    uint32_t value_24 = value_23 & 0xfffu;
    memory->write(memory->context, state->gpr.a1 + 0x24u, 4u, value_22);
    uint32_t value_26 = value_24 << 2u;
    memory->write(memory->context, state->gpr.a1 + 0x20u, 4u, value_20);
    uint32_t value_28 = value_26 + value_15;
    uint32_t value_29 = memory->read(memory->context, value_28 + 0x0u, 4u);
    uint32_t value_30 = mhx_bits32(mhx_float32(value_16) * mhx_float32(value_29));
    memory->write(memory->context, state->gpr.a1 + 0x28u, 4u, value_30);
    state->gpr.a0 = value_28;
    state->gpr.a2 = value_17;
    state->gpr.a3 = value_15;
    state->fpr[12] = value_30;
    state->fpr[13] = value_29;
    state->fpr[14] = value_22;
    return;
}

void mhx_0880dcf4(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = memory->read(memory->context, state->gpr.a1 + 0x28u, 4u);
    uint32_t value_2 = memory->read(memory->context, state->gpr.a1 + 0x30u, 4u);
    uint32_t value_3 = (memory->read(memory->context, state->gpr.a1 + (52u), 2u) & 0xffffu);
    uint32_t value_4 = mhx_bits32(mhx_float32(value_1) * mhx_float32(value_1));
    uint32_t value_5 = mhx_bits32(mhx_float32(value_2) * mhx_float32(value_2));
    uint32_t value_6 = 0x089b0000u;
    uint32_t value_7 = ((value_3 ^ 0x80000000u) >> 4u) - (0x80000000u >> 4u);
    uint32_t value_8 = value_7 << 16u;
    uint32_t value_9 = ((value_8 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    uint32_t value_10 = value_9 << 16u;
    uint32_t value_11 = mhx_bits32(mhx_float32(value_4) + mhx_float32(value_5));
    uint32_t value_12 = ((value_10 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    uint32_t value_13 = value_12 & 0xfffu;
    uint32_t value_14 = value_13 << 2u;
    uint32_t value_15 = value_6 + (24640u);
    uint32_t value_16 = mhx_bits32(sqrtf(mhx_float32(value_11)));
    uint32_t value_17 = value_14 + value_15;
    uint32_t value_18 = memory->read(memory->context, value_17 + 0x0u, 4u);
    uint32_t value_19 = value_9 << 16u;
    uint32_t value_20 = mhx_bits32(mhx_float32(value_16) * mhx_float32(value_18));
    uint32_t value_21 = ((value_19 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    uint32_t value_22 = memory->read(memory->context, state->gpr.a1 + 0x2cu, 4u);
    uint32_t value_23 = value_21 + (1024u);
    uint32_t value_24 = value_23 & 0xfffu;
    memory->write(memory->context, state->gpr.a1 + 0x20u, 4u, value_22);
    uint32_t value_26 = value_24 << 2u;
    memory->write(memory->context, state->gpr.a1 + 0x1cu, 4u, value_20);
    uint32_t value_28 = value_26 + value_15;
    uint32_t value_29 = memory->read(memory->context, value_28 + 0x0u, 4u);
    uint32_t value_30 = mhx_bits32(mhx_float32(value_16) * mhx_float32(value_29));
    memory->write(memory->context, state->gpr.a1 + 0x24u, 4u, value_30);
    state->gpr.a0 = value_28;
    state->gpr.a2 = value_17;
    state->gpr.a3 = value_15;
    state->fpr[12] = value_30;
    state->fpr[13] = value_29;
    state->fpr[14] = value_22;
    return;
}

void mhx_08859964(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = ((memory->read(memory->context, state->gpr.a0 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_2 = 0u;
    uint32_t value_3 = 0u - 7u;
    uint32_t value_4 = value_1 | 0x1u;
    memory->write(memory->context, state->gpr.a0 + 0x2c4u, 2u, value_4 & 0xffffu);
    uint32_t value_6 = ((memory->read(memory->context, state->gpr.a0 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_7 = state->gpr.a1 & 0xffu;
    uint32_t value_8 = value_6 & value_3;
    uint32_t value_9 = value_8 | 0x2u;
    memory->write(memory->context, state->gpr.a0 + 0x2c4u, 2u, value_9 & 0xffffu);
    memory->write(memory->context, state->gpr.a0 + 0x2e0u, 4u, value_2);
    int take_branch_12 = value_7 != 0u;
    memory->write(memory->context, state->gpr.a0 + 0x2e8u, 4u, value_2);
    if (take_branch_12) {
        uint32_t value_21 = 0x40e00000u;
        uint32_t value_22 = value_21;
        memory->write(memory->context, state->gpr.a0 + 0x2c8u, 4u, value_22);
        uint32_t value_24 = 0u | 0x1u;
        memory->write(memory->context, state->gpr.a0 + 0x2e4u, 4u, value_22);
        memory->write(memory->context, state->gpr.a0 + 0x31cu, 1u, value_24 & 0xffu);
        state->gpr.a1 = value_24;
        state->gpr.a2 = value_9;
        state->gpr.a3 = value_3;
        state->fpr[12] = value_22;
        return;
    }
    uint32_t value_14 = 0x40a00000u;
    uint32_t value_15 = value_14;
    memory->write(memory->context, state->gpr.a0 + 0x2c8u, 4u, value_15);
    uint32_t value_17 = 0u | 0x6u;
    memory->write(memory->context, state->gpr.a0 + 0x2e4u, 4u, value_15);
    memory->write(memory->context, state->gpr.a0 + 0x31cu, 1u, value_17 & 0xffu);
    state->gpr.a1 = value_17;
    state->gpr.a2 = value_9;
    state->gpr.a3 = value_3;
    state->fpr[12] = value_15;
    return;
}

void mhx_089260d0(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = memory->read(memory->context, state->gpr.a1 + 0x0u, 4u);
    uint32_t value_2 = memory->read(memory->context, state->gpr.a1 + 0x4u, 4u);
    uint32_t value_3 = mhx_bits32(mhx_float32(value_1) * mhx_float32(value_1));
    uint32_t value_4 = memory->read(memory->context, state->gpr.a1 + 0x8u, 4u);
    uint32_t value_5 = mhx_bits32(mhx_float32(value_2) * mhx_float32(value_2));
    uint32_t value_6 = mhx_bits32(mhx_float32(value_4) * mhx_float32(value_4));
    uint32_t value_7 = 0u;
    uint32_t value_8 = mhx_bits32(mhx_float32(value_3) + mhx_float32(value_5));
    uint32_t value_9 = mhx_bits32(mhx_float32(value_8) + mhx_float32(value_6));
    uint32_t value_10 = mhx_bits32(sqrtf(mhx_float32(value_9)));
    uint32_t value_11 = mhx_float32(value_10) <= mhx_float32(value_7);
    int take_branch_13 = value_11 != 0u;
    if (take_branch_13) {
        state->fpr[0] = value_7;
        state->fpr[12] = value_10;
        state->fpr[13] = value_1;
        state->fpr[14] = value_3;
        state->fpr[15] = value_6;
        state->condition = value_11;
        return;
    }
    uint32_t value_15 = mhx_bits32(mhx_float32(value_1) / mhx_float32(value_10));
    uint32_t value_16 = value_10;
    memory->write(memory->context, state->gpr.a0 + 0x0u, 4u, value_15);
    uint32_t value_18 = memory->read(memory->context, state->gpr.a1 + 0x4u, 4u);
    uint32_t value_19 = mhx_bits32(mhx_float32(value_18) / mhx_float32(value_10));
    memory->write(memory->context, state->gpr.a0 + 0x4u, 4u, value_19);
    uint32_t value_21 = memory->read(memory->context, state->gpr.a1 + 0x8u, 4u);
    uint32_t value_22 = mhx_bits32(mhx_float32(value_21) / mhx_float32(value_10));
    memory->write(memory->context, state->gpr.a0 + 0x8u, 4u, value_22);
    uint32_t value_24 = memory->read(memory->context, state->gpr.a1 + 0xcu, 4u);
    memory->write(memory->context, state->gpr.a0 + 0xcu, 4u, value_24);
    state->fpr[0] = value_16;
    state->fpr[12] = value_24;
    state->fpr[13] = value_21;
    state->fpr[14] = value_3;
    state->fpr[15] = value_6;
    state->condition = value_11;
    return;
}

void mhx_0886c934(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = memory->read(memory->context, state->gpr.a0 + (112u), 4u);
    int take_branch_2 = value_1 == 0u;
    if (take_branch_2) {
        state->gpr.a1 = value_1;
        return;
    }
    uint32_t value_4 = memory->read(memory->context, state->gpr.a0 + (116u), 4u);
    uint32_t value_5 = memory->read(memory->context, value_1 + (8u), 4u);
    int take_branch_6 = value_4 != value_5;
    if (take_branch_6) {
        state->gpr.a1 = value_1;
        state->gpr.a2 = value_4;
        state->gpr.a3 = value_5;
        return;
    }
    uint32_t value_8 = (memory->read(memory->context, value_1 + (98u), 2u) & 0xffffu);
    uint32_t value_9 = 0x40c00000u;
    memory->write(memory->context, state->gpr.a0 + 0x62u, 2u, value_8 & 0xffffu);
    uint32_t value_11 = value_9;
    uint32_t value_12 = (memory->read(memory->context, state->gpr.a0 + (98u), 2u) & 0xffffu);
    uint32_t value_13 = 0u | 0x4000u;
    int take_branch_14 = value_12 != value_13;
    uint32_t value_15 = memory->read(memory->context, value_1 + 0x2cu, 4u);
    if (take_branch_14) {
        uint32_t value_20 = mhx_bits32(mhx_float32(value_15) + mhx_float32(value_11));
        memory->write(memory->context, state->gpr.a0 + 0x2cu, 4u, value_20);
        uint32_t value_22 = memory->read(memory->context, value_1 + 0x30u, 4u);
        memory->write(memory->context, state->gpr.a0 + 0x30u, 4u, value_22);
        uint32_t value_24 = memory->read(memory->context, value_1 + 0x34u, 4u);
        memory->write(memory->context, state->gpr.a0 + 0x34u, 4u, value_24);
        state->gpr.a1 = value_1;
        state->gpr.a2 = value_12;
        state->gpr.a3 = value_13;
        state->fpr[12] = value_24;
        state->fpr[13] = value_15;
        return;
    }
    uint32_t value_16 = mhx_bits32(mhx_float32(value_15) - mhx_float32(value_11));
    memory->write(memory->context, state->gpr.a0 + 0x2cu, 4u, value_16);
    int take_branch_18 = 0u == 0u;
    uint32_t value_19 = memory->read(memory->context, value_1 + 0x30u, 4u);
    if (take_branch_18) {
        memory->write(memory->context, state->gpr.a0 + 0x30u, 4u, value_19);
        uint32_t value_24 = memory->read(memory->context, value_1 + 0x34u, 4u);
        memory->write(memory->context, state->gpr.a0 + 0x34u, 4u, value_24);
        state->gpr.a1 = value_1;
        state->gpr.a2 = value_12;
        state->gpr.a3 = value_13;
        state->fpr[12] = value_24;
        state->fpr[13] = value_15;
        return;
    }
    uint32_t value_20 = mhx_bits32(mhx_float32(value_15) + mhx_float32(value_19));
    memory->write(memory->context, state->gpr.a0 + 0x2cu, 4u, value_20);
    uint32_t value_22 = memory->read(memory->context, value_1 + 0x30u, 4u);
    memory->write(memory->context, state->gpr.a0 + 0x30u, 4u, value_22);
    uint32_t value_24 = memory->read(memory->context, value_1 + 0x34u, 4u);
    memory->write(memory->context, state->gpr.a0 + 0x34u, 4u, value_24);
    state->gpr.a1 = value_1;
    state->gpr.a2 = value_12;
    state->gpr.a3 = value_13;
    state->fpr[12] = value_24;
    state->fpr[13] = value_15;
    return;
}

void mhx_088827cc(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = memory->read(memory->context, state->gpr.a0 + (156u), 4u);
    int take_branch_2 = value_1 == 0u;
    if (take_branch_2) {
        memory->write(memory->context, state->gpr.a0 + 0x9cu, 4u, 0u);
        uint32_t value_27 = 0u | 0u;
        state->gpr.v0 = value_27;
        state->gpr.a1 = value_1;
        return;
    }
    uint32_t value_4 = memory->read(memory->context, state->gpr.a0 + (160u), 4u);
    uint32_t value_5 = memory->read(memory->context, value_1 + (8u), 4u);
    int take_branch_6 = value_4 != value_5;
    if (take_branch_6) {
        memory->write(memory->context, state->gpr.a0 + 0x9cu, 4u, 0u);
        uint32_t value_27 = 0u | 0u;
        state->gpr.v0 = value_27;
        state->gpr.a1 = value_1;
        state->gpr.a2 = value_4;
        state->gpr.a3 = value_5;
        return;
    }
    uint32_t value_8 = (memory->read(memory->context, value_1 + (788u), 2u) & 0xffffu);
    int take_branch_9 = value_8 == 0u;
    if (take_branch_9) {
        memory->write(memory->context, state->gpr.a0 + 0x9cu, 4u, 0u);
        uint32_t value_27 = 0u | 0u;
        state->gpr.v0 = value_27;
        state->gpr.a1 = value_1;
        state->gpr.a2 = value_8;
        state->gpr.a3 = value_5;
        return;
    }
    uint32_t value_11 = 0x08a20000u;
    uint32_t value_12 = 0u;
    uint32_t value_13 = value_11 + (30784u);
    memory->write(memory->context, value_13 + 0xd0u, 4u, value_12);
    uint32_t value_15 = 0x40000000u;
    uint32_t value_16 = value_15;
    uint32_t value_17 = 0u | 0x1u;
    uint32_t value_18 = 0x41200000u;
    memory->write(memory->context, value_13 + 0xd4u, 4u, value_16);
    uint32_t value_20 = value_18;
    memory->write(memory->context, value_13 + 0xd8u, 4u, value_20);
    uint32_t value_22 = (memory->read(memory->context, value_1 + (788u), 2u) & 0xffffu);
    uint32_t value_23 = value_22 - 2u;
    memory->write(memory->context, value_1 + 0x314u, 2u, value_23 & 0xffffu);
    state->gpr.v0 = value_17;
    state->gpr.a0 = value_23;
    state->gpr.a1 = value_1;
    state->gpr.a2 = value_18;
    state->gpr.a3 = value_5;
    state->fpr[12] = value_20;
    return;
}

void mhx_0892640c(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = memory->read(memory->context, state->gpr.a1 + 0x4u, 4u);
    uint32_t value_2 = memory->read(memory->context, state->gpr.a2 + 0x8u, 4u);
    uint32_t value_3 = memory->read(memory->context, state->gpr.a2 + 0x4u, 4u);
    uint32_t value_4 = memory->read(memory->context, state->gpr.a1 + 0x8u, 4u);
    uint32_t value_5 = mhx_bits32(mhx_float32(value_1) * mhx_float32(value_2));
    uint32_t value_6 = mhx_bits32(mhx_float32(value_3) * mhx_float32(value_4));
    uint32_t value_7 = mhx_bits32(mhx_float32(value_5) - mhx_float32(value_6));
    memory->write(memory->context, state->gpr.a0 + 0x0u, 4u, value_7);
    uint32_t value_9 = memory->read(memory->context, state->gpr.a1 + 0x8u, 4u);
    uint32_t value_10 = memory->read(memory->context, state->gpr.a2 + 0x0u, 4u);
    uint32_t value_11 = memory->read(memory->context, state->gpr.a2 + 0x8u, 4u);
    uint32_t value_12 = memory->read(memory->context, state->gpr.a1 + 0x0u, 4u);
    uint32_t value_13 = mhx_bits32(mhx_float32(value_9) * mhx_float32(value_10));
    uint32_t value_14 = mhx_bits32(mhx_float32(value_11) * mhx_float32(value_12));
    uint32_t value_15 = 0u;
    uint32_t value_16 = mhx_bits32(mhx_float32(value_13) - mhx_float32(value_14));
    memory->write(memory->context, state->gpr.a0 + 0x4u, 4u, value_16);
    uint32_t value_18 = memory->read(memory->context, state->gpr.a1 + 0x0u, 4u);
    uint32_t value_19 = memory->read(memory->context, state->gpr.a2 + 0x4u, 4u);
    uint32_t value_20 = memory->read(memory->context, state->gpr.a2 + 0x0u, 4u);
    uint32_t value_21 = memory->read(memory->context, state->gpr.a1 + 0x4u, 4u);
    uint32_t value_22 = mhx_bits32(mhx_float32(value_18) * mhx_float32(value_19));
    uint32_t value_23 = mhx_bits32(mhx_float32(value_20) * mhx_float32(value_21));
    memory->write(memory->context, state->gpr.a0 + 0xcu, 4u, value_15);
    uint32_t value_25 = mhx_bits32(mhx_float32(value_22) - mhx_float32(value_23));
    memory->write(memory->context, state->gpr.a0 + 0x8u, 4u, value_25);
    state->fpr[12] = value_25;
    state->fpr[13] = value_23;
    state->fpr[14] = value_15;
    state->fpr[15] = value_19;
    state->fpr[16] = value_20;
    state->fpr[17] = value_21;
    state->fpr[18] = value_12;
    return;
}

void mhx_088f56a4(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = 0x45640000u;
    uint32_t value_2 = value_1 | 0xc000u;
    uint32_t value_3 = value_2;
    uint32_t value_4 = state->gpr.a2 & 0xffu;
    uint32_t value_5 = 0x456e0000u;
    uint32_t value_6 = value_5 | 0xc000u;
    memory->write(memory->context, state->gpr.a1 + 0x88u, 4u, value_3);
    uint32_t value_8 = value_6;
    int take_branch_9 = value_4 == 0u;
    memory->write(memory->context, state->gpr.a1 + 0x8cu, 4u, value_8);
    if (take_branch_9) {
        uint32_t value_19 = 0x43c80000u;
        uint32_t value_20 = value_19;
        uint32_t value_21 = 0x43f70000u;
        uint32_t value_22 = value_21 | 0x8000u;
        memory->write(memory->context, state->gpr.a1 + 0x90u, 4u, value_20);
        uint32_t value_24 = value_22;
        memory->write(memory->context, state->gpr.a1 + 0x94u, 4u, value_24);
        state->gpr.a0 = value_22;
        state->gpr.a2 = value_4;
        state->fpr[12] = value_24;
        return;
    }
    uint32_t value_11 = memory->read(memory->context, state->gpr.a1 + 0x88u, 4u);
    uint32_t value_12 = 0x41c80000u;
    uint32_t value_13 = value_12;
    uint32_t value_14 = memory->read(memory->context, state->gpr.a1 + 0x8cu, 4u);
    uint32_t value_15 = mhx_bits32(mhx_float32(value_11) + mhx_float32(value_13));
    uint32_t value_16 = mhx_bits32(mhx_float32(value_14) - mhx_float32(value_13));
    memory->write(memory->context, state->gpr.a1 + 0x88u, 4u, value_15);
    memory->write(memory->context, state->gpr.a1 + 0x8cu, 4u, value_16);
    uint32_t value_19 = 0x43c80000u;
    uint32_t value_20 = value_19;
    uint32_t value_21 = 0x43f70000u;
    uint32_t value_22 = value_21 | 0x8000u;
    memory->write(memory->context, state->gpr.a1 + 0x90u, 4u, value_20);
    uint32_t value_24 = value_22;
    memory->write(memory->context, state->gpr.a1 + 0x94u, 4u, value_24);
    state->gpr.a0 = value_22;
    state->gpr.a2 = value_4;
    state->fpr[12] = value_24;
    state->fpr[13] = value_16;
    state->fpr[14] = value_14;
    return;
}

void mhx_089263a8(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = memory->read(memory->context, state->gpr.a1 + 0x4u, 4u);
    uint32_t value_2 = memory->read(memory->context, state->gpr.a2 + 0x8u, 4u);
    uint32_t value_3 = memory->read(memory->context, state->gpr.a2 + 0x4u, 4u);
    uint32_t value_4 = memory->read(memory->context, state->gpr.a1 + 0x8u, 4u);
    uint32_t value_5 = mhx_bits32(mhx_float32(value_1) * mhx_float32(value_2));
    uint32_t value_6 = mhx_bits32(mhx_float32(value_3) * mhx_float32(value_4));
    uint32_t value_7 = mhx_bits32(mhx_float32(value_5) - mhx_float32(value_6));
    memory->write(memory->context, state->gpr.a0 + 0x0u, 4u, value_7);
    uint32_t value_9 = memory->read(memory->context, state->gpr.a1 + 0x8u, 4u);
    uint32_t value_10 = memory->read(memory->context, state->gpr.a2 + 0x0u, 4u);
    uint32_t value_11 = memory->read(memory->context, state->gpr.a2 + 0x8u, 4u);
    uint32_t value_12 = memory->read(memory->context, state->gpr.a1 + 0x0u, 4u);
    uint32_t value_13 = mhx_bits32(mhx_float32(value_9) * mhx_float32(value_10));
    uint32_t value_14 = mhx_bits32(mhx_float32(value_11) * mhx_float32(value_12));
    uint32_t value_15 = mhx_bits32(mhx_float32(value_13) - mhx_float32(value_14));
    memory->write(memory->context, state->gpr.a0 + 0x4u, 4u, value_15);
    uint32_t value_17 = memory->read(memory->context, state->gpr.a1 + 0x0u, 4u);
    uint32_t value_18 = memory->read(memory->context, state->gpr.a2 + 0x4u, 4u);
    uint32_t value_19 = memory->read(memory->context, state->gpr.a2 + 0x0u, 4u);
    uint32_t value_20 = memory->read(memory->context, state->gpr.a1 + 0x4u, 4u);
    uint32_t value_21 = mhx_bits32(mhx_float32(value_17) * mhx_float32(value_18));
    uint32_t value_22 = mhx_bits32(mhx_float32(value_19) * mhx_float32(value_20));
    uint32_t value_23 = mhx_bits32(mhx_float32(value_21) - mhx_float32(value_22));
    memory->write(memory->context, state->gpr.a0 + 0x8u, 4u, value_23);
    state->fpr[12] = value_23;
    state->fpr[13] = value_14;
    state->fpr[14] = value_18;
    state->fpr[15] = value_22;
    state->fpr[16] = value_20;
    state->fpr[17] = value_11;
    state->fpr[18] = value_12;
    return;
}

void mhx_08926070(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = memory->read(memory->context, state->gpr.a1 + 0x0u, 4u);
    uint32_t value_2 = memory->read(memory->context, state->gpr.a1 + 0x4u, 4u);
    uint32_t value_3 = mhx_bits32(mhx_float32(value_1) * mhx_float32(value_1));
    uint32_t value_4 = memory->read(memory->context, state->gpr.a1 + 0x8u, 4u);
    uint32_t value_5 = mhx_bits32(mhx_float32(value_2) * mhx_float32(value_2));
    uint32_t value_6 = mhx_bits32(mhx_float32(value_4) * mhx_float32(value_4));
    uint32_t value_7 = 0u;
    uint32_t value_8 = mhx_bits32(mhx_float32(value_3) + mhx_float32(value_5));
    uint32_t value_9 = mhx_bits32(mhx_float32(value_8) + mhx_float32(value_6));
    uint32_t value_10 = mhx_bits32(sqrtf(mhx_float32(value_9)));
    uint32_t value_11 = mhx_float32(value_10) <= mhx_float32(value_7);
    int take_branch_13 = value_11 != 0u;
    if (take_branch_13) {
        state->fpr[12] = value_10;
        state->fpr[13] = value_1;
        state->fpr[14] = value_3;
        state->fpr[15] = value_6;
        state->fpr[16] = value_7;
        state->condition = value_11;
        return;
    }
    uint32_t value_15 = mhx_bits32(mhx_float32(value_1) / mhx_float32(value_10));
    memory->write(memory->context, state->gpr.a0 + 0x0u, 4u, value_15);
    uint32_t value_17 = memory->read(memory->context, state->gpr.a1 + 0x4u, 4u);
    uint32_t value_18 = mhx_bits32(mhx_float32(value_17) / mhx_float32(value_10));
    memory->write(memory->context, state->gpr.a0 + 0x4u, 4u, value_18);
    uint32_t value_20 = memory->read(memory->context, state->gpr.a1 + 0x8u, 4u);
    uint32_t value_21 = mhx_bits32(mhx_float32(value_20) / mhx_float32(value_10));
    memory->write(memory->context, state->gpr.a0 + 0x8u, 4u, value_21);
    state->fpr[12] = value_21;
    state->fpr[13] = value_20;
    state->fpr[14] = value_3;
    state->fpr[15] = value_6;
    state->fpr[16] = value_7;
    state->condition = value_11;
    return;
}

void mhx_08926514(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = state->gpr.a0 & 0xffffu;
    uint32_t value_2 = ((value_1 ^ 0x80000000u) >> 4u) - (0x80000000u >> 4u);
    uint32_t value_3 = value_2 & 0xffffu;
    uint32_t value_4 = value_3 ^ 0x800u;
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 2u;
    uint32_t value_7 = value_5 + (24640u);
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = memory->read(memory->context, value_8 + 0x0u, 4u);
    uint32_t value_10 = value_3 + (1024u);
    uint32_t value_11 = mhx_bits32(mhx_float32(state->fpr[12]) * mhx_float32(value_9));
    uint32_t value_12 = value_10 & 0xfffu;
    uint32_t value_13 = value_12 << 2u;
    uint32_t value_14 = 0u;
    uint32_t value_15 = value_13 + value_7;
    memory->write(memory->context, state->gpr.a1 + 0x0u, 4u, value_11);
    uint32_t value_17 = memory->read(memory->context, value_15 + 0x0u, 4u);
    memory->write(memory->context, state->gpr.a1 + 0x8u, 4u, value_14);
    uint32_t value_19 = mhx_bits32(mhx_float32(state->fpr[12]) * mhx_float32(value_17));
    memory->write(memory->context, state->gpr.a1 + 0x4u, 4u, value_19);
    state->gpr.a0 = value_15;
    state->gpr.a2 = value_8;
    state->gpr.a3 = value_7;
    state->fpr[12] = value_19;
    state->fpr[13] = value_17;
    state->fpr[14] = value_14;
    return;
}

void mhx_0883fda8(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = (memory->read(memory->context, state->gpr.a0 + (788u), 2u) & 0xffffu);
    int take_branch_2 = value_1 == 0u;
    uint32_t value_3 = 0x089f0000u;
    if (take_branch_2) {
        state->gpr.a1 = value_3;
        return;
    }
    uint32_t value_4 = memory->read(memory->context, value_3 + 0xfffff680u, 4u);
    uint32_t value_5 = memory->read(memory->context, state->gpr.a0 + 0x30u, 4u);
    uint32_t value_6 = mhx_bits32(mhx_float32(state->fpr[12]) * mhx_float32(value_4));
    uint32_t value_7 = memory->read(memory->context, state->gpr.a0 + 0x48u, 4u);
    uint32_t value_8 = mhx_bits32(mhx_float32(value_5) + mhx_float32(value_6));
    uint32_t value_9 = 0u;
    uint32_t value_10 = mhx_float32(value_7) < mhx_float32(value_9);
    memory->write(memory->context, state->gpr.a0 + 0x30u, 4u, value_8);
    int take_branch_12 = value_10 != 0u;
    if (take_branch_12) {
        memory->write(memory->context, state->gpr.a0 + 0x48u, 4u, value_9);
        uint32_t value_14 = ((memory->read(memory->context, state->gpr.a0 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_15 = 0u | 0x3u;
        uint32_t value_16 = value_14 | 0x4u;
        memory->write(memory->context, state->gpr.a0 + 0x14cu, 2u, value_16 & 0xffffu);
        memory->write(memory->context, state->gpr.a0 + 0x400u, 1u, value_15 & 0xffu);
        state->gpr.a1 = value_16;
        state->gpr.a2 = value_15;
        state->fpr[12] = value_9;
        state->fpr[13] = value_8;
        state->fpr[14] = value_5;
        state->fpr[15] = value_7;
        state->condition = value_10;
        return;
    }
    uint32_t value_14 = ((memory->read(memory->context, state->gpr.a0 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_15 = 0u | 0x3u;
    uint32_t value_16 = value_14 | 0x4u;
    memory->write(memory->context, state->gpr.a0 + 0x14cu, 2u, value_16 & 0xffffu);
    memory->write(memory->context, state->gpr.a0 + 0x400u, 1u, value_15 & 0xffu);
    state->gpr.a1 = value_16;
    state->gpr.a2 = value_15;
    state->fpr[12] = value_9;
    state->fpr[13] = value_8;
    state->fpr[14] = value_5;
    state->fpr[15] = value_7;
    state->condition = value_10;
    return;
}

void mhx_08926568(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = state->gpr.a0 & 0xffffu;
    uint32_t value_2 = ((value_1 ^ 0x80000000u) >> 4u) - (0x80000000u >> 4u);
    uint32_t value_3 = value_2 & 0xffffu;
    uint32_t value_4 = 0x089b0000u;
    uint32_t value_5 = 0u;
    uint32_t value_6 = value_3 << 2u;
    uint32_t value_7 = value_4 + (24640u);
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = memory->read(memory->context, value_8 + 0x0u, 4u);
    uint32_t value_10 = value_3 + (1024u);
    uint32_t value_11 = mhx_bits32(mhx_float32(state->fpr[12]) * mhx_float32(value_9));
    uint32_t value_12 = value_10 & 0xfffu;
    memory->write(memory->context, state->gpr.a1 + 0x4u, 4u, value_5);
    uint32_t value_14 = value_12 << 2u;
    uint32_t value_15 = value_14 + value_7;
    memory->write(memory->context, state->gpr.a1 + 0x0u, 4u, value_11);
    uint32_t value_17 = memory->read(memory->context, value_15 + 0x0u, 4u);
    uint32_t value_18 = mhx_bits32(mhx_float32(state->fpr[12]) * mhx_float32(value_17));
    memory->write(memory->context, state->gpr.a1 + 0x8u, 4u, value_18);
    state->gpr.a0 = value_15;
    state->gpr.a2 = value_8;
    state->gpr.a3 = value_7;
    state->fpr[12] = value_18;
    state->fpr[13] = value_17;
    state->fpr[14] = value_5;
    return;
}

void mhx_089265b8(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = state->gpr.a0 & 0xffffu;
    uint32_t value_2 = 0u;
    uint32_t value_3 = ((value_1 ^ 0x80000000u) >> 4u) - (0x80000000u >> 4u);
    uint32_t value_4 = value_3 & 0xffffu;
    uint32_t value_5 = value_4 + (1024u);
    uint32_t value_6 = value_5 & 0xfffu;
    uint32_t value_7 = 0x089b0000u;
    uint32_t value_8 = value_6 << 2u;
    uint32_t value_9 = value_7 + (24640u);
    memory->write(memory->context, state->gpr.a1 + 0x0u, 4u, value_2);
    uint32_t value_11 = value_8 + value_9;
    uint32_t value_12 = memory->read(memory->context, value_11 + 0x0u, 4u);
    uint32_t value_13 = value_4 << 2u;
    uint32_t value_14 = mhx_bits32(mhx_float32(state->fpr[12]) * mhx_float32(value_12));
    uint32_t value_15 = value_13 + value_9;
    memory->write(memory->context, state->gpr.a1 + 0x4u, 4u, value_14);
    uint32_t value_17 = memory->read(memory->context, value_15 + 0x0u, 4u);
    uint32_t value_18 = mhx_bits32(mhx_float32(state->fpr[12]) * mhx_float32(value_17));
    memory->write(memory->context, state->gpr.a1 + 0x8u, 4u, value_18);
    state->gpr.a0 = value_15;
    state->gpr.a2 = value_11;
    state->gpr.a3 = value_9;
    state->fpr[12] = value_18;
    state->fpr[13] = value_17;
    return;
}

void mhx_08926788(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = 0x3f800000u;
    uint32_t value_2 = 0u;
    uint32_t value_3 = value_1;
    memory->write(memory->context, state->gpr.a0 + 0x4u, 4u, value_2);
    memory->write(memory->context, state->gpr.a0 + 0x0u, 4u, value_3);
    memory->write(memory->context, state->gpr.a0 + 0x8u, 4u, value_2);
    memory->write(memory->context, state->gpr.a0 + 0xcu, 4u, value_2);
    memory->write(memory->context, state->gpr.a0 + 0x10u, 4u, value_2);
    memory->write(memory->context, state->gpr.a0 + 0x14u, 4u, value_3);
    memory->write(memory->context, state->gpr.a0 + 0x18u, 4u, value_2);
    memory->write(memory->context, state->gpr.a0 + 0x1cu, 4u, value_2);
    memory->write(memory->context, state->gpr.a0 + 0x20u, 4u, value_2);
    memory->write(memory->context, state->gpr.a0 + 0x24u, 4u, value_2);
    memory->write(memory->context, state->gpr.a0 + 0x28u, 4u, value_3);
    memory->write(memory->context, state->gpr.a0 + 0x2cu, 4u, value_2);
    memory->write(memory->context, state->gpr.a0 + 0x30u, 4u, value_2);
    memory->write(memory->context, state->gpr.a0 + 0x34u, 4u, value_2);
    memory->write(memory->context, state->gpr.a0 + 0x38u, 4u, value_2);
    memory->write(memory->context, state->gpr.a0 + 0x3cu, 4u, value_3);
    state->gpr.a1 = value_1;
    state->fpr[12] = value_2;
    state->fpr[13] = value_3;
    return;
}

void mhx_08805c94(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = memory->read(memory->context, state->gpr.a0 + (44u), 4u);
    uint32_t value_2 = state->gpr.a2;
    uint32_t value_3 = memory->read(memory->context, state->gpr.a0 + 0x0u, 4u);
    uint32_t value_4 = mhx_bits32((float)mhx_signed_word(value_2));
    uint32_t value_5 = value_1 | 0x2u;
    memory->write(memory->context, state->gpr.a0 + 0x2cu, 4u, value_5);
    memory->write(memory->context, state->gpr.a0 + 0xe0u, 4u, state->gpr.a1);
    uint32_t value_8 = value_3;
    uint32_t value_9 = memory->read(memory->context, state->gpr.a0 + 0x4u, 4u);
    uint32_t value_10 = state->gpr.a0 + (128u);
    uint32_t value_11 = memory->read(memory->context, state->gpr.a0 + 0x8u, 4u);
    uint32_t value_12 = value_9;
    memory->write(memory->context, value_10 + 0x0u, 4u, value_8);
    uint32_t value_14 = value_11;
    memory->write(memory->context, value_10 + 0x4u, 4u, value_12);
    memory->write(memory->context, value_10 + 0x8u, 4u, value_14);
    memory->write(memory->context, state->gpr.a0 + 0x8cu, 4u, value_4);
    state->gpr.a1 = value_10;
    state->gpr.a2 = value_14;
    state->gpr.a3 = value_12;
    state->fpr[12] = value_4;
    state->fpr[13] = value_3;
    state->fpr[14] = value_9;
    state->fpr[15] = value_11;
    return;
}

void mhx_088bf650(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = (memory->read(memory->context, state->gpr.a0 + (102u), 2u) & 0xffffu);
    uint32_t value_2 = 0u | 0x4000u;
    int take_branch_3 = value_1 != value_2;
    uint32_t value_4 = memory->read(memory->context, state->gpr.a0 + 0x2cu, 4u);
    if (take_branch_3) {
        uint32_t value_11 = mhx_float32(state->fpr[12]) <= mhx_float32(value_4);
        int take_branch_13 = value_11 != 0u;
        if (take_branch_13) {
            uint32_t value_18 = 0u | 0u;
            state->gpr.v0 = value_18;
            state->gpr.a1 = value_1;
            state->gpr.a2 = value_2;
            state->fpr[13] = value_4;
            state->condition = value_11;
            return;
        }
        uint32_t value_16 = 0u | 0x1u;
        state->gpr.v0 = value_16;
        state->gpr.a1 = value_1;
        state->gpr.a2 = value_2;
        state->fpr[13] = value_4;
        state->condition = value_11;
        return;
    }
    uint32_t value_5 = mhx_float32(state->fpr[12]) < mhx_float32(value_4);
    int take_branch_7 = value_5 == 0u;
    if (take_branch_7) {
        uint32_t value_18 = 0u | 0u;
        state->gpr.v0 = value_18;
        state->gpr.a1 = value_1;
        state->gpr.a2 = value_2;
        state->fpr[13] = value_4;
        state->condition = value_5;
        return;
    }
    uint32_t value_10 = 0u | 0x1u;
    state->gpr.v0 = value_10;
    state->gpr.a1 = value_1;
    state->gpr.a2 = value_2;
    state->fpr[13] = value_4;
    state->condition = value_5;
    return;
}

void mhx_08804094(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = memory->read(memory->context, state->gpr.a0 + 0x50u, 4u);
    uint32_t value_2 = 0x089f0000u;
    uint32_t value_3 = memory->read(memory->context, value_2 + 0xfffff680u, 4u);
    uint32_t value_4 = 0x3f000000u;
    uint32_t value_5 = mhx_bits32(mhx_float32(value_1) * mhx_float32(value_3));
    uint32_t value_6 = memory->read(memory->context, state->gpr.a0 + 0x44u, 4u);
    uint32_t value_7 = value_4;
    uint32_t value_8 = memory->read(memory->context, state->gpr.a0 + 0x2cu, 4u);
    uint32_t value_9 = mhx_bits32(mhx_float32(value_5) * mhx_float32(value_7));
    uint32_t value_10 = mhx_bits32(mhx_float32(value_6) + mhx_float32(value_5));
    uint32_t value_11 = mhx_bits32(mhx_float32(value_6) + mhx_float32(value_9));
    memory->write(memory->context, state->gpr.a0 + 0x44u, 4u, value_10);
    uint32_t value_13 = memory->read(memory->context, value_2 + 0xfffff680u, 4u);
    uint32_t value_14 = mhx_bits32(mhx_float32(value_11) * mhx_float32(value_13));
    uint32_t value_15 = mhx_bits32(mhx_float32(value_8) + mhx_float32(value_14));
    memory->write(memory->context, state->gpr.a0 + 0x2cu, 4u, value_15);
    state->gpr.a1 = value_2;
    state->gpr.a2 = value_4;
    state->fpr[12] = value_15;
    state->fpr[13] = value_3;
    state->fpr[14] = value_11;
    state->fpr[15] = value_9;
    state->fpr[16] = value_8;
    return;
}

void mhx_08804170(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = memory->read(memory->context, state->gpr.a0 + 0x58u, 4u);
    uint32_t value_2 = 0x089f0000u;
    uint32_t value_3 = memory->read(memory->context, value_2 + 0xfffff680u, 4u);
    uint32_t value_4 = 0x3f000000u;
    uint32_t value_5 = mhx_bits32(mhx_float32(value_1) * mhx_float32(value_3));
    uint32_t value_6 = memory->read(memory->context, state->gpr.a0 + 0x4cu, 4u);
    uint32_t value_7 = value_4;
    uint32_t value_8 = memory->read(memory->context, state->gpr.a0 + 0x34u, 4u);
    uint32_t value_9 = mhx_bits32(mhx_float32(value_5) * mhx_float32(value_7));
    uint32_t value_10 = mhx_bits32(mhx_float32(value_6) + mhx_float32(value_5));
    uint32_t value_11 = mhx_bits32(mhx_float32(value_6) + mhx_float32(value_9));
    memory->write(memory->context, state->gpr.a0 + 0x4cu, 4u, value_10);
    uint32_t value_13 = memory->read(memory->context, value_2 + 0xfffff680u, 4u);
    uint32_t value_14 = mhx_bits32(mhx_float32(value_11) * mhx_float32(value_13));
    uint32_t value_15 = mhx_bits32(mhx_float32(value_8) + mhx_float32(value_14));
    memory->write(memory->context, state->gpr.a0 + 0x34u, 4u, value_15);
    state->gpr.a1 = value_2;
    state->gpr.a2 = value_4;
    state->fpr[12] = value_15;
    state->fpr[13] = value_3;
    state->fpr[14] = value_11;
    state->fpr[15] = value_9;
    state->fpr[16] = value_8;
    return;
}

void mhx_0888e3cc(const mhx_memory *memory, mhx_cop1_state *state)
{
    memory->write(memory->context, state->gpr.a0 + 0xdeu, 2u, 0u & 0xffffu);
    memory->write(memory->context, state->gpr.a0 + 0x31du, 1u, 0u & 0xffu);
    uint32_t value_3 = 0u | 0xffu;
    uint32_t value_4 = (memory->read(memory->context, state->gpr.a0 + (112u), 2u) & 0xffffu);
    uint32_t value_5 = value_3 - state->gpr.a1;
    uint32_t value_6 = (value_5 ^ 0x80000000u) < (value_4 ^ 0x80000000u);
    int take_branch_7 = value_6 == 0u;
    uint32_t value_8 = value_4 + state->gpr.a1;
    if (take_branch_7) {
        memory->write(memory->context, state->gpr.a0 + 0x70u, 2u, value_8 & 0xffffu);
        uint32_t value_17 = 0u | 0u;
        state->gpr.v0 = value_17;
        state->gpr.a1 = value_8;
        state->gpr.a2 = value_4;
        state->gpr.a3 = value_6;
        return;
    }
    uint32_t value_9 = 0u | 0xffu;
    uint32_t value_10 = 0u;
    memory->write(memory->context, state->gpr.a0 + 0x70u, 2u, value_9 & 0xffffu);
    memory->write(memory->context, state->gpr.a0 + 0x1cu, 4u, value_10);
    uint32_t value_14 = 0u | 0x1u;
    state->gpr.v0 = value_14;
    state->gpr.a1 = value_9;
    state->gpr.a2 = value_4;
    state->gpr.a3 = value_6;
    state->fpr[12] = value_10;
    return;
}

void mhx_088f63f4(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = memory->read(memory->context, state->gpr.a0 + 0x50u, 4u);
    uint32_t value_2 = 0x089f0000u;
    uint32_t value_3 = memory->read(memory->context, value_2 + 0xfffff680u, 4u);
    uint32_t value_4 = 0x3f000000u;
    uint32_t value_5 = mhx_bits32(mhx_float32(value_1) * mhx_float32(value_3));
    uint32_t value_6 = memory->read(memory->context, state->gpr.a0 + 0x44u, 4u);
    uint32_t value_7 = value_4;
    uint32_t value_8 = memory->read(memory->context, state->gpr.a0 + 0x98u, 4u);
    uint32_t value_9 = mhx_bits32(mhx_float32(value_5) * mhx_float32(value_7));
    uint32_t value_10 = mhx_bits32(mhx_float32(value_6) + mhx_float32(value_5));
    uint32_t value_11 = mhx_bits32(mhx_float32(value_6) + mhx_float32(value_9));
    memory->write(memory->context, state->gpr.a0 + 0x44u, 4u, value_10);
    uint32_t value_13 = memory->read(memory->context, value_2 + 0xfffff680u, 4u);
    uint32_t value_14 = mhx_bits32(mhx_float32(value_11) * mhx_float32(value_13));
    uint32_t value_15 = mhx_bits32(mhx_float32(value_8) + mhx_float32(value_14));
    memory->write(memory->context, state->gpr.a0 + 0x98u, 4u, value_15);
    state->gpr.a1 = value_2;
    state->gpr.a2 = value_4;
    state->fpr[12] = value_15;
    state->fpr[13] = value_3;
    state->fpr[14] = value_11;
    state->fpr[15] = value_9;
    state->fpr[16] = value_8;
    return;
}

void mhx_088f6438(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = memory->read(memory->context, state->gpr.a0 + 0x54u, 4u);
    uint32_t value_2 = 0x089f0000u;
    uint32_t value_3 = memory->read(memory->context, value_2 + 0xfffff680u, 4u);
    uint32_t value_4 = 0x3f000000u;
    uint32_t value_5 = mhx_bits32(mhx_float32(value_1) * mhx_float32(value_3));
    uint32_t value_6 = memory->read(memory->context, state->gpr.a0 + 0x48u, 4u);
    uint32_t value_7 = value_4;
    uint32_t value_8 = memory->read(memory->context, state->gpr.a0 + 0x9cu, 4u);
    uint32_t value_9 = mhx_bits32(mhx_float32(value_5) * mhx_float32(value_7));
    uint32_t value_10 = mhx_bits32(mhx_float32(value_6) + mhx_float32(value_5));
    uint32_t value_11 = mhx_bits32(mhx_float32(value_6) + mhx_float32(value_9));
    memory->write(memory->context, state->gpr.a0 + 0x48u, 4u, value_10);
    uint32_t value_13 = memory->read(memory->context, value_2 + 0xfffff680u, 4u);
    uint32_t value_14 = mhx_bits32(mhx_float32(value_11) * mhx_float32(value_13));
    uint32_t value_15 = mhx_bits32(mhx_float32(value_8) + mhx_float32(value_14));
    memory->write(memory->context, state->gpr.a0 + 0x9cu, 4u, value_15);
    state->gpr.a1 = value_2;
    state->gpr.a2 = value_4;
    state->fpr[12] = value_15;
    state->fpr[13] = value_3;
    state->fpr[14] = value_11;
    state->fpr[15] = value_9;
    state->fpr[16] = value_8;
    return;
}

void mhx_08926248(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = memory->read(memory->context, state->gpr.a0 + 0x0u, 4u);
    uint32_t value_2 = memory->read(memory->context, state->gpr.a1 + 0x0u, 4u);
    uint32_t value_3 = memory->read(memory->context, state->gpr.a0 + 0x4u, 4u);
    uint32_t value_4 = memory->read(memory->context, state->gpr.a1 + 0x4u, 4u);
    uint32_t value_5 = mhx_bits32(mhx_float32(value_1) - mhx_float32(value_2));
    uint32_t value_6 = memory->read(memory->context, state->gpr.a0 + 0x8u, 4u);
    uint32_t value_7 = mhx_bits32(mhx_float32(value_3) - mhx_float32(value_4));
    uint32_t value_8 = memory->read(memory->context, state->gpr.a1 + 0x8u, 4u);
    uint32_t value_9 = mhx_bits32(mhx_float32(value_6) - mhx_float32(value_8));
    uint32_t value_10 = mhx_bits32(mhx_float32(value_5) * mhx_float32(value_5));
    uint32_t value_11 = mhx_bits32(mhx_float32(value_7) * mhx_float32(value_7));
    uint32_t value_12 = mhx_bits32(mhx_float32(value_9) * mhx_float32(value_9));
    uint32_t value_13 = mhx_bits32(mhx_float32(value_10) + mhx_float32(value_11));
    uint32_t value_14 = mhx_bits32(mhx_float32(value_13) + mhx_float32(value_12));
    uint32_t value_15 = mhx_bits32(sqrtf(mhx_float32(value_14)));
    state->fpr[0] = value_15;
    state->fpr[12] = value_13;
    state->fpr[13] = value_12;
    state->fpr[14] = value_11;
    state->fpr[15] = value_4;
    state->fpr[16] = value_9;
    state->fpr[17] = value_8;
    return;
}

void mhx_0892628c(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = memory->read(memory->context, state->gpr.a0 + 0x0u, 4u);
    uint32_t value_2 = memory->read(memory->context, state->gpr.a1 + 0x0u, 4u);
    uint32_t value_3 = memory->read(memory->context, state->gpr.a0 + 0x4u, 4u);
    uint32_t value_4 = memory->read(memory->context, state->gpr.a1 + 0x4u, 4u);
    uint32_t value_5 = mhx_bits32(mhx_float32(value_1) - mhx_float32(value_2));
    uint32_t value_6 = memory->read(memory->context, state->gpr.a0 + 0x8u, 4u);
    uint32_t value_7 = mhx_bits32(mhx_float32(value_3) - mhx_float32(value_4));
    uint32_t value_8 = memory->read(memory->context, state->gpr.a1 + 0x8u, 4u);
    uint32_t value_9 = mhx_bits32(mhx_float32(value_6) - mhx_float32(value_8));
    uint32_t value_10 = mhx_bits32(mhx_float32(value_5) * mhx_float32(value_5));
    uint32_t value_11 = mhx_bits32(mhx_float32(value_7) * mhx_float32(value_7));
    uint32_t value_12 = mhx_bits32(mhx_float32(value_9) * mhx_float32(value_9));
    uint32_t value_13 = mhx_bits32(mhx_float32(value_10) + mhx_float32(value_11));
    uint32_t value_14 = mhx_bits32(mhx_float32(value_13) + mhx_float32(value_12));
    uint32_t value_15 = mhx_bits32(sqrtf(mhx_float32(value_14)));
    state->fpr[0] = value_15;
    state->fpr[12] = value_13;
    state->fpr[13] = value_12;
    state->fpr[14] = value_11;
    state->fpr[15] = value_4;
    state->fpr[16] = value_9;
    state->fpr[17] = value_8;
    return;
}

void mhx_0883fe58(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = (memory->read(memory->context, state->gpr.a0 + (788u), 2u) & 0xffffu);
    int take_branch_2 = value_1 == 0u;
    uint32_t value_3 = state->gpr.a1 & 0xffffu;
    if (take_branch_2) {
        state->gpr.a1 = value_3;
        state->gpr.a2 = value_1;
        return;
    }
    memory->write(memory->context, state->gpr.a0 + 0x406u, 1u, 0u & 0xffu);
    uint32_t value_5 = 0u | 0x1u;
    memory->write(memory->context, state->gpr.a0 + 0x404u, 1u, 0u & 0xffu);
    memory->write(memory->context, state->gpr.a0 + 0x405u, 1u, value_5 & 0xffu);
    uint32_t value_8 = 0u | 0x2u;
    uint32_t value_9 = memory->read(memory->context, state->gpr.a0 + 0x2cu, 4u);
    memory->write(memory->context, state->gpr.a0 + 0x24u, 1u, value_8 & 0xffu);
    memory->write(memory->context, state->gpr.a0 + 0x3f4u, 4u, value_9);
    memory->write(memory->context, state->gpr.a0 + 0x3f8u, 2u, value_3 & 0xffffu);
    memory->write(memory->context, state->gpr.a0 + 0x39cu, 1u, 0u & 0xffu);
    memory->write(memory->context, state->gpr.a0 + 0x3a7u, 1u, 0u & 0xffu);
    state->gpr.a1 = value_3;
    state->gpr.a2 = value_5;
    state->gpr.a3 = value_8;
    state->fpr[12] = value_9;
    return;
}

void mhx_0884d1d4(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = (memory->read(memory->context, state->gpr.a0 + (112u), 1u) & 0xffu);
    uint32_t value_2 = 0u;
    uint32_t value_3 = 0u | 0x1u;
    uint32_t value_4 = value_1 + (1u);
    memory->write(memory->context, state->gpr.a0 + 0x24u, 1u, value_3 & 0xffu);
    memory->write(memory->context, state->gpr.a0 + 0x70u, 1u, value_4 & 0xffu);
    memory->write(memory->context, state->gpr.a0 + 0x14u, 4u, value_2);
    memory->write(memory->context, state->gpr.a0 + 0x18u, 4u, value_2);
    uint32_t value_9 = (memory->read(memory->context, state->gpr.a0 + (112u), 1u) & 0xffu);
    uint32_t value_10 = (value_9 ^ 0x80000000u) < 0x80000004u;
    int take_branch_11 = value_10 == 0u;
    if (take_branch_11) {
        memory->write(memory->context, state->gpr.a0 + 0x25u, 1u, value_3 & 0xffu);
        state->gpr.a1 = value_3;
        state->gpr.a2 = value_10;
        state->fpr[12] = value_2;
        return;
    }
    memory->write(memory->context, state->gpr.a0 + 0x314u, 2u, value_3 & 0xffffu);
    state->gpr.a1 = value_3;
    state->gpr.a2 = value_10;
    state->fpr[12] = value_2;
    return;
}

void mhx_0892630c(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = memory->read(memory->context, state->gpr.a0 + 0x0u, 4u);
    uint32_t value_2 = memory->read(memory->context, state->gpr.a1 + 0x0u, 4u);
    uint32_t value_3 = memory->read(memory->context, state->gpr.a0 + 0x4u, 4u);
    uint32_t value_4 = memory->read(memory->context, state->gpr.a1 + 0x4u, 4u);
    uint32_t value_5 = mhx_bits32(mhx_float32(value_1) - mhx_float32(value_2));
    uint32_t value_6 = memory->read(memory->context, state->gpr.a0 + 0x8u, 4u);
    uint32_t value_7 = mhx_bits32(mhx_float32(value_3) - mhx_float32(value_4));
    uint32_t value_8 = memory->read(memory->context, state->gpr.a1 + 0x8u, 4u);
    uint32_t value_9 = mhx_bits32(mhx_float32(value_6) - mhx_float32(value_8));
    uint32_t value_10 = mhx_bits32(mhx_float32(value_5) * mhx_float32(value_5));
    uint32_t value_11 = mhx_bits32(mhx_float32(value_7) * mhx_float32(value_7));
    uint32_t value_12 = mhx_bits32(mhx_float32(value_9) * mhx_float32(value_9));
    uint32_t value_13 = mhx_bits32(mhx_float32(value_10) + mhx_float32(value_11));
    uint32_t value_15 = mhx_bits32(mhx_float32(value_13) + mhx_float32(value_12));
    state->fpr[0] = value_15;
    state->fpr[12] = value_13;
    state->fpr[13] = value_2;
    state->fpr[14] = value_11;
    state->fpr[15] = value_4;
    state->fpr[16] = value_9;
    state->fpr[17] = value_8;
    return;
}

void mhx_0880ae34(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = state->gpr.a0 + (804u);
    memory->write(memory->context, state->gpr.a1 + 0x0u, 4u, state->gpr.a2);
    uint32_t value_3 = memory->read(memory->context, value_1 + (72u), 4u);
    memory->write(memory->context, state->gpr.a1 + 0x8u, 4u, state->gpr.a0);
    memory->write(memory->context, state->gpr.a1 + 0x4u, 4u, value_3);
    uint32_t value_6 = memory->read(memory->context, value_1 + 0x38u, 4u);
    memory->write(memory->context, state->gpr.a1 + 0xcu, 4u, value_6);
    uint32_t value_8 = memory->read(memory->context, value_1 + 0x3cu, 4u);
    memory->write(memory->context, state->gpr.a1 + 0x10u, 4u, value_8);
    uint32_t value_10 = memory->read(memory->context, value_1 + 0x40u, 4u);
    memory->write(memory->context, state->gpr.a1 + 0x14u, 4u, value_10);
    uint32_t value_12 = memory->read(memory->context, value_1 + 0x44u, 4u);
    memory->write(memory->context, state->gpr.a1 + 0x18u, 4u, value_12);
    state->gpr.a2 = value_3;
    state->gpr.a3 = value_1;
    state->fpr[12] = value_12;
    return;
}

void mhx_089404e8(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = ((memory->read(memory->context, state->gpr.a0 + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_2 = value_1 & 0x2u;
    int take_branch_3 = value_2 != 0u;
    uint32_t value_4 = 0u | 0x3u;
    if (take_branch_3) {
        state->gpr.a1 = value_4;
        return;
    }
    uint32_t value_5 = 0u;
    uint32_t value_6 = ((memory->read(memory->context, state->gpr.a0 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, state->gpr.a0 + 0x26u, 1u, value_4 & 0xffu);
    memory->write(memory->context, state->gpr.a0 + 0x27u, 1u, 0u & 0xffu);
    memory->write(memory->context, state->gpr.a0 + 0x48u, 4u, value_5);
    uint32_t value_10 = value_6 | 0x4u;
    memory->write(memory->context, state->gpr.a0 + 0x14cu, 2u, value_10 & 0xffffu);
    state->gpr.a1 = value_10;
    state->gpr.a2 = value_6;
    state->fpr[12] = value_5;
    return;
}

void mhx_089432e0(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = ((memory->read(memory->context, state->gpr.a0 + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_2 = value_1 & 0x2u;
    int take_branch_3 = value_2 != 0u;
    uint32_t value_4 = 0u | 0x3u;
    if (take_branch_3) {
        state->gpr.a1 = value_4;
        return;
    }
    uint32_t value_5 = 0u;
    uint32_t value_6 = ((memory->read(memory->context, state->gpr.a0 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, state->gpr.a0 + 0x26u, 1u, value_4 & 0xffu);
    memory->write(memory->context, state->gpr.a0 + 0x27u, 1u, 0u & 0xffu);
    memory->write(memory->context, state->gpr.a0 + 0x48u, 4u, value_5);
    uint32_t value_10 = value_6 | 0x4u;
    memory->write(memory->context, state->gpr.a0 + 0x14cu, 2u, value_10 & 0xffffu);
    state->gpr.a1 = value_10;
    state->gpr.a2 = value_6;
    state->fpr[12] = value_5;
    return;
}

void mhx_0880b7e0(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = state->gpr.a0 + (824u);
    uint32_t value_2 = memory->read(memory->context, value_1 + 0x0u, 4u);
    uint32_t value_3 = memory->read(memory->context, value_1 + 0x4u, 4u);
    uint32_t value_4 = state->gpr.a0 + (836u);
    uint32_t value_5 = value_2;
    uint32_t value_6 = memory->read(memory->context, value_1 + 0x8u, 4u);
    uint32_t value_7 = value_3;
    memory->write(memory->context, value_4 + 0x0u, 4u, value_5);
    uint32_t value_9 = value_6;
    memory->write(memory->context, value_4 + 0x4u, 4u, value_7);
    memory->write(memory->context, value_4 + 0x8u, 4u, value_9);
    state->gpr.a0 = value_4;
    state->gpr.a1 = value_7;
    state->gpr.a2 = value_9;
    state->fpr[12] = value_2;
    state->fpr[13] = value_3;
    state->fpr[14] = value_6;
    return;
}

void mhx_0883fe28(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = (memory->read(memory->context, state->gpr.a0 + (788u), 2u) & 0xffffu);
    int take_branch_2 = value_1 == 0u;
    uint32_t value_3 = state->gpr.a1 & 0xffffu;
    if (take_branch_2) {
        state->gpr.a1 = value_3;
        state->gpr.a2 = value_1;
        return;
    }
    memory->write(memory->context, state->gpr.a0 + 0x406u, 1u, 0u & 0xffu);
    memory->write(memory->context, state->gpr.a0 + 0x404u, 1u, 0u & 0xffu);
    uint32_t value_6 = 0u | 0x2u;
    memory->write(memory->context, state->gpr.a0 + 0x405u, 1u, 0u & 0xffu);
    memory->write(memory->context, state->gpr.a0 + 0x24u, 1u, value_6 & 0xffu);
    memory->write(memory->context, state->gpr.a0 + 0x3f4u, 4u, state->fpr[12]);
    memory->write(memory->context, state->gpr.a0 + 0x3f8u, 2u, value_3 & 0xffffu);
    state->gpr.a1 = value_3;
    state->gpr.a2 = value_6;
    return;
}

void mhx_08926348(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = memory->read(memory->context, state->gpr.a0 + 0x0u, 4u);
    uint32_t value_2 = memory->read(memory->context, state->gpr.a1 + 0x0u, 4u);
    uint32_t value_3 = memory->read(memory->context, state->gpr.a0 + 0x4u, 4u);
    uint32_t value_4 = memory->read(memory->context, state->gpr.a1 + 0x4u, 4u);
    uint32_t value_5 = mhx_bits32(mhx_float32(value_1) * mhx_float32(value_2));
    uint32_t value_6 = memory->read(memory->context, state->gpr.a0 + 0x8u, 4u);
    uint32_t value_7 = mhx_bits32(mhx_float32(value_3) * mhx_float32(value_4));
    uint32_t value_8 = memory->read(memory->context, state->gpr.a1 + 0x8u, 4u);
    uint32_t value_9 = mhx_bits32(mhx_float32(value_6) * mhx_float32(value_8));
    uint32_t value_10 = mhx_bits32(mhx_float32(value_5) + mhx_float32(value_7));
    uint32_t value_12 = mhx_bits32(mhx_float32(value_10) + mhx_float32(value_9));
    state->fpr[0] = value_12;
    state->fpr[12] = value_10;
    state->fpr[13] = value_2;
    state->fpr[14] = value_7;
    state->fpr[15] = value_4;
    state->fpr[16] = value_6;
    state->fpr[17] = value_8;
    return;
}

void mhx_08943488(const mhx_memory *memory, mhx_cop1_state *state)
{
    memory->write(memory->context, state->gpr.a0 + 0x70u, 1u, 0u & 0xffu);
    uint32_t value_2 = 0u;
    memory->write(memory->context, state->gpr.a0 + 0x73u, 1u, 0u & 0xffu);
    memory->write(memory->context, state->gpr.a0 + 0x78u, 1u, 0u & 0xffu);
    memory->write(memory->context, state->gpr.a0 + 0x79u, 1u, 0u & 0xffu);
    memory->write(memory->context, state->gpr.a0 + 0x7au, 1u, 0u & 0xffu);
    memory->write(memory->context, state->gpr.a0 + 0x7bu, 1u, 0u & 0xffu);
    memory->write(memory->context, state->gpr.a0 + 0x7cu, 1u, 0u & 0xffu);
    uint32_t value_9 = (memory->read(memory->context, state->gpr.a0 + (102u), 2u) & 0xffffu);
    memory->write(memory->context, state->gpr.a0 + 0x98u, 4u, value_2);
    memory->write(memory->context, state->gpr.a0 + 0x80u, 2u, value_9 & 0xffffu);
    state->gpr.a1 = value_9;
    state->fpr[12] = value_2;
    return;
}

void mhx_0880450c(const mhx_memory *memory, mhx_cop1_state *state)
{
    int take_branch_1 = state->gpr.a0 != 0u;
    if (take_branch_1) {
        uint32_t value_2 = (memory->read(memory->context, state->gpr.a0 + (17u), 1u) & 0xffu);
        uint32_t value_5 = 0x089b0000u;
        uint32_t value_6 = ((value_2 ^ 0x80000000u) >> 4u) - (0x80000000u >> 4u);
        uint32_t value_7 = value_6 << 2u;
        uint32_t value_8 = value_5 - 23632u;
        uint32_t value_9 = value_7 + value_8;
        uint32_t value_11 = memory->read(memory->context, value_9 + 0x0u, 4u);
        state->gpr.a0 = value_9;
        state->gpr.a1 = value_8;
        state->fpr[0] = value_11;
        return;
    }
    uint32_t value_4 = 0u;
    state->fpr[0] = value_4;
    return;
}

void mhx_089261a8(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = memory->read(memory->context, state->gpr.a0 + 0x0u, 4u);
    uint32_t value_2 = memory->read(memory->context, state->gpr.a0 + 0x4u, 4u);
    uint32_t value_3 = mhx_bits32(mhx_float32(value_1) * mhx_float32(value_1));
    uint32_t value_4 = memory->read(memory->context, state->gpr.a0 + 0x8u, 4u);
    uint32_t value_5 = mhx_bits32(mhx_float32(value_2) * mhx_float32(value_2));
    uint32_t value_6 = mhx_bits32(mhx_float32(value_4) * mhx_float32(value_4));
    uint32_t value_7 = mhx_bits32(mhx_float32(value_3) + mhx_float32(value_5));
    uint32_t value_8 = mhx_bits32(mhx_float32(value_7) + mhx_float32(value_6));
    uint32_t value_9 = mhx_bits32(sqrtf(mhx_float32(value_8)));
    state->fpr[0] = value_9;
    state->fpr[12] = value_7;
    state->fpr[13] = value_5;
    state->fpr[14] = value_6;
    return;
}

void mhx_089261d4(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = memory->read(memory->context, state->gpr.a0 + 0x0u, 4u);
    uint32_t value_2 = memory->read(memory->context, state->gpr.a0 + 0x4u, 4u);
    uint32_t value_3 = mhx_bits32(mhx_float32(value_1) * mhx_float32(value_1));
    uint32_t value_4 = memory->read(memory->context, state->gpr.a0 + 0x8u, 4u);
    uint32_t value_5 = mhx_bits32(mhx_float32(value_2) * mhx_float32(value_2));
    uint32_t value_6 = mhx_bits32(mhx_float32(value_4) * mhx_float32(value_4));
    uint32_t value_7 = mhx_bits32(mhx_float32(value_3) + mhx_float32(value_5));
    uint32_t value_8 = mhx_bits32(mhx_float32(value_7) + mhx_float32(value_6));
    uint32_t value_9 = mhx_bits32(sqrtf(mhx_float32(value_8)));
    state->fpr[0] = value_9;
    state->fpr[12] = value_7;
    state->fpr[13] = value_5;
    state->fpr[14] = value_6;
    return;
}

void mhx_08940590(const mhx_memory *memory, mhx_cop1_state *state)
{
    memory->write(memory->context, state->gpr.a0 + 0x70u, 1u, 0u & 0xffu);
    uint32_t value_2 = 0u;
    memory->write(memory->context, state->gpr.a0 + 0x73u, 1u, 0u & 0xffu);
    memory->write(memory->context, state->gpr.a0 + 0x78u, 1u, 0u & 0xffu);
    memory->write(memory->context, state->gpr.a0 + 0x79u, 1u, 0u & 0xffu);
    memory->write(memory->context, state->gpr.a0 + 0x7au, 1u, 0u & 0xffu);
    memory->write(memory->context, state->gpr.a0 + 0x7bu, 1u, 0u & 0xffu);
    uint32_t value_8 = (memory->read(memory->context, state->gpr.a0 + (102u), 2u) & 0xffffu);
    memory->write(memory->context, state->gpr.a0 + 0x98u, 4u, value_2);
    memory->write(memory->context, state->gpr.a0 + 0x80u, 2u, value_8 & 0xffffu);
    state->gpr.a1 = value_8;
    state->fpr[12] = value_2;
    return;
}

void mhx_0883e6b8(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = ((memory->read(memory->context, state->gpr.a0 + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_2 = value_1 & 0x2u;
    int take_branch_3 = value_2 != 0u;
    uint32_t value_4 = 0u | 0x6u;
    if (take_branch_3) {
        state->gpr.a1 = value_4;
        return;
    }
    uint32_t value_5 = 0u;
    memory->write(memory->context, state->gpr.a0 + 0x25u, 1u, value_4 & 0xffu);
    memory->write(memory->context, state->gpr.a0 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, state->gpr.a0 + 0x48u, 4u, value_5);
    state->gpr.a1 = value_4;
    state->fpr[12] = value_5;
    return;
}

void mhx_0899ac60(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = memory->read(memory->context, state->gpr.a1 + 0x0u, 4u);
    uint32_t value_2 = mhx_bits32(mhx_float32(value_1) * mhx_float32(state->fpr[12]));
    memory->write(memory->context, state->gpr.a0 + 0x0u, 4u, value_2);
    uint32_t value_4 = memory->read(memory->context, state->gpr.a1 + 0x4u, 4u);
    uint32_t value_5 = mhx_bits32(mhx_float32(value_4) * mhx_float32(state->fpr[12]));
    memory->write(memory->context, state->gpr.a0 + 0x4u, 4u, value_5);
    uint32_t value_7 = memory->read(memory->context, state->gpr.a1 + 0x8u, 4u);
    uint32_t value_8 = mhx_bits32(mhx_float32(value_7) * mhx_float32(state->fpr[12]));
    memory->write(memory->context, state->gpr.a0 + 0x8u, 4u, value_8);
    state->fpr[12] = value_8;
    state->fpr[13] = value_7;
    return;
}

void mhx_0887c47c(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = 0xbf800000u;
    uint32_t value_2 = ((memory->read(memory->context, state->gpr.a0 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_3 = value_1;
    uint32_t value_4 = 0u - 2u;
    memory->write(memory->context, state->gpr.a0 + 0x2ccu, 4u, value_3);
    uint32_t value_6 = value_2 & value_4;
    memory->write(memory->context, state->gpr.a0 + 0x2c4u, 2u, value_6 & 0xffffu);
    memory->write(memory->context, state->gpr.a0 + 0x25u, 1u, 0u & 0xffu);
    state->gpr.a1 = value_6;
    state->gpr.a2 = value_4;
    state->fpr[12] = value_3;
    return;
}

void mhx_088dc1ec(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = 0u | 0x1u;
    uint32_t value_2 = 0u;
    memory->write(memory->context, state->gpr.a0 + 0x25u, 1u, value_1 & 0xffu);
    uint32_t value_4 = memory->read(memory->context, state->gpr.a0 + 0x44u, 4u);
    memory->write(memory->context, state->gpr.a0 + 0x10u, 4u, value_2);
    uint32_t value_6 = memory->read(memory->context, state->gpr.a0 + 0x48u, 4u);
    memory->write(memory->context, state->gpr.a0 + 0x74u, 4u, value_4);
    memory->write(memory->context, state->gpr.a0 + 0x78u, 4u, value_6);
    state->gpr.a1 = value_1;
    state->fpr[12] = value_6;
    state->fpr[13] = value_4;
    return;
}

void mhx_08926224(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = memory->read(memory->context, state->gpr.a0 + 0x0u, 4u);
    uint32_t value_2 = memory->read(memory->context, state->gpr.a0 + 0x4u, 4u);
    uint32_t value_3 = mhx_bits32(mhx_float32(value_1) * mhx_float32(value_1));
    uint32_t value_4 = memory->read(memory->context, state->gpr.a0 + 0x8u, 4u);
    uint32_t value_5 = mhx_bits32(mhx_float32(value_2) * mhx_float32(value_2));
    uint32_t value_6 = mhx_bits32(mhx_float32(value_4) * mhx_float32(value_4));
    uint32_t value_7 = mhx_bits32(mhx_float32(value_3) + mhx_float32(value_5));
    uint32_t value_9 = mhx_bits32(mhx_float32(value_7) + mhx_float32(value_6));
    state->fpr[0] = value_9;
    state->fpr[12] = value_7;
    state->fpr[13] = value_5;
    state->fpr[14] = value_4;
    return;
}
