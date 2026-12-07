#include "cop1.h"

void mhx_08886750(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = 0x089f0000u;
    uint32_t value_2 = 0x47000000u;
    uint32_t value_3 = memory->read(memory->context, value_1 + 0xfffff680u, 4u);
    uint32_t value_4 = value_2;
    uint32_t value_5 = 0x41200000u;
    uint32_t value_6 = mhx_bits32(mhx_float32(value_3) * mhx_float32(value_4));
    uint32_t value_7 = value_5;
    uint32_t value_8 = mhx_bits32(mhx_float32(value_6) / mhx_float32(value_7));
    uint32_t value_9 = (memory->read(memory->context, state->gpr.a0 + (102u), 2u) & 0xffffu);
    uint32_t value_10 = 0x4f000000u;
    uint32_t value_11 = memory->read(memory->context, state->gpr.a0 + 0x18u, 4u);
    uint32_t value_12 = value_9;
    uint32_t value_13 = mhx_bits32((float)mhx_signed_word(value_12));
    uint32_t value_14 = mhx_bits32(mhx_float32(value_13) + mhx_float32(value_8));
    uint32_t value_15 = value_10;
    uint32_t value_16 = (uint32_t)(int32_t)mhx_float32(value_14);
    uint32_t value_17 = value_16;
    memory->write(memory->context, state->gpr.a0 + 0x66u, 2u, value_17 & 0xffffu);
    uint32_t value_19 = memory->read(memory->context, value_1 + 0xfffff680u, 4u);
    uint32_t value_20 = mhx_bits32(mhx_float32(value_11) + mhx_float32(value_19));
    uint32_t value_21 = mhx_float32(value_20) < mhx_float32(value_15);
    int take_branch_23 = value_21 == 0u;
    memory->write(memory->context, state->gpr.a0 + 0x18u, 4u, value_20);
    if (take_branch_23) {
        uint32_t value_31 = mhx_bits32(mhx_float32(value_20) - mhx_float32(value_15));
        uint32_t value_32 = 0x80000000u;
        uint32_t value_33 = (uint32_t)(int32_t)mhx_float32(value_31);
        uint32_t value_34 = value_33;
        uint32_t value_35 = value_34 + value_32;
        uint32_t value_36 = value_35 < 0x0000000au;
        uint32_t value_37 = value_36 ^ 0x1u;
        uint32_t value_38 = value_37 & 0xffu;
        int take_branch_39 = value_38 == 0u;
        if (take_branch_39) {
            uint32_t value_46 = 0u | 0u;
            state->gpr.v0 = value_46;
            state->gpr.a1 = value_38;
            state->gpr.a2 = value_34;
            state->gpr.a3 = value_10;
            state->fpr[12] = value_33;
            state->fpr[13] = value_20;
            state->fpr[14] = value_16;
            state->fpr[15] = value_13;
            state->fpr[16] = value_19;
            state->condition = value_21;
            return;
        }
        uint32_t value_41 = (memory->read(memory->context, state->gpr.a0 + (120u), 2u) & 0xffffu);
        uint32_t value_42 = 0u | 0x1u;
        memory->write(memory->context, state->gpr.a0 + 0x66u, 2u, value_41 & 0xffffu);
        state->gpr.v0 = value_42;
        state->gpr.a1 = value_41;
        state->gpr.a2 = value_34;
        state->gpr.a3 = value_10;
        state->fpr[12] = value_33;
        state->fpr[13] = value_20;
        state->fpr[14] = value_16;
        state->fpr[15] = value_13;
        state->fpr[16] = value_19;
        state->condition = value_21;
        return;
    }
    uint32_t value_25 = (uint32_t)(int32_t)mhx_float32(value_20);
    uint32_t value_26 = value_25;
    uint32_t value_27 = value_26 < 0x0000000au;
    uint32_t value_28 = value_27 ^ 0x1u;
    int take_branch_29 = 0u == 0u;
    uint32_t value_30 = value_28 & 0xffu;
    if (take_branch_29) {
        int take_branch_39 = value_30 == 0u;
        if (take_branch_39) {
            uint32_t value_46 = 0u | 0u;
            state->gpr.v0 = value_46;
            state->gpr.a1 = value_30;
            state->gpr.a2 = value_17;
            state->gpr.a3 = value_10;
            state->fpr[12] = value_25;
            state->fpr[13] = value_20;
            state->fpr[14] = value_16;
            state->fpr[15] = value_13;
            state->fpr[16] = value_19;
            state->condition = value_21;
            return;
        }
        uint32_t value_41 = (memory->read(memory->context, state->gpr.a0 + (120u), 2u) & 0xffffu);
        uint32_t value_42 = 0u | 0x1u;
        memory->write(memory->context, state->gpr.a0 + 0x66u, 2u, value_41 & 0xffffu);
        state->gpr.v0 = value_42;
        state->gpr.a1 = value_41;
        state->gpr.a2 = value_17;
        state->gpr.a3 = value_10;
        state->fpr[12] = value_25;
        state->fpr[13] = value_20;
        state->fpr[14] = value_16;
        state->fpr[15] = value_13;
        state->fpr[16] = value_19;
        state->condition = value_21;
        return;
    }
    uint32_t value_31 = mhx_bits32(mhx_float32(value_20) - mhx_float32(value_25));
    uint32_t value_32 = 0x80000000u;
    uint32_t value_33 = (uint32_t)(int32_t)mhx_float32(value_31);
    uint32_t value_34 = value_33;
    uint32_t value_35 = value_34 + value_32;
    uint32_t value_36 = value_35 < 0x0000000au;
    uint32_t value_37 = value_36 ^ 0x1u;
    uint32_t value_38 = value_37 & 0xffu;
    int take_branch_39 = value_38 == 0u;
    if (take_branch_39) {
        uint32_t value_46 = 0u | 0u;
        state->gpr.v0 = value_46;
        state->gpr.a1 = value_38;
        state->gpr.a2 = value_34;
        state->gpr.a3 = value_10;
        state->fpr[12] = value_33;
        state->fpr[13] = value_20;
        state->fpr[14] = value_16;
        state->fpr[15] = value_13;
        state->fpr[16] = value_19;
        state->condition = value_21;
        return;
    }
    uint32_t value_41 = (memory->read(memory->context, state->gpr.a0 + (120u), 2u) & 0xffffu);
    uint32_t value_42 = 0u | 0x1u;
    memory->write(memory->context, state->gpr.a0 + 0x66u, 2u, value_41 & 0xffffu);
    state->gpr.v0 = value_42;
    state->gpr.a1 = value_41;
    state->gpr.a2 = value_34;
    state->gpr.a3 = value_10;
    state->fpr[12] = value_33;
    state->fpr[13] = value_20;
    state->fpr[14] = value_16;
    state->fpr[15] = value_13;
    state->fpr[16] = value_19;
    state->condition = value_21;
    return;
}

void mhx_0888aa08(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = 0x089f0000u;
    uint32_t value_2 = 0x47000000u;
    uint32_t value_3 = memory->read(memory->context, value_1 + 0xfffff680u, 4u);
    uint32_t value_4 = value_2;
    uint32_t value_5 = 0x41f00000u;
    uint32_t value_6 = mhx_bits32(mhx_float32(value_3) * mhx_float32(value_4));
    uint32_t value_7 = value_5;
    uint32_t value_8 = mhx_bits32(mhx_float32(value_6) / mhx_float32(value_7));
    uint32_t value_9 = (memory->read(memory->context, state->gpr.a0 + (102u), 2u) & 0xffffu);
    uint32_t value_10 = 0x4f000000u;
    uint32_t value_11 = memory->read(memory->context, state->gpr.a0 + 0x14u, 4u);
    uint32_t value_12 = value_9;
    uint32_t value_13 = mhx_bits32((float)mhx_signed_word(value_12));
    uint32_t value_14 = mhx_bits32(mhx_float32(value_13) + mhx_float32(value_8));
    uint32_t value_15 = value_10;
    uint32_t value_16 = (uint32_t)(int32_t)mhx_float32(value_14);
    uint32_t value_17 = value_16;
    memory->write(memory->context, state->gpr.a0 + 0x66u, 2u, value_17 & 0xffffu);
    uint32_t value_19 = memory->read(memory->context, value_1 + 0xfffff680u, 4u);
    uint32_t value_20 = mhx_bits32(mhx_float32(value_11) + mhx_float32(value_19));
    uint32_t value_21 = mhx_float32(value_20) < mhx_float32(value_15);
    int take_branch_23 = value_21 == 0u;
    memory->write(memory->context, state->gpr.a0 + 0x14u, 4u, value_20);
    if (take_branch_23) {
        uint32_t value_31 = mhx_bits32(mhx_float32(value_20) - mhx_float32(value_15));
        uint32_t value_32 = 0x80000000u;
        uint32_t value_33 = (uint32_t)(int32_t)mhx_float32(value_31);
        uint32_t value_34 = value_33;
        uint32_t value_35 = value_34 + value_32;
        uint32_t value_36 = value_35 < 0x0000001eu;
        uint32_t value_37 = value_36 ^ 0x1u;
        uint32_t value_38 = value_37 & 0xffu;
        int take_branch_39 = value_38 == 0u;
        if (take_branch_39) {
            uint32_t value_46 = 0u | 0u;
            state->gpr.v0 = value_46;
            state->gpr.a1 = value_38;
            state->gpr.a2 = value_34;
            state->gpr.a3 = value_10;
            state->fpr[12] = value_33;
            state->fpr[13] = value_20;
            state->fpr[14] = value_16;
            state->fpr[15] = value_13;
            state->fpr[16] = value_19;
            state->condition = value_21;
            return;
        }
        uint32_t value_41 = (memory->read(memory->context, state->gpr.a0 + (120u), 2u) & 0xffffu);
        uint32_t value_42 = 0u | 0x1u;
        memory->write(memory->context, state->gpr.a0 + 0x66u, 2u, value_41 & 0xffffu);
        state->gpr.v0 = value_42;
        state->gpr.a1 = value_41;
        state->gpr.a2 = value_34;
        state->gpr.a3 = value_10;
        state->fpr[12] = value_33;
        state->fpr[13] = value_20;
        state->fpr[14] = value_16;
        state->fpr[15] = value_13;
        state->fpr[16] = value_19;
        state->condition = value_21;
        return;
    }
    uint32_t value_25 = (uint32_t)(int32_t)mhx_float32(value_20);
    uint32_t value_26 = value_25;
    uint32_t value_27 = value_26 < 0x0000001eu;
    uint32_t value_28 = value_27 ^ 0x1u;
    int take_branch_29 = 0u == 0u;
    uint32_t value_30 = value_28 & 0xffu;
    if (take_branch_29) {
        int take_branch_39 = value_30 == 0u;
        if (take_branch_39) {
            uint32_t value_46 = 0u | 0u;
            state->gpr.v0 = value_46;
            state->gpr.a1 = value_30;
            state->gpr.a2 = value_17;
            state->gpr.a3 = value_10;
            state->fpr[12] = value_25;
            state->fpr[13] = value_20;
            state->fpr[14] = value_16;
            state->fpr[15] = value_13;
            state->fpr[16] = value_19;
            state->condition = value_21;
            return;
        }
        uint32_t value_41 = (memory->read(memory->context, state->gpr.a0 + (120u), 2u) & 0xffffu);
        uint32_t value_42 = 0u | 0x1u;
        memory->write(memory->context, state->gpr.a0 + 0x66u, 2u, value_41 & 0xffffu);
        state->gpr.v0 = value_42;
        state->gpr.a1 = value_41;
        state->gpr.a2 = value_17;
        state->gpr.a3 = value_10;
        state->fpr[12] = value_25;
        state->fpr[13] = value_20;
        state->fpr[14] = value_16;
        state->fpr[15] = value_13;
        state->fpr[16] = value_19;
        state->condition = value_21;
        return;
    }
    uint32_t value_31 = mhx_bits32(mhx_float32(value_20) - mhx_float32(value_25));
    uint32_t value_32 = 0x80000000u;
    uint32_t value_33 = (uint32_t)(int32_t)mhx_float32(value_31);
    uint32_t value_34 = value_33;
    uint32_t value_35 = value_34 + value_32;
    uint32_t value_36 = value_35 < 0x0000001eu;
    uint32_t value_37 = value_36 ^ 0x1u;
    uint32_t value_38 = value_37 & 0xffu;
    int take_branch_39 = value_38 == 0u;
    if (take_branch_39) {
        uint32_t value_46 = 0u | 0u;
        state->gpr.v0 = value_46;
        state->gpr.a1 = value_38;
        state->gpr.a2 = value_34;
        state->gpr.a3 = value_10;
        state->fpr[12] = value_33;
        state->fpr[13] = value_20;
        state->fpr[14] = value_16;
        state->fpr[15] = value_13;
        state->fpr[16] = value_19;
        state->condition = value_21;
        return;
    }
    uint32_t value_41 = (memory->read(memory->context, state->gpr.a0 + (120u), 2u) & 0xffffu);
    uint32_t value_42 = 0u | 0x1u;
    memory->write(memory->context, state->gpr.a0 + 0x66u, 2u, value_41 & 0xffffu);
    state->gpr.v0 = value_42;
    state->gpr.a1 = value_41;
    state->gpr.a2 = value_34;
    state->gpr.a3 = value_10;
    state->fpr[12] = value_33;
    state->fpr[13] = value_20;
    state->fpr[14] = value_16;
    state->fpr[15] = value_13;
    state->fpr[16] = value_19;
    state->condition = value_21;
    return;
}

void mhx_0888e2a4(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = (memory->read(memory->context, state->gpr.a0 + (98u), 2u) & 0xffffu);
    uint32_t value_2 = 0x089f0000u;
    uint32_t value_3 = value_1;
    uint32_t value_4 = memory->read(memory->context, value_2 + 0xfffff680u, 4u);
    uint32_t value_5 = 0x47000000u;
    uint32_t value_6 = mhx_bits32((float)mhx_signed_word(value_3));
    uint32_t value_7 = value_5;
    uint32_t value_8 = mhx_bits32(mhx_float32(value_4) * mhx_float32(value_7));
    uint32_t value_9 = 0x3e000000u;
    uint32_t value_10 = value_9;
    uint32_t value_11 = memory->read(memory->context, state->gpr.a0 + 0x10u, 4u);
    uint32_t value_12 = 0x4f000000u;
    uint32_t value_13 = mhx_bits32(mhx_float32(value_8) * mhx_float32(value_10));
    uint32_t value_14 = mhx_bits32(mhx_float32(value_6) + mhx_float32(value_13));
    uint32_t value_15 = (uint32_t)(int32_t)mhx_float32(value_14);
    uint32_t value_16 = value_12;
    uint32_t value_17 = value_15;
    memory->write(memory->context, state->gpr.a0 + 0x62u, 2u, value_17 & 0xffffu);
    uint32_t value_19 = memory->read(memory->context, value_2 + 0xfffff680u, 4u);
    uint32_t value_20 = mhx_bits32(mhx_float32(value_11) - mhx_float32(value_19));
    uint32_t value_21 = mhx_float32(value_20) < mhx_float32(value_16);
    int take_branch_23 = value_21 == 0u;
    memory->write(memory->context, state->gpr.a0 + 0x10u, 4u, value_20);
    if (take_branch_23) {
        uint32_t value_30 = mhx_bits32(mhx_float32(value_20) - mhx_float32(value_16));
        uint32_t value_31 = 0x80000000u;
        uint32_t value_32 = (uint32_t)(int32_t)mhx_float32(value_30);
        uint32_t value_33 = value_32;
        uint32_t value_34 = value_33 + value_31;
        uint32_t value_35 = value_34 < 0x00000001u;
        uint32_t value_36 = value_35 & 0xffu;
        int take_branch_37 = value_36 == 0u;
        if (take_branch_37) {
            uint32_t value_44 = 0u | 0u;
            state->gpr.v0 = value_44;
            state->gpr.a1 = value_36;
            state->gpr.a2 = value_33;
            state->fpr[12] = value_32;
            state->fpr[13] = value_20;
            state->fpr[14] = value_7;
            state->fpr[15] = value_10;
            state->fpr[16] = value_11;
            state->condition = value_21;
            return;
        }
        uint32_t value_39 = (memory->read(memory->context, state->gpr.a0 + (102u), 2u) & 0xffffu);
        uint32_t value_40 = 0u | 0x1u;
        memory->write(memory->context, state->gpr.a0 + 0x62u, 2u, value_39 & 0xffffu);
        state->gpr.v0 = value_40;
        state->gpr.a1 = value_39;
        state->gpr.a2 = value_33;
        state->fpr[12] = value_32;
        state->fpr[13] = value_20;
        state->fpr[14] = value_7;
        state->fpr[15] = value_10;
        state->fpr[16] = value_11;
        state->condition = value_21;
        return;
    }
    uint32_t value_25 = (uint32_t)(int32_t)mhx_float32(value_20);
    uint32_t value_26 = value_25;
    uint32_t value_27 = value_26 < 0x00000001u;
    int take_branch_28 = 0u == 0u;
    uint32_t value_29 = value_27 & 0xffu;
    if (take_branch_28) {
        int take_branch_37 = value_29 == 0u;
        if (take_branch_37) {
            uint32_t value_44 = 0u | 0u;
            state->gpr.v0 = value_44;
            state->gpr.a1 = value_29;
            state->gpr.a2 = value_2;
            state->fpr[12] = value_25;
            state->fpr[13] = value_20;
            state->fpr[14] = value_7;
            state->fpr[15] = value_10;
            state->fpr[16] = value_11;
            state->condition = value_21;
            return;
        }
        uint32_t value_39 = (memory->read(memory->context, state->gpr.a0 + (102u), 2u) & 0xffffu);
        uint32_t value_40 = 0u | 0x1u;
        memory->write(memory->context, state->gpr.a0 + 0x62u, 2u, value_39 & 0xffffu);
        state->gpr.v0 = value_40;
        state->gpr.a1 = value_39;
        state->gpr.a2 = value_2;
        state->fpr[12] = value_25;
        state->fpr[13] = value_20;
        state->fpr[14] = value_7;
        state->fpr[15] = value_10;
        state->fpr[16] = value_11;
        state->condition = value_21;
        return;
    }
    uint32_t value_30 = mhx_bits32(mhx_float32(value_20) - mhx_float32(value_25));
    uint32_t value_31 = 0x80000000u;
    uint32_t value_32 = (uint32_t)(int32_t)mhx_float32(value_30);
    uint32_t value_33 = value_32;
    uint32_t value_34 = value_33 + value_31;
    uint32_t value_35 = value_34 < 0x00000001u;
    uint32_t value_36 = value_35 & 0xffu;
    int take_branch_37 = value_36 == 0u;
    if (take_branch_37) {
        uint32_t value_44 = 0u | 0u;
        state->gpr.v0 = value_44;
        state->gpr.a1 = value_36;
        state->gpr.a2 = value_33;
        state->fpr[12] = value_32;
        state->fpr[13] = value_20;
        state->fpr[14] = value_7;
        state->fpr[15] = value_10;
        state->fpr[16] = value_11;
        state->condition = value_21;
        return;
    }
    uint32_t value_39 = (memory->read(memory->context, state->gpr.a0 + (102u), 2u) & 0xffffu);
    uint32_t value_40 = 0u | 0x1u;
    memory->write(memory->context, state->gpr.a0 + 0x62u, 2u, value_39 & 0xffffu);
    state->gpr.v0 = value_40;
    state->gpr.a1 = value_39;
    state->gpr.a2 = value_33;
    state->fpr[12] = value_32;
    state->fpr[13] = value_20;
    state->fpr[14] = value_7;
    state->fpr[15] = value_10;
    state->fpr[16] = value_11;
    state->condition = value_21;
    return;
}

void mhx_0889d52c(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = 0x089f0000u;
    uint32_t value_2 = 0x47000000u;
    uint32_t value_3 = memory->read(memory->context, value_1 + 0xfffff680u, 4u);
    uint32_t value_4 = value_2;
    uint32_t value_5 = 0x41f00000u;
    uint32_t value_6 = mhx_bits32(mhx_float32(value_3) * mhx_float32(value_4));
    uint32_t value_7 = value_5;
    uint32_t value_8 = mhx_bits32(mhx_float32(value_6) / mhx_float32(value_7));
    uint32_t value_9 = (memory->read(memory->context, state->gpr.a0 + (98u), 2u) & 0xffffu);
    uint32_t value_10 = 0x4f000000u;
    uint32_t value_11 = memory->read(memory->context, state->gpr.a0 + 0x18u, 4u);
    uint32_t value_12 = value_9;
    uint32_t value_13 = mhx_bits32((float)mhx_signed_word(value_12));
    uint32_t value_14 = mhx_bits32(mhx_float32(value_13) + mhx_float32(value_8));
    uint32_t value_15 = value_10;
    uint32_t value_16 = (uint32_t)(int32_t)mhx_float32(value_14);
    uint32_t value_17 = value_16;
    memory->write(memory->context, state->gpr.a0 + 0x62u, 2u, value_17 & 0xffffu);
    uint32_t value_19 = memory->read(memory->context, value_1 + 0xfffff680u, 4u);
    uint32_t value_20 = mhx_bits32(mhx_float32(value_11) - mhx_float32(value_19));
    uint32_t value_21 = mhx_float32(value_20) < mhx_float32(value_15);
    int take_branch_23 = value_21 == 0u;
    memory->write(memory->context, state->gpr.a0 + 0x18u, 4u, value_20);
    if (take_branch_23) {
        uint32_t value_30 = mhx_bits32(mhx_float32(value_20) - mhx_float32(value_15));
        uint32_t value_31 = 0x80000000u;
        uint32_t value_32 = (uint32_t)(int32_t)mhx_float32(value_30);
        uint32_t value_33 = value_32;
        uint32_t value_34 = value_33 + value_31;
        uint32_t value_35 = value_34 < 0x00000001u;
        uint32_t value_36 = value_35 & 0xffu;
        int take_branch_37 = value_36 == 0u;
        if (take_branch_37) {
            uint32_t value_44 = 0u | 0u;
            state->gpr.v0 = value_44;
            state->gpr.a1 = value_36;
            state->gpr.a2 = value_33;
            state->gpr.a3 = value_10;
            state->fpr[12] = value_32;
            state->fpr[13] = value_20;
            state->fpr[14] = value_16;
            state->fpr[15] = value_13;
            state->fpr[16] = value_19;
            state->condition = value_21;
            return;
        }
        uint32_t value_39 = (memory->read(memory->context, state->gpr.a0 + (102u), 2u) & 0xffffu);
        uint32_t value_40 = 0u | 0x1u;
        memory->write(memory->context, state->gpr.a0 + 0x62u, 2u, value_39 & 0xffffu);
        state->gpr.v0 = value_40;
        state->gpr.a1 = value_39;
        state->gpr.a2 = value_33;
        state->gpr.a3 = value_10;
        state->fpr[12] = value_32;
        state->fpr[13] = value_20;
        state->fpr[14] = value_16;
        state->fpr[15] = value_13;
        state->fpr[16] = value_19;
        state->condition = value_21;
        return;
    }
    uint32_t value_25 = (uint32_t)(int32_t)mhx_float32(value_20);
    uint32_t value_26 = value_25;
    uint32_t value_27 = value_26 < 0x00000001u;
    int take_branch_28 = 0u == 0u;
    uint32_t value_29 = value_27 & 0xffu;
    if (take_branch_28) {
        int take_branch_37 = value_29 == 0u;
        if (take_branch_37) {
            uint32_t value_44 = 0u | 0u;
            state->gpr.v0 = value_44;
            state->gpr.a1 = value_29;
            state->gpr.a2 = value_17;
            state->gpr.a3 = value_10;
            state->fpr[12] = value_25;
            state->fpr[13] = value_20;
            state->fpr[14] = value_16;
            state->fpr[15] = value_13;
            state->fpr[16] = value_19;
            state->condition = value_21;
            return;
        }
        uint32_t value_39 = (memory->read(memory->context, state->gpr.a0 + (102u), 2u) & 0xffffu);
        uint32_t value_40 = 0u | 0x1u;
        memory->write(memory->context, state->gpr.a0 + 0x62u, 2u, value_39 & 0xffffu);
        state->gpr.v0 = value_40;
        state->gpr.a1 = value_39;
        state->gpr.a2 = value_17;
        state->gpr.a3 = value_10;
        state->fpr[12] = value_25;
        state->fpr[13] = value_20;
        state->fpr[14] = value_16;
        state->fpr[15] = value_13;
        state->fpr[16] = value_19;
        state->condition = value_21;
        return;
    }
    uint32_t value_30 = mhx_bits32(mhx_float32(value_20) - mhx_float32(value_25));
    uint32_t value_31 = 0x80000000u;
    uint32_t value_32 = (uint32_t)(int32_t)mhx_float32(value_30);
    uint32_t value_33 = value_32;
    uint32_t value_34 = value_33 + value_31;
    uint32_t value_35 = value_34 < 0x00000001u;
    uint32_t value_36 = value_35 & 0xffu;
    int take_branch_37 = value_36 == 0u;
    if (take_branch_37) {
        uint32_t value_44 = 0u | 0u;
        state->gpr.v0 = value_44;
        state->gpr.a1 = value_36;
        state->gpr.a2 = value_33;
        state->gpr.a3 = value_10;
        state->fpr[12] = value_32;
        state->fpr[13] = value_20;
        state->fpr[14] = value_16;
        state->fpr[15] = value_13;
        state->fpr[16] = value_19;
        state->condition = value_21;
        return;
    }
    uint32_t value_39 = (memory->read(memory->context, state->gpr.a0 + (102u), 2u) & 0xffffu);
    uint32_t value_40 = 0u | 0x1u;
    memory->write(memory->context, state->gpr.a0 + 0x62u, 2u, value_39 & 0xffffu);
    state->gpr.v0 = value_40;
    state->gpr.a1 = value_39;
    state->gpr.a2 = value_33;
    state->gpr.a3 = value_10;
    state->fpr[12] = value_32;
    state->fpr[13] = value_20;
    state->fpr[14] = value_16;
    state->fpr[15] = value_13;
    state->fpr[16] = value_19;
    state->condition = value_21;
    return;
}

void mhx_0883bf84(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = (memory->read(memory->context, state->gpr.a0 + (859u), 1u) & 0xffu);
    uint32_t value_2 = 0x089b0000u;
    uint32_t value_3 = value_2 - 2344u;
    uint32_t value_4 = value_1 + value_3;
    uint32_t value_5 = (memory->read(memory->context, value_4 + (0u), 1u) & 0xffu);
    uint32_t value_6 = 0x089b0000u;
    uint32_t value_7 = value_5;
    uint32_t value_8 = value_1 << 2u;
    uint32_t value_9 = value_6 - 2404u;
    uint32_t value_10 = mhx_bits32((float)mhx_signed_word(value_7));
    uint32_t value_11 = value_8 + value_9;
    uint32_t value_12 = memory->read(memory->context, state->gpr.a0 + 0x32cu, 4u);
    uint32_t value_13 = memory->read(memory->context, value_11 + 0x0u, 4u);
    uint32_t value_14 = mhx_bits32(mhx_float32(value_13) * mhx_float32(value_10));
    uint32_t value_15 = mhx_float32(value_12) < mhx_float32(value_14);
    int take_branch_17 = value_15 != 0u;
    if (take_branch_17) {
        uint32_t value_42 = 0u | 0u;
        state->gpr.v0 = value_42;
        state->gpr.a1 = value_5;
        state->gpr.a2 = value_11;
        state->gpr.a3 = value_9;
        state->fpr[12] = value_12;
        state->fpr[13] = value_14;
        state->fpr[14] = value_13;
        state->condition = value_15;
        return;
    }
    uint32_t value_19 = memory->read(memory->context, state->gpr.a0 + (876u), 4u);
    uint32_t value_20 = value_19 & 0x1000u;
    int take_branch_21 = value_20 == 0u;
    uint32_t value_22 = 0x089b0000u;
    if (take_branch_21) {
        uint32_t value_42 = 0u | 0u;
        state->gpr.v0 = value_42;
        state->gpr.a1 = value_22;
        state->gpr.a2 = value_11;
        state->gpr.a3 = value_9;
        state->fpr[12] = value_12;
        state->fpr[13] = value_14;
        state->fpr[14] = value_13;
        state->condition = value_15;
        return;
    }
    uint32_t value_23 = value_22 - 2213u;
    uint32_t value_24 = value_1 + value_23;
    uint32_t value_25 = (memory->read(memory->context, value_24 + (0u), 1u) & 0xffu);
    uint32_t value_26 = 0u | 0x1u;
    memory->write(memory->context, state->gpr.a0 + 0x3d2u, 1u, value_25 & 0xffu);
    memory->write(memory->context, state->gpr.a0 + 0x3d3u, 1u, value_26 & 0xffu);
    uint32_t value_29 = memory->read(memory->context, state->gpr.a0 + (872u), 4u);
    memory->write(memory->context, state->gpr.a0 + 0x3d1u, 1u, value_26 & 0xffu);
    uint32_t value_31 = value_29 & 0x10u;
    int take_branch_32 = value_31 == 0u;
    memory->write(memory->context, state->gpr.a0 + 0x3d6u, 1u, value_26 & 0xffu);
    if (take_branch_32) {
        uint32_t value_36 = value_29 & 0x40u;
        int take_branch_37 = value_36 != 0u;
        if (take_branch_37) {
            memory->write(memory->context, state->gpr.a0 + 0x3d6u, 1u, 0u & 0xffu);
            state->gpr.v0 = value_26;
            state->gpr.a1 = value_36;
            state->gpr.a2 = value_31;
            state->gpr.a3 = value_9;
            state->fpr[12] = value_12;
            state->fpr[13] = value_14;
            state->fpr[14] = value_13;
            state->condition = value_15;
            return;
        }
        state->gpr.v0 = value_26;
        state->gpr.a1 = value_36;
        state->gpr.a2 = value_31;
        state->gpr.a3 = value_9;
        state->fpr[12] = value_12;
        state->fpr[13] = value_14;
        state->fpr[14] = value_13;
        state->condition = value_15;
        return;
    }
    uint32_t value_34 = 0u | 0x2u;
    memory->write(memory->context, state->gpr.a0 + 0x3d6u, 1u, value_34 & 0xffu);
    uint32_t value_36 = value_29 & 0x40u;
    int take_branch_37 = value_36 != 0u;
    if (take_branch_37) {
        memory->write(memory->context, state->gpr.a0 + 0x3d6u, 1u, 0u & 0xffu);
        state->gpr.v0 = value_26;
        state->gpr.a1 = value_36;
        state->gpr.a2 = value_34;
        state->gpr.a3 = value_9;
        state->fpr[12] = value_12;
        state->fpr[13] = value_14;
        state->fpr[14] = value_13;
        state->condition = value_15;
        return;
    }
    state->gpr.v0 = value_26;
    state->gpr.a1 = value_36;
    state->gpr.a2 = value_34;
    state->gpr.a3 = value_9;
    state->fpr[12] = value_12;
    state->fpr[13] = value_14;
    state->fpr[14] = value_13;
    state->condition = value_15;
    return;
}

void mhx_0888b690(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = (memory->read(memory->context, state->gpr.a0 + (120u), 2u) & 0xffffu);
    uint32_t value_2 = (memory->read(memory->context, state->gpr.a0 + (100u), 2u) & 0xffffu);
    uint32_t value_3 = value_1 - value_2;
    uint32_t value_4 = value_3 & 0xffffu;
    uint32_t value_5 = value_4 & 0x8000u;
    int take_branch_6 = value_5 == 0u;
    uint32_t value_7 = 0x089f0000u;
    if (take_branch_6) {
        uint32_t value_10 = (value_4 ^ 0x80000000u) < 0x80000924u;
        int take_branch_11 = value_10 == 0u;
        if (take_branch_11) {
            uint32_t value_12 = 0u;
            uint32_t value_19 = 0x44aa0000u;
            memory->write(memory->context, state->gpr.a0 + 0x14u, 4u, value_12);
            uint32_t value_21 = memory->read(memory->context, value_7 + 0xfffff680u, 4u);
            uint32_t value_22 = value_19 | 0xa000u;
            uint32_t value_23 = value_22;
            uint32_t value_24 = mhx_bits32(mhx_float32(value_21) * mhx_float32(value_23));
            uint32_t value_25 = (uint32_t)(int32_t)mhx_float32(value_24);
            uint32_t value_26 = value_25;
            int take_branch_27 = value_5 == 0u;
            uint32_t value_28 = value_26 & 0xffffu;
            if (take_branch_27) {
                uint32_t value_32 = value_2 + value_28;
                memory->write(memory->context, state->gpr.a0 + 0x64u, 2u, value_32 & 0xffffu);
                state->gpr.a1 = value_32;
                state->gpr.a2 = value_5;
                state->gpr.a3 = value_2;
                state->fpr[12] = value_25;
                state->fpr[13] = value_23;
                return;
            }
            uint32_t value_29 = value_2 - value_28;
            memory->write(memory->context, state->gpr.a0 + 0x64u, 2u, value_29 & 0xffffu);
            state->gpr.a1 = value_29;
            state->gpr.a2 = value_5;
            state->gpr.a3 = value_2;
            state->fpr[12] = value_25;
            state->fpr[13] = value_23;
            return;
        }
        uint32_t value_13 = memory->read(memory->context, state->gpr.a0 + 0x14u, 4u);
        uint32_t value_14 = memory->read(memory->context, value_7 + 0xfffff680u, 4u);
        memory->write(memory->context, state->gpr.a0 + 0x64u, 2u, value_1 & 0xffffu);
        uint32_t value_16 = mhx_bits32(mhx_float32(value_13) + mhx_float32(value_14));
        memory->write(memory->context, state->gpr.a0 + 0x14u, 4u, value_16);
        state->gpr.a1 = value_7;
        state->gpr.a2 = value_5;
        state->gpr.a3 = value_2;
        state->fpr[12] = value_16;
        state->fpr[13] = value_14;
        return;
    }
    uint32_t value_8 = 0u - value_4;
    uint32_t value_9 = value_8 & 0xffffu;
    uint32_t value_10 = (value_9 ^ 0x80000000u) < 0x80000924u;
    int take_branch_11 = value_10 == 0u;
    if (take_branch_11) {
        uint32_t value_12 = 0u;
        uint32_t value_19 = 0x44aa0000u;
        memory->write(memory->context, state->gpr.a0 + 0x14u, 4u, value_12);
        uint32_t value_21 = memory->read(memory->context, value_7 + 0xfffff680u, 4u);
        uint32_t value_22 = value_19 | 0xa000u;
        uint32_t value_23 = value_22;
        uint32_t value_24 = mhx_bits32(mhx_float32(value_21) * mhx_float32(value_23));
        uint32_t value_25 = (uint32_t)(int32_t)mhx_float32(value_24);
        uint32_t value_26 = value_25;
        int take_branch_27 = value_5 == 0u;
        uint32_t value_28 = value_26 & 0xffffu;
        if (take_branch_27) {
            uint32_t value_32 = value_2 + value_28;
            memory->write(memory->context, state->gpr.a0 + 0x64u, 2u, value_32 & 0xffffu);
            state->gpr.a1 = value_32;
            state->gpr.a2 = value_5;
            state->gpr.a3 = value_2;
            state->fpr[12] = value_25;
            state->fpr[13] = value_23;
            return;
        }
        uint32_t value_29 = value_2 - value_28;
        memory->write(memory->context, state->gpr.a0 + 0x64u, 2u, value_29 & 0xffffu);
        state->gpr.a1 = value_29;
        state->gpr.a2 = value_5;
        state->gpr.a3 = value_2;
        state->fpr[12] = value_25;
        state->fpr[13] = value_23;
        return;
    }
    uint32_t value_13 = memory->read(memory->context, state->gpr.a0 + 0x14u, 4u);
    uint32_t value_14 = memory->read(memory->context, value_7 + 0xfffff680u, 4u);
    memory->write(memory->context, state->gpr.a0 + 0x64u, 2u, value_1 & 0xffffu);
    uint32_t value_16 = mhx_bits32(mhx_float32(value_13) + mhx_float32(value_14));
    memory->write(memory->context, state->gpr.a0 + 0x14u, 4u, value_16);
    state->gpr.a1 = value_7;
    state->gpr.a2 = value_5;
    state->gpr.a3 = value_2;
    state->fpr[12] = value_16;
    state->fpr[13] = value_14;
    return;
}

void mhx_08876400(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = memory->read(memory->context, state->gpr.a0 + 0x2cu, 4u);
    uint32_t value_2 = 0x08a20000u;
    uint32_t value_3 = memory->read(memory->context, value_2 + (31232u), 4u);
    uint32_t value_4 = 0x42700000u;
    uint32_t value_5 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_6 = value_4;
    uint32_t value_7 = mhx_bits32(mhx_float32(value_5) - mhx_float32(value_1));
    uint32_t value_8 = mhx_float32(value_7) < mhx_float32(value_6);
    int take_branch_10 = value_8 == 0u;
    uint32_t value_11 = 0xc2700000u;
    if (take_branch_10) {
        uint32_t value_34 = 0u | 0u;
        state->gpr.v0 = value_34;
        state->gpr.a1 = value_3;
        state->gpr.a2 = value_11;
        state->fpr[12] = value_7;
        state->fpr[13] = value_5;
        state->fpr[14] = value_6;
        state->condition = value_8;
        return;
    }
    uint32_t value_12 = value_11;
    uint32_t value_13 = mhx_float32(value_7) <= mhx_float32(value_12);
    int take_branch_15 = value_13 != 0u;
    if (take_branch_15) {
        uint32_t value_34 = 0u | 0u;
        state->gpr.v0 = value_34;
        state->gpr.a1 = value_3;
        state->gpr.a2 = value_11;
        state->fpr[12] = value_7;
        state->fpr[13] = value_12;
        state->fpr[14] = value_6;
        state->condition = value_13;
        return;
    }
    uint32_t value_17 = memory->read(memory->context, value_3 + 0x30u, 4u);
    uint32_t value_18 = memory->read(memory->context, state->gpr.a0 + 0x30u, 4u);
    uint32_t value_19 = 0x41f00000u;
    uint32_t value_20 = mhx_bits32(mhx_float32(value_17) - mhx_float32(value_18));
    uint32_t value_21 = value_19;
    uint32_t value_22 = mhx_float32(value_20) < mhx_float32(value_21);
    int take_branch_24 = value_22 == 0u;
    uint32_t value_25 = 0xc1f00000u;
    if (take_branch_24) {
        uint32_t value_34 = 0u | 0u;
        state->gpr.v0 = value_34;
        state->gpr.a0 = value_25;
        state->gpr.a1 = value_3;
        state->gpr.a2 = value_11;
        state->fpr[12] = value_20;
        state->fpr[13] = value_18;
        state->fpr[14] = value_21;
        state->condition = value_22;
        return;
    }
    uint32_t value_26 = value_25;
    uint32_t value_27 = mhx_float32(value_20) < mhx_float32(value_26);
    int take_branch_29 = value_27 != 0u;
    if (take_branch_29) {
        uint32_t value_34 = 0u | 0u;
        state->gpr.v0 = value_34;
        state->gpr.a0 = value_25;
        state->gpr.a1 = value_3;
        state->gpr.a2 = value_11;
        state->fpr[12] = value_20;
        state->fpr[13] = value_26;
        state->fpr[14] = value_21;
        state->condition = value_27;
        return;
    }
    uint32_t value_32 = 0u | 0x1u;
    state->gpr.v0 = value_32;
    state->gpr.a0 = value_25;
    state->gpr.a1 = value_3;
    state->gpr.a2 = value_11;
    state->fpr[12] = value_20;
    state->fpr[13] = value_26;
    state->fpr[14] = value_21;
    state->condition = value_27;
    return;
}

void mhx_0887103c(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = (memory->read(memory->context, state->gpr.a0 + (102u), 2u) & 0xffffu);
    uint32_t value_2 = memory->read(memory->context, state->gpr.a0 + 0x44u, 4u);
    uint32_t value_3 = 0u | 0x4000u;
    int take_branch_4 = value_1 != value_3;
    uint32_t value_5 = memory->read(memory->context, state->gpr.a0 + 0x5cu, 4u);
    if (take_branch_4) {
        uint32_t value_19 = mhx_float32(value_2) <= mhx_float32(value_5);
        int take_branch_21 = value_19 != 0u;
        if (take_branch_21) {
            memory->write(memory->context, state->gpr.a0 + 0x44u, 4u, value_5);
            state->gpr.a1 = value_1;
            state->gpr.a2 = value_3;
            state->fpr[12] = value_5;
            state->fpr[13] = value_2;
            state->condition = value_19;
            return;
        }
        uint32_t value_23 = memory->read(memory->context, state->gpr.a0 + 0x78u, 4u);
        uint32_t value_24 = 0x089f0000u;
        uint32_t value_25 = memory->read(memory->context, value_24 + 0xfffff680u, 4u);
        uint32_t value_26 = mhx_bits32(mhx_float32(value_23) * mhx_float32(value_25));
        uint32_t value_27 = mhx_bits32(mhx_float32(value_2) + mhx_float32(value_26));
        memory->write(memory->context, state->gpr.a0 + 0x44u, 4u, value_27);
        state->gpr.a1 = value_24;
        state->gpr.a2 = value_3;
        state->fpr[12] = value_27;
        state->fpr[13] = value_2;
        state->fpr[14] = value_25;
        state->condition = value_19;
        return;
    }
    uint32_t value_6 = mhx_float32(value_2) < mhx_float32(value_5);
    int take_branch_8 = value_6 == 0u;
    if (take_branch_8) {
        memory->write(memory->context, state->gpr.a0 + 0x44u, 4u, value_5);
        state->gpr.a1 = value_1;
        state->gpr.a2 = value_3;
        state->fpr[12] = value_5;
        state->fpr[13] = value_2;
        state->condition = value_6;
        return;
    }
    uint32_t value_10 = memory->read(memory->context, state->gpr.a0 + 0x78u, 4u);
    uint32_t value_11 = 0x089f0000u;
    uint32_t value_12 = memory->read(memory->context, value_11 + 0xfffff680u, 4u);
    uint32_t value_13 = mhx_bits32(mhx_float32(value_10) * mhx_float32(value_12));
    uint32_t value_14 = mhx_bits32(mhx_float32(value_2) + mhx_float32(value_13));
    memory->write(memory->context, state->gpr.a0 + 0x44u, 4u, value_14);
    state->gpr.a1 = value_11;
    state->gpr.a2 = value_3;
    state->fpr[12] = value_14;
    state->fpr[13] = value_2;
    state->fpr[14] = value_12;
    state->condition = value_6;
    return;
}

void mhx_088710b8(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = (memory->read(memory->context, state->gpr.a0 + (102u), 2u) & 0xffffu);
    uint32_t value_2 = 0u;
    uint32_t value_3 = 0u | 0x4000u;
    int take_branch_4 = value_1 != value_3;
    uint32_t value_5 = memory->read(memory->context, state->gpr.a0 + 0x44u, 4u);
    if (take_branch_4) {
        uint32_t value_19 = mhx_float32(value_5) < mhx_float32(value_2);
        int take_branch_21 = value_19 == 0u;
        if (take_branch_21) {
            memory->write(memory->context, state->gpr.a0 + 0x44u, 4u, value_2);
            state->gpr.a1 = value_1;
            state->gpr.a2 = value_3;
            state->fpr[12] = value_2;
            state->fpr[13] = value_5;
            state->condition = value_19;
            return;
        }
        uint32_t value_23 = memory->read(memory->context, state->gpr.a0 + 0x78u, 4u);
        uint32_t value_24 = 0x089f0000u;
        uint32_t value_25 = memory->read(memory->context, value_24 + 0xfffff680u, 4u);
        uint32_t value_26 = mhx_bits32(mhx_float32(value_23) * mhx_float32(value_25));
        uint32_t value_27 = mhx_bits32(mhx_float32(value_5) + mhx_float32(value_26));
        memory->write(memory->context, state->gpr.a0 + 0x44u, 4u, value_27);
        state->gpr.a1 = value_24;
        state->gpr.a2 = value_3;
        state->fpr[12] = value_27;
        state->fpr[13] = value_5;
        state->fpr[14] = value_25;
        state->condition = value_19;
        return;
    }
    uint32_t value_6 = mhx_float32(value_5) <= mhx_float32(value_2);
    int take_branch_8 = value_6 != 0u;
    if (take_branch_8) {
        memory->write(memory->context, state->gpr.a0 + 0x44u, 4u, value_2);
        state->gpr.a1 = value_1;
        state->gpr.a2 = value_3;
        state->fpr[12] = value_2;
        state->fpr[13] = value_5;
        state->condition = value_6;
        return;
    }
    uint32_t value_10 = memory->read(memory->context, state->gpr.a0 + 0x78u, 4u);
    uint32_t value_11 = 0x089f0000u;
    uint32_t value_12 = memory->read(memory->context, value_11 + 0xfffff680u, 4u);
    uint32_t value_13 = mhx_bits32(mhx_float32(value_10) * mhx_float32(value_12));
    uint32_t value_14 = mhx_bits32(mhx_float32(value_5) + mhx_float32(value_13));
    memory->write(memory->context, state->gpr.a0 + 0x44u, 4u, value_14);
    state->gpr.a1 = value_11;
    state->gpr.a2 = value_3;
    state->fpr[12] = value_14;
    state->fpr[13] = value_5;
    state->fpr[14] = value_12;
    state->condition = value_6;
    return;
}

void mhx_0885b284(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = memory->read(memory->context, state->gpr.a0 + 0x48u, 4u);
    uint32_t value_2 = 0u;
    uint32_t value_3 = mhx_float32(value_1) <= mhx_float32(value_2);
    int take_branch_5 = value_3 != 0u;
    if (take_branch_5) {
        uint32_t value_17 = mhx_float32(value_1) < mhx_float32(value_2);
        int take_branch_19 = value_17 == 0u;
        if (take_branch_19) {
            uint32_t value_30 = 0u | 0u;
            state->gpr.v0 = value_30;
            state->fpr[12] = value_2;
            state->fpr[13] = value_1;
            state->condition = value_17;
            return;
        }
        uint32_t value_21 = ((memory->read(memory->context, state->gpr.a0 + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_22 = value_21 & 0x2u;
        int take_branch_23 = value_22 == 0u;
        uint32_t value_24 = 0u | 0x3u;
        if (take_branch_23) {
            uint32_t value_30 = 0u | 0u;
            state->gpr.v0 = value_30;
            state->gpr.a1 = value_24;
            state->fpr[12] = value_2;
            state->fpr[13] = value_1;
            state->condition = value_17;
            return;
        }
        memory->write(memory->context, state->gpr.a0 + 0x25u, 1u, value_24 & 0xffu);
        memory->write(memory->context, state->gpr.a0 + 0x26u, 1u, 0u & 0xffu);
        uint32_t value_28 = 0u | 0x1u;
        state->gpr.v0 = value_28;
        state->gpr.a1 = value_24;
        state->fpr[12] = value_2;
        state->fpr[13] = value_1;
        state->condition = value_17;
        return;
    }
    uint32_t value_7 = ((memory->read(memory->context, state->gpr.a0 + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = value_7 & 0x1u;
    int take_branch_9 = value_8 == 0u;
    uint32_t value_10 = 0u | 0x2u;
    if (take_branch_9) {
        uint32_t value_17 = mhx_float32(value_1) < mhx_float32(value_2);
        int take_branch_19 = value_17 == 0u;
        if (take_branch_19) {
            uint32_t value_30 = 0u | 0u;
            state->gpr.v0 = value_30;
            state->gpr.a1 = value_10;
            state->fpr[12] = value_2;
            state->fpr[13] = value_1;
            state->condition = value_17;
            return;
        }
        uint32_t value_21 = ((memory->read(memory->context, state->gpr.a0 + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_22 = value_21 & 0x2u;
        int take_branch_23 = value_22 == 0u;
        uint32_t value_24 = 0u | 0x3u;
        if (take_branch_23) {
            uint32_t value_30 = 0u | 0u;
            state->gpr.v0 = value_30;
            state->gpr.a1 = value_24;
            state->fpr[12] = value_2;
            state->fpr[13] = value_1;
            state->condition = value_17;
            return;
        }
        memory->write(memory->context, state->gpr.a0 + 0x25u, 1u, value_24 & 0xffu);
        memory->write(memory->context, state->gpr.a0 + 0x26u, 1u, 0u & 0xffu);
        uint32_t value_28 = 0u | 0x1u;
        state->gpr.v0 = value_28;
        state->gpr.a1 = value_24;
        state->fpr[12] = value_2;
        state->fpr[13] = value_1;
        state->condition = value_17;
        return;
    }
    memory->write(memory->context, state->gpr.a0 + 0x7cu, 4u, 0u);
    memory->write(memory->context, state->gpr.a0 + 0x24u, 1u, value_10 & 0xffu);
    memory->write(memory->context, state->gpr.a0 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, state->gpr.a0 + 0x25u, 1u, 0u & 0xffu);
    uint32_t value_16 = 0u | 0x1u;
    state->gpr.v0 = value_16;
    state->gpr.a1 = value_10;
    state->fpr[12] = value_2;
    state->fpr[13] = value_1;
    state->condition = value_3;
    return;
}

void mhx_0885abe0(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = memory->read(memory->context, state->gpr.a0 + 0x2cu, 4u);
    uint32_t value_2 = memory->read(memory->context, state->gpr.a0 + 0x70u, 4u);
    uint32_t value_3 = mhx_float32(value_1) < mhx_float32(value_2);
    int take_branch_5 = value_3 != 0u;
    uint32_t value_6 = 0u | 0x1u;
    if (take_branch_5) {
        memory->write(memory->context, state->gpr.a0 + 0x25u, 1u, value_6 & 0xffu);
        memory->write(memory->context, state->gpr.a0 + 0x26u, 1u, 0u & 0xffu);
        state->gpr.v0 = value_6;
        state->fpr[12] = value_2;
        state->fpr[13] = value_1;
        state->condition = value_3;
        return;
    }
    uint32_t value_7 = memory->read(memory->context, state->gpr.a0 + 0x30u, 4u);
    uint32_t value_8 = memory->read(memory->context, state->gpr.a0 + 0x78u, 4u);
    uint32_t value_9 = mhx_float32(value_7) < mhx_float32(value_8);
    int take_branch_11 = value_9 != 0u;
    uint32_t value_12 = 0u | 0x1u;
    if (take_branch_11) {
        memory->write(memory->context, state->gpr.a0 + 0x25u, 1u, value_12 & 0xffu);
        memory->write(memory->context, state->gpr.a0 + 0x26u, 1u, 0u & 0xffu);
        state->gpr.v0 = value_12;
        state->fpr[12] = value_7;
        state->fpr[13] = value_1;
        state->fpr[14] = value_8;
        state->condition = value_9;
        return;
    }
    uint32_t value_13 = memory->read(memory->context, state->gpr.a0 + 0x74u, 4u);
    uint32_t value_14 = mhx_float32(value_1) <= mhx_float32(value_13);
    int take_branch_16 = value_14 == 0u;
    uint32_t value_17 = 0u | 0x1u;
    if (take_branch_16) {
        memory->write(memory->context, state->gpr.a0 + 0x25u, 1u, value_17 & 0xffu);
        memory->write(memory->context, state->gpr.a0 + 0x26u, 1u, 0u & 0xffu);
        state->gpr.v0 = value_17;
        state->fpr[12] = value_7;
        state->fpr[13] = value_1;
        state->fpr[14] = value_13;
        state->condition = value_14;
        return;
    }
    uint32_t value_18 = memory->read(memory->context, state->gpr.a0 + 0x7cu, 4u);
    uint32_t value_19 = mhx_float32(value_7) <= mhx_float32(value_18);
    int take_branch_21 = value_19 != 0u;
    if (take_branch_21) {
        uint32_t value_28 = 0u | 0u;
        state->gpr.v0 = value_28;
        state->fpr[12] = value_7;
        state->fpr[13] = value_18;
        state->fpr[14] = value_13;
        state->condition = value_19;
        return;
    }
    uint32_t value_23 = 0u | 0x1u;
    memory->write(memory->context, state->gpr.a0 + 0x25u, 1u, value_23 & 0xffu);
    memory->write(memory->context, state->gpr.a0 + 0x26u, 1u, 0u & 0xffu);
    state->gpr.v0 = value_23;
    state->fpr[12] = value_7;
    state->fpr[13] = value_18;
    state->fpr[14] = value_13;
    state->condition = value_19;
    return;
}

void mhx_0885ac50(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = memory->read(memory->context, state->gpr.a0 + 0x48u, 4u);
    uint32_t value_2 = 0u;
    uint32_t value_3 = mhx_float32(value_1) <= mhx_float32(value_2);
    int take_branch_5 = value_3 != 0u;
    if (take_branch_5) {
        uint32_t value_16 = mhx_float32(value_1) < mhx_float32(value_2);
        int take_branch_18 = value_16 == 0u;
        if (take_branch_18) {
            uint32_t value_28 = 0u | 0u;
            state->gpr.v0 = value_28;
            state->fpr[12] = value_2;
            state->fpr[13] = value_1;
            state->condition = value_16;
            return;
        }
        uint32_t value_20 = ((memory->read(memory->context, state->gpr.a0 + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_21 = value_20 & 0x2u;
        int take_branch_22 = value_21 == 0u;
        uint32_t value_23 = 0u | 0x1u;
        if (take_branch_22) {
            uint32_t value_28 = 0u | 0u;
            state->gpr.v0 = value_28;
            state->gpr.a1 = value_21;
            state->fpr[12] = value_2;
            state->fpr[13] = value_1;
            state->condition = value_16;
            return;
        }
        memory->write(memory->context, state->gpr.a0 + 0x25u, 1u, value_23 & 0xffu);
        memory->write(memory->context, state->gpr.a0 + 0x26u, 1u, 0u & 0xffu);
        state->gpr.v0 = value_23;
        state->gpr.a1 = value_21;
        state->fpr[12] = value_2;
        state->fpr[13] = value_1;
        state->condition = value_16;
        return;
    }
    uint32_t value_7 = ((memory->read(memory->context, state->gpr.a0 + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = value_7 & 0x1u;
    int take_branch_9 = value_8 == 0u;
    uint32_t value_10 = 0u | 0x2u;
    if (take_branch_9) {
        uint32_t value_16 = mhx_float32(value_1) < mhx_float32(value_2);
        int take_branch_18 = value_16 == 0u;
        if (take_branch_18) {
            uint32_t value_28 = 0u | 0u;
            state->gpr.v0 = value_28;
            state->gpr.a1 = value_10;
            state->fpr[12] = value_2;
            state->fpr[13] = value_1;
            state->condition = value_16;
            return;
        }
        uint32_t value_20 = ((memory->read(memory->context, state->gpr.a0 + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_21 = value_20 & 0x2u;
        int take_branch_22 = value_21 == 0u;
        uint32_t value_23 = 0u | 0x1u;
        if (take_branch_22) {
            uint32_t value_28 = 0u | 0u;
            state->gpr.v0 = value_28;
            state->gpr.a1 = value_21;
            state->fpr[12] = value_2;
            state->fpr[13] = value_1;
            state->condition = value_16;
            return;
        }
        memory->write(memory->context, state->gpr.a0 + 0x25u, 1u, value_23 & 0xffu);
        memory->write(memory->context, state->gpr.a0 + 0x26u, 1u, 0u & 0xffu);
        state->gpr.v0 = value_23;
        state->gpr.a1 = value_21;
        state->fpr[12] = value_2;
        state->fpr[13] = value_1;
        state->condition = value_16;
        return;
    }
    uint32_t value_11 = 0u | 0x1u;
    memory->write(memory->context, state->gpr.a0 + 0x24u, 1u, value_10 & 0xffu);
    memory->write(memory->context, state->gpr.a0 + 0x25u, 1u, value_11 & 0xffu);
    memory->write(memory->context, state->gpr.a0 + 0x26u, 1u, 0u & 0xffu);
    state->gpr.v0 = value_11;
    state->gpr.a1 = value_10;
    state->fpr[12] = value_2;
    state->fpr[13] = value_1;
    state->condition = value_3;
    return;
}

void mhx_0885cf60(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = (memory->read(memory->context, state->gpr.a0 + (98u), 2u) & 0xffffu);
    uint32_t value_2 = (memory->read(memory->context, state->gpr.a0 + (102u), 2u) & 0xffffu);
    int take_branch_3 = value_1 == value_2;
    uint32_t value_4 = value_1 | 0u;
    if (take_branch_3) {
        state->gpr.a1 = value_4;
        state->gpr.a2 = value_2;
        state->gpr.a3 = value_1;
        return;
    }
    uint32_t value_5 = 0u | 0xc000u;
    uint32_t value_6 = (value_4 ^ 0x80000000u) < (value_5 ^ 0x80000000u);
    int take_branch_7 = value_6 != 0u;
    if (take_branch_7) {
        uint32_t value_8 = value_4;
        uint32_t value_12 = 0x089f0000u;
        uint32_t value_13 = mhx_bits32((float)mhx_signed_word(value_8));
        uint32_t value_14 = memory->read(memory->context, value_12 + 0xfffff680u, 4u);
        uint32_t value_15 = 0x45000000u;
        uint32_t value_16 = value_15;
        uint32_t value_17 = mhx_bits32(mhx_float32(value_14) * mhx_float32(value_16));
        uint32_t value_18 = mhx_bits32(mhx_float32(value_13) + mhx_float32(value_17));
        uint32_t value_19 = (uint32_t)(int32_t)mhx_float32(value_18);
        uint32_t value_20 = value_19;
        uint32_t value_21 = (value_2 ^ 0x80000000u) < (value_20 ^ 0x80000000u);
        int take_branch_22 = value_21 == 0u;
        uint32_t value_23 = value_20 & 0xffffu;
        if (take_branch_22) {
            memory->write(memory->context, state->gpr.a0 + 0x62u, 2u, value_23 & 0xffffu);
            state->gpr.a1 = value_23;
            state->gpr.a2 = value_2;
            state->gpr.a3 = value_21;
            state->fpr[12] = value_19;
            state->fpr[13] = value_17;
            state->fpr[14] = value_16;
            return;
        }
        memory->write(memory->context, state->gpr.a0 + 0x62u, 2u, value_2 & 0xffffu);
        state->gpr.a1 = value_23;
        state->gpr.a2 = value_2;
        state->gpr.a3 = value_21;
        state->fpr[12] = value_19;
        state->fpr[13] = value_17;
        state->fpr[14] = value_16;
        return;
    }
    uint32_t value_9 = 0x00010000u;
    uint32_t value_10 = value_1 - value_9;
    uint32_t value_11 = value_10;
    uint32_t value_12 = 0x089f0000u;
    uint32_t value_13 = mhx_bits32((float)mhx_signed_word(value_11));
    uint32_t value_14 = memory->read(memory->context, value_12 + 0xfffff680u, 4u);
    uint32_t value_15 = 0x45000000u;
    uint32_t value_16 = value_15;
    uint32_t value_17 = mhx_bits32(mhx_float32(value_14) * mhx_float32(value_16));
    uint32_t value_18 = mhx_bits32(mhx_float32(value_13) + mhx_float32(value_17));
    uint32_t value_19 = (uint32_t)(int32_t)mhx_float32(value_18);
    uint32_t value_20 = value_19;
    uint32_t value_21 = (value_2 ^ 0x80000000u) < (value_20 ^ 0x80000000u);
    int take_branch_22 = value_21 == 0u;
    uint32_t value_23 = value_20 & 0xffffu;
    if (take_branch_22) {
        memory->write(memory->context, state->gpr.a0 + 0x62u, 2u, value_23 & 0xffffu);
        state->gpr.a1 = value_23;
        state->gpr.a2 = value_2;
        state->gpr.a3 = value_21;
        state->fpr[12] = value_19;
        state->fpr[13] = value_17;
        state->fpr[14] = value_16;
        return;
    }
    memory->write(memory->context, state->gpr.a0 + 0x62u, 2u, value_2 & 0xffffu);
    state->gpr.a1 = value_23;
    state->gpr.a2 = value_2;
    state->gpr.a3 = value_21;
    state->fpr[12] = value_19;
    state->fpr[13] = value_17;
    state->fpr[14] = value_16;
    return;
}

void mhx_0883c02c(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = (memory->read(memory->context, state->gpr.a0 + (860u), 1u) & 0xffu);
    uint32_t value_2 = 0x089b0000u;
    uint32_t value_3 = value_1 << 2u;
    uint32_t value_4 = value_2 - 2328u;
    uint32_t value_5 = memory->read(memory->context, state->gpr.a0 + 0x32cu, 4u);
    uint32_t value_6 = value_3 + value_4;
    uint32_t value_7 = memory->read(memory->context, value_6 + 0x0u, 4u);
    uint32_t value_8 = mhx_float32(value_5) < mhx_float32(value_7);
    int take_branch_10 = value_8 != 0u;
    if (take_branch_10) {
        uint32_t value_26 = 0u | 0u;
        state->gpr.v0 = value_26;
        state->gpr.a1 = value_1;
        state->gpr.a2 = value_6;
        state->gpr.a3 = value_4;
        state->fpr[12] = value_5;
        state->fpr[13] = value_7;
        state->condition = value_8;
        return;
    }
    uint32_t value_12 = memory->read(memory->context, state->gpr.a0 + (876u), 4u);
    uint32_t value_13 = value_12 & 0x2000u;
    int take_branch_14 = value_13 == 0u;
    uint32_t value_15 = 0x089b0000u;
    if (take_branch_14) {
        uint32_t value_26 = 0u | 0u;
        state->gpr.v0 = value_26;
        state->gpr.a1 = value_1;
        state->gpr.a2 = value_15;
        state->gpr.a3 = value_4;
        state->fpr[12] = value_5;
        state->fpr[13] = value_7;
        state->condition = value_8;
        return;
    }
    uint32_t value_16 = value_15 - 2198u;
    uint32_t value_17 = value_1 + value_16;
    uint32_t value_18 = (memory->read(memory->context, value_17 + (0u), 1u) & 0xffu);
    uint32_t value_19 = 0u | 0x2u;
    memory->write(memory->context, state->gpr.a0 + 0x3d2u, 1u, value_18 & 0xffu);
    uint32_t value_21 = 0u | 0x1u;
    memory->write(memory->context, state->gpr.a0 + 0x3d3u, 1u, value_19 & 0xffu);
    memory->write(memory->context, state->gpr.a0 + 0x3d1u, 1u, value_21 & 0xffu);
    state->gpr.v0 = value_21;
    state->gpr.a1 = value_18;
    state->gpr.a2 = value_19;
    state->gpr.a3 = value_4;
    state->fpr[12] = value_5;
    state->fpr[13] = value_7;
    state->condition = value_8;
    return;
}

void mhx_0880cb30(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = ((memory->read(memory->context, state->gpr.a1 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_2 = value_1 & 0x4u;
    int take_branch_3 = value_2 != 0u;
    if (take_branch_3) {
        state->gpr.a0 = value_2;
        return;
    }
    uint32_t value_5 = memory->read(memory->context, state->gpr.a1 + (304u), 4u);
    int take_branch_6 = value_5 == 0u;
    if (take_branch_6) {
        state->gpr.a0 = value_5;
        return;
    }
    uint32_t value_8 = ((memory->read(memory->context, value_5 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = value_8 & 0x4u;
    int take_branch_10 = value_9 == 0u;
    if (take_branch_10) {
        state->gpr.a0 = value_5;
        state->gpr.a1 = value_9;
        return;
    }
    uint32_t value_12 = memory->read(memory->context, value_5 + 0x338u, 4u);
    uint32_t value_13 = memory->read(memory->context, value_5 + 0x344u, 4u);
    uint32_t value_14 = memory->read(memory->context, state->gpr.a2 + 0x0u, 4u);
    uint32_t value_15 = mhx_bits32(mhx_float32(value_12) - mhx_float32(value_13));
    uint32_t value_16 = memory->read(memory->context, state->gpr.a2 + 0x4u, 4u);
    uint32_t value_17 = mhx_bits32(mhx_float32(value_14) + mhx_float32(value_15));
    memory->write(memory->context, state->gpr.a2 + 0x0u, 4u, value_17);
    uint32_t value_19 = memory->read(memory->context, value_5 + 0x33cu, 4u);
    uint32_t value_20 = memory->read(memory->context, value_5 + 0x348u, 4u);
    uint32_t value_21 = mhx_bits32(mhx_float32(value_19) - mhx_float32(value_20));
    uint32_t value_22 = mhx_bits32(mhx_float32(value_16) + mhx_float32(value_21));
    memory->write(memory->context, state->gpr.a2 + 0x4u, 4u, value_22);
    state->gpr.a0 = value_5;
    state->gpr.a1 = value_9;
    state->fpr[12] = value_22;
    state->fpr[13] = value_13;
    state->fpr[14] = value_14;
    state->fpr[15] = value_16;
    state->fpr[16] = value_20;
    return;
}

void mhx_0880ccc0(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = ((memory->read(memory->context, state->gpr.a1 + (4u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_2 = value_1 & 0x3u;
    int take_branch_3 = value_2 == 0u;
    uint32_t value_4 = value_2 & 0x2u;
    if (take_branch_3) {
        state->gpr.a0 = value_4;
        return;
    }
    int take_branch_5 = value_4 == 0u;
    if (take_branch_5) {
        uint32_t value_6 = memory->read(memory->context, state->gpr.a2 + 0x4u, 4u);
        uint32_t value_15 = 0x089f0000u;
        uint32_t value_16 = memory->read(memory->context, value_15 + 0xfffff680u, 4u);
        uint32_t value_17 = 0x3dcc0000u;
        uint32_t value_18 = value_17 | 0xcccdu;
        uint32_t value_19 = value_18;
        uint32_t value_20 = mhx_bits32(mhx_float32(value_16) * mhx_float32(value_19));
        uint32_t value_21 = mhx_bits32(mhx_float32(value_6) - mhx_float32(value_20));
        memory->write(memory->context, state->gpr.a2 + 0x4u, 4u, value_21);
        state->gpr.a0 = value_18;
        state->fpr[12] = value_21;
        state->fpr[13] = value_20;
        state->fpr[14] = value_19;
        return;
    }
    uint32_t value_7 = memory->read(memory->context, state->gpr.a2 + 0x0u, 4u);
    uint32_t value_8 = memory->read(memory->context, state->gpr.a3 + 0x0u, 4u);
    uint32_t value_9 = 0x3f000000u;
    uint32_t value_10 = mhx_bits32(mhx_float32(value_7) + mhx_float32(value_8));
    uint32_t value_11 = value_9;
    uint32_t value_12 = mhx_bits32(mhx_float32(value_10) * mhx_float32(value_11));
    memory->write(memory->context, state->gpr.a2 + 0x0u, 4u, value_12);
    uint32_t value_14 = memory->read(memory->context, state->gpr.a2 + 0x4u, 4u);
    uint32_t value_15 = 0x089f0000u;
    uint32_t value_16 = memory->read(memory->context, value_15 + 0xfffff680u, 4u);
    uint32_t value_17 = 0x3dcc0000u;
    uint32_t value_18 = value_17 | 0xcccdu;
    uint32_t value_19 = value_18;
    uint32_t value_20 = mhx_bits32(mhx_float32(value_16) * mhx_float32(value_19));
    uint32_t value_21 = mhx_bits32(mhx_float32(value_14) - mhx_float32(value_20));
    memory->write(memory->context, state->gpr.a2 + 0x4u, 4u, value_21);
    state->gpr.a0 = value_18;
    state->fpr[12] = value_21;
    state->fpr[13] = value_20;
    state->fpr[14] = value_19;
    return;
}

void mhx_088cdb70(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = (memory->read(memory->context, state->gpr.a0 + (798u), 1u) & 0xffu);
    int take_branch_2 = value_1 == 0u;
    if (take_branch_2) {
        state->gpr.a1 = value_1;
        return;
    }
    uint32_t value_4 = memory->read(memory->context, state->gpr.a0 + 0x90u, 4u);
    uint32_t value_5 = 0x42480000u;
    uint32_t value_6 = value_5;
    uint32_t value_7 = memory->read(memory->context, state->gpr.a0 + 0x2cu, 4u);
    uint32_t value_8 = mhx_bits32(mhx_float32(value_4) - mhx_float32(value_6));
    uint32_t value_9 = mhx_float32(value_7) <= mhx_float32(value_8);
    int take_branch_11 = value_9 != 0u;
    if (take_branch_11) {
        state->gpr.a1 = value_5;
        state->fpr[12] = value_4;
        state->fpr[13] = value_8;
        state->fpr[14] = value_7;
        state->condition = value_9;
        return;
    }
    uint32_t value_13 = (memory->read(memory->context, state->gpr.a0 + (788u), 2u) & 0xffffu);
    uint32_t value_14 = 0u | 0x40u;
    uint32_t value_15 = value_14 - value_13;
    uint32_t value_16 = value_15;
    uint32_t value_17 = mhx_bits32((float)mhx_signed_word(value_16));
    uint32_t value_18 = 0x3f480000u;
    uint32_t value_19 = value_18;
    uint32_t value_20 = mhx_bits32(mhx_float32(value_17) * mhx_float32(value_19));
    uint32_t value_21 = mhx_bits32(mhx_float32(value_4) - mhx_float32(value_20));
    memory->write(memory->context, state->gpr.a0 + 0xa0u, 4u, value_21);
    state->gpr.a1 = value_18;
    state->gpr.a2 = value_14;
    state->fpr[12] = value_21;
    state->fpr[13] = value_20;
    state->fpr[14] = value_19;
    state->condition = value_9;
    return;
}

void mhx_088e3890(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = (memory->read(memory->context, state->gpr.a0 + (788u), 2u) & 0xffffu);
    uint32_t value_2 = (value_1 ^ 0x80000000u) < 0x80000030u;
    int take_branch_3 = value_2 != 0u;
    uint32_t value_4 = (value_1 ^ 0x80000000u) < 0x80000020u;
    if (take_branch_3) {
        int take_branch_9 = value_4 != 0u;
        uint32_t value_10 = (value_1 ^ 0x80000000u) < 0x80000010u;
        if (take_branch_9) {
            int take_branch_15 = value_10 != 0u;
            uint32_t value_16 = 0x42700000u;
            if (take_branch_15) {
                uint32_t value_21 = value_16;
                memory->write(memory->context, state->gpr.a0 + 0x10u, 4u, value_21);
                state->gpr.a1 = value_16;
                state->gpr.a2 = value_4;
                state->fpr[12] = value_21;
                return;
            }
            uint32_t value_17 = 0x42b40000u;
            uint32_t value_18 = value_17;
            memory->write(memory->context, state->gpr.a0 + 0x10u, 4u, value_18);
            state->gpr.a1 = value_17;
            state->gpr.a2 = value_4;
            state->fpr[12] = value_18;
            return;
        }
        uint32_t value_11 = 0x42f00000u;
        uint32_t value_12 = value_11;
        memory->write(memory->context, state->gpr.a0 + 0x10u, 4u, value_12);
        state->gpr.a1 = value_11;
        state->gpr.a2 = value_4;
        state->fpr[12] = value_12;
        return;
    }
    uint32_t value_5 = 0x43160000u;
    uint32_t value_6 = value_5;
    memory->write(memory->context, state->gpr.a0 + 0x10u, 4u, value_6);
    state->gpr.a1 = value_5;
    state->gpr.a2 = value_4;
    state->fpr[12] = value_6;
    return;
}

void mhx_0885b228(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = memory->read(memory->context, state->gpr.a0 + (32u), 4u);
    uint32_t value_2 = 0u;
    uint32_t value_3 = memory->read(memory->context, state->gpr.a0 + 0x2cu, 4u);
    uint32_t value_4 = memory->read(memory->context, value_1 + 0x0u, 4u);
    uint32_t value_5 = mhx_bits32(mhx_float32(value_4) - mhx_float32(value_3));
    uint32_t value_6 = mhx_float32(value_5) < mhx_float32(value_2);
    int take_branch_8 = value_6 == 0u;
    if (take_branch_8) {
        uint32_t value_12 = 0x42f00000u;
        uint32_t value_13 = value_12;
        uint32_t value_14 = mhx_float32(value_5) <= mhx_float32(value_13);
        int take_branch_16 = value_14 != 0u;
        uint32_t value_17 = 0u | 0x3u;
        if (take_branch_16) {
            uint32_t value_23 = 0u | 0u;
            state->gpr.v0 = value_23;
            state->gpr.a1 = value_17;
            state->fpr[12] = value_5;
            state->fpr[13] = value_13;
            state->fpr[14] = value_4;
            state->fpr[15] = value_2;
            state->condition = value_14;
            return;
        }
        memory->write(memory->context, state->gpr.a0 + 0x25u, 1u, value_17 & 0xffu);
        memory->write(memory->context, state->gpr.a0 + 0x26u, 1u, 0u & 0xffu);
        uint32_t value_21 = 0u | 0x1u;
        state->gpr.v0 = value_21;
        state->gpr.a1 = value_17;
        state->fpr[12] = value_5;
        state->fpr[13] = value_13;
        state->fpr[14] = value_4;
        state->fpr[15] = value_2;
        state->condition = value_14;
        return;
    }
    int take_branch_10 = 0u == 0u;
    uint32_t value_11 = mhx_bits32(mhx_float32(value_3) - mhx_float32(value_4));
    if (take_branch_10) {
        uint32_t value_12 = 0x42f00000u;
        uint32_t value_13 = value_12;
        uint32_t value_14 = mhx_float32(value_11) <= mhx_float32(value_13);
        int take_branch_16 = value_14 != 0u;
        uint32_t value_17 = 0u | 0x3u;
        if (take_branch_16) {
            uint32_t value_23 = 0u | 0u;
            state->gpr.v0 = value_23;
            state->gpr.a1 = value_17;
            state->fpr[12] = value_11;
            state->fpr[13] = value_13;
            state->fpr[14] = value_4;
            state->fpr[15] = value_2;
            state->condition = value_14;
            return;
        }
        memory->write(memory->context, state->gpr.a0 + 0x25u, 1u, value_17 & 0xffu);
        memory->write(memory->context, state->gpr.a0 + 0x26u, 1u, 0u & 0xffu);
        uint32_t value_21 = 0u | 0x1u;
        state->gpr.v0 = value_21;
        state->gpr.a1 = value_17;
        state->fpr[12] = value_11;
        state->fpr[13] = value_13;
        state->fpr[14] = value_4;
        state->fpr[15] = value_2;
        state->condition = value_14;
        return;
    }
    uint32_t value_12 = 0x42f00000u;
    uint32_t value_13 = value_12;
    uint32_t value_14 = mhx_float32(value_11) <= mhx_float32(value_13);
    int take_branch_16 = value_14 != 0u;
    uint32_t value_17 = 0u | 0x3u;
    if (take_branch_16) {
        uint32_t value_23 = 0u | 0u;
        state->gpr.v0 = value_23;
        state->gpr.a1 = value_17;
        state->fpr[12] = value_11;
        state->fpr[13] = value_13;
        state->fpr[14] = value_4;
        state->fpr[15] = value_2;
        state->condition = value_14;
        return;
    }
    memory->write(memory->context, state->gpr.a0 + 0x25u, 1u, value_17 & 0xffu);
    memory->write(memory->context, state->gpr.a0 + 0x26u, 1u, 0u & 0xffu);
    uint32_t value_21 = 0u | 0x1u;
    state->gpr.v0 = value_21;
    state->gpr.a1 = value_17;
    state->fpr[12] = value_11;
    state->fpr[13] = value_13;
    state->fpr[14] = value_4;
    state->fpr[15] = value_2;
    state->condition = value_14;
    return;
}

void mhx_08875730(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = 0x08a20000u;
    uint32_t value_2 = memory->read(memory->context, value_1 + (31232u), 4u);
    uint32_t value_3 = 0x41200000u;
    uint32_t value_4 = memory->read(memory->context, value_2 + 0x30u, 4u);
    uint32_t value_5 = value_3;
    uint32_t value_6 = memory->read(memory->context, state->gpr.a0 + 0x30u, 4u);
    uint32_t value_7 = mhx_bits32(mhx_float32(value_4) + mhx_float32(value_5));
    uint32_t value_8 = 0u;
    uint32_t value_9 = mhx_bits32(mhx_float32(value_7) - mhx_float32(value_6));
    uint32_t value_10 = mhx_float32(value_9) < mhx_float32(value_8);
    int take_branch_12 = value_10 != 0u;
    if (take_branch_12) {
        uint32_t value_13 = value_9 ^ 0x80000000u;
        uint32_t value_14 = mhx_float32(state->fpr[12]) < mhx_float32(value_13);
        int take_branch_16 = value_14 != 0u;
        if (take_branch_16) {
            uint32_t value_21 = 0u | 0u;
            state->gpr.v0 = value_21;
            state->gpr.a1 = value_2;
            state->gpr.a2 = value_3;
            state->fpr[13] = value_13;
            state->fpr[14] = value_5;
            state->fpr[15] = value_6;
            state->fpr[16] = value_8;
            state->condition = value_14;
            return;
        }
        uint32_t value_19 = 0u | 0x1u;
        state->gpr.v0 = value_19;
        state->gpr.a1 = value_2;
        state->gpr.a2 = value_3;
        state->fpr[13] = value_13;
        state->fpr[14] = value_5;
        state->fpr[15] = value_6;
        state->fpr[16] = value_8;
        state->condition = value_14;
        return;
    }
    uint32_t value_14 = mhx_float32(state->fpr[12]) < mhx_float32(value_9);
    int take_branch_16 = value_14 != 0u;
    if (take_branch_16) {
        uint32_t value_21 = 0u | 0u;
        state->gpr.v0 = value_21;
        state->gpr.a1 = value_2;
        state->gpr.a2 = value_3;
        state->fpr[13] = value_9;
        state->fpr[14] = value_5;
        state->fpr[15] = value_6;
        state->fpr[16] = value_8;
        state->condition = value_14;
        return;
    }
    uint32_t value_19 = 0u | 0x1u;
    state->gpr.v0 = value_19;
    state->gpr.a1 = value_2;
    state->gpr.a2 = value_3;
    state->fpr[13] = value_9;
    state->fpr[14] = value_5;
    state->fpr[15] = value_6;
    state->fpr[16] = value_8;
    state->condition = value_14;
    return;
}

void mhx_088b9aac(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = (memory->read(memory->context, state->gpr.a0 + (102u), 2u) & 0xffffu);
    uint32_t value_2 = 0x08a20000u;
    uint32_t value_3 = memory->read(memory->context, value_2 + (31232u), 4u);
    uint32_t value_4 = memory->read(memory->context, state->gpr.a0 + 0x2cu, 4u);
    uint32_t value_5 = 0u | 0x4000u;
    int take_branch_6 = value_1 != value_5;
    uint32_t value_7 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    if (take_branch_6) {
        uint32_t value_14 = mhx_float32(value_7) <= mhx_float32(value_4);
        int take_branch_16 = value_14 != 0u;
        if (take_branch_16) {
            uint32_t value_21 = 0u | 0u;
            state->gpr.v0 = value_21;
            state->gpr.a1 = value_1;
            state->gpr.a2 = value_5;
            state->gpr.a3 = value_3;
            state->fpr[12] = value_4;
            state->fpr[13] = value_7;
            state->condition = value_14;
            return;
        }
        uint32_t value_19 = 0u | 0x1u;
        state->gpr.v0 = value_19;
        state->gpr.a1 = value_1;
        state->gpr.a2 = value_5;
        state->gpr.a3 = value_3;
        state->fpr[12] = value_4;
        state->fpr[13] = value_7;
        state->condition = value_14;
        return;
    }
    uint32_t value_8 = mhx_float32(value_7) < mhx_float32(value_4);
    int take_branch_10 = value_8 == 0u;
    if (take_branch_10) {
        uint32_t value_21 = 0u | 0u;
        state->gpr.v0 = value_21;
        state->gpr.a1 = value_1;
        state->gpr.a2 = value_5;
        state->gpr.a3 = value_3;
        state->fpr[12] = value_4;
        state->fpr[13] = value_7;
        state->condition = value_8;
        return;
    }
    uint32_t value_13 = 0u | 0x1u;
    state->gpr.v0 = value_13;
    state->gpr.a1 = value_1;
    state->gpr.a2 = value_5;
    state->gpr.a3 = value_3;
    state->fpr[12] = value_4;
    state->fpr[13] = value_7;
    state->condition = value_8;
    return;
}

void mhx_088c7408(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = (memory->read(memory->context, state->gpr.a0 + (102u), 2u) & 0xffffu);
    uint32_t value_2 = 0x08a20000u;
    uint32_t value_3 = memory->read(memory->context, value_2 + (31232u), 4u);
    uint32_t value_4 = memory->read(memory->context, state->gpr.a0 + 0x2cu, 4u);
    uint32_t value_5 = 0u | 0x4000u;
    int take_branch_6 = value_1 != value_5;
    uint32_t value_7 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    if (take_branch_6) {
        uint32_t value_14 = mhx_float32(value_7) <= mhx_float32(value_4);
        int take_branch_16 = value_14 != 0u;
        if (take_branch_16) {
            uint32_t value_21 = 0u | 0u;
            state->gpr.v0 = value_21;
            state->gpr.a1 = value_1;
            state->gpr.a2 = value_5;
            state->gpr.a3 = value_3;
            state->fpr[12] = value_4;
            state->fpr[13] = value_7;
            state->condition = value_14;
            return;
        }
        uint32_t value_19 = 0u | 0x1u;
        state->gpr.v0 = value_19;
        state->gpr.a1 = value_1;
        state->gpr.a2 = value_5;
        state->gpr.a3 = value_3;
        state->fpr[12] = value_4;
        state->fpr[13] = value_7;
        state->condition = value_14;
        return;
    }
    uint32_t value_8 = mhx_float32(value_7) < mhx_float32(value_4);
    int take_branch_10 = value_8 == 0u;
    if (take_branch_10) {
        uint32_t value_21 = 0u | 0u;
        state->gpr.v0 = value_21;
        state->gpr.a1 = value_1;
        state->gpr.a2 = value_5;
        state->gpr.a3 = value_3;
        state->fpr[12] = value_4;
        state->fpr[13] = value_7;
        state->condition = value_8;
        return;
    }
    uint32_t value_13 = 0u | 0x1u;
    state->gpr.v0 = value_13;
    state->gpr.a1 = value_1;
    state->gpr.a2 = value_5;
    state->gpr.a3 = value_3;
    state->fpr[12] = value_4;
    state->fpr[13] = value_7;
    state->condition = value_8;
    return;
}

void mhx_088043bc(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = memory->read(memory->context, state->gpr.a1 + 0x2cu, 4u);
    uint32_t value_2 = 0u;
    uint32_t value_3 = memory->read(memory->context, state->gpr.a0 + 0x2cu, 4u);
    uint32_t value_4 = mhx_bits32(mhx_float32(value_1) - mhx_float32(value_3));
    uint32_t value_5 = mhx_float32(value_4) < mhx_float32(value_2);
    int take_branch_7 = value_5 != 0u;
    if (take_branch_7) {
        uint32_t value_8 = value_4 ^ 0x80000000u;
        uint32_t value_9 = mhx_float32(state->fpr[12]) < mhx_float32(value_8);
        int take_branch_11 = value_9 != 0u;
        if (take_branch_11) {
            uint32_t value_16 = 0u | 0u;
            state->gpr.v0 = value_16;
            state->fpr[13] = value_8;
            state->fpr[14] = value_2;
            state->fpr[15] = value_3;
            state->condition = value_9;
            return;
        }
        uint32_t value_14 = 0u | 0x1u;
        state->gpr.v0 = value_14;
        state->fpr[13] = value_8;
        state->fpr[14] = value_2;
        state->fpr[15] = value_3;
        state->condition = value_9;
        return;
    }
    uint32_t value_9 = mhx_float32(state->fpr[12]) < mhx_float32(value_4);
    int take_branch_11 = value_9 != 0u;
    if (take_branch_11) {
        uint32_t value_16 = 0u | 0u;
        state->gpr.v0 = value_16;
        state->fpr[13] = value_4;
        state->fpr[14] = value_2;
        state->fpr[15] = value_3;
        state->condition = value_9;
        return;
    }
    uint32_t value_14 = 0u | 0x1u;
    state->gpr.v0 = value_14;
    state->fpr[13] = value_4;
    state->fpr[14] = value_2;
    state->fpr[15] = value_3;
    state->condition = value_9;
    return;
}

void mhx_088043fc(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = memory->read(memory->context, state->gpr.a1 + 0x30u, 4u);
    uint32_t value_2 = 0u;
    uint32_t value_3 = memory->read(memory->context, state->gpr.a0 + 0x30u, 4u);
    uint32_t value_4 = mhx_bits32(mhx_float32(value_1) - mhx_float32(value_3));
    uint32_t value_5 = mhx_float32(value_4) < mhx_float32(value_2);
    int take_branch_7 = value_5 != 0u;
    if (take_branch_7) {
        uint32_t value_8 = value_4 ^ 0x80000000u;
        uint32_t value_9 = mhx_float32(state->fpr[12]) < mhx_float32(value_8);
        int take_branch_11 = value_9 != 0u;
        if (take_branch_11) {
            uint32_t value_16 = 0u | 0u;
            state->gpr.v0 = value_16;
            state->fpr[13] = value_8;
            state->fpr[14] = value_2;
            state->fpr[15] = value_3;
            state->condition = value_9;
            return;
        }
        uint32_t value_14 = 0u | 0x1u;
        state->gpr.v0 = value_14;
        state->fpr[13] = value_8;
        state->fpr[14] = value_2;
        state->fpr[15] = value_3;
        state->condition = value_9;
        return;
    }
    uint32_t value_9 = mhx_float32(state->fpr[12]) < mhx_float32(value_4);
    int take_branch_11 = value_9 != 0u;
    if (take_branch_11) {
        uint32_t value_16 = 0u | 0u;
        state->gpr.v0 = value_16;
        state->fpr[13] = value_4;
        state->fpr[14] = value_2;
        state->fpr[15] = value_3;
        state->condition = value_9;
        return;
    }
    uint32_t value_14 = 0u | 0x1u;
    state->gpr.v0 = value_14;
    state->fpr[13] = value_4;
    state->fpr[14] = value_2;
    state->fpr[15] = value_3;
    state->condition = value_9;
    return;
}

void mhx_0883dc68(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = (memory->read(memory->context, state->gpr.a0 + (1024u), 1u) & 0xffu);
    int take_branch_2 = value_1 == 0u;
    uint32_t value_3 = ((memory->read(memory->context, state->gpr.a0 + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    if (take_branch_2) {
        uint32_t value_6 = value_3 & 0x2u;
        int take_branch_7 = value_6 != 0u;
        uint32_t value_8 = value_3 & 0x8u;
        if (take_branch_7) {
            uint32_t value_13 = 0u;
            memory->write(memory->context, state->gpr.a0 + 0x3f0u, 4u, value_13);
            state->gpr.a1 = value_3;
            state->gpr.a2 = value_8;
            state->fpr[12] = value_13;
            return;
        }
        int take_branch_9 = value_8 != 0u;
        uint32_t value_10 = value_3 & 0x4u;
        if (take_branch_9) {
            uint32_t value_13 = 0u;
            memory->write(memory->context, state->gpr.a0 + 0x3f0u, 4u, value_13);
            state->gpr.a1 = value_10;
            state->gpr.a2 = value_8;
            state->fpr[12] = value_13;
            return;
        }
        int take_branch_11 = value_10 == 0u;
        if (take_branch_11) {
            state->gpr.a1 = value_10;
            state->gpr.a2 = value_8;
            return;
        }
        uint32_t value_13 = 0u;
        memory->write(memory->context, state->gpr.a0 + 0x3f0u, 4u, value_13);
        state->gpr.a1 = value_10;
        state->gpr.a2 = value_8;
        state->fpr[12] = value_13;
        return;
    }
    uint32_t value_4 = value_1 - 1u;
    memory->write(memory->context, state->gpr.a0 + 0x400u, 1u, value_4 & 0xffu);
    uint32_t value_6 = value_3 & 0x2u;
    int take_branch_7 = value_6 != 0u;
    uint32_t value_8 = value_3 & 0x8u;
    if (take_branch_7) {
        uint32_t value_13 = 0u;
        memory->write(memory->context, state->gpr.a0 + 0x3f0u, 4u, value_13);
        state->gpr.a1 = value_3;
        state->gpr.a2 = value_8;
        state->fpr[12] = value_13;
        return;
    }
    int take_branch_9 = value_8 != 0u;
    uint32_t value_10 = value_3 & 0x4u;
    if (take_branch_9) {
        uint32_t value_13 = 0u;
        memory->write(memory->context, state->gpr.a0 + 0x3f0u, 4u, value_13);
        state->gpr.a1 = value_10;
        state->gpr.a2 = value_8;
        state->fpr[12] = value_13;
        return;
    }
    int take_branch_11 = value_10 == 0u;
    if (take_branch_11) {
        state->gpr.a1 = value_10;
        state->gpr.a2 = value_8;
        return;
    }
    uint32_t value_13 = 0u;
    memory->write(memory->context, state->gpr.a0 + 0x3f0u, 4u, value_13);
    state->gpr.a1 = value_10;
    state->gpr.a2 = value_8;
    state->fpr[12] = value_13;
    return;
}

void mhx_08840798(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = (memory->read(memory->context, state->gpr.a0 + (36u), 1u) & 0xffu);
    uint32_t value_2 = 0u | 0x2u;
    int take_branch_3 = value_1 != value_2;
    if (take_branch_3) {
        uint32_t value_14 = 0u | 0x1u;
        state->gpr.v0 = value_14;
        state->gpr.a1 = value_1;
        state->gpr.a2 = value_2;
        return;
    }
    uint32_t value_5 = memory->read(memory->context, state->gpr.a0 + 0x2cu, 4u);
    uint32_t value_6 = memory->read(memory->context, state->gpr.a0 + 0x3f4u, 4u);
    uint32_t value_7 = mhx_float32(value_5) == mhx_float32(value_6);
    int take_branch_9 = value_7 == 0u;
    if (take_branch_9) {
        uint32_t value_16 = 0u | 0u;
        state->gpr.v0 = value_16;
        state->gpr.a1 = value_1;
        state->gpr.a2 = value_2;
        state->fpr[12] = value_5;
        state->fpr[13] = value_6;
        state->condition = value_7;
        return;
    }
    uint32_t value_12 = 0u | 0x1u;
    state->gpr.v0 = value_12;
    state->gpr.a1 = value_1;
    state->gpr.a2 = value_2;
    state->fpr[12] = value_5;
    state->fpr[13] = value_6;
    state->condition = value_7;
    return;
}

void mhx_08898624(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = (memory->read(memory->context, state->gpr.a0 + (116u), 1u) & 0xffu);
    int take_branch_2 = value_1 == 0u;
    uint32_t value_3 = 0u;
    if (take_branch_2) {
        memory->write(memory->context, state->gpr.a0 + 0x2e0u, 4u, value_3);
        state->gpr.a1 = value_1;
        state->fpr[12] = value_3;
        return;
    }
    uint32_t value_4 = (memory->read(memory->context, state->gpr.a0 + (114u), 1u) & 0xffu);
    int take_branch_5 = value_4 == 0u;
    uint32_t value_6 = 0x40000000u;
    if (take_branch_5) {
        uint32_t value_10 = (memory->read(memory->context, state->gpr.a0 + (102u), 2u) & 0xffffu);
        uint32_t value_11 = value_6;
        uint32_t value_12 = 0u | 0xc000u;
        int take_branch_13 = value_10 == value_12;
        if (take_branch_13) {
            uint32_t value_14 = value_11 ^ 0x80000000u;
            memory->write(memory->context, state->gpr.a0 + 0x2e0u, 4u, value_14);
            state->gpr.a1 = value_10;
            state->gpr.a2 = value_12;
            state->fpr[12] = value_14;
            return;
        }
        memory->write(memory->context, state->gpr.a0 + 0x2e0u, 4u, value_11);
        state->gpr.a1 = value_10;
        state->gpr.a2 = value_12;
        state->fpr[12] = value_11;
        return;
    }
    memory->write(memory->context, state->gpr.a0 + 0x31cu, 1u, 0u & 0xffu);
    memory->write(memory->context, state->gpr.a0 + 0x2e0u, 4u, value_3);
    state->gpr.a1 = value_4;
    state->gpr.a2 = value_6;
    state->fpr[12] = value_3;
    return;
}

void mhx_0884008c(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = (memory->read(memory->context, state->gpr.a0 + (36u), 1u) & 0xffu);
    uint32_t value_2 = 0u | 0x1u;
    int take_branch_3 = value_1 != value_2;
    uint32_t value_4 = 0u | 0x6u;
    if (take_branch_3) {
        state->gpr.a1 = value_4;
        state->gpr.a2 = value_2;
        return;
    }
    uint32_t value_5 = 0u;
    memory->write(memory->context, state->gpr.a0 + 0x25u, 1u, value_4 & 0xffu);
    memory->write(memory->context, state->gpr.a0 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, state->gpr.a0 + 0x48u, 4u, value_5);
    memory->write(memory->context, state->gpr.a0 + 0x403u, 1u, 0u & 0xffu);
    uint32_t value_10 = 0u | 0x1u;
    memory->write(memory->context, state->gpr.a0 + 0x401u, 1u, 0u & 0xffu);
    memory->write(memory->context, state->gpr.a0 + 0x3d4u, 1u, value_10 & 0xffu);
    state->gpr.a1 = value_10;
    state->gpr.a2 = value_2;
    state->fpr[12] = value_5;
    return;
}

void mhx_08840248(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = (memory->read(memory->context, state->gpr.a0 + (36u), 1u) & 0xffu);
    uint32_t value_2 = 0u | 0x1u;
    int take_branch_3 = value_1 != value_2;
    uint32_t value_4 = 0u | 0x6u;
    if (take_branch_3) {
        state->gpr.a1 = value_4;
        state->gpr.a2 = value_2;
        return;
    }
    uint32_t value_5 = 0u;
    memory->write(memory->context, state->gpr.a0 + 0x25u, 1u, value_4 & 0xffu);
    memory->write(memory->context, state->gpr.a0 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, state->gpr.a0 + 0x48u, 4u, value_5);
    memory->write(memory->context, state->gpr.a0 + 0x403u, 1u, 0u & 0xffu);
    uint32_t value_10 = 0u | 0x1u;
    memory->write(memory->context, state->gpr.a0 + 0x401u, 1u, 0u & 0xffu);
    memory->write(memory->context, state->gpr.a0 + 0x3d4u, 1u, value_10 & 0xffu);
    state->gpr.a1 = value_10;
    state->gpr.a2 = value_2;
    state->fpr[12] = value_5;
    return;
}

void mhx_08840744(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = (memory->read(memory->context, state->gpr.a0 + (36u), 1u) & 0xffu);
    uint32_t value_2 = 0u | 0x2u;
    int take_branch_3 = value_1 != value_2;
    uint32_t value_4 = 0u | 0x1u;
    if (take_branch_3) {
        uint32_t value_13 = 0u | 0u;
        state->gpr.v0 = value_13;
        state->gpr.a1 = value_1;
        state->gpr.a2 = value_2;
        return;
    }
    uint32_t value_5 = 0u;
    memory->write(memory->context, state->gpr.a0 + 0x406u, 1u, value_4 & 0xffu);
    memory->write(memory->context, state->gpr.a0 + 0x44u, 4u, value_5);
    memory->write(memory->context, state->gpr.a0 + 0x48u, 4u, value_5);
    memory->write(memory->context, state->gpr.a0 + 0x50u, 4u, value_5);
    memory->write(memory->context, state->gpr.a0 + 0x54u, 4u, value_5);
    state->gpr.v0 = value_4;
    state->gpr.a1 = value_1;
    state->gpr.a2 = value_2;
    state->fpr[12] = value_5;
    return;
}

void mhx_088058ac(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = memory->read(memory->context, state->gpr.a0 + 0x2cu, 4u);
    uint32_t value_2 = 0x08a20000u;
    uint32_t value_3 = memory->read(memory->context, value_2 + (31232u), 4u);
    uint32_t value_4 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_5 = mhx_float32(value_4) <= mhx_float32(value_1);
    int take_branch_7 = value_5 != 0u;
    if (take_branch_7) {
        uint32_t value_12 = 0u | 0xc000u;
        state->gpr.v0 = value_12;
        state->gpr.a0 = value_3;
        state->fpr[12] = value_1;
        state->fpr[13] = value_4;
        state->condition = value_5;
        return;
    }
    uint32_t value_10 = 0u | 0x4000u;
    state->gpr.v0 = value_10;
    state->gpr.a0 = value_3;
    state->fpr[12] = value_1;
    state->fpr[13] = value_4;
    state->condition = value_5;
    return;
}

void mhx_0883de68(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = memory->read(memory->context, state->gpr.a0 + 0x2cu, 4u);
    uint32_t value_2 = memory->read(memory->context, state->gpr.a0 + 0x3f4u, 4u);
    uint32_t value_3 = mhx_float32(value_1) <= mhx_float32(value_2);
    int take_branch_5 = value_3 != 0u;
    uint32_t value_6 = 0u | 0x4000u;
    if (take_branch_5) {
        memory->write(memory->context, state->gpr.a0 + 0x66u, 2u, value_6 & 0xffffu);
        state->gpr.a1 = value_6;
        state->fpr[12] = value_1;
        state->fpr[13] = value_2;
        state->condition = value_3;
        return;
    }
    uint32_t value_7 = 0u | 0xc000u;
    memory->write(memory->context, state->gpr.a0 + 0x66u, 2u, value_7 & 0xffffu);
    state->gpr.a1 = value_7;
    state->fpr[12] = value_1;
    state->fpr[13] = value_2;
    state->condition = value_3;
    return;
}

void mhx_0883fec8(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = (memory->read(memory->context, state->gpr.a0 + (36u), 1u) & 0xffu);
    uint32_t value_2 = 0u | 0x1u;
    int take_branch_3 = value_1 != value_2;
    uint32_t value_4 = state->gpr.a1 & 0xffffu;
    if (take_branch_3) {
        state->gpr.a1 = value_4;
        state->gpr.a2 = value_1;
        state->gpr.a3 = value_2;
        return;
    }
    uint32_t value_5 = 0u;
    memory->write(memory->context, state->gpr.a0 + 0x3fau, 2u, value_4 & 0xffffu);
    memory->write(memory->context, state->gpr.a0 + 0x3ecu, 4u, value_5);
    state->gpr.a1 = value_4;
    state->gpr.a2 = value_1;
    state->gpr.a3 = value_2;
    state->fpr[12] = value_5;
    return;
}

void mhx_08804000(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = memory->read(memory->context, state->gpr.a0 + 0x44u, 4u);
    uint32_t value_2 = 0x089f0000u;
    uint32_t value_3 = memory->read(memory->context, value_2 + 0xfffff680u, 4u);
    uint32_t value_4 = memory->read(memory->context, state->gpr.a0 + 0x2cu, 4u);
    uint32_t value_5 = mhx_bits32(mhx_float32(value_1) * mhx_float32(value_3));
    uint32_t value_6 = mhx_bits32(mhx_float32(value_4) + mhx_float32(value_5));
    memory->write(memory->context, state->gpr.a0 + 0x2cu, 4u, value_6);
    state->gpr.a1 = value_2;
    state->fpr[12] = value_6;
    state->fpr[13] = value_3;
    state->fpr[14] = value_4;
    return;
}

void mhx_08804020(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = memory->read(memory->context, state->gpr.a0 + 0x48u, 4u);
    uint32_t value_2 = 0x089f0000u;
    uint32_t value_3 = memory->read(memory->context, value_2 + 0xfffff680u, 4u);
    uint32_t value_4 = memory->read(memory->context, state->gpr.a0 + 0x30u, 4u);
    uint32_t value_5 = mhx_bits32(mhx_float32(value_1) * mhx_float32(value_3));
    uint32_t value_6 = mhx_bits32(mhx_float32(value_4) + mhx_float32(value_5));
    memory->write(memory->context, state->gpr.a0 + 0x30u, 4u, value_6);
    state->gpr.a1 = value_2;
    state->fpr[12] = value_6;
    state->fpr[13] = value_3;
    state->fpr[14] = value_4;
    return;
}

void mhx_08804040(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = memory->read(memory->context, state->gpr.a0 + 0x4cu, 4u);
    uint32_t value_2 = 0x089f0000u;
    uint32_t value_3 = memory->read(memory->context, value_2 + 0xfffff680u, 4u);
    uint32_t value_4 = memory->read(memory->context, state->gpr.a0 + 0x34u, 4u);
    uint32_t value_5 = mhx_bits32(mhx_float32(value_1) * mhx_float32(value_3));
    uint32_t value_6 = mhx_bits32(mhx_float32(value_4) + mhx_float32(value_5));
    memory->write(memory->context, state->gpr.a0 + 0x34u, 4u, value_6);
    state->gpr.a1 = value_2;
    state->fpr[12] = value_6;
    state->fpr[13] = value_3;
    state->fpr[14] = value_4;
    return;
}

void mhx_08846080(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = memory->read(memory->context, state->gpr.a0 + (112u), 4u);
    uint32_t value_2 = memory->read(memory->context, value_1 + 0x30u, 4u);
    memory->write(memory->context, state->gpr.a0 + 0x2cu, 4u, value_2);
    uint32_t value_4 = memory->read(memory->context, value_1 + 0x34u, 4u);
    memory->write(memory->context, state->gpr.a0 + 0x30u, 4u, value_4);
    uint32_t value_6 = memory->read(memory->context, value_1 + 0x38u, 4u);
    memory->write(memory->context, state->gpr.a0 + 0x34u, 4u, value_6);
    state->gpr.a1 = value_1;
    state->fpr[12] = value_6;
    return;
}

void mhx_088a3394(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = 0x42700000u;
    uint32_t value_2 = value_1;
    uint32_t value_3 = 0u | 0xcu;
    memory->write(memory->context, state->gpr.a0 + 0x10u, 4u, value_2);
    memory->write(memory->context, state->gpr.a0 + 0x25u, 1u, value_3 & 0xffu);
    memory->write(memory->context, state->gpr.a0 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, state->gpr.a0 + 0x27u, 1u, 0u & 0xffu);
    state->gpr.a1 = value_3;
    state->fpr[12] = value_2;
    return;
}

void mhx_088c738c(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = 0u;
    uint32_t value_2 = 0u | 0x11u;
    memory->write(memory->context, state->gpr.a0 + 0x10u, 4u, value_1);
    memory->write(memory->context, state->gpr.a0 + 0x31cu, 1u, 0u & 0xffu);
    memory->write(memory->context, state->gpr.a0 + 0x25u, 1u, value_2 & 0xffu);
    memory->write(memory->context, state->gpr.a0 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, state->gpr.a0 + 0x27u, 1u, 0u & 0xffu);
    state->gpr.a1 = value_2;
    state->fpr[12] = value_1;
    return;
}

void mhx_088cdcb0(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = state->gpr.a1 & 0xffu;
    memory->write(memory->context, state->gpr.a0 + 0x70u, 4u, value_1);
    memory->write(memory->context, state->gpr.a0 + 0x31du, 1u, state->gpr.a1 & 0xffu);
    uint32_t value_4 = 0x41200000u;
    uint32_t value_5 = value_4;
    memory->write(memory->context, state->gpr.a0 + 0x10u, 4u, value_5);
    state->gpr.a1 = value_4;
    state->gpr.a2 = value_1;
    state->fpr[12] = value_5;
    return;
}

void mhx_089340d8(const mhx_memory *memory, mhx_cop1_state *state)
{
    uint32_t value_1 = memory->read(memory->context, state->gpr.a0 + 0x80u, 4u);
    uint32_t value_2 = 0x3f800000u;
    memory->write(memory->context, state->gpr.a0 + 0x30u, 4u, value_1);
    uint32_t value_4 = value_2;
    memory->write(memory->context, state->gpr.a0 + 0x7cu, 4u, value_4);
    memory->write(memory->context, state->gpr.a0 + 0x72u, 1u, 0u & 0xffu);
    state->gpr.a1 = value_2;
    state->fpr[12] = value_4;
    return;
}

void mhx_0883fdf8(const mhx_memory *memory, mhx_cop1_state *state)
{
    memory->write(memory->context, state->gpr.a0 + 0x3f0u, 4u, state->fpr[12]);
    return;
}
