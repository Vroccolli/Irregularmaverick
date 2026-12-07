#include "cop1_call.h"
#include <stdlib.h>

uint32_t mhx_08951c6c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    gpr[5] = memory->read(memory->context, gpr[4] + (172u), 4u);
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_5 = gpr[5] == 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_5) {
        goto block_60;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    int take_branch_8 = gpr[4] == 0u;
    if (take_branch_8) {
        gpr[4] = 0u | 0x2u;
        goto block_61;
    }
    gpr[6] = memory->read(memory->context, gpr[16] + (168u), 4u);
    gpr[5] = memory->read(memory->context, gpr[5] + (8u), 4u);
    gpr[7] = 0x4f000000u;
    int take_branch_13 = gpr[6] != gpr[5];
    fpr[20] = gpr[7];
    if (take_branch_13) {
        goto block_68;
    }
    gpr[6] = (memory->read(memory->context, gpr[16] + (116u), 1u) & 0xffu);
    gpr[7] = 0u | 0x1u;
    int take_branch_17 = gpr[6] != gpr[7];
    gpr[5] = gpr[4] | 0u;
    if (take_branch_17) {
        goto block_26;
    }
    fpr[12] = memory->read(memory->context, gpr[5] + 0x30u, 4u);
    memory->write(memory->context, gpr[16] + 0x120u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[5] + 0x34u, 4u);
    memory->write(memory->context, gpr[16] + 0x124u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[5] + 0x38u, 4u);
    memory->write(memory->context, gpr[16] + 0x128u, 4u, fpr[12]);
    goto block_68;
    block_26: ;
    gpr[5] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[7] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[6] = gpr[16] + (240u);
    gpr[8] = memory->read(memory->context, gpr[4] + (8u), 4u);
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[4] + (12u), 4u);
    memory->write(memory->context, gpr[6] + 0x4u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[4] + (16u), 4u);
    memory->write(memory->context, gpr[6] + 0x8u, 4u, gpr[8]);
    gpr[8] = memory->read(memory->context, gpr[4] + (20u), 4u);
    memory->write(memory->context, gpr[6] + 0xcu, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[4] + (24u), 4u);
    memory->write(memory->context, gpr[6] + 0x10u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[4] + (28u), 4u);
    memory->write(memory->context, gpr[6] + 0x14u, 4u, gpr[8]);
    gpr[8] = memory->read(memory->context, gpr[4] + (32u), 4u);
    memory->write(memory->context, gpr[6] + 0x18u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[4] + (36u), 4u);
    memory->write(memory->context, gpr[6] + 0x1cu, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[4] + (40u), 4u);
    memory->write(memory->context, gpr[6] + 0x20u, 4u, gpr[8]);
    gpr[8] = memory->read(memory->context, gpr[4] + (44u), 4u);
    memory->write(memory->context, gpr[6] + 0x24u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[4] + (48u), 4u);
    memory->write(memory->context, gpr[6] + 0x28u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[4] + (52u), 4u);
    memory->write(memory->context, gpr[6] + 0x2cu, 4u, gpr[8]);
    gpr[8] = memory->read(memory->context, gpr[4] + (56u), 4u);
    memory->write(memory->context, gpr[6] + 0x30u, 4u, gpr[5]);
    gpr[4] = memory->read(memory->context, gpr[4] + (60u), 4u);
    memory->write(memory->context, gpr[6] + 0x34u, 4u, gpr[7]);
    memory->write(memory->context, gpr[6] + 0x38u, 4u, gpr[8]);
    memory->write(memory->context, gpr[6] + 0x3cu, 4u, gpr[4]);
    goto block_68;
    block_60: ;
    gpr[4] = 0u | 0x2u;
    block_61: ;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_68: ;
    gpr[31] = 0x08951d84u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_68[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_68;
    mhx_floating_registers floating_in_68;
    memcpy(floating_in_68.fpr, fpr, sizeof fpr);
    floating_in_68.condition = condition;
    mhx_floating_return floating_out_68;
    environment->call(memory->context, 0x088073ccu, 0x08951d84u, sp, arguments_68, &floating_in_68, &returned_68, &floating_out_68);
    memcpy(fpr, floating_out_68.fpr, sizeof floating_out_68.fpr);
    condition = floating_out_68.condition;
    gpr[1] = returned_68.at;
    gpr[2] = returned_68.v0;
    gpr[3] = returned_68.v1;
    gpr[4] = returned_68.a0;
    gpr[5] = returned_68.a1;
    gpr[6] = returned_68.a2;
    gpr[7] = returned_68.a3;
    gpr[8] = returned_68.t0;
    gpr[9] = returned_68.t1;
    gpr[10] = returned_68.t2;
    gpr[11] = returned_68.t3;
    gpr[12] = returned_68.t4;
    gpr[13] = returned_68.t5;
    gpr[14] = returned_68.t6;
    gpr[15] = returned_68.t7;
    gpr[24] = returned_68.t8;
    gpr[25] = returned_68.t9;
    gpr[4] = memory->read(memory->context, gpr[16] + (204u), 4u);
    gpr[4] = gpr[4] + (24u);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_75 = condition == 0u;
    if (take_branch_75) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
        goto block_82;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_88;
    block_82: ;
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_88: ;
    int take_branch_88 = gpr[4] == 0u;
    gpr[4] = 0u | 0x2u;
    if (take_branch_88) {
        goto block_91;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_91: ;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088b2dd0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.base.registers.a0 + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 24u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 28u, 4u, in->base.base.ra);
    int take_branch_4 = value_2 != 0u;
    uint32_t value_6 = in->base.base.registers.a0 | 0u;
    if (take_branch_4) {
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return in->base.base.registers.v0;
    }
    uint32_t value_8 = value_6 | 0u;
    const uint32_t arguments_6[4] = { value_8, value_2, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_6;
    const mhx_floating_registers floating_in_6 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_6;
    environment->call(memory->context, 0x08804060u, 0x088b2df0u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    uint32_t value_9 = memory->read(memory->context, value_6 + (204u), 4u);
    uint32_t value_10 = value_9 + (24u);
    uint32_t value_11 = memory->read(memory->context, value_10 + 0x0u, 4u);
    uint32_t value_12 = 0x4f000000u;
    uint32_t value_13 = value_11;
    memory->write(memory->context, sp + 0x10u, 4u, value_13);
    uint32_t value_15 = value_12;
    uint32_t value_16 = memory->read(memory->context, sp + 0x10u, 4u);
    uint32_t value_17 = mhx_float32(value_16) < mhx_float32(value_15);
    int take_branch_18 = value_17 == 0u;
    if (take_branch_18) {
        uint32_t value_20 = mhx_bits32(mhx_float32(value_16) - mhx_float32(value_15));
        uint32_t value_26 = 0x80000000u;
        uint32_t value_27 = (uint32_t)(int32_t)mhx_float32(value_20);
        uint32_t value_28 = value_27;
        uint32_t value_29 = value_28 + value_26;
        uint32_t value_30 = value_29 < 0x00000001u;
        uint32_t value_31 = value_30 & 0xffu;
        int take_branch_31 = value_31 == 0u;
        uint32_t value_33 = 0u | 0x2u;
        if (take_branch_31) {
            (void)memory->read(memory->context, sp + 24u, 4u);
            (void)memory->read(memory->context, sp + 28u, 4u);
            in->floating.fpr[0] = floating_out_6.fpr[0];
            in->floating.fpr[1] = floating_out_6.fpr[1];
            in->floating.fpr[2] = floating_out_6.fpr[2];
            in->floating.fpr[3] = floating_out_6.fpr[3];
            in->floating.fpr[4] = floating_out_6.fpr[4];
            in->floating.fpr[5] = floating_out_6.fpr[5];
            in->floating.fpr[6] = floating_out_6.fpr[6];
            in->floating.fpr[7] = floating_out_6.fpr[7];
            in->floating.fpr[8] = floating_out_6.fpr[8];
            in->floating.fpr[9] = floating_out_6.fpr[9];
            in->floating.fpr[10] = floating_out_6.fpr[10];
            in->floating.fpr[11] = floating_out_6.fpr[11];
            in->floating.fpr[12] = value_27;
            in->floating.fpr[13] = value_16;
            in->floating.fpr[14] = floating_out_6.fpr[14];
            in->floating.fpr[15] = floating_out_6.fpr[15];
            in->floating.fpr[16] = floating_out_6.fpr[16];
            in->floating.fpr[17] = floating_out_6.fpr[17];
            in->floating.fpr[18] = floating_out_6.fpr[18];
            in->floating.fpr[19] = floating_out_6.fpr[19];
            in->floating.condition = value_17;
            return returned_6.v0;
        }
        memory->write(memory->context, value_6 + 0x24u, 1u, value_33 & 0xffu);
        memory->write(memory->context, value_6 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_6 + 0x25u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        in->floating.fpr[0] = floating_out_6.fpr[0];
        in->floating.fpr[1] = floating_out_6.fpr[1];
        in->floating.fpr[2] = floating_out_6.fpr[2];
        in->floating.fpr[3] = floating_out_6.fpr[3];
        in->floating.fpr[4] = floating_out_6.fpr[4];
        in->floating.fpr[5] = floating_out_6.fpr[5];
        in->floating.fpr[6] = floating_out_6.fpr[6];
        in->floating.fpr[7] = floating_out_6.fpr[7];
        in->floating.fpr[8] = floating_out_6.fpr[8];
        in->floating.fpr[9] = floating_out_6.fpr[9];
        in->floating.fpr[10] = floating_out_6.fpr[10];
        in->floating.fpr[11] = floating_out_6.fpr[11];
        in->floating.fpr[12] = value_27;
        in->floating.fpr[13] = value_16;
        in->floating.fpr[14] = floating_out_6.fpr[14];
        in->floating.fpr[15] = floating_out_6.fpr[15];
        in->floating.fpr[16] = floating_out_6.fpr[16];
        in->floating.fpr[17] = floating_out_6.fpr[17];
        in->floating.fpr[18] = floating_out_6.fpr[18];
        in->floating.fpr[19] = floating_out_6.fpr[19];
        in->floating.condition = value_17;
        return returned_6.v0;
    }
    uint32_t value_21 = (uint32_t)(int32_t)mhx_float32(value_16);
    uint32_t value_22 = value_21;
    uint32_t value_23 = value_22 < 0x00000001u;
    uint32_t value_25 = value_23 & 0xffu;
    int take_branch_31 = value_25 == 0u;
    uint32_t value_33 = 0u | 0x2u;
    if (take_branch_31) {
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        in->floating.fpr[0] = floating_out_6.fpr[0];
        in->floating.fpr[1] = floating_out_6.fpr[1];
        in->floating.fpr[2] = floating_out_6.fpr[2];
        in->floating.fpr[3] = floating_out_6.fpr[3];
        in->floating.fpr[4] = floating_out_6.fpr[4];
        in->floating.fpr[5] = floating_out_6.fpr[5];
        in->floating.fpr[6] = floating_out_6.fpr[6];
        in->floating.fpr[7] = floating_out_6.fpr[7];
        in->floating.fpr[8] = floating_out_6.fpr[8];
        in->floating.fpr[9] = floating_out_6.fpr[9];
        in->floating.fpr[10] = floating_out_6.fpr[10];
        in->floating.fpr[11] = floating_out_6.fpr[11];
        in->floating.fpr[12] = value_21;
        in->floating.fpr[13] = value_16;
        in->floating.fpr[14] = floating_out_6.fpr[14];
        in->floating.fpr[15] = floating_out_6.fpr[15];
        in->floating.fpr[16] = floating_out_6.fpr[16];
        in->floating.fpr[17] = floating_out_6.fpr[17];
        in->floating.fpr[18] = floating_out_6.fpr[18];
        in->floating.fpr[19] = floating_out_6.fpr[19];
        in->floating.condition = value_17;
        return returned_6.v0;
    }
    memory->write(memory->context, value_6 + 0x24u, 1u, value_33 & 0xffu);
    memory->write(memory->context, value_6 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_6 + 0x25u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    in->floating.fpr[0] = floating_out_6.fpr[0];
    in->floating.fpr[1] = floating_out_6.fpr[1];
    in->floating.fpr[2] = floating_out_6.fpr[2];
    in->floating.fpr[3] = floating_out_6.fpr[3];
    in->floating.fpr[4] = floating_out_6.fpr[4];
    in->floating.fpr[5] = floating_out_6.fpr[5];
    in->floating.fpr[6] = floating_out_6.fpr[6];
    in->floating.fpr[7] = floating_out_6.fpr[7];
    in->floating.fpr[8] = floating_out_6.fpr[8];
    in->floating.fpr[9] = floating_out_6.fpr[9];
    in->floating.fpr[10] = floating_out_6.fpr[10];
    in->floating.fpr[11] = floating_out_6.fpr[11];
    in->floating.fpr[12] = value_21;
    in->floating.fpr[13] = value_16;
    in->floating.fpr[14] = floating_out_6.fpr[14];
    in->floating.fpr[15] = floating_out_6.fpr[15];
    in->floating.fpr[16] = floating_out_6.fpr[16];
    in->floating.fpr[17] = floating_out_6.fpr[17];
    in->floating.fpr[18] = floating_out_6.fpr[18];
    in->floating.fpr[19] = floating_out_6.fpr[19];
    in->floating.condition = value_17;
    return returned_6.v0;
}

uint32_t mhx_088af014(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_5 = in->base.base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.base.registers.a0, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_3;
    const mhx_floating_registers floating_in_3 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_3;
    environment->call(memory->context, 0x088073ccu, 0x088af028u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (107u), 1u) & 0xffu);
    uint32_t value_7 = 0x41200000u;
    uint32_t value_8 = memory->read(memory->context, value_5 + 0x30u, 4u);
    int take_branch_8 = value_6 != 0u;
    uint32_t value_10 = value_7;
    if (take_branch_8) {
        uint32_t value_25 = mhx_bits32(mhx_float32(value_8) + mhx_float32(value_10));
        uint32_t value_26 = 0x443c0000u;
        uint32_t value_27 = value_26 | 0x8000u;
        uint32_t value_28 = value_27;
        memory->write(memory->context, value_5 + 0x30u, 4u, value_25);
        uint32_t value_30 = mhx_float32(value_25) <= mhx_float32(value_28);
        int take_branch_31 = value_30 != 0u;
        memory->write(memory->context, value_5 + 0x124u, 4u, value_25);
        if (take_branch_31) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_3.fpr[0];
            in->floating.fpr[1] = floating_out_3.fpr[1];
            in->floating.fpr[2] = floating_out_3.fpr[2];
            in->floating.fpr[3] = floating_out_3.fpr[3];
            in->floating.fpr[4] = floating_out_3.fpr[4];
            in->floating.fpr[5] = floating_out_3.fpr[5];
            in->floating.fpr[6] = floating_out_3.fpr[6];
            in->floating.fpr[7] = floating_out_3.fpr[7];
            in->floating.fpr[8] = floating_out_3.fpr[8];
            in->floating.fpr[9] = floating_out_3.fpr[9];
            in->floating.fpr[10] = floating_out_3.fpr[10];
            in->floating.fpr[11] = floating_out_3.fpr[11];
            in->floating.fpr[12] = value_25;
            in->floating.fpr[13] = value_8;
            in->floating.fpr[14] = value_28;
            in->floating.fpr[15] = floating_out_3.fpr[15];
            in->floating.fpr[16] = floating_out_3.fpr[16];
            in->floating.fpr[17] = floating_out_3.fpr[17];
            in->floating.fpr[18] = floating_out_3.fpr[18];
            in->floating.fpr[19] = floating_out_3.fpr[19];
            in->floating.condition = value_30;
            return returned_3.v0;
        }
        uint32_t value_34 = 0u | 0x2u;
        memory->write(memory->context, value_5 + 0x24u, 1u, value_34 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_3.fpr[0];
        in->floating.fpr[1] = floating_out_3.fpr[1];
        in->floating.fpr[2] = floating_out_3.fpr[2];
        in->floating.fpr[3] = floating_out_3.fpr[3];
        in->floating.fpr[4] = floating_out_3.fpr[4];
        in->floating.fpr[5] = floating_out_3.fpr[5];
        in->floating.fpr[6] = floating_out_3.fpr[6];
        in->floating.fpr[7] = floating_out_3.fpr[7];
        in->floating.fpr[8] = floating_out_3.fpr[8];
        in->floating.fpr[9] = floating_out_3.fpr[9];
        in->floating.fpr[10] = floating_out_3.fpr[10];
        in->floating.fpr[11] = floating_out_3.fpr[11];
        in->floating.fpr[12] = value_25;
        in->floating.fpr[13] = value_8;
        in->floating.fpr[14] = value_28;
        in->floating.fpr[15] = floating_out_3.fpr[15];
        in->floating.fpr[16] = floating_out_3.fpr[16];
        in->floating.fpr[17] = floating_out_3.fpr[17];
        in->floating.fpr[18] = floating_out_3.fpr[18];
        in->floating.fpr[19] = floating_out_3.fpr[19];
        in->floating.condition = value_30;
        return returned_3.v0;
    }
    uint32_t value_11 = mhx_bits32(mhx_float32(value_8) - mhx_float32(value_10));
    uint32_t value_12 = memory->read(memory->context, value_5 + (112u), 4u);
    uint32_t value_13 = 0x41c80000u;
    uint32_t value_14 = value_13;
    memory->write(memory->context, value_5 + 0x30u, 4u, value_11);
    memory->write(memory->context, value_5 + 0x124u, 4u, value_11);
    uint32_t value_17 = memory->read(memory->context, value_12 + 0x30u, 4u);
    uint32_t value_18 = mhx_bits32(mhx_float32(value_17) + mhx_float32(value_14));
    uint32_t value_19 = mhx_float32(value_11) <= mhx_float32(value_18);
    int take_branch_20 = value_19 == 0u;
    uint32_t value_22 = 0u | 0x2u;
    if (take_branch_20) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_3.fpr[0];
        in->floating.fpr[1] = floating_out_3.fpr[1];
        in->floating.fpr[2] = floating_out_3.fpr[2];
        in->floating.fpr[3] = floating_out_3.fpr[3];
        in->floating.fpr[4] = floating_out_3.fpr[4];
        in->floating.fpr[5] = floating_out_3.fpr[5];
        in->floating.fpr[6] = floating_out_3.fpr[6];
        in->floating.fpr[7] = floating_out_3.fpr[7];
        in->floating.fpr[8] = floating_out_3.fpr[8];
        in->floating.fpr[9] = floating_out_3.fpr[9];
        in->floating.fpr[10] = floating_out_3.fpr[10];
        in->floating.fpr[11] = floating_out_3.fpr[11];
        in->floating.fpr[12] = value_11;
        in->floating.fpr[13] = value_8;
        in->floating.fpr[14] = value_18;
        in->floating.fpr[15] = value_17;
        in->floating.fpr[16] = floating_out_3.fpr[16];
        in->floating.fpr[17] = floating_out_3.fpr[17];
        in->floating.fpr[18] = floating_out_3.fpr[18];
        in->floating.fpr[19] = floating_out_3.fpr[19];
        in->floating.condition = value_19;
        return returned_3.v0;
    }
    memory->write(memory->context, value_5 + 0x24u, 1u, value_22 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_3.fpr[0];
    in->floating.fpr[1] = floating_out_3.fpr[1];
    in->floating.fpr[2] = floating_out_3.fpr[2];
    in->floating.fpr[3] = floating_out_3.fpr[3];
    in->floating.fpr[4] = floating_out_3.fpr[4];
    in->floating.fpr[5] = floating_out_3.fpr[5];
    in->floating.fpr[6] = floating_out_3.fpr[6];
    in->floating.fpr[7] = floating_out_3.fpr[7];
    in->floating.fpr[8] = floating_out_3.fpr[8];
    in->floating.fpr[9] = floating_out_3.fpr[9];
    in->floating.fpr[10] = floating_out_3.fpr[10];
    in->floating.fpr[11] = floating_out_3.fpr[11];
    in->floating.fpr[12] = value_11;
    in->floating.fpr[13] = value_8;
    in->floating.fpr[14] = value_18;
    in->floating.fpr[15] = value_17;
    in->floating.fpr[16] = floating_out_3.fpr[16];
    in->floating.fpr[17] = floating_out_3.fpr[17];
    in->floating.fpr[18] = floating_out_3.fpr[18];
    in->floating.fpr[19] = floating_out_3.fpr[19];
    in->floating.condition = value_19;
    return returned_3.v0;
}

uint32_t mhx_088e7838(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_5 = in->base.base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.base.registers.a0, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_3;
    const mhx_floating_registers floating_in_3 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_3;
    environment->call(memory->context, 0x088073ccu, 0x088e784cu, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    uint32_t value_6 = 0u | 0xffu;
    uint32_t value_7 = memory->read(memory->context, value_5 + (204u), 4u);
    memory->write(memory->context, value_5 + 0x314u, 2u, value_6 & 0xffffu);
    uint32_t value_9 = value_7 + (24u);
    uint32_t value_10 = memory->read(memory->context, value_9 + 0x0u, 4u);
    uint32_t value_11 = 0x4f000000u;
    uint32_t value_12 = value_11;
    uint32_t value_13 = mhx_float32(value_10) < mhx_float32(value_12);
    int take_branch_14 = value_13 == 0u;
    if (take_branch_14) {
        uint32_t value_16 = mhx_bits32(mhx_float32(value_10) - mhx_float32(value_12));
        uint32_t value_22 = 0x80000000u;
        uint32_t value_23 = (uint32_t)(int32_t)mhx_float32(value_16);
        uint32_t value_24 = value_23;
        uint32_t value_25 = value_24 + value_22;
        uint32_t value_26 = value_25 < 0x00000001u;
        uint32_t value_27 = value_26 & 0xffu;
        int take_branch_27 = value_27 == 0u;
        uint32_t value_29 = 0u | 0x2u;
        if (take_branch_27) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_3.fpr[0];
            in->floating.fpr[1] = floating_out_3.fpr[1];
            in->floating.fpr[2] = floating_out_3.fpr[2];
            in->floating.fpr[3] = floating_out_3.fpr[3];
            in->floating.fpr[4] = floating_out_3.fpr[4];
            in->floating.fpr[5] = floating_out_3.fpr[5];
            in->floating.fpr[6] = floating_out_3.fpr[6];
            in->floating.fpr[7] = floating_out_3.fpr[7];
            in->floating.fpr[8] = floating_out_3.fpr[8];
            in->floating.fpr[9] = floating_out_3.fpr[9];
            in->floating.fpr[10] = floating_out_3.fpr[10];
            in->floating.fpr[11] = floating_out_3.fpr[11];
            in->floating.fpr[12] = value_23;
            in->floating.fpr[13] = value_10;
            in->floating.fpr[14] = floating_out_3.fpr[14];
            in->floating.fpr[15] = floating_out_3.fpr[15];
            in->floating.fpr[16] = floating_out_3.fpr[16];
            in->floating.fpr[17] = floating_out_3.fpr[17];
            in->floating.fpr[18] = floating_out_3.fpr[18];
            in->floating.fpr[19] = floating_out_3.fpr[19];
            in->floating.condition = value_13;
            return returned_3.v0;
        }
        memory->write(memory->context, value_5 + 0x24u, 1u, value_29 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_3.fpr[0];
        in->floating.fpr[1] = floating_out_3.fpr[1];
        in->floating.fpr[2] = floating_out_3.fpr[2];
        in->floating.fpr[3] = floating_out_3.fpr[3];
        in->floating.fpr[4] = floating_out_3.fpr[4];
        in->floating.fpr[5] = floating_out_3.fpr[5];
        in->floating.fpr[6] = floating_out_3.fpr[6];
        in->floating.fpr[7] = floating_out_3.fpr[7];
        in->floating.fpr[8] = floating_out_3.fpr[8];
        in->floating.fpr[9] = floating_out_3.fpr[9];
        in->floating.fpr[10] = floating_out_3.fpr[10];
        in->floating.fpr[11] = floating_out_3.fpr[11];
        in->floating.fpr[12] = value_23;
        in->floating.fpr[13] = value_10;
        in->floating.fpr[14] = floating_out_3.fpr[14];
        in->floating.fpr[15] = floating_out_3.fpr[15];
        in->floating.fpr[16] = floating_out_3.fpr[16];
        in->floating.fpr[17] = floating_out_3.fpr[17];
        in->floating.fpr[18] = floating_out_3.fpr[18];
        in->floating.fpr[19] = floating_out_3.fpr[19];
        in->floating.condition = value_13;
        return returned_3.v0;
    }
    uint32_t value_17 = (uint32_t)(int32_t)mhx_float32(value_10);
    uint32_t value_18 = value_17;
    uint32_t value_19 = value_18 < 0x00000001u;
    uint32_t value_21 = value_19 & 0xffu;
    int take_branch_27 = value_21 == 0u;
    uint32_t value_29 = 0u | 0x2u;
    if (take_branch_27) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_3.fpr[0];
        in->floating.fpr[1] = floating_out_3.fpr[1];
        in->floating.fpr[2] = floating_out_3.fpr[2];
        in->floating.fpr[3] = floating_out_3.fpr[3];
        in->floating.fpr[4] = floating_out_3.fpr[4];
        in->floating.fpr[5] = floating_out_3.fpr[5];
        in->floating.fpr[6] = floating_out_3.fpr[6];
        in->floating.fpr[7] = floating_out_3.fpr[7];
        in->floating.fpr[8] = floating_out_3.fpr[8];
        in->floating.fpr[9] = floating_out_3.fpr[9];
        in->floating.fpr[10] = floating_out_3.fpr[10];
        in->floating.fpr[11] = floating_out_3.fpr[11];
        in->floating.fpr[12] = value_17;
        in->floating.fpr[13] = value_10;
        in->floating.fpr[14] = floating_out_3.fpr[14];
        in->floating.fpr[15] = floating_out_3.fpr[15];
        in->floating.fpr[16] = floating_out_3.fpr[16];
        in->floating.fpr[17] = floating_out_3.fpr[17];
        in->floating.fpr[18] = floating_out_3.fpr[18];
        in->floating.fpr[19] = floating_out_3.fpr[19];
        in->floating.condition = value_13;
        return returned_3.v0;
    }
    memory->write(memory->context, value_5 + 0x24u, 1u, value_29 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_3.fpr[0];
    in->floating.fpr[1] = floating_out_3.fpr[1];
    in->floating.fpr[2] = floating_out_3.fpr[2];
    in->floating.fpr[3] = floating_out_3.fpr[3];
    in->floating.fpr[4] = floating_out_3.fpr[4];
    in->floating.fpr[5] = floating_out_3.fpr[5];
    in->floating.fpr[6] = floating_out_3.fpr[6];
    in->floating.fpr[7] = floating_out_3.fpr[7];
    in->floating.fpr[8] = floating_out_3.fpr[8];
    in->floating.fpr[9] = floating_out_3.fpr[9];
    in->floating.fpr[10] = floating_out_3.fpr[10];
    in->floating.fpr[11] = floating_out_3.fpr[11];
    in->floating.fpr[12] = value_17;
    in->floating.fpr[13] = value_10;
    in->floating.fpr[14] = floating_out_3.fpr[14];
    in->floating.fpr[15] = floating_out_3.fpr[15];
    in->floating.fpr[16] = floating_out_3.fpr[16];
    in->floating.fpr[17] = floating_out_3.fpr[17];
    in->floating.fpr[18] = floating_out_3.fpr[18];
    in->floating.fpr[19] = floating_out_3.fpr[19];
    in->floating.condition = value_13;
    return returned_3.v0;
}

uint32_t mhx_088480c0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_5 = in->base.base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.base.registers.a0, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_3;
    const mhx_floating_registers floating_in_3 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_3;
    environment->call(memory->context, 0x088073ccu, 0x088480d4u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    uint32_t value_6 = memory->read(memory->context, value_5 + (204u), 4u);
    uint32_t value_7 = value_6 + (24u);
    uint32_t value_8 = 0x4f000000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + 0x0u, 4u);
    uint32_t value_10 = value_8;
    uint32_t value_11 = mhx_float32(value_9) < mhx_float32(value_10);
    int take_branch_12 = value_11 == 0u;
    if (take_branch_12) {
        uint32_t value_14 = mhx_bits32(mhx_float32(value_9) - mhx_float32(value_10));
        uint32_t value_20 = 0x80000000u;
        uint32_t value_21 = (uint32_t)(int32_t)mhx_float32(value_14);
        uint32_t value_22 = value_21;
        uint32_t value_23 = value_22 + value_20;
        uint32_t value_24 = value_23 < 0x00000001u;
        uint32_t value_25 = value_24 & 0xffu;
        int take_branch_25 = value_25 == 0u;
        uint32_t value_27 = 0u | 0x5u;
        if (take_branch_25) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_3.fpr[0];
            in->floating.fpr[1] = floating_out_3.fpr[1];
            in->floating.fpr[2] = floating_out_3.fpr[2];
            in->floating.fpr[3] = floating_out_3.fpr[3];
            in->floating.fpr[4] = floating_out_3.fpr[4];
            in->floating.fpr[5] = floating_out_3.fpr[5];
            in->floating.fpr[6] = floating_out_3.fpr[6];
            in->floating.fpr[7] = floating_out_3.fpr[7];
            in->floating.fpr[8] = floating_out_3.fpr[8];
            in->floating.fpr[9] = floating_out_3.fpr[9];
            in->floating.fpr[10] = floating_out_3.fpr[10];
            in->floating.fpr[11] = floating_out_3.fpr[11];
            in->floating.fpr[12] = value_21;
            in->floating.fpr[13] = value_9;
            in->floating.fpr[14] = floating_out_3.fpr[14];
            in->floating.fpr[15] = floating_out_3.fpr[15];
            in->floating.fpr[16] = floating_out_3.fpr[16];
            in->floating.fpr[17] = floating_out_3.fpr[17];
            in->floating.fpr[18] = floating_out_3.fpr[18];
            in->floating.fpr[19] = floating_out_3.fpr[19];
            in->floating.condition = value_11;
            return returned_3.v0;
        }
        memory->write(memory->context, value_5 + 0x31du, 1u, 0u & 0xffu);
        memory->write(memory->context, value_5 + 0x24u, 1u, value_27 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_3.fpr[0];
        in->floating.fpr[1] = floating_out_3.fpr[1];
        in->floating.fpr[2] = floating_out_3.fpr[2];
        in->floating.fpr[3] = floating_out_3.fpr[3];
        in->floating.fpr[4] = floating_out_3.fpr[4];
        in->floating.fpr[5] = floating_out_3.fpr[5];
        in->floating.fpr[6] = floating_out_3.fpr[6];
        in->floating.fpr[7] = floating_out_3.fpr[7];
        in->floating.fpr[8] = floating_out_3.fpr[8];
        in->floating.fpr[9] = floating_out_3.fpr[9];
        in->floating.fpr[10] = floating_out_3.fpr[10];
        in->floating.fpr[11] = floating_out_3.fpr[11];
        in->floating.fpr[12] = value_21;
        in->floating.fpr[13] = value_9;
        in->floating.fpr[14] = floating_out_3.fpr[14];
        in->floating.fpr[15] = floating_out_3.fpr[15];
        in->floating.fpr[16] = floating_out_3.fpr[16];
        in->floating.fpr[17] = floating_out_3.fpr[17];
        in->floating.fpr[18] = floating_out_3.fpr[18];
        in->floating.fpr[19] = floating_out_3.fpr[19];
        in->floating.condition = value_11;
        return returned_3.v0;
    }
    uint32_t value_15 = (uint32_t)(int32_t)mhx_float32(value_9);
    uint32_t value_16 = value_15;
    uint32_t value_17 = value_16 < 0x00000001u;
    uint32_t value_19 = value_17 & 0xffu;
    int take_branch_25 = value_19 == 0u;
    uint32_t value_27 = 0u | 0x5u;
    if (take_branch_25) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_3.fpr[0];
        in->floating.fpr[1] = floating_out_3.fpr[1];
        in->floating.fpr[2] = floating_out_3.fpr[2];
        in->floating.fpr[3] = floating_out_3.fpr[3];
        in->floating.fpr[4] = floating_out_3.fpr[4];
        in->floating.fpr[5] = floating_out_3.fpr[5];
        in->floating.fpr[6] = floating_out_3.fpr[6];
        in->floating.fpr[7] = floating_out_3.fpr[7];
        in->floating.fpr[8] = floating_out_3.fpr[8];
        in->floating.fpr[9] = floating_out_3.fpr[9];
        in->floating.fpr[10] = floating_out_3.fpr[10];
        in->floating.fpr[11] = floating_out_3.fpr[11];
        in->floating.fpr[12] = value_15;
        in->floating.fpr[13] = value_9;
        in->floating.fpr[14] = floating_out_3.fpr[14];
        in->floating.fpr[15] = floating_out_3.fpr[15];
        in->floating.fpr[16] = floating_out_3.fpr[16];
        in->floating.fpr[17] = floating_out_3.fpr[17];
        in->floating.fpr[18] = floating_out_3.fpr[18];
        in->floating.fpr[19] = floating_out_3.fpr[19];
        in->floating.condition = value_11;
        return returned_3.v0;
    }
    memory->write(memory->context, value_5 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0x24u, 1u, value_27 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_3.fpr[0];
    in->floating.fpr[1] = floating_out_3.fpr[1];
    in->floating.fpr[2] = floating_out_3.fpr[2];
    in->floating.fpr[3] = floating_out_3.fpr[3];
    in->floating.fpr[4] = floating_out_3.fpr[4];
    in->floating.fpr[5] = floating_out_3.fpr[5];
    in->floating.fpr[6] = floating_out_3.fpr[6];
    in->floating.fpr[7] = floating_out_3.fpr[7];
    in->floating.fpr[8] = floating_out_3.fpr[8];
    in->floating.fpr[9] = floating_out_3.fpr[9];
    in->floating.fpr[10] = floating_out_3.fpr[10];
    in->floating.fpr[11] = floating_out_3.fpr[11];
    in->floating.fpr[12] = value_15;
    in->floating.fpr[13] = value_9;
    in->floating.fpr[14] = floating_out_3.fpr[14];
    in->floating.fpr[15] = floating_out_3.fpr[15];
    in->floating.fpr[16] = floating_out_3.fpr[16];
    in->floating.fpr[17] = floating_out_3.fpr[17];
    in->floating.fpr[18] = floating_out_3.fpr[18];
    in->floating.fpr[19] = floating_out_3.fpr[19];
    in->floating.condition = value_11;
    return returned_3.v0;
}

uint32_t mhx_08855838(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_5 = in->base.base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.base.registers.a0, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_3;
    const mhx_floating_registers floating_in_3 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_3;
    environment->call(memory->context, 0x088073ccu, 0x0885584cu, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    uint32_t value_6 = memory->read(memory->context, value_5 + (204u), 4u);
    uint32_t value_7 = value_6 + (24u);
    uint32_t value_8 = 0x4f000000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + 0x0u, 4u);
    uint32_t value_10 = value_8;
    uint32_t value_11 = mhx_float32(value_9) < mhx_float32(value_10);
    int take_branch_12 = value_11 == 0u;
    if (take_branch_12) {
        uint32_t value_14 = mhx_bits32(mhx_float32(value_9) - mhx_float32(value_10));
        uint32_t value_20 = 0x80000000u;
        uint32_t value_21 = (uint32_t)(int32_t)mhx_float32(value_14);
        uint32_t value_22 = value_21;
        uint32_t value_23 = value_22 + value_20;
        uint32_t value_24 = value_23 < 0x00000001u;
        uint32_t value_25 = value_24 & 0xffu;
        int take_branch_25 = value_25 == 0u;
        uint32_t value_27 = 0u | 0x5u;
        if (take_branch_25) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_3.fpr[0];
            in->floating.fpr[1] = floating_out_3.fpr[1];
            in->floating.fpr[2] = floating_out_3.fpr[2];
            in->floating.fpr[3] = floating_out_3.fpr[3];
            in->floating.fpr[4] = floating_out_3.fpr[4];
            in->floating.fpr[5] = floating_out_3.fpr[5];
            in->floating.fpr[6] = floating_out_3.fpr[6];
            in->floating.fpr[7] = floating_out_3.fpr[7];
            in->floating.fpr[8] = floating_out_3.fpr[8];
            in->floating.fpr[9] = floating_out_3.fpr[9];
            in->floating.fpr[10] = floating_out_3.fpr[10];
            in->floating.fpr[11] = floating_out_3.fpr[11];
            in->floating.fpr[12] = value_21;
            in->floating.fpr[13] = value_9;
            in->floating.fpr[14] = floating_out_3.fpr[14];
            in->floating.fpr[15] = floating_out_3.fpr[15];
            in->floating.fpr[16] = floating_out_3.fpr[16];
            in->floating.fpr[17] = floating_out_3.fpr[17];
            in->floating.fpr[18] = floating_out_3.fpr[18];
            in->floating.fpr[19] = floating_out_3.fpr[19];
            in->floating.condition = value_11;
            return returned_3.v0;
        }
        memory->write(memory->context, value_5 + 0x31du, 1u, 0u & 0xffu);
        memory->write(memory->context, value_5 + 0x24u, 1u, value_27 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_3.fpr[0];
        in->floating.fpr[1] = floating_out_3.fpr[1];
        in->floating.fpr[2] = floating_out_3.fpr[2];
        in->floating.fpr[3] = floating_out_3.fpr[3];
        in->floating.fpr[4] = floating_out_3.fpr[4];
        in->floating.fpr[5] = floating_out_3.fpr[5];
        in->floating.fpr[6] = floating_out_3.fpr[6];
        in->floating.fpr[7] = floating_out_3.fpr[7];
        in->floating.fpr[8] = floating_out_3.fpr[8];
        in->floating.fpr[9] = floating_out_3.fpr[9];
        in->floating.fpr[10] = floating_out_3.fpr[10];
        in->floating.fpr[11] = floating_out_3.fpr[11];
        in->floating.fpr[12] = value_21;
        in->floating.fpr[13] = value_9;
        in->floating.fpr[14] = floating_out_3.fpr[14];
        in->floating.fpr[15] = floating_out_3.fpr[15];
        in->floating.fpr[16] = floating_out_3.fpr[16];
        in->floating.fpr[17] = floating_out_3.fpr[17];
        in->floating.fpr[18] = floating_out_3.fpr[18];
        in->floating.fpr[19] = floating_out_3.fpr[19];
        in->floating.condition = value_11;
        return returned_3.v0;
    }
    uint32_t value_15 = (uint32_t)(int32_t)mhx_float32(value_9);
    uint32_t value_16 = value_15;
    uint32_t value_17 = value_16 < 0x00000001u;
    uint32_t value_19 = value_17 & 0xffu;
    int take_branch_25 = value_19 == 0u;
    uint32_t value_27 = 0u | 0x5u;
    if (take_branch_25) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_3.fpr[0];
        in->floating.fpr[1] = floating_out_3.fpr[1];
        in->floating.fpr[2] = floating_out_3.fpr[2];
        in->floating.fpr[3] = floating_out_3.fpr[3];
        in->floating.fpr[4] = floating_out_3.fpr[4];
        in->floating.fpr[5] = floating_out_3.fpr[5];
        in->floating.fpr[6] = floating_out_3.fpr[6];
        in->floating.fpr[7] = floating_out_3.fpr[7];
        in->floating.fpr[8] = floating_out_3.fpr[8];
        in->floating.fpr[9] = floating_out_3.fpr[9];
        in->floating.fpr[10] = floating_out_3.fpr[10];
        in->floating.fpr[11] = floating_out_3.fpr[11];
        in->floating.fpr[12] = value_15;
        in->floating.fpr[13] = value_9;
        in->floating.fpr[14] = floating_out_3.fpr[14];
        in->floating.fpr[15] = floating_out_3.fpr[15];
        in->floating.fpr[16] = floating_out_3.fpr[16];
        in->floating.fpr[17] = floating_out_3.fpr[17];
        in->floating.fpr[18] = floating_out_3.fpr[18];
        in->floating.fpr[19] = floating_out_3.fpr[19];
        in->floating.condition = value_11;
        return returned_3.v0;
    }
    memory->write(memory->context, value_5 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0x24u, 1u, value_27 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_3.fpr[0];
    in->floating.fpr[1] = floating_out_3.fpr[1];
    in->floating.fpr[2] = floating_out_3.fpr[2];
    in->floating.fpr[3] = floating_out_3.fpr[3];
    in->floating.fpr[4] = floating_out_3.fpr[4];
    in->floating.fpr[5] = floating_out_3.fpr[5];
    in->floating.fpr[6] = floating_out_3.fpr[6];
    in->floating.fpr[7] = floating_out_3.fpr[7];
    in->floating.fpr[8] = floating_out_3.fpr[8];
    in->floating.fpr[9] = floating_out_3.fpr[9];
    in->floating.fpr[10] = floating_out_3.fpr[10];
    in->floating.fpr[11] = floating_out_3.fpr[11];
    in->floating.fpr[12] = value_15;
    in->floating.fpr[13] = value_9;
    in->floating.fpr[14] = floating_out_3.fpr[14];
    in->floating.fpr[15] = floating_out_3.fpr[15];
    in->floating.fpr[16] = floating_out_3.fpr[16];
    in->floating.fpr[17] = floating_out_3.fpr[17];
    in->floating.fpr[18] = floating_out_3.fpr[18];
    in->floating.fpr[19] = floating_out_3.fpr[19];
    in->floating.condition = value_11;
    return returned_3.v0;
}

uint32_t mhx_0894d19c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_5 = in->base.base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.base.registers.a0, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_3;
    const mhx_floating_registers floating_in_3 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_3;
    environment->call(memory->context, 0x088073ccu, 0x0894d1b0u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    uint32_t value_6 = memory->read(memory->context, value_5 + (204u), 4u);
    uint32_t value_7 = value_6 + (24u);
    uint32_t value_8 = 0x4f000000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + 0x0u, 4u);
    uint32_t value_10 = value_8;
    uint32_t value_11 = mhx_float32(value_9) < mhx_float32(value_10);
    int take_branch_12 = value_11 == 0u;
    if (take_branch_12) {
        uint32_t value_14 = mhx_bits32(mhx_float32(value_9) - mhx_float32(value_10));
        uint32_t value_20 = 0x80000000u;
        uint32_t value_21 = (uint32_t)(int32_t)mhx_float32(value_14);
        uint32_t value_22 = value_21;
        uint32_t value_23 = value_22 + value_20;
        uint32_t value_24 = value_23 < 0x00000001u;
        uint32_t value_25 = value_24 & 0xffu;
        int take_branch_25 = value_25 == 0u;
        uint32_t value_27 = 0u | 0x2u;
        if (take_branch_25) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_3.fpr[0];
            in->floating.fpr[1] = floating_out_3.fpr[1];
            in->floating.fpr[2] = floating_out_3.fpr[2];
            in->floating.fpr[3] = floating_out_3.fpr[3];
            in->floating.fpr[4] = floating_out_3.fpr[4];
            in->floating.fpr[5] = floating_out_3.fpr[5];
            in->floating.fpr[6] = floating_out_3.fpr[6];
            in->floating.fpr[7] = floating_out_3.fpr[7];
            in->floating.fpr[8] = floating_out_3.fpr[8];
            in->floating.fpr[9] = floating_out_3.fpr[9];
            in->floating.fpr[10] = floating_out_3.fpr[10];
            in->floating.fpr[11] = floating_out_3.fpr[11];
            in->floating.fpr[12] = value_21;
            in->floating.fpr[13] = value_9;
            in->floating.fpr[14] = floating_out_3.fpr[14];
            in->floating.fpr[15] = floating_out_3.fpr[15];
            in->floating.fpr[16] = floating_out_3.fpr[16];
            in->floating.fpr[17] = floating_out_3.fpr[17];
            in->floating.fpr[18] = floating_out_3.fpr[18];
            in->floating.fpr[19] = floating_out_3.fpr[19];
            in->floating.condition = value_11;
            return returned_3.v0;
        }
        memory->write(memory->context, value_5 + 0x24u, 1u, value_27 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_3.fpr[0];
        in->floating.fpr[1] = floating_out_3.fpr[1];
        in->floating.fpr[2] = floating_out_3.fpr[2];
        in->floating.fpr[3] = floating_out_3.fpr[3];
        in->floating.fpr[4] = floating_out_3.fpr[4];
        in->floating.fpr[5] = floating_out_3.fpr[5];
        in->floating.fpr[6] = floating_out_3.fpr[6];
        in->floating.fpr[7] = floating_out_3.fpr[7];
        in->floating.fpr[8] = floating_out_3.fpr[8];
        in->floating.fpr[9] = floating_out_3.fpr[9];
        in->floating.fpr[10] = floating_out_3.fpr[10];
        in->floating.fpr[11] = floating_out_3.fpr[11];
        in->floating.fpr[12] = value_21;
        in->floating.fpr[13] = value_9;
        in->floating.fpr[14] = floating_out_3.fpr[14];
        in->floating.fpr[15] = floating_out_3.fpr[15];
        in->floating.fpr[16] = floating_out_3.fpr[16];
        in->floating.fpr[17] = floating_out_3.fpr[17];
        in->floating.fpr[18] = floating_out_3.fpr[18];
        in->floating.fpr[19] = floating_out_3.fpr[19];
        in->floating.condition = value_11;
        return returned_3.v0;
    }
    uint32_t value_15 = (uint32_t)(int32_t)mhx_float32(value_9);
    uint32_t value_16 = value_15;
    uint32_t value_17 = value_16 < 0x00000001u;
    uint32_t value_19 = value_17 & 0xffu;
    int take_branch_25 = value_19 == 0u;
    uint32_t value_27 = 0u | 0x2u;
    if (take_branch_25) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_3.fpr[0];
        in->floating.fpr[1] = floating_out_3.fpr[1];
        in->floating.fpr[2] = floating_out_3.fpr[2];
        in->floating.fpr[3] = floating_out_3.fpr[3];
        in->floating.fpr[4] = floating_out_3.fpr[4];
        in->floating.fpr[5] = floating_out_3.fpr[5];
        in->floating.fpr[6] = floating_out_3.fpr[6];
        in->floating.fpr[7] = floating_out_3.fpr[7];
        in->floating.fpr[8] = floating_out_3.fpr[8];
        in->floating.fpr[9] = floating_out_3.fpr[9];
        in->floating.fpr[10] = floating_out_3.fpr[10];
        in->floating.fpr[11] = floating_out_3.fpr[11];
        in->floating.fpr[12] = value_15;
        in->floating.fpr[13] = value_9;
        in->floating.fpr[14] = floating_out_3.fpr[14];
        in->floating.fpr[15] = floating_out_3.fpr[15];
        in->floating.fpr[16] = floating_out_3.fpr[16];
        in->floating.fpr[17] = floating_out_3.fpr[17];
        in->floating.fpr[18] = floating_out_3.fpr[18];
        in->floating.fpr[19] = floating_out_3.fpr[19];
        in->floating.condition = value_11;
        return returned_3.v0;
    }
    memory->write(memory->context, value_5 + 0x24u, 1u, value_27 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_3.fpr[0];
    in->floating.fpr[1] = floating_out_3.fpr[1];
    in->floating.fpr[2] = floating_out_3.fpr[2];
    in->floating.fpr[3] = floating_out_3.fpr[3];
    in->floating.fpr[4] = floating_out_3.fpr[4];
    in->floating.fpr[5] = floating_out_3.fpr[5];
    in->floating.fpr[6] = floating_out_3.fpr[6];
    in->floating.fpr[7] = floating_out_3.fpr[7];
    in->floating.fpr[8] = floating_out_3.fpr[8];
    in->floating.fpr[9] = floating_out_3.fpr[9];
    in->floating.fpr[10] = floating_out_3.fpr[10];
    in->floating.fpr[11] = floating_out_3.fpr[11];
    in->floating.fpr[12] = value_15;
    in->floating.fpr[13] = value_9;
    in->floating.fpr[14] = floating_out_3.fpr[14];
    in->floating.fpr[15] = floating_out_3.fpr[15];
    in->floating.fpr[16] = floating_out_3.fpr[16];
    in->floating.fpr[17] = floating_out_3.fpr[17];
    in->floating.fpr[18] = floating_out_3.fpr[18];
    in->floating.fpr[19] = floating_out_3.fpr[19];
    in->floating.condition = value_11;
    return returned_3.v0;
}

uint32_t mhx_08807364(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.base.registers.a0 + (212u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->base.base.ra);
    int take_branch_3 = value_2 == 0u;
    if (take_branch_3) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.base.registers.v0;
    }
    uint32_t value_6 = memory->read(memory->context, in->base.base.registers.a0 + 0x28u, 4u);
    uint32_t value_7 = 0x4f000000u;
    uint32_t value_8 = value_7;
    uint32_t value_9 = mhx_float32(value_6) < mhx_float32(value_8);
    int take_branch_10 = value_9 == 0u;
    if (take_branch_10) {
        uint32_t value_12 = mhx_bits32(mhx_float32(value_6) - mhx_float32(value_8));
        uint32_t value_16 = 0x80000000u;
        uint32_t value_17 = (uint32_t)(int32_t)mhx_float32(value_12);
        uint32_t value_18 = value_17;
        uint32_t value_19 = value_18 + value_16;
        int take_branch_19 = value_19 == 0u;
        if (take_branch_19) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            in->floating.fpr[12] = value_17;
            in->floating.fpr[13] = value_6;
            in->floating.condition = value_9;
            return in->base.base.registers.v0;
        }
        uint32_t value_23 = value_2 | 0u;
        const uint32_t arguments_21[4] = { value_23, value_2, value_18, in->base.base.registers.a3 };
        mhx_call_registers returned_21;
        const mhx_floating_registers floating_in_21 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_17, value_6, in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            value_9,
        };
        mhx_floating_return floating_out_21;
        environment->call(memory->context, 0x08964758u, 0x088073c0u, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        in->floating.fpr[0] = floating_out_21.fpr[0];
        in->floating.fpr[1] = floating_out_21.fpr[1];
        in->floating.fpr[2] = floating_out_21.fpr[2];
        in->floating.fpr[3] = floating_out_21.fpr[3];
        in->floating.fpr[4] = floating_out_21.fpr[4];
        in->floating.fpr[5] = floating_out_21.fpr[5];
        in->floating.fpr[6] = floating_out_21.fpr[6];
        in->floating.fpr[7] = floating_out_21.fpr[7];
        in->floating.fpr[8] = floating_out_21.fpr[8];
        in->floating.fpr[9] = floating_out_21.fpr[9];
        in->floating.fpr[10] = floating_out_21.fpr[10];
        in->floating.fpr[11] = floating_out_21.fpr[11];
        in->floating.fpr[12] = floating_out_21.fpr[12];
        in->floating.fpr[13] = floating_out_21.fpr[13];
        in->floating.fpr[14] = floating_out_21.fpr[14];
        in->floating.fpr[15] = floating_out_21.fpr[15];
        in->floating.fpr[16] = floating_out_21.fpr[16];
        in->floating.fpr[17] = floating_out_21.fpr[17];
        in->floating.fpr[18] = floating_out_21.fpr[18];
        in->floating.fpr[19] = floating_out_21.fpr[19];
        in->floating.condition = floating_out_21.condition;
        return returned_21.v0;
    }
    uint32_t value_13 = (uint32_t)(int32_t)mhx_float32(value_6);
    uint32_t value_15 = value_13;
    int take_branch_19 = value_15 == 0u;
    if (take_branch_19) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        in->floating.fpr[12] = value_13;
        in->floating.fpr[13] = value_6;
        in->floating.condition = value_9;
        return in->base.base.registers.v0;
    }
    uint32_t value_23 = value_2 | 0u;
    const uint32_t arguments_21[4] = { value_23, value_2, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_21;
    const mhx_floating_registers floating_in_21 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_13, value_6, in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        value_9,
    };
    mhx_floating_return floating_out_21;
    environment->call(memory->context, 0x08964758u, 0x088073c0u, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    in->floating.fpr[0] = floating_out_21.fpr[0];
    in->floating.fpr[1] = floating_out_21.fpr[1];
    in->floating.fpr[2] = floating_out_21.fpr[2];
    in->floating.fpr[3] = floating_out_21.fpr[3];
    in->floating.fpr[4] = floating_out_21.fpr[4];
    in->floating.fpr[5] = floating_out_21.fpr[5];
    in->floating.fpr[6] = floating_out_21.fpr[6];
    in->floating.fpr[7] = floating_out_21.fpr[7];
    in->floating.fpr[8] = floating_out_21.fpr[8];
    in->floating.fpr[9] = floating_out_21.fpr[9];
    in->floating.fpr[10] = floating_out_21.fpr[10];
    in->floating.fpr[11] = floating_out_21.fpr[11];
    in->floating.fpr[12] = floating_out_21.fpr[12];
    in->floating.fpr[13] = floating_out_21.fpr[13];
    in->floating.fpr[14] = floating_out_21.fpr[14];
    in->floating.fpr[15] = floating_out_21.fpr[15];
    in->floating.fpr[16] = floating_out_21.fpr[16];
    in->floating.fpr[17] = floating_out_21.fpr[17];
    in->floating.fpr[18] = floating_out_21.fpr[18];
    in->floating.fpr[19] = floating_out_21.fpr[19];
    in->floating.condition = floating_out_21.condition;
    return returned_21.v0;
}

uint32_t mhx_0880baf4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.base.registers.a0 + (196u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->base.base.ra);
    int take_branch_3 = value_2 == 0u;
    if (take_branch_3) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.base.registers.v0;
    }
    uint32_t value_6 = memory->read(memory->context, in->base.base.registers.a0 + 0x28u, 4u);
    uint32_t value_7 = 0x4f000000u;
    uint32_t value_8 = value_7;
    uint32_t value_9 = mhx_float32(value_6) < mhx_float32(value_8);
    int take_branch_10 = value_9 == 0u;
    if (take_branch_10) {
        uint32_t value_12 = mhx_bits32(mhx_float32(value_6) - mhx_float32(value_8));
        uint32_t value_16 = 0x80000000u;
        uint32_t value_17 = (uint32_t)(int32_t)mhx_float32(value_12);
        uint32_t value_18 = value_17;
        uint32_t value_19 = value_18 + value_16;
        int take_branch_19 = value_19 == 0u;
        if (take_branch_19) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            in->floating.fpr[12] = value_17;
            in->floating.fpr[13] = value_6;
            in->floating.condition = value_9;
            return in->base.base.registers.v0;
        }
        uint32_t value_23 = value_2 | 0u;
        const uint32_t arguments_21[4] = { value_23, value_2, value_18, in->base.base.registers.a3 };
        mhx_call_registers returned_21;
        const mhx_floating_registers floating_in_21 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_17, value_6, in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            value_9,
        };
        mhx_floating_return floating_out_21;
        environment->call(memory->context, 0x08964758u, 0x0880bb50u, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        in->floating.fpr[0] = floating_out_21.fpr[0];
        in->floating.fpr[1] = floating_out_21.fpr[1];
        in->floating.fpr[2] = floating_out_21.fpr[2];
        in->floating.fpr[3] = floating_out_21.fpr[3];
        in->floating.fpr[4] = floating_out_21.fpr[4];
        in->floating.fpr[5] = floating_out_21.fpr[5];
        in->floating.fpr[6] = floating_out_21.fpr[6];
        in->floating.fpr[7] = floating_out_21.fpr[7];
        in->floating.fpr[8] = floating_out_21.fpr[8];
        in->floating.fpr[9] = floating_out_21.fpr[9];
        in->floating.fpr[10] = floating_out_21.fpr[10];
        in->floating.fpr[11] = floating_out_21.fpr[11];
        in->floating.fpr[12] = floating_out_21.fpr[12];
        in->floating.fpr[13] = floating_out_21.fpr[13];
        in->floating.fpr[14] = floating_out_21.fpr[14];
        in->floating.fpr[15] = floating_out_21.fpr[15];
        in->floating.fpr[16] = floating_out_21.fpr[16];
        in->floating.fpr[17] = floating_out_21.fpr[17];
        in->floating.fpr[18] = floating_out_21.fpr[18];
        in->floating.fpr[19] = floating_out_21.fpr[19];
        in->floating.condition = floating_out_21.condition;
        return returned_21.v0;
    }
    uint32_t value_13 = (uint32_t)(int32_t)mhx_float32(value_6);
    uint32_t value_15 = value_13;
    int take_branch_19 = value_15 == 0u;
    if (take_branch_19) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        in->floating.fpr[12] = value_13;
        in->floating.fpr[13] = value_6;
        in->floating.condition = value_9;
        return in->base.base.registers.v0;
    }
    uint32_t value_23 = value_2 | 0u;
    const uint32_t arguments_21[4] = { value_23, value_2, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_21;
    const mhx_floating_registers floating_in_21 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_13, value_6, in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        value_9,
    };
    mhx_floating_return floating_out_21;
    environment->call(memory->context, 0x08964758u, 0x0880bb50u, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    in->floating.fpr[0] = floating_out_21.fpr[0];
    in->floating.fpr[1] = floating_out_21.fpr[1];
    in->floating.fpr[2] = floating_out_21.fpr[2];
    in->floating.fpr[3] = floating_out_21.fpr[3];
    in->floating.fpr[4] = floating_out_21.fpr[4];
    in->floating.fpr[5] = floating_out_21.fpr[5];
    in->floating.fpr[6] = floating_out_21.fpr[6];
    in->floating.fpr[7] = floating_out_21.fpr[7];
    in->floating.fpr[8] = floating_out_21.fpr[8];
    in->floating.fpr[9] = floating_out_21.fpr[9];
    in->floating.fpr[10] = floating_out_21.fpr[10];
    in->floating.fpr[11] = floating_out_21.fpr[11];
    in->floating.fpr[12] = floating_out_21.fpr[12];
    in->floating.fpr[13] = floating_out_21.fpr[13];
    in->floating.fpr[14] = floating_out_21.fpr[14];
    in->floating.fpr[15] = floating_out_21.fpr[15];
    in->floating.fpr[16] = floating_out_21.fpr[16];
    in->floating.fpr[17] = floating_out_21.fpr[17];
    in->floating.fpr[18] = floating_out_21.fpr[18];
    in->floating.fpr[19] = floating_out_21.fpr[19];
    in->floating.condition = floating_out_21.condition;
    return returned_21.v0;
}

uint32_t mhx_088ba55c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_5 = gpr[4] == 0u;
    if (take_branch_5) {
        goto block_11;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (116u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_9 = gpr[5] == gpr[6];
    gpr[5] = gpr[4] | 0u;
    if (take_branch_9) {
        goto block_22;
    }
    block_11: ;
    int take_branch_11 = gpr[16] == 0u;
    if (take_branch_11) {
        goto block_58;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[4] = gpr[4] + (8u);
    gpr[6] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[7] = memory->read(memory->context, gpr[4] + (4u), 4u);
    uint32_t target_18 = gpr[7];
    gpr[31] = 0x088ba5acu;
    gpr[4] = gpr[16] + gpr[6];
    const uint32_t arguments_18[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_18;
    mhx_floating_registers floating_in_18;
    memcpy(floating_in_18.fpr, fpr, sizeof fpr);
    floating_in_18.condition = condition;
    mhx_floating_return floating_out_18;
    environment->call(memory->context, target_18, 0x088ba5acu, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
    memcpy(fpr, floating_out_18.fpr, sizeof floating_out_18.fpr);
    condition = floating_out_18.condition;
    gpr[1] = returned_18.at;
    gpr[2] = returned_18.v0;
    gpr[3] = returned_18.v1;
    gpr[4] = returned_18.a0;
    gpr[5] = returned_18.a1;
    gpr[6] = returned_18.a2;
    gpr[7] = returned_18.a3;
    gpr[8] = returned_18.t0;
    gpr[9] = returned_18.t1;
    gpr[10] = returned_18.t2;
    gpr[11] = returned_18.t3;
    gpr[12] = returned_18.t4;
    gpr[13] = returned_18.t5;
    gpr[14] = returned_18.t6;
    gpr[15] = returned_18.t7;
    gpr[24] = returned_18.t8;
    gpr[25] = returned_18.t9;
    goto block_58;
    block_22: ;
    fpr[12] = memory->read(memory->context, gpr[5] + 0x2cu, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x78u, 4u);
    fpr[14] = memory->read(memory->context, gpr[16] + 0x120u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    fpr[15] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    gpr[4] = gpr[16] | 0u;
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[12]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x120u, 4u, fpr[14]);
    memory->write(memory->context, gpr[16] + 0x2cu, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[5] + 0x2cu, 4u);
    gpr[31] = 0x088ba5e8u;
    memory->write(memory->context, gpr[16] + 0x78u, 4u, fpr[12]);
    const uint32_t arguments_33[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_33;
    mhx_floating_registers floating_in_33;
    memcpy(floating_in_33.fpr, fpr, sizeof fpr);
    floating_in_33.condition = condition;
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x088073ccu, 0x088ba5e8u, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
    memcpy(fpr, floating_out_33.fpr, sizeof floating_out_33.fpr);
    condition = floating_out_33.condition;
    gpr[1] = returned_33.at;
    gpr[2] = returned_33.v0;
    gpr[3] = returned_33.v1;
    gpr[4] = returned_33.a0;
    gpr[5] = returned_33.a1;
    gpr[6] = returned_33.a2;
    gpr[7] = returned_33.a3;
    gpr[8] = returned_33.t0;
    gpr[9] = returned_33.t1;
    gpr[10] = returned_33.t2;
    gpr[11] = returned_33.t3;
    gpr[12] = returned_33.t4;
    gpr[13] = returned_33.t5;
    gpr[14] = returned_33.t6;
    gpr[15] = returned_33.t7;
    gpr[24] = returned_33.t8;
    gpr[25] = returned_33.t9;
    gpr[4] = memory->read(memory->context, gpr[16] + (204u), 4u);
    gpr[5] = 0x4f000000u;
    gpr[4] = gpr[4] + (24u);
    fpr[12] = gpr[5];
    fpr[13] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_42 = condition == 0u;
    if (take_branch_42) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
        goto block_49;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_55;
    block_49: ;
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_55: ;
    int take_branch_55 = gpr[4] == 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_55) {
        goto block_58;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_58: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088c0a74(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_5 = gpr[4] == 0u;
    if (take_branch_5) {
        goto block_11;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (116u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_9 = gpr[5] == gpr[6];
    gpr[5] = gpr[4] | 0u;
    if (take_branch_9) {
        goto block_22;
    }
    block_11: ;
    int take_branch_11 = gpr[16] == 0u;
    if (take_branch_11) {
        goto block_58;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[4] = gpr[4] + (8u);
    gpr[6] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[7] = memory->read(memory->context, gpr[4] + (4u), 4u);
    uint32_t target_18 = gpr[7];
    gpr[31] = 0x088c0ac4u;
    gpr[4] = gpr[16] + gpr[6];
    const uint32_t arguments_18[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_18;
    mhx_floating_registers floating_in_18;
    memcpy(floating_in_18.fpr, fpr, sizeof fpr);
    floating_in_18.condition = condition;
    mhx_floating_return floating_out_18;
    environment->call(memory->context, target_18, 0x088c0ac4u, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
    memcpy(fpr, floating_out_18.fpr, sizeof floating_out_18.fpr);
    condition = floating_out_18.condition;
    gpr[1] = returned_18.at;
    gpr[2] = returned_18.v0;
    gpr[3] = returned_18.v1;
    gpr[4] = returned_18.a0;
    gpr[5] = returned_18.a1;
    gpr[6] = returned_18.a2;
    gpr[7] = returned_18.a3;
    gpr[8] = returned_18.t0;
    gpr[9] = returned_18.t1;
    gpr[10] = returned_18.t2;
    gpr[11] = returned_18.t3;
    gpr[12] = returned_18.t4;
    gpr[13] = returned_18.t5;
    gpr[14] = returned_18.t6;
    gpr[15] = returned_18.t7;
    gpr[24] = returned_18.t8;
    gpr[25] = returned_18.t9;
    goto block_58;
    block_22: ;
    fpr[12] = memory->read(memory->context, gpr[5] + 0x2cu, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x78u, 4u);
    fpr[14] = memory->read(memory->context, gpr[16] + 0x120u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    fpr[15] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    gpr[4] = gpr[16] | 0u;
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[12]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x120u, 4u, fpr[14]);
    memory->write(memory->context, gpr[16] + 0x2cu, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[5] + 0x2cu, 4u);
    gpr[31] = 0x088c0b00u;
    memory->write(memory->context, gpr[16] + 0x78u, 4u, fpr[12]);
    const uint32_t arguments_33[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_33;
    mhx_floating_registers floating_in_33;
    memcpy(floating_in_33.fpr, fpr, sizeof fpr);
    floating_in_33.condition = condition;
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x088073ccu, 0x088c0b00u, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
    memcpy(fpr, floating_out_33.fpr, sizeof floating_out_33.fpr);
    condition = floating_out_33.condition;
    gpr[1] = returned_33.at;
    gpr[2] = returned_33.v0;
    gpr[3] = returned_33.v1;
    gpr[4] = returned_33.a0;
    gpr[5] = returned_33.a1;
    gpr[6] = returned_33.a2;
    gpr[7] = returned_33.a3;
    gpr[8] = returned_33.t0;
    gpr[9] = returned_33.t1;
    gpr[10] = returned_33.t2;
    gpr[11] = returned_33.t3;
    gpr[12] = returned_33.t4;
    gpr[13] = returned_33.t5;
    gpr[14] = returned_33.t6;
    gpr[15] = returned_33.t7;
    gpr[24] = returned_33.t8;
    gpr[25] = returned_33.t9;
    gpr[4] = memory->read(memory->context, gpr[16] + (204u), 4u);
    gpr[5] = 0x4f000000u;
    gpr[4] = gpr[4] + (24u);
    fpr[12] = gpr[5];
    fpr[13] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_42 = condition == 0u;
    if (take_branch_42) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
        goto block_49;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_55;
    block_49: ;
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_55: ;
    int take_branch_55 = gpr[4] == 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_55) {
        goto block_58;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_58: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088c84a4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_5 = gpr[4] == 0u;
    if (take_branch_5) {
        goto block_11;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (116u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_9 = gpr[5] == gpr[6];
    gpr[5] = gpr[4] | 0u;
    if (take_branch_9) {
        goto block_22;
    }
    block_11: ;
    int take_branch_11 = gpr[16] == 0u;
    if (take_branch_11) {
        goto block_58;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[4] = gpr[4] + (8u);
    gpr[6] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[7] = memory->read(memory->context, gpr[4] + (4u), 4u);
    uint32_t target_18 = gpr[7];
    gpr[31] = 0x088c84f4u;
    gpr[4] = gpr[16] + gpr[6];
    const uint32_t arguments_18[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_18;
    mhx_floating_registers floating_in_18;
    memcpy(floating_in_18.fpr, fpr, sizeof fpr);
    floating_in_18.condition = condition;
    mhx_floating_return floating_out_18;
    environment->call(memory->context, target_18, 0x088c84f4u, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
    memcpy(fpr, floating_out_18.fpr, sizeof floating_out_18.fpr);
    condition = floating_out_18.condition;
    gpr[1] = returned_18.at;
    gpr[2] = returned_18.v0;
    gpr[3] = returned_18.v1;
    gpr[4] = returned_18.a0;
    gpr[5] = returned_18.a1;
    gpr[6] = returned_18.a2;
    gpr[7] = returned_18.a3;
    gpr[8] = returned_18.t0;
    gpr[9] = returned_18.t1;
    gpr[10] = returned_18.t2;
    gpr[11] = returned_18.t3;
    gpr[12] = returned_18.t4;
    gpr[13] = returned_18.t5;
    gpr[14] = returned_18.t6;
    gpr[15] = returned_18.t7;
    gpr[24] = returned_18.t8;
    gpr[25] = returned_18.t9;
    goto block_58;
    block_22: ;
    fpr[12] = memory->read(memory->context, gpr[5] + 0x2cu, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x78u, 4u);
    fpr[14] = memory->read(memory->context, gpr[16] + 0x120u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    fpr[15] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    gpr[4] = gpr[16] | 0u;
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[12]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x120u, 4u, fpr[14]);
    memory->write(memory->context, gpr[16] + 0x2cu, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[5] + 0x2cu, 4u);
    gpr[31] = 0x088c8530u;
    memory->write(memory->context, gpr[16] + 0x78u, 4u, fpr[12]);
    const uint32_t arguments_33[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_33;
    mhx_floating_registers floating_in_33;
    memcpy(floating_in_33.fpr, fpr, sizeof fpr);
    floating_in_33.condition = condition;
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x088073ccu, 0x088c8530u, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
    memcpy(fpr, floating_out_33.fpr, sizeof floating_out_33.fpr);
    condition = floating_out_33.condition;
    gpr[1] = returned_33.at;
    gpr[2] = returned_33.v0;
    gpr[3] = returned_33.v1;
    gpr[4] = returned_33.a0;
    gpr[5] = returned_33.a1;
    gpr[6] = returned_33.a2;
    gpr[7] = returned_33.a3;
    gpr[8] = returned_33.t0;
    gpr[9] = returned_33.t1;
    gpr[10] = returned_33.t2;
    gpr[11] = returned_33.t3;
    gpr[12] = returned_33.t4;
    gpr[13] = returned_33.t5;
    gpr[14] = returned_33.t6;
    gpr[15] = returned_33.t7;
    gpr[24] = returned_33.t8;
    gpr[25] = returned_33.t9;
    gpr[4] = memory->read(memory->context, gpr[16] + (204u), 4u);
    gpr[5] = 0x4f000000u;
    gpr[4] = gpr[4] + (24u);
    fpr[12] = gpr[5];
    fpr[13] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_42 = condition == 0u;
    if (take_branch_42) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
        goto block_49;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_55;
    block_49: ;
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_55: ;
    int take_branch_55 = gpr[4] == 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_55) {
        goto block_58;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_58: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0883faf4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [17] = in->base.saved[1],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, gpr[16] + 0x3e0u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x3c4u, 4u);
    gpr[17] = gpr[6] & 0xffffu;
    gpr[4] = (memory->read(memory->context, gpr[16] + (992u), 1u) & 0xffu);
    gpr[6] = 0x4f000000u;
    fpr[12] = gpr[6];
    gpr[5] = memory->read(memory->context, gpr[16] + (888u), 4u);
    gpr[4] = gpr[4] << 3u;
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_14 = condition == 0u;
    gpr[4] = gpr[5] + gpr[4];
    if (take_branch_14) {
        goto block_19;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[5] = fpr[12];
    goto block_24;
    block_19: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[5] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[6] = fpr[12];
    gpr[5] = gpr[6] + gpr[5];
    block_24: ;
    int take_branch_24 = gpr[5] == 0u;
    if (take_branch_24) {
        gpr[5] = (memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu);
        goto block_33;
    }
    gpr[5] = (memory->read(memory->context, gpr[4] + (2u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0xdcu, 2u, gpr[5] & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[4] + (5u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0xdau, 1u, gpr[5] & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[4] + (7u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x3e1u, 1u, gpr[4] & 0xffu);
    goto block_38;
    block_33: ;
    memory->write(memory->context, gpr[16] + 0xdcu, 2u, gpr[5] & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[4] + (4u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0xdau, 1u, gpr[5] & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[4] + (6u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x3e1u, 1u, gpr[4] & 0xffu);
    block_38: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (176u), 4u);
    gpr[5] = (memory->read(memory->context, gpr[16] + (807u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (88u);
    gpr[6] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[7] = memory->read(memory->context, gpr[4] + (4u), 4u);
    uint32_t target_43 = gpr[7];
    gpr[31] = 0x0883fba8u;
    gpr[4] = gpr[16] + gpr[6];
    const uint32_t arguments_43[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_43;
    mhx_floating_registers floating_in_43;
    memcpy(floating_in_43.fpr, fpr, sizeof fpr);
    floating_in_43.condition = condition;
    mhx_floating_return floating_out_43;
    environment->call(memory->context, target_43, 0x0883fba8u, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
    memcpy(fpr, floating_out_43.fpr, sizeof floating_out_43.fpr);
    condition = floating_out_43.condition;
    gpr[1] = returned_43.at;
    gpr[2] = returned_43.v0;
    gpr[3] = returned_43.v1;
    gpr[4] = returned_43.a0;
    gpr[5] = returned_43.a1;
    gpr[6] = returned_43.a2;
    gpr[7] = returned_43.a3;
    gpr[8] = returned_43.t0;
    gpr[9] = returned_43.t1;
    gpr[10] = returned_43.t2;
    gpr[11] = returned_43.t3;
    gpr[12] = returned_43.t4;
    gpr[13] = returned_43.t5;
    gpr[14] = returned_43.t6;
    gpr[15] = returned_43.t7;
    gpr[24] = returned_43.t8;
    gpr[25] = returned_43.t9;
    gpr[4] = 0u | 0x100u;
    memory->write(memory->context, gpr[16] + 0xdeu, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0xe4u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0xe0u, 2u, gpr[17] & 0xffffu);
    gpr[31] = 0x0883fbc0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_49[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_49;
    mhx_floating_registers floating_in_49;
    memcpy(floating_in_49.fpr, fpr, sizeof fpr);
    floating_in_49.condition = condition;
    mhx_floating_return floating_out_49;
    environment->call(memory->context, 0x0883e7a0u, 0x0883fbc0u, sp, arguments_49, &floating_in_49, &returned_49, &floating_out_49);
    memcpy(fpr, floating_out_49.fpr, sizeof floating_out_49.fpr);
    condition = floating_out_49.condition;
    gpr[1] = returned_49.at;
    gpr[2] = returned_49.v0;
    gpr[3] = returned_49.v1;
    gpr[4] = returned_49.a0;
    gpr[5] = returned_49.a1;
    gpr[6] = returned_49.a2;
    gpr[7] = returned_49.a3;
    gpr[8] = returned_49.t0;
    gpr[9] = returned_49.t1;
    gpr[10] = returned_49.t2;
    gpr[11] = returned_49.t3;
    gpr[12] = returned_49.t4;
    gpr[13] = returned_49.t5;
    gpr[14] = returned_49.t6;
    gpr[15] = returned_49.t7;
    gpr[24] = returned_49.t8;
    gpr[25] = returned_49.t9;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0883fbd4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [17] = in->base.saved[1],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, gpr[16] + 0x3e0u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x3c4u, 4u);
    gpr[17] = gpr[6] & 0xffu;
    gpr[4] = (memory->read(memory->context, gpr[16] + (992u), 1u) & 0xffu);
    gpr[6] = 0x4f000000u;
    fpr[12] = gpr[6];
    gpr[5] = memory->read(memory->context, gpr[16] + (888u), 4u);
    gpr[4] = gpr[4] << 3u;
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_14 = condition == 0u;
    gpr[4] = gpr[5] + gpr[4];
    if (take_branch_14) {
        goto block_19;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[5] = fpr[12];
    goto block_24;
    block_19: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[5] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[6] = fpr[12];
    gpr[5] = gpr[6] + gpr[5];
    block_24: ;
    int take_branch_24 = gpr[5] == 0u;
    if (take_branch_24) {
        gpr[5] = (memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu);
        goto block_33;
    }
    gpr[5] = (memory->read(memory->context, gpr[4] + (2u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0xdcu, 2u, gpr[5] & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[4] + (5u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0xdau, 1u, gpr[5] & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[4] + (7u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x3e1u, 1u, gpr[4] & 0xffu);
    goto block_38;
    block_33: ;
    memory->write(memory->context, gpr[16] + 0xdcu, 2u, gpr[5] & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[4] + (4u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0xdau, 1u, gpr[5] & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[4] + (6u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x3e1u, 1u, gpr[4] & 0xffu);
    block_38: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (176u), 4u);
    gpr[5] = (memory->read(memory->context, gpr[16] + (807u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (88u);
    gpr[6] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[7] = memory->read(memory->context, gpr[4] + (4u), 4u);
    uint32_t target_43 = gpr[7];
    gpr[31] = 0x0883fc88u;
    gpr[4] = gpr[16] + gpr[6];
    const uint32_t arguments_43[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_43;
    mhx_floating_registers floating_in_43;
    memcpy(floating_in_43.fpr, fpr, sizeof fpr);
    floating_in_43.condition = condition;
    mhx_floating_return floating_out_43;
    environment->call(memory->context, target_43, 0x0883fc88u, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
    memcpy(fpr, floating_out_43.fpr, sizeof floating_out_43.fpr);
    condition = floating_out_43.condition;
    gpr[1] = returned_43.at;
    gpr[2] = returned_43.v0;
    gpr[3] = returned_43.v1;
    gpr[4] = returned_43.a0;
    gpr[5] = returned_43.a1;
    gpr[6] = returned_43.a2;
    gpr[7] = returned_43.a3;
    gpr[8] = returned_43.t0;
    gpr[9] = returned_43.t1;
    gpr[10] = returned_43.t2;
    gpr[11] = returned_43.t3;
    gpr[12] = returned_43.t4;
    gpr[13] = returned_43.t5;
    gpr[14] = returned_43.t6;
    gpr[15] = returned_43.t7;
    gpr[24] = returned_43.t8;
    gpr[25] = returned_43.t9;
    gpr[4] = 0u | 0x100u;
    memory->write(memory->context, gpr[16] + 0xdeu, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0xe4u, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0xe0u, 2u, 0u & 0xffffu);
    gpr[31] = 0x0883fca0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_49[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_49;
    mhx_floating_registers floating_in_49;
    memcpy(floating_in_49.fpr, fpr, sizeof fpr);
    floating_in_49.condition = condition;
    mhx_floating_return floating_out_49;
    environment->call(memory->context, 0x0883e7a0u, 0x0883fca0u, sp, arguments_49, &floating_in_49, &returned_49, &floating_out_49);
    memcpy(fpr, floating_out_49.fpr, sizeof floating_out_49.fpr);
    condition = floating_out_49.condition;
    gpr[1] = returned_49.at;
    gpr[2] = returned_49.v0;
    gpr[3] = returned_49.v1;
    gpr[4] = returned_49.a0;
    gpr[5] = returned_49.a1;
    gpr[6] = returned_49.a2;
    gpr[7] = returned_49.a3;
    gpr[8] = returned_49.t0;
    gpr[9] = returned_49.t1;
    gpr[10] = returned_49.t2;
    gpr[11] = returned_49.t3;
    gpr[12] = returned_49.t4;
    gpr[13] = returned_49.t5;
    gpr[14] = returned_49.t6;
    gpr[15] = returned_49.t7;
    gpr[24] = returned_49.t8;
    gpr[25] = returned_49.t9;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08947dec(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 28u, 4u, gpr[16]);
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    gpr[31] = 0x08947e00u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_3[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_3;
    mhx_floating_registers floating_in_3;
    memcpy(floating_in_3.fpr, fpr, sizeof fpr);
    floating_in_3.condition = condition;
    mhx_floating_return floating_out_3;
    environment->call(memory->context, 0x08804094u, 0x08947e00u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    memcpy(fpr, floating_out_3.fpr, sizeof floating_out_3.fpr);
    condition = floating_out_3.condition;
    gpr[1] = returned_3.at;
    gpr[2] = returned_3.v0;
    gpr[3] = returned_3.v1;
    gpr[4] = returned_3.a0;
    gpr[5] = returned_3.a1;
    gpr[6] = returned_3.a2;
    gpr[7] = returned_3.a3;
    gpr[8] = returned_3.t0;
    gpr[9] = returned_3.t1;
    gpr[10] = returned_3.t2;
    gpr[11] = returned_3.t3;
    gpr[12] = returned_3.t4;
    gpr[13] = returned_3.t5;
    gpr[14] = returned_3.t6;
    gpr[15] = returned_3.t7;
    gpr[24] = returned_3.t8;
    gpr[25] = returned_3.t9;
    gpr[4] = 0x3f800000u;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x44u, 4u);
    fpr[13] = gpr[4];
    gpr[4] = 0x456d0000u;
    gpr[4] = gpr[4] | 0x8000u;
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_12 = condition != 0u;
    fpr[12] = gpr[4];
    if (take_branch_12) {
        goto block_17;
    }
    fpr[14] = 0u;
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[13]);
    memory->write(memory->context, gpr[16] + 0x50u, 4u, fpr[14]);
    block_17: ;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_20 = condition != 0u;
    gpr[4] = gpr[16] + (44u);
    if (take_branch_20) {
        goto block_31;
    }
    gpr[4] = ((memory->read(memory->context, gpr[16] + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = 0u - 5u;
    memory->write(memory->context, gpr[16] + 0x2cu, 4u, fpr[12]);
    gpr[4] = gpr[4] & gpr[5];
    gpr[5] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x324u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    gpr[4] = gpr[16] + (44u);
    block_31: ;
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    gpr[5] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    gpr[4] = fpr[13];
    memory->write(memory->context, sp + 0x10u, 4u, gpr[5]);
    memory->write(memory->context, sp + 0x14u, 4u, gpr[4]);
    fpr[15] = memory->read(memory->context, sp + 0x10u, 4u);
    gpr[4] = fpr[14];
    gpr[5] = 0x41200000u;
    fpr[16] = gpr[5];
    fpr[12] = memory->read(memory->context, sp + 0x14u, 4u);
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) - mhx_float32(fpr[16]));
    memory->write(memory->context, sp + 0x18u, 4u, gpr[4]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[16]));
    gpr[5] = sp + (16u);
    gpr[4] = gpr[16] | 0u;
    memory->write(memory->context, sp + 0x10u, 4u, fpr[15]);
    gpr[31] = 0x08947eb8u;
    memory->write(memory->context, sp + 0x14u, 4u, fpr[12]);
    const uint32_t arguments_49[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_49;
    mhx_floating_registers floating_in_49;
    memcpy(floating_in_49.fpr, fpr, sizeof fpr);
    floating_in_49.condition = condition;
    mhx_floating_return floating_out_49;
    environment->call(memory->context, 0x0880b624u, 0x08947eb8u, sp, arguments_49, &floating_in_49, &returned_49, &floating_out_49);
    memcpy(fpr, floating_out_49.fpr, sizeof floating_out_49.fpr);
    condition = floating_out_49.condition;
    gpr[1] = returned_49.at;
    gpr[2] = returned_49.v0;
    gpr[3] = returned_49.v1;
    gpr[4] = returned_49.a0;
    gpr[5] = returned_49.a1;
    gpr[6] = returned_49.a2;
    gpr[7] = returned_49.a3;
    gpr[8] = returned_49.t0;
    gpr[9] = returned_49.t1;
    gpr[10] = returned_49.t2;
    gpr[11] = returned_49.t3;
    gpr[12] = returned_49.t4;
    gpr[13] = returned_49.t5;
    gpr[14] = returned_49.t6;
    gpr[15] = returned_49.t7;
    gpr[24] = returned_49.t8;
    gpr[25] = returned_49.t9;
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0883fa20(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, gpr[16] + 0x3e0u, 1u, gpr[5] & 0xffu);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x3c4u, 4u);
    gpr[4] = (memory->read(memory->context, gpr[16] + (992u), 1u) & 0xffu);
    gpr[6] = 0x4f000000u;
    fpr[12] = gpr[6];
    gpr[5] = memory->read(memory->context, gpr[16] + (888u), 4u);
    gpr[4] = gpr[4] << 3u;
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_12 = condition == 0u;
    gpr[4] = gpr[5] + gpr[4];
    if (take_branch_12) {
        goto block_17;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[5] = fpr[12];
    goto block_22;
    block_17: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[5] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[6] = fpr[12];
    gpr[5] = gpr[6] + gpr[5];
    block_22: ;
    int take_branch_22 = gpr[5] == 0u;
    if (take_branch_22) {
        gpr[5] = (memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu);
        goto block_31;
    }
    gpr[5] = (memory->read(memory->context, gpr[4] + (2u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0xdcu, 2u, gpr[5] & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[4] + (5u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0xdau, 1u, gpr[5] & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[4] + (7u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x3e1u, 1u, gpr[4] & 0xffu);
    goto block_36;
    block_31: ;
    memory->write(memory->context, gpr[16] + 0xdcu, 2u, gpr[5] & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[4] + (4u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0xdau, 1u, gpr[5] & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[4] + (6u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x3e1u, 1u, gpr[4] & 0xffu);
    block_36: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (176u), 4u);
    gpr[5] = (memory->read(memory->context, gpr[16] + (807u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (88u);
    gpr[6] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[7] = memory->read(memory->context, gpr[4] + (4u), 4u);
    uint32_t target_41 = gpr[7];
    gpr[31] = 0x0883faccu;
    gpr[4] = gpr[16] + gpr[6];
    const uint32_t arguments_41[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_41;
    mhx_floating_registers floating_in_41;
    memcpy(floating_in_41.fpr, fpr, sizeof fpr);
    floating_in_41.condition = condition;
    mhx_floating_return floating_out_41;
    environment->call(memory->context, target_41, 0x0883faccu, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
    memcpy(fpr, floating_out_41.fpr, sizeof floating_out_41.fpr);
    condition = floating_out_41.condition;
    gpr[1] = returned_41.at;
    gpr[2] = returned_41.v0;
    gpr[3] = returned_41.v1;
    gpr[4] = returned_41.a0;
    gpr[5] = returned_41.a1;
    gpr[6] = returned_41.a2;
    gpr[7] = returned_41.a3;
    gpr[8] = returned_41.t0;
    gpr[9] = returned_41.t1;
    gpr[10] = returned_41.t2;
    gpr[11] = returned_41.t3;
    gpr[12] = returned_41.t4;
    gpr[13] = returned_41.t5;
    gpr[14] = returned_41.t6;
    gpr[15] = returned_41.t7;
    gpr[24] = returned_41.t8;
    gpr[25] = returned_41.t9;
    gpr[4] = 0u | 0x100u;
    memory->write(memory->context, gpr[16] + 0xdeu, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0xe4u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0xe0u, 2u, 0u & 0xffffu);
    gpr[31] = 0x0883fae4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_47[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_47;
    mhx_floating_registers floating_in_47;
    memcpy(floating_in_47.fpr, fpr, sizeof fpr);
    floating_in_47.condition = condition;
    mhx_floating_return floating_out_47;
    environment->call(memory->context, 0x0883e7a0u, 0x0883fae4u, sp, arguments_47, &floating_in_47, &returned_47, &floating_out_47);
    memcpy(fpr, floating_out_47.fpr, sizeof floating_out_47.fpr);
    condition = floating_out_47.condition;
    gpr[1] = returned_47.at;
    gpr[2] = returned_47.v0;
    gpr[3] = returned_47.v1;
    gpr[4] = returned_47.a0;
    gpr[5] = returned_47.a1;
    gpr[6] = returned_47.a2;
    gpr[7] = returned_47.a3;
    gpr[8] = returned_47.t0;
    gpr[9] = returned_47.t1;
    gpr[10] = returned_47.t2;
    gpr[11] = returned_47.t3;
    gpr[12] = returned_47.t4;
    gpr[13] = returned_47.t5;
    gpr[14] = returned_47.t6;
    gpr[15] = returned_47.t7;
    gpr[24] = returned_47.t8;
    gpr[25] = returned_47.t9;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08844450(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_5 = in->base.base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.base.registers.a0, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_3;
    const mhx_floating_registers floating_in_3 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_3;
    environment->call(memory->context, 0x08804000u, 0x08844464u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    uint32_t value_7 = value_5 | 0u;
    const uint32_t arguments_5[4] = { value_7, returned_3.a1, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_5;
    const mhx_floating_registers floating_in_5 = {
        {
            floating_out_3.fpr[0], floating_out_3.fpr[1], floating_out_3.fpr[2], floating_out_3.fpr[3],
            floating_out_3.fpr[4], floating_out_3.fpr[5], floating_out_3.fpr[6], floating_out_3.fpr[7],
            floating_out_3.fpr[8], floating_out_3.fpr[9], floating_out_3.fpr[10], floating_out_3.fpr[11],
            floating_out_3.fpr[12], floating_out_3.fpr[13], floating_out_3.fpr[14], floating_out_3.fpr[15],
            floating_out_3.fpr[16], floating_out_3.fpr[17], floating_out_3.fpr[18], floating_out_3.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_3.condition,
    };
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x088073ccu, 0x0884446cu, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
    uint32_t value_8 = memory->read(memory->context, value_5 + (204u), 4u);
    uint32_t value_9 = value_8 + (24u);
    uint32_t value_10 = 0x4f000000u;
    uint32_t value_11 = memory->read(memory->context, value_9 + 0x0u, 4u);
    uint32_t value_12 = value_10;
    uint32_t value_13 = mhx_float32(value_11) < mhx_float32(value_12);
    int take_branch_14 = value_13 == 0u;
    if (take_branch_14) {
        uint32_t value_16 = mhx_bits32(mhx_float32(value_11) - mhx_float32(value_12));
        uint32_t value_22 = 0x80000000u;
        uint32_t value_23 = (uint32_t)(int32_t)mhx_float32(value_16);
        uint32_t value_24 = value_23;
        uint32_t value_25 = value_24 + value_22;
        uint32_t value_26 = value_25 < 0x00000001u;
        uint32_t value_27 = value_26 & 0xffu;
        int take_branch_27 = value_27 == 0u;
        uint32_t value_29 = 0u | 0x5u;
        if (take_branch_27) {
            uint32_t value_32 = memory->read(memory->context, value_5 + 0x2cu, 4u);
            uint32_t value_33 = memory->read(memory->context, value_5 + 0x30u, 4u);
            memory->write(memory->context, value_5 + 0x120u, 4u, value_32);
            uint32_t value_35 = memory->read(memory->context, value_5 + 0x34u, 4u);
            memory->write(memory->context, value_5 + 0x124u, 4u, value_33);
            memory->write(memory->context, value_5 + 0x128u, 4u, value_35);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_5.fpr[0];
            in->floating.fpr[1] = floating_out_5.fpr[1];
            in->floating.fpr[2] = floating_out_5.fpr[2];
            in->floating.fpr[3] = floating_out_5.fpr[3];
            in->floating.fpr[4] = floating_out_5.fpr[4];
            in->floating.fpr[5] = floating_out_5.fpr[5];
            in->floating.fpr[6] = floating_out_5.fpr[6];
            in->floating.fpr[7] = floating_out_5.fpr[7];
            in->floating.fpr[8] = floating_out_5.fpr[8];
            in->floating.fpr[9] = floating_out_5.fpr[9];
            in->floating.fpr[10] = floating_out_5.fpr[10];
            in->floating.fpr[11] = floating_out_5.fpr[11];
            in->floating.fpr[12] = value_35;
            in->floating.fpr[13] = value_33;
            in->floating.fpr[14] = floating_out_5.fpr[14];
            in->floating.fpr[15] = floating_out_5.fpr[15];
            in->floating.fpr[16] = floating_out_5.fpr[16];
            in->floating.fpr[17] = floating_out_5.fpr[17];
            in->floating.fpr[18] = floating_out_5.fpr[18];
            in->floating.fpr[19] = floating_out_5.fpr[19];
            in->floating.condition = value_13;
            return returned_5.v0;
        }
        memory->write(memory->context, value_5 + 0x31du, 1u, 0u & 0xffu);
        memory->write(memory->context, value_5 + 0x24u, 1u, value_29 & 0xffu);
        uint32_t value_32 = memory->read(memory->context, value_5 + 0x2cu, 4u);
        uint32_t value_33 = memory->read(memory->context, value_5 + 0x30u, 4u);
        memory->write(memory->context, value_5 + 0x120u, 4u, value_32);
        uint32_t value_35 = memory->read(memory->context, value_5 + 0x34u, 4u);
        memory->write(memory->context, value_5 + 0x124u, 4u, value_33);
        memory->write(memory->context, value_5 + 0x128u, 4u, value_35);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_5.fpr[0];
        in->floating.fpr[1] = floating_out_5.fpr[1];
        in->floating.fpr[2] = floating_out_5.fpr[2];
        in->floating.fpr[3] = floating_out_5.fpr[3];
        in->floating.fpr[4] = floating_out_5.fpr[4];
        in->floating.fpr[5] = floating_out_5.fpr[5];
        in->floating.fpr[6] = floating_out_5.fpr[6];
        in->floating.fpr[7] = floating_out_5.fpr[7];
        in->floating.fpr[8] = floating_out_5.fpr[8];
        in->floating.fpr[9] = floating_out_5.fpr[9];
        in->floating.fpr[10] = floating_out_5.fpr[10];
        in->floating.fpr[11] = floating_out_5.fpr[11];
        in->floating.fpr[12] = value_35;
        in->floating.fpr[13] = value_33;
        in->floating.fpr[14] = floating_out_5.fpr[14];
        in->floating.fpr[15] = floating_out_5.fpr[15];
        in->floating.fpr[16] = floating_out_5.fpr[16];
        in->floating.fpr[17] = floating_out_5.fpr[17];
        in->floating.fpr[18] = floating_out_5.fpr[18];
        in->floating.fpr[19] = floating_out_5.fpr[19];
        in->floating.condition = value_13;
        return returned_5.v0;
    }
    uint32_t value_17 = (uint32_t)(int32_t)mhx_float32(value_11);
    uint32_t value_18 = value_17;
    uint32_t value_19 = value_18 < 0x00000001u;
    uint32_t value_21 = value_19 & 0xffu;
    int take_branch_27 = value_21 == 0u;
    uint32_t value_29 = 0u | 0x5u;
    if (take_branch_27) {
        uint32_t value_32 = memory->read(memory->context, value_5 + 0x2cu, 4u);
        uint32_t value_33 = memory->read(memory->context, value_5 + 0x30u, 4u);
        memory->write(memory->context, value_5 + 0x120u, 4u, value_32);
        uint32_t value_35 = memory->read(memory->context, value_5 + 0x34u, 4u);
        memory->write(memory->context, value_5 + 0x124u, 4u, value_33);
        memory->write(memory->context, value_5 + 0x128u, 4u, value_35);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_5.fpr[0];
        in->floating.fpr[1] = floating_out_5.fpr[1];
        in->floating.fpr[2] = floating_out_5.fpr[2];
        in->floating.fpr[3] = floating_out_5.fpr[3];
        in->floating.fpr[4] = floating_out_5.fpr[4];
        in->floating.fpr[5] = floating_out_5.fpr[5];
        in->floating.fpr[6] = floating_out_5.fpr[6];
        in->floating.fpr[7] = floating_out_5.fpr[7];
        in->floating.fpr[8] = floating_out_5.fpr[8];
        in->floating.fpr[9] = floating_out_5.fpr[9];
        in->floating.fpr[10] = floating_out_5.fpr[10];
        in->floating.fpr[11] = floating_out_5.fpr[11];
        in->floating.fpr[12] = value_35;
        in->floating.fpr[13] = value_33;
        in->floating.fpr[14] = floating_out_5.fpr[14];
        in->floating.fpr[15] = floating_out_5.fpr[15];
        in->floating.fpr[16] = floating_out_5.fpr[16];
        in->floating.fpr[17] = floating_out_5.fpr[17];
        in->floating.fpr[18] = floating_out_5.fpr[18];
        in->floating.fpr[19] = floating_out_5.fpr[19];
        in->floating.condition = value_13;
        return returned_5.v0;
    }
    memory->write(memory->context, value_5 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0x24u, 1u, value_29 & 0xffu);
    uint32_t value_32 = memory->read(memory->context, value_5 + 0x2cu, 4u);
    uint32_t value_33 = memory->read(memory->context, value_5 + 0x30u, 4u);
    memory->write(memory->context, value_5 + 0x120u, 4u, value_32);
    uint32_t value_35 = memory->read(memory->context, value_5 + 0x34u, 4u);
    memory->write(memory->context, value_5 + 0x124u, 4u, value_33);
    memory->write(memory->context, value_5 + 0x128u, 4u, value_35);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_5.fpr[0];
    in->floating.fpr[1] = floating_out_5.fpr[1];
    in->floating.fpr[2] = floating_out_5.fpr[2];
    in->floating.fpr[3] = floating_out_5.fpr[3];
    in->floating.fpr[4] = floating_out_5.fpr[4];
    in->floating.fpr[5] = floating_out_5.fpr[5];
    in->floating.fpr[6] = floating_out_5.fpr[6];
    in->floating.fpr[7] = floating_out_5.fpr[7];
    in->floating.fpr[8] = floating_out_5.fpr[8];
    in->floating.fpr[9] = floating_out_5.fpr[9];
    in->floating.fpr[10] = floating_out_5.fpr[10];
    in->floating.fpr[11] = floating_out_5.fpr[11];
    in->floating.fpr[12] = value_35;
    in->floating.fpr[13] = value_33;
    in->floating.fpr[14] = floating_out_5.fpr[14];
    in->floating.fpr[15] = floating_out_5.fpr[15];
    in->floating.fpr[16] = floating_out_5.fpr[16];
    in->floating.fpr[17] = floating_out_5.fpr[17];
    in->floating.fpr[18] = floating_out_5.fpr[18];
    in->floating.fpr[19] = floating_out_5.fpr[19];
    in->floating.condition = value_13;
    return returned_5.v0;
}

uint32_t mhx_088589bc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_5 = in->base.base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.base.registers.a0, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_3;
    const mhx_floating_registers floating_in_3 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_3;
    environment->call(memory->context, 0x08804060u, 0x088589d0u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    uint32_t value_7 = value_5 | 0u;
    const uint32_t arguments_5[4] = { value_7, returned_3.a1, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_5;
    const mhx_floating_registers floating_in_5 = {
        {
            floating_out_3.fpr[0], floating_out_3.fpr[1], floating_out_3.fpr[2], floating_out_3.fpr[3],
            floating_out_3.fpr[4], floating_out_3.fpr[5], floating_out_3.fpr[6], floating_out_3.fpr[7],
            floating_out_3.fpr[8], floating_out_3.fpr[9], floating_out_3.fpr[10], floating_out_3.fpr[11],
            floating_out_3.fpr[12], floating_out_3.fpr[13], floating_out_3.fpr[14], floating_out_3.fpr[15],
            floating_out_3.fpr[16], floating_out_3.fpr[17], floating_out_3.fpr[18], floating_out_3.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_3.condition,
    };
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x088073ccu, 0x088589d8u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
    uint32_t value_8 = memory->read(memory->context, value_5 + (204u), 4u);
    uint32_t value_9 = value_8 + (24u);
    uint32_t value_10 = 0x4f000000u;
    uint32_t value_11 = memory->read(memory->context, value_9 + 0x0u, 4u);
    uint32_t value_12 = value_10;
    uint32_t value_13 = mhx_float32(value_11) < mhx_float32(value_12);
    int take_branch_14 = value_13 == 0u;
    if (take_branch_14) {
        uint32_t value_16 = mhx_bits32(mhx_float32(value_11) - mhx_float32(value_12));
        uint32_t value_22 = 0x80000000u;
        uint32_t value_23 = (uint32_t)(int32_t)mhx_float32(value_16);
        uint32_t value_24 = value_23;
        uint32_t value_25 = value_24 + value_22;
        uint32_t value_26 = value_25 < 0x00000001u;
        uint32_t value_27 = value_26 & 0xffu;
        int take_branch_27 = value_27 == 0u;
        uint32_t value_29 = 0u | 0x5u;
        if (take_branch_27) {
            uint32_t value_32 = memory->read(memory->context, value_5 + 0x2cu, 4u);
            uint32_t value_33 = memory->read(memory->context, value_5 + 0x30u, 4u);
            memory->write(memory->context, value_5 + 0x120u, 4u, value_32);
            uint32_t value_35 = memory->read(memory->context, value_5 + 0x34u, 4u);
            memory->write(memory->context, value_5 + 0x124u, 4u, value_33);
            memory->write(memory->context, value_5 + 0x128u, 4u, value_35);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_5.fpr[0];
            in->floating.fpr[1] = floating_out_5.fpr[1];
            in->floating.fpr[2] = floating_out_5.fpr[2];
            in->floating.fpr[3] = floating_out_5.fpr[3];
            in->floating.fpr[4] = floating_out_5.fpr[4];
            in->floating.fpr[5] = floating_out_5.fpr[5];
            in->floating.fpr[6] = floating_out_5.fpr[6];
            in->floating.fpr[7] = floating_out_5.fpr[7];
            in->floating.fpr[8] = floating_out_5.fpr[8];
            in->floating.fpr[9] = floating_out_5.fpr[9];
            in->floating.fpr[10] = floating_out_5.fpr[10];
            in->floating.fpr[11] = floating_out_5.fpr[11];
            in->floating.fpr[12] = value_35;
            in->floating.fpr[13] = value_33;
            in->floating.fpr[14] = floating_out_5.fpr[14];
            in->floating.fpr[15] = floating_out_5.fpr[15];
            in->floating.fpr[16] = floating_out_5.fpr[16];
            in->floating.fpr[17] = floating_out_5.fpr[17];
            in->floating.fpr[18] = floating_out_5.fpr[18];
            in->floating.fpr[19] = floating_out_5.fpr[19];
            in->floating.condition = value_13;
            return returned_5.v0;
        }
        memory->write(memory->context, value_5 + 0x31du, 1u, 0u & 0xffu);
        memory->write(memory->context, value_5 + 0x24u, 1u, value_29 & 0xffu);
        uint32_t value_32 = memory->read(memory->context, value_5 + 0x2cu, 4u);
        uint32_t value_33 = memory->read(memory->context, value_5 + 0x30u, 4u);
        memory->write(memory->context, value_5 + 0x120u, 4u, value_32);
        uint32_t value_35 = memory->read(memory->context, value_5 + 0x34u, 4u);
        memory->write(memory->context, value_5 + 0x124u, 4u, value_33);
        memory->write(memory->context, value_5 + 0x128u, 4u, value_35);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_5.fpr[0];
        in->floating.fpr[1] = floating_out_5.fpr[1];
        in->floating.fpr[2] = floating_out_5.fpr[2];
        in->floating.fpr[3] = floating_out_5.fpr[3];
        in->floating.fpr[4] = floating_out_5.fpr[4];
        in->floating.fpr[5] = floating_out_5.fpr[5];
        in->floating.fpr[6] = floating_out_5.fpr[6];
        in->floating.fpr[7] = floating_out_5.fpr[7];
        in->floating.fpr[8] = floating_out_5.fpr[8];
        in->floating.fpr[9] = floating_out_5.fpr[9];
        in->floating.fpr[10] = floating_out_5.fpr[10];
        in->floating.fpr[11] = floating_out_5.fpr[11];
        in->floating.fpr[12] = value_35;
        in->floating.fpr[13] = value_33;
        in->floating.fpr[14] = floating_out_5.fpr[14];
        in->floating.fpr[15] = floating_out_5.fpr[15];
        in->floating.fpr[16] = floating_out_5.fpr[16];
        in->floating.fpr[17] = floating_out_5.fpr[17];
        in->floating.fpr[18] = floating_out_5.fpr[18];
        in->floating.fpr[19] = floating_out_5.fpr[19];
        in->floating.condition = value_13;
        return returned_5.v0;
    }
    uint32_t value_17 = (uint32_t)(int32_t)mhx_float32(value_11);
    uint32_t value_18 = value_17;
    uint32_t value_19 = value_18 < 0x00000001u;
    uint32_t value_21 = value_19 & 0xffu;
    int take_branch_27 = value_21 == 0u;
    uint32_t value_29 = 0u | 0x5u;
    if (take_branch_27) {
        uint32_t value_32 = memory->read(memory->context, value_5 + 0x2cu, 4u);
        uint32_t value_33 = memory->read(memory->context, value_5 + 0x30u, 4u);
        memory->write(memory->context, value_5 + 0x120u, 4u, value_32);
        uint32_t value_35 = memory->read(memory->context, value_5 + 0x34u, 4u);
        memory->write(memory->context, value_5 + 0x124u, 4u, value_33);
        memory->write(memory->context, value_5 + 0x128u, 4u, value_35);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_5.fpr[0];
        in->floating.fpr[1] = floating_out_5.fpr[1];
        in->floating.fpr[2] = floating_out_5.fpr[2];
        in->floating.fpr[3] = floating_out_5.fpr[3];
        in->floating.fpr[4] = floating_out_5.fpr[4];
        in->floating.fpr[5] = floating_out_5.fpr[5];
        in->floating.fpr[6] = floating_out_5.fpr[6];
        in->floating.fpr[7] = floating_out_5.fpr[7];
        in->floating.fpr[8] = floating_out_5.fpr[8];
        in->floating.fpr[9] = floating_out_5.fpr[9];
        in->floating.fpr[10] = floating_out_5.fpr[10];
        in->floating.fpr[11] = floating_out_5.fpr[11];
        in->floating.fpr[12] = value_35;
        in->floating.fpr[13] = value_33;
        in->floating.fpr[14] = floating_out_5.fpr[14];
        in->floating.fpr[15] = floating_out_5.fpr[15];
        in->floating.fpr[16] = floating_out_5.fpr[16];
        in->floating.fpr[17] = floating_out_5.fpr[17];
        in->floating.fpr[18] = floating_out_5.fpr[18];
        in->floating.fpr[19] = floating_out_5.fpr[19];
        in->floating.condition = value_13;
        return returned_5.v0;
    }
    memory->write(memory->context, value_5 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0x24u, 1u, value_29 & 0xffu);
    uint32_t value_32 = memory->read(memory->context, value_5 + 0x2cu, 4u);
    uint32_t value_33 = memory->read(memory->context, value_5 + 0x30u, 4u);
    memory->write(memory->context, value_5 + 0x120u, 4u, value_32);
    uint32_t value_35 = memory->read(memory->context, value_5 + 0x34u, 4u);
    memory->write(memory->context, value_5 + 0x124u, 4u, value_33);
    memory->write(memory->context, value_5 + 0x128u, 4u, value_35);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_5.fpr[0];
    in->floating.fpr[1] = floating_out_5.fpr[1];
    in->floating.fpr[2] = floating_out_5.fpr[2];
    in->floating.fpr[3] = floating_out_5.fpr[3];
    in->floating.fpr[4] = floating_out_5.fpr[4];
    in->floating.fpr[5] = floating_out_5.fpr[5];
    in->floating.fpr[6] = floating_out_5.fpr[6];
    in->floating.fpr[7] = floating_out_5.fpr[7];
    in->floating.fpr[8] = floating_out_5.fpr[8];
    in->floating.fpr[9] = floating_out_5.fpr[9];
    in->floating.fpr[10] = floating_out_5.fpr[10];
    in->floating.fpr[11] = floating_out_5.fpr[11];
    in->floating.fpr[12] = value_35;
    in->floating.fpr[13] = value_33;
    in->floating.fpr[14] = floating_out_5.fpr[14];
    in->floating.fpr[15] = floating_out_5.fpr[15];
    in->floating.fpr[16] = floating_out_5.fpr[16];
    in->floating.fpr[17] = floating_out_5.fpr[17];
    in->floating.fpr[18] = floating_out_5.fpr[18];
    in->floating.fpr[19] = floating_out_5.fpr[19];
    in->floating.condition = value_13;
    return returned_5.v0;
}

uint32_t mhx_0883e930(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x3c4u, 4u);
    gpr[4] = (memory->read(memory->context, gpr[16] + (992u), 1u) & 0xffu);
    gpr[5] = memory->read(memory->context, gpr[16] + (888u), 4u);
    gpr[7] = 0x4f000000u;
    gpr[4] = gpr[4] << 3u;
    fpr[12] = gpr[7];
    gpr[6] = memory->read(memory->context, gpr[16] + (176u), 4u);
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    gpr[5] = gpr[5] + gpr[4];
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_13 = condition == 0u;
    gpr[4] = gpr[6] + (88u);
    if (take_branch_13) {
        goto block_18;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[6] = fpr[12];
    goto block_23;
    block_18: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[6] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[7] = fpr[12];
    gpr[6] = gpr[7] + gpr[6];
    block_23: ;
    int take_branch_23 = gpr[6] == 0u;
    if (take_branch_23) {
        gpr[6] = (memory->read(memory->context, gpr[5] + (0u), 2u) & 0xffffu);
        goto block_39;
    }
    gpr[6] = (memory->read(memory->context, gpr[5] + (2u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0xdcu, 2u, gpr[6] & 0xffffu);
    gpr[6] = (memory->read(memory->context, gpr[5] + (5u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0xdau, 1u, gpr[6] & 0xffu);
    gpr[5] = (memory->read(memory->context, gpr[5] + (7u), 1u) & 0xffu);
    gpr[6] = (memory->read(memory->context, gpr[16] + (807u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x3e1u, 1u, gpr[5] & 0xffu);
    gpr[5] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[7] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[4] = gpr[16] + gpr[5];
    uint32_t target_35 = gpr[7];
    gpr[31] = 0x0883e9c4u;
    gpr[5] = gpr[6] | 0u;
    const uint32_t arguments_35[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_35;
    mhx_floating_registers floating_in_35;
    memcpy(floating_in_35.fpr, fpr, sizeof fpr);
    floating_in_35.condition = condition;
    mhx_floating_return floating_out_35;
    environment->call(memory->context, target_35, 0x0883e9c4u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
    memcpy(fpr, floating_out_35.fpr, sizeof floating_out_35.fpr);
    condition = floating_out_35.condition;
    gpr[1] = returned_35.at;
    gpr[2] = returned_35.v0;
    gpr[3] = returned_35.v1;
    gpr[4] = returned_35.a0;
    gpr[5] = returned_35.a1;
    gpr[6] = returned_35.a2;
    gpr[7] = returned_35.a3;
    gpr[8] = returned_35.t0;
    gpr[9] = returned_35.t1;
    gpr[10] = returned_35.t2;
    gpr[11] = returned_35.t3;
    gpr[12] = returned_35.t4;
    gpr[13] = returned_35.t5;
    gpr[14] = returned_35.t6;
    gpr[15] = returned_35.t7;
    gpr[24] = returned_35.t8;
    gpr[25] = returned_35.t9;
    gpr[5] = memory->read(memory->context, gpr[16] + (232u), 4u);
    goto block_50;
    block_39: ;
    memory->write(memory->context, gpr[16] + 0xdcu, 2u, gpr[6] & 0xffffu);
    gpr[6] = (memory->read(memory->context, gpr[5] + (4u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0xdau, 1u, gpr[6] & 0xffu);
    gpr[5] = (memory->read(memory->context, gpr[5] + (6u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x3e1u, 1u, gpr[5] & 0xffu);
    gpr[5] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[4] = gpr[16] + gpr[5];
    uint32_t target_47 = gpr[6];
    gpr[31] = 0x0883e9f4u;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_47[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_47;
    mhx_floating_registers floating_in_47;
    memcpy(floating_in_47.fpr, fpr, sizeof fpr);
    floating_in_47.condition = condition;
    mhx_floating_return floating_out_47;
    environment->call(memory->context, target_47, 0x0883e9f4u, sp, arguments_47, &floating_in_47, &returned_47, &floating_out_47);
    memcpy(fpr, floating_out_47.fpr, sizeof floating_out_47.fpr);
    condition = floating_out_47.condition;
    gpr[1] = returned_47.at;
    gpr[2] = returned_47.v0;
    gpr[3] = returned_47.v1;
    gpr[4] = returned_47.a0;
    gpr[5] = returned_47.a1;
    gpr[6] = returned_47.a2;
    gpr[7] = returned_47.a3;
    gpr[8] = returned_47.t0;
    gpr[9] = returned_47.t1;
    gpr[10] = returned_47.t2;
    gpr[11] = returned_47.t3;
    gpr[12] = returned_47.t4;
    gpr[13] = returned_47.t5;
    gpr[14] = returned_47.t6;
    gpr[15] = returned_47.t7;
    gpr[24] = returned_47.t8;
    gpr[25] = returned_47.t9;
    gpr[5] = memory->read(memory->context, gpr[16] + (232u), 4u);
    block_50: ;
    memory->write(memory->context, gpr[16] + 0xe4u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0xe0u, 2u, gpr[5] & 0xffffu);
    gpr[31] = 0x0883ea08u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_52[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_52;
    mhx_floating_registers floating_in_52;
    memcpy(floating_in_52.fpr, fpr, sizeof fpr);
    floating_in_52.condition = condition;
    mhx_floating_return floating_out_52;
    environment->call(memory->context, 0x0883e7a0u, 0x0883ea08u, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
    memcpy(fpr, floating_out_52.fpr, sizeof floating_out_52.fpr);
    condition = floating_out_52.condition;
    gpr[1] = returned_52.at;
    gpr[2] = returned_52.v0;
    gpr[3] = returned_52.v1;
    gpr[4] = returned_52.a0;
    gpr[5] = returned_52.a1;
    gpr[6] = returned_52.a2;
    gpr[7] = returned_52.a3;
    gpr[8] = returned_52.t0;
    gpr[9] = returned_52.t1;
    gpr[10] = returned_52.t2;
    gpr[11] = returned_52.t3;
    gpr[12] = returned_52.t4;
    gpr[13] = returned_52.t5;
    gpr[14] = returned_52.t6;
    gpr[15] = returned_52.t7;
    gpr[24] = returned_52.t8;
    gpr[25] = returned_52.t9;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088d7a38(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    uint32_t value_2 = memory->read(memory->context, in->base.base.registers.a0 + 0xa0u, 4u);
    uint32_t value_3 = 0x43480000u;
    uint32_t value_4 = value_3;
    uint32_t value_5 = mhx_bits32(mhx_float32(value_2) - mhx_float32(value_4));
    uint32_t value_6 = memory->read(memory->context, in->base.base.registers.a0 + 0x2cu, 4u);
    uint32_t value_7 = 0u | 0x3u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x24u, 1u, value_7 & 0xffu);
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[0]);
    uint32_t value_10 = mhx_float32(value_6) < mhx_float32(value_5);
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 48u, 4u, in->base.base.ra);
    int take_branch_12 = value_10 != 0u;
    uint32_t value_14 = in->base.base.registers.a0 | 0u;
    if (take_branch_12) {
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        in->floating.fpr[12] = value_5;
        in->floating.fpr[13] = value_4;
        in->floating.fpr[14] = value_6;
        in->floating.condition = value_10;
        return in->base.base.registers.v0;
    }
    uint32_t value_15 = value_14 + (44u);
    uint32_t value_16 = memory->read(memory->context, value_15 + 0x8u, 4u);
    uint32_t value_17 = memory->read(memory->context, value_15 + 0x0u, 4u);
    uint32_t value_18 = value_16;
    uint32_t value_19 = memory->read(memory->context, value_15 + 0x4u, 4u);
    memory->write(memory->context, sp + 0x18u, 4u, value_18);
    uint32_t value_21 = value_17;
    uint32_t value_22 = memory->read(memory->context, sp + 0x18u, 4u);
    uint32_t value_23 = value_19;
    uint32_t value_24 = 0x40a00000u;
    uint32_t value_25 = value_24;
    memory->write(memory->context, sp + 0x10u, 4u, value_21);
    uint32_t value_27 = mhx_bits32(mhx_float32(value_22) + mhx_float32(value_25));
    memory->write(memory->context, sp + 0x14u, 4u, value_23);
    uint32_t value_29 = (memory->read(memory->context, value_14 + (102u), 2u) & 0xffffu);
    uint32_t value_30 = sp + (16u);
    uint32_t value_31 = 0u | 0u;
    memory->write(memory->context, sp + 0x18u, 4u, value_27);
    const uint32_t arguments_31[4] = { value_31, value_30, value_29, in->base.base.registers.a3 };
    mhx_call_registers returned_31;
    const mhx_floating_registers floating_in_31 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_27, value_17, value_19, value_22,
            value_25, in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        value_10,
    };
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x08952de8u, 0x088d7abcu, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
    uint32_t value_34 = sp + (28u);
    uint32_t value_35 = value_34 | 0u;
    uint32_t value_37 = value_14 | 0u;
    const uint32_t arguments_35[4] = { value_35, value_37, returned_31.a2, returned_31.a3 };
    mhx_call_registers returned_35;
    const mhx_floating_registers floating_in_35 = {
        {
            floating_out_31.fpr[0], floating_out_31.fpr[1], floating_out_31.fpr[2], floating_out_31.fpr[3],
            floating_out_31.fpr[4], floating_out_31.fpr[5], floating_out_31.fpr[6], floating_out_31.fpr[7],
            floating_out_31.fpr[8], floating_out_31.fpr[9], floating_out_31.fpr[10], floating_out_31.fpr[11],
            floating_out_31.fpr[12], floating_out_31.fpr[13], floating_out_31.fpr[14], floating_out_31.fpr[15],
            floating_out_31.fpr[16], floating_out_31.fpr[17], floating_out_31.fpr[18], floating_out_31.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_31.condition,
    };
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x08805928u, 0x088d7accu, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
    uint32_t value_38 = 0x3f000000u;
    uint32_t value_39 = value_34 | 0u;
    uint32_t value_40 = value_38;
    uint32_t value_42 = 0u | 0x5u;
    const uint32_t arguments_40[4] = { value_39, value_42, value_38, returned_35.a3 };
    mhx_call_registers returned_40;
    const mhx_floating_registers floating_in_40 = {
        {
            floating_out_35.fpr[0], floating_out_35.fpr[1], floating_out_35.fpr[2], floating_out_35.fpr[3],
            floating_out_35.fpr[4], floating_out_35.fpr[5], floating_out_35.fpr[6], floating_out_35.fpr[7],
            floating_out_35.fpr[8], floating_out_35.fpr[9], floating_out_35.fpr[10], floating_out_35.fpr[11],
            value_40, floating_out_35.fpr[13], floating_out_35.fpr[14], floating_out_35.fpr[15],
            floating_out_35.fpr[16], floating_out_35.fpr[17], floating_out_35.fpr[18], floating_out_35.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_35.condition,
    };
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x08952f40u, 0x088d7ae0u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    in->floating.fpr[0] = floating_out_40.fpr[0];
    in->floating.fpr[1] = floating_out_40.fpr[1];
    in->floating.fpr[2] = floating_out_40.fpr[2];
    in->floating.fpr[3] = floating_out_40.fpr[3];
    in->floating.fpr[4] = floating_out_40.fpr[4];
    in->floating.fpr[5] = floating_out_40.fpr[5];
    in->floating.fpr[6] = floating_out_40.fpr[6];
    in->floating.fpr[7] = floating_out_40.fpr[7];
    in->floating.fpr[8] = floating_out_40.fpr[8];
    in->floating.fpr[9] = floating_out_40.fpr[9];
    in->floating.fpr[10] = floating_out_40.fpr[10];
    in->floating.fpr[11] = floating_out_40.fpr[11];
    in->floating.fpr[12] = floating_out_40.fpr[12];
    in->floating.fpr[13] = floating_out_40.fpr[13];
    in->floating.fpr[14] = floating_out_40.fpr[14];
    in->floating.fpr[15] = floating_out_40.fpr[15];
    in->floating.fpr[16] = floating_out_40.fpr[16];
    in->floating.fpr[17] = floating_out_40.fpr[17];
    in->floating.fpr[18] = floating_out_40.fpr[18];
    in->floating.fpr[19] = floating_out_40.fpr[19];
    in->floating.condition = floating_out_40.condition;
    return returned_40.v0;
}

uint32_t mhx_08949b8c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 28u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 32u, 4u, in->base.base.ra);
    uint32_t value_5 = in->base.base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.base.registers.a0, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_3;
    const mhx_floating_registers floating_in_3 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_3;
    environment->call(memory->context, 0x088040d8u, 0x08949ba0u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    uint32_t value_6 = memory->read(memory->context, value_5 + 0x30u, 4u);
    uint32_t value_7 = 0xc3070000u;
    uint32_t value_8 = value_7;
    uint32_t value_9 = mhx_float32(value_6) <= mhx_float32(value_8);
    int take_branch_10 = value_9 == 0u;
    uint32_t value_12 = value_5 + (44u);
    if (take_branch_10) {
        uint32_t value_22 = memory->read(memory->context, value_12 + 0x4u, 4u);
        uint32_t value_23 = memory->read(memory->context, value_12 + 0x0u, 4u);
        uint32_t value_24 = value_22;
        uint32_t value_25 = memory->read(memory->context, value_12 + 0x8u, 4u);
        memory->write(memory->context, sp + 0x14u, 4u, value_24);
        uint32_t value_27 = value_23;
        uint32_t value_28 = memory->read(memory->context, sp + 0x14u, 4u);
        uint32_t value_29 = value_25;
        uint32_t value_30 = 0x41c80000u;
        uint32_t value_31 = value_30;
        memory->write(memory->context, sp + 0x10u, 4u, value_27);
        uint32_t value_33 = mhx_bits32(mhx_float32(value_28) - mhx_float32(value_31));
        memory->write(memory->context, sp + 0x18u, 4u, value_29);
        uint32_t value_35 = sp + (16u);
        uint32_t value_36 = value_5 | 0u;
        memory->write(memory->context, sp + 0x14u, 4u, value_33);
        const uint32_t arguments_36[4] = { value_36, value_35, value_30, returned_3.a3 };
        mhx_call_registers returned_36;
        const mhx_floating_registers floating_in_36 = {
            {
                floating_out_3.fpr[0], floating_out_3.fpr[1], floating_out_3.fpr[2], floating_out_3.fpr[3],
                floating_out_3.fpr[4], floating_out_3.fpr[5], floating_out_3.fpr[6], floating_out_3.fpr[7],
                floating_out_3.fpr[8], floating_out_3.fpr[9], floating_out_3.fpr[10], floating_out_3.fpr[11],
                value_33, value_23, value_25, value_28,
                value_31, floating_out_3.fpr[17], floating_out_3.fpr[18], floating_out_3.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            value_9,
        };
        mhx_floating_return floating_out_36;
        environment->call(memory->context, 0x0880b624u, 0x08949c24u, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
        in->floating.fpr[0] = floating_out_36.fpr[0];
        in->floating.fpr[1] = floating_out_36.fpr[1];
        in->floating.fpr[2] = floating_out_36.fpr[2];
        in->floating.fpr[3] = floating_out_36.fpr[3];
        in->floating.fpr[4] = floating_out_36.fpr[4];
        in->floating.fpr[5] = floating_out_36.fpr[5];
        in->floating.fpr[6] = floating_out_36.fpr[6];
        in->floating.fpr[7] = floating_out_36.fpr[7];
        in->floating.fpr[8] = floating_out_36.fpr[8];
        in->floating.fpr[9] = floating_out_36.fpr[9];
        in->floating.fpr[10] = floating_out_36.fpr[10];
        in->floating.fpr[11] = floating_out_36.fpr[11];
        in->floating.fpr[12] = floating_out_36.fpr[12];
        in->floating.fpr[13] = floating_out_36.fpr[13];
        in->floating.fpr[14] = floating_out_36.fpr[14];
        in->floating.fpr[15] = floating_out_36.fpr[15];
        in->floating.fpr[16] = floating_out_36.fpr[16];
        in->floating.fpr[17] = floating_out_36.fpr[17];
        in->floating.fpr[18] = floating_out_36.fpr[18];
        in->floating.fpr[19] = floating_out_36.fpr[19];
        in->floating.condition = floating_out_36.condition;
        return returned_36.v0;
    }
    uint32_t value_13 = (memory->read(memory->context, value_5 + (37u), 1u) & 0xffu);
    memory->write(memory->context, value_5 + 0x30u, 4u, value_8);
    uint32_t value_15 = value_13 + (1u);
    memory->write(memory->context, value_5 + 0x25u, 1u, value_15 & 0xffu);
    uint32_t value_17 = 0x00010000u;
    uint32_t value_18 = value_5 | 0u;
    uint32_t value_20 = value_17 + (59u);
    const uint32_t arguments_18[4] = { value_18, value_20, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_18;
    const mhx_floating_registers floating_in_18 = {
        {
            floating_out_3.fpr[0], floating_out_3.fpr[1], floating_out_3.fpr[2], floating_out_3.fpr[3],
            floating_out_3.fpr[4], floating_out_3.fpr[5], floating_out_3.fpr[6], floating_out_3.fpr[7],
            floating_out_3.fpr[8], floating_out_3.fpr[9], floating_out_3.fpr[10], floating_out_3.fpr[11],
            value_8, value_6, floating_out_3.fpr[14], floating_out_3.fpr[15],
            floating_out_3.fpr[16], floating_out_3.fpr[17], floating_out_3.fpr[18], floating_out_3.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        value_9,
    };
    mhx_floating_return floating_out_18;
    environment->call(memory->context, 0x08804544u, 0x08949bdcu, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
    uint32_t value_21 = value_5 + (44u);
    uint32_t value_22 = memory->read(memory->context, value_21 + 0x4u, 4u);
    uint32_t value_23 = memory->read(memory->context, value_21 + 0x0u, 4u);
    uint32_t value_24 = value_22;
    uint32_t value_25 = memory->read(memory->context, value_21 + 0x8u, 4u);
    memory->write(memory->context, sp + 0x14u, 4u, value_24);
    uint32_t value_27 = value_23;
    uint32_t value_28 = memory->read(memory->context, sp + 0x14u, 4u);
    uint32_t value_29 = value_25;
    uint32_t value_30 = 0x41c80000u;
    uint32_t value_31 = value_30;
    memory->write(memory->context, sp + 0x10u, 4u, value_27);
    uint32_t value_33 = mhx_bits32(mhx_float32(value_28) - mhx_float32(value_31));
    memory->write(memory->context, sp + 0x18u, 4u, value_29);
    uint32_t value_35 = sp + (16u);
    uint32_t value_36 = value_5 | 0u;
    memory->write(memory->context, sp + 0x14u, 4u, value_33);
    const uint32_t arguments_36[4] = { value_36, value_35, value_30, returned_18.a3 };
    mhx_call_registers returned_36;
    const mhx_floating_registers floating_in_36 = {
        {
            floating_out_18.fpr[0], floating_out_18.fpr[1], floating_out_18.fpr[2], floating_out_18.fpr[3],
            floating_out_18.fpr[4], floating_out_18.fpr[5], floating_out_18.fpr[6], floating_out_18.fpr[7],
            floating_out_18.fpr[8], floating_out_18.fpr[9], floating_out_18.fpr[10], floating_out_18.fpr[11],
            value_33, value_23, value_25, value_28,
            value_31, floating_out_18.fpr[17], floating_out_18.fpr[18], floating_out_18.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_18.condition,
    };
    mhx_floating_return floating_out_36;
    environment->call(memory->context, 0x0880b624u, 0x08949c24u, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    in->floating.fpr[0] = floating_out_36.fpr[0];
    in->floating.fpr[1] = floating_out_36.fpr[1];
    in->floating.fpr[2] = floating_out_36.fpr[2];
    in->floating.fpr[3] = floating_out_36.fpr[3];
    in->floating.fpr[4] = floating_out_36.fpr[4];
    in->floating.fpr[5] = floating_out_36.fpr[5];
    in->floating.fpr[6] = floating_out_36.fpr[6];
    in->floating.fpr[7] = floating_out_36.fpr[7];
    in->floating.fpr[8] = floating_out_36.fpr[8];
    in->floating.fpr[9] = floating_out_36.fpr[9];
    in->floating.fpr[10] = floating_out_36.fpr[10];
    in->floating.fpr[11] = floating_out_36.fpr[11];
    in->floating.fpr[12] = floating_out_36.fpr[12];
    in->floating.fpr[13] = floating_out_36.fpr[13];
    in->floating.fpr[14] = floating_out_36.fpr[14];
    in->floating.fpr[15] = floating_out_36.fpr[15];
    in->floating.fpr[16] = floating_out_36.fpr[16];
    in->floating.fpr[17] = floating_out_36.fpr[17];
    in->floating.fpr[18] = floating_out_36.fpr[18];
    in->floating.fpr[19] = floating_out_36.fpr[19];
    in->floating.condition = floating_out_36.condition;
    return returned_36.v0;
}

uint32_t mhx_088c6a94(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    gpr[7] = 0x45490000u;
    gpr[7] = gpr[7] | 0xe000u;
    fpr[12] = gpr[7];
    gpr[7] = 0x40530000u;
    gpr[7] = gpr[7] | 0x3333u;
    memory->write(memory->context, sp + 0x14u, 4u, fpr[22]);
    fpr[22] = gpr[7];
    gpr[7] = 0xbe190000u;
    gpr[5] = (memory->read(memory->context, gpr[4] + (102u), 2u) & 0xffffu);
    gpr[7] = gpr[7] | 0x999au;
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    gpr[6] = 0u | 0xc000u;
    fpr[20] = gpr[7];
    fpr[13] = memory->read(memory->context, gpr[4] + 0x2cu, 4u);
    memory->write(memory->context, sp + 24u, 4u, gpr[16]);
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    int take_branch_17 = gpr[5] != gpr[6];
    gpr[16] = gpr[4] | 0u;
    if (take_branch_17) {
        goto block_38;
    }
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_21 = condition == 0u;
    gpr[4] = 0xc0020000u;
    if (take_branch_21) {
        goto block_28;
    }
    gpr[4] = 0xbf910000u;
    gpr[4] = gpr[4] | 0x745du;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    goto block_31;
    block_28: ;
    gpr[4] = gpr[4] | 0xe8bau;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    block_31: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088c6b1cu;
    gpr[5] = 0u | 0xdu;
    const uint32_t arguments_32[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_32;
    mhx_floating_registers floating_in_32;
    memcpy(floating_in_32.fpr, fpr, sizeof fpr);
    floating_in_32.condition = condition;
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x088c76a8u, 0x088c6b1cu, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
    memcpy(fpr, floating_out_32.fpr, sizeof floating_out_32.fpr);
    condition = floating_out_32.condition;
    gpr[1] = returned_32.at;
    gpr[2] = returned_32.v0;
    gpr[3] = returned_32.v1;
    gpr[4] = returned_32.a0;
    gpr[5] = returned_32.a1;
    gpr[6] = returned_32.a2;
    gpr[7] = returned_32.a3;
    gpr[8] = returned_32.t0;
    gpr[9] = returned_32.t1;
    gpr[10] = returned_32.t2;
    gpr[11] = returned_32.t3;
    gpr[12] = returned_32.t4;
    gpr[13] = returned_32.t5;
    gpr[14] = returned_32.t6;
    gpr[15] = returned_32.t7;
    gpr[24] = returned_32.t8;
    gpr[25] = returned_32.t9;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[22]);
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[20]);
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    goto block_56;
    block_38: ;
    condition = mhx_float32(fpr[13]) <= mhx_float32(fpr[12]);
    int take_branch_40 = condition != 0u;
    gpr[4] = 0x40020000u;
    if (take_branch_40) {
        goto block_47;
    }
    gpr[4] = 0x3f910000u;
    gpr[4] = gpr[4] | 0x745du;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    goto block_50;
    block_47: ;
    gpr[4] = gpr[4] | 0xe8bau;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    block_50: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088c6b68u;
    gpr[5] = 0u | 0xdu;
    const uint32_t arguments_51[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_51;
    mhx_floating_registers floating_in_51;
    memcpy(floating_in_51.fpr, fpr, sizeof fpr);
    floating_in_51.condition = condition;
    mhx_floating_return floating_out_51;
    environment->call(memory->context, 0x088c76a8u, 0x088c6b68u, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
    memcpy(fpr, floating_out_51.fpr, sizeof floating_out_51.fpr);
    condition = floating_out_51.condition;
    gpr[1] = returned_51.at;
    gpr[2] = returned_51.v0;
    gpr[3] = returned_51.v1;
    gpr[4] = returned_51.a0;
    gpr[5] = returned_51.a1;
    gpr[6] = returned_51.a2;
    gpr[7] = returned_51.a3;
    gpr[8] = returned_51.t0;
    gpr[9] = returned_51.t1;
    gpr[10] = returned_51.t2;
    gpr[11] = returned_51.t3;
    gpr[12] = returned_51.t4;
    gpr[13] = returned_51.t5;
    gpr[14] = returned_51.t6;
    gpr[15] = returned_51.t7;
    gpr[24] = returned_51.t8;
    gpr[25] = returned_51.t9;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[22]);
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[20]);
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    block_56: ;
    gpr[6] = gpr[4] | 0u;
    fpr[12] = 0u;
    gpr[5] = gpr[16] + (44u);
    memory->write(memory->context, gpr[16] + 0x50u, 4u, fpr[12]);
    gpr[31] = 0x088c6b8cu;
    gpr[4] = 0u | 0x54u;
    const uint32_t arguments_60[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_60;
    mhx_floating_registers floating_in_60;
    memcpy(floating_in_60.fpr, fpr, sizeof fpr);
    floating_in_60.condition = condition;
    mhx_floating_return floating_out_60;
    environment->call(memory->context, 0x0894dd34u, 0x088c6b8cu, sp, arguments_60, &floating_in_60, &returned_60, &floating_out_60);
    memcpy(fpr, floating_out_60.fpr, sizeof floating_out_60.fpr);
    condition = floating_out_60.condition;
    gpr[1] = returned_60.at;
    gpr[2] = returned_60.v0;
    gpr[3] = returned_60.v1;
    gpr[4] = returned_60.a0;
    gpr[5] = returned_60.a1;
    gpr[6] = returned_60.a2;
    gpr[7] = returned_60.a3;
    gpr[8] = returned_60.t0;
    gpr[9] = returned_60.t1;
    gpr[10] = returned_60.t2;
    gpr[11] = returned_60.t3;
    gpr[12] = returned_60.t4;
    gpr[13] = returned_60.t5;
    gpr[14] = returned_60.t6;
    gpr[15] = returned_60.t7;
    gpr[24] = returned_60.t8;
    gpr[25] = returned_60.t9;
    gpr[5] = 0x00030000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088c6b9cu;
    gpr[5] = gpr[5] + (140u);
    const uint32_t arguments_64[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_64;
    mhx_floating_registers floating_in_64;
    memcpy(floating_in_64.fpr, fpr, sizeof fpr);
    floating_in_64.condition = condition;
    mhx_floating_return floating_out_64;
    environment->call(memory->context, 0x08804544u, 0x088c6b9cu, sp, arguments_64, &floating_in_64, &returned_64, &floating_out_64);
    memcpy(fpr, floating_out_64.fpr, sizeof floating_out_64.fpr);
    condition = floating_out_64.condition;
    gpr[1] = returned_64.at;
    gpr[2] = returned_64.v0;
    gpr[3] = returned_64.v1;
    gpr[4] = returned_64.a0;
    gpr[5] = returned_64.a1;
    gpr[6] = returned_64.a2;
    gpr[7] = returned_64.a3;
    gpr[8] = returned_64.t0;
    gpr[9] = returned_64.t1;
    gpr[10] = returned_64.t2;
    gpr[11] = returned_64.t3;
    gpr[12] = returned_64.t4;
    gpr[13] = returned_64.t5;
    gpr[14] = returned_64.t6;
    gpr[15] = returned_64.t7;
    gpr[24] = returned_64.t8;
    gpr[25] = returned_64.t9;
    gpr[5] = 0x00030000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088c6bacu;
    gpr[5] = gpr[5] + (160u);
    const uint32_t arguments_68[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_68;
    mhx_floating_registers floating_in_68;
    memcpy(floating_in_68.fpr, fpr, sizeof fpr);
    floating_in_68.condition = condition;
    mhx_floating_return floating_out_68;
    environment->call(memory->context, 0x08804544u, 0x088c6bacu, sp, arguments_68, &floating_in_68, &returned_68, &floating_out_68);
    memcpy(fpr, floating_out_68.fpr, sizeof floating_out_68.fpr);
    condition = floating_out_68.condition;
    gpr[1] = returned_68.at;
    gpr[2] = returned_68.v0;
    gpr[3] = returned_68.v1;
    gpr[4] = returned_68.a0;
    gpr[5] = returned_68.a1;
    gpr[6] = returned_68.a2;
    gpr[7] = returned_68.a3;
    gpr[8] = returned_68.t0;
    gpr[9] = returned_68.t1;
    gpr[10] = returned_68.t2;
    gpr[11] = returned_68.t3;
    gpr[12] = returned_68.t4;
    gpr[13] = returned_68.t5;
    gpr[14] = returned_68.t6;
    gpr[15] = returned_68.t7;
    gpr[24] = returned_68.t8;
    gpr[25] = returned_68.t9;
    gpr[4] = 0u | 0x7u;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, 0u & 0xffu);
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x14u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088c87fc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_5 = in->base.base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.base.registers.a0, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_3;
    const mhx_floating_registers floating_in_3 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_3;
    environment->call(memory->context, 0x088ccfccu, 0x088c8810u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    uint32_t value_7 = value_5 | 0u;
    const uint32_t arguments_5[4] = { value_7, returned_3.a1, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_5;
    const mhx_floating_registers floating_in_5 = {
        {
            floating_out_3.fpr[0], floating_out_3.fpr[1], floating_out_3.fpr[2], floating_out_3.fpr[3],
            floating_out_3.fpr[4], floating_out_3.fpr[5], floating_out_3.fpr[6], floating_out_3.fpr[7],
            floating_out_3.fpr[8], floating_out_3.fpr[9], floating_out_3.fpr[10], floating_out_3.fpr[11],
            floating_out_3.fpr[12], floating_out_3.fpr[13], floating_out_3.fpr[14], floating_out_3.fpr[15],
            floating_out_3.fpr[16], floating_out_3.fpr[17], floating_out_3.fpr[18], floating_out_3.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_3.condition,
    };
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x088c8930u, 0x088c8818u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
    uint32_t value_9 = value_5 | 0u;
    const uint32_t arguments_7[4] = { value_9, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_7;
    const mhx_floating_registers floating_in_7 = {
        {
            floating_out_5.fpr[0], floating_out_5.fpr[1], floating_out_5.fpr[2], floating_out_5.fpr[3],
            floating_out_5.fpr[4], floating_out_5.fpr[5], floating_out_5.fpr[6], floating_out_5.fpr[7],
            floating_out_5.fpr[8], floating_out_5.fpr[9], floating_out_5.fpr[10], floating_out_5.fpr[11],
            floating_out_5.fpr[12], floating_out_5.fpr[13], floating_out_5.fpr[14], floating_out_5.fpr[15],
            floating_out_5.fpr[16], floating_out_5.fpr[17], floating_out_5.fpr[18], floating_out_5.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_5.condition,
    };
    mhx_floating_return floating_out_7;
    environment->call(memory->context, 0x08807100u, 0x088c8820u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    uint32_t value_10 = (memory->read(memory->context, value_5 + (114u), 2u) & 0xffffu);
    uint32_t value_11 = value_5 | 0u;
    memory->write(memory->context, value_5 + 0x64u, 2u, value_10 & 0xffffu);
    const uint32_t arguments_11[4] = { value_11, value_10, returned_7.a2, returned_7.a3 };
    mhx_call_registers returned_11;
    const mhx_floating_registers floating_in_11 = {
        {
            floating_out_7.fpr[0], floating_out_7.fpr[1], floating_out_7.fpr[2], floating_out_7.fpr[3],
            floating_out_7.fpr[4], floating_out_7.fpr[5], floating_out_7.fpr[6], floating_out_7.fpr[7],
            floating_out_7.fpr[8], floating_out_7.fpr[9], floating_out_7.fpr[10], floating_out_7.fpr[11],
            floating_out_7.fpr[12], floating_out_7.fpr[13], floating_out_7.fpr[14], floating_out_7.fpr[15],
            floating_out_7.fpr[16], floating_out_7.fpr[17], floating_out_7.fpr[18], floating_out_7.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_7.condition,
    };
    mhx_floating_return floating_out_11;
    environment->call(memory->context, 0x088044dcu, 0x088c8830u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
    uint32_t value_14 = value_5 | 0u;
    uint32_t value_16 = floating_out_11.fpr[0];
    const uint32_t arguments_14[4] = { value_14, returned_11.a1, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_14;
    const mhx_floating_registers floating_in_14 = {
        {
            floating_out_11.fpr[0], floating_out_11.fpr[1], floating_out_11.fpr[2], floating_out_11.fpr[3],
            floating_out_11.fpr[4], floating_out_11.fpr[5], floating_out_11.fpr[6], floating_out_11.fpr[7],
            floating_out_11.fpr[8], floating_out_11.fpr[9], floating_out_11.fpr[10], floating_out_11.fpr[11],
            value_16, floating_out_11.fpr[13], floating_out_11.fpr[14], floating_out_11.fpr[15],
            floating_out_11.fpr[16], floating_out_11.fpr[17], floating_out_11.fpr[18], floating_out_11.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_11.condition,
    };
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x088041e8u, 0x088c883cu, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
    int take_branch_16 = returned_14.v0 == 0u;
    uint32_t value_18 = 0u | 0x3u;
    if (take_branch_16) {
        uint32_t value_20 = memory->read(memory->context, value_5 + 0x30u, 4u);
        uint32_t value_21 = 0x439b0000u;
        uint32_t value_22 = value_21;
        uint32_t value_23 = mhx_float32(value_20) < mhx_float32(value_22);
        int take_branch_24 = value_23 == 0u;
        uint32_t value_26 = 0u | 0x2u;
        if (take_branch_24) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_14.fpr[0];
            in->floating.fpr[1] = floating_out_14.fpr[1];
            in->floating.fpr[2] = floating_out_14.fpr[2];
            in->floating.fpr[3] = floating_out_14.fpr[3];
            in->floating.fpr[4] = floating_out_14.fpr[4];
            in->floating.fpr[5] = floating_out_14.fpr[5];
            in->floating.fpr[6] = floating_out_14.fpr[6];
            in->floating.fpr[7] = floating_out_14.fpr[7];
            in->floating.fpr[8] = floating_out_14.fpr[8];
            in->floating.fpr[9] = floating_out_14.fpr[9];
            in->floating.fpr[10] = floating_out_14.fpr[10];
            in->floating.fpr[11] = floating_out_14.fpr[11];
            in->floating.fpr[12] = value_20;
            in->floating.fpr[13] = value_22;
            in->floating.fpr[14] = floating_out_14.fpr[14];
            in->floating.fpr[15] = floating_out_14.fpr[15];
            in->floating.fpr[16] = floating_out_14.fpr[16];
            in->floating.fpr[17] = floating_out_14.fpr[17];
            in->floating.fpr[18] = floating_out_14.fpr[18];
            in->floating.fpr[19] = floating_out_14.fpr[19];
            in->floating.condition = value_23;
            return returned_14.v0;
        }
        memory->write(memory->context, value_5 + 0x24u, 1u, value_26 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_14.fpr[0];
        in->floating.fpr[1] = floating_out_14.fpr[1];
        in->floating.fpr[2] = floating_out_14.fpr[2];
        in->floating.fpr[3] = floating_out_14.fpr[3];
        in->floating.fpr[4] = floating_out_14.fpr[4];
        in->floating.fpr[5] = floating_out_14.fpr[5];
        in->floating.fpr[6] = floating_out_14.fpr[6];
        in->floating.fpr[7] = floating_out_14.fpr[7];
        in->floating.fpr[8] = floating_out_14.fpr[8];
        in->floating.fpr[9] = floating_out_14.fpr[9];
        in->floating.fpr[10] = floating_out_14.fpr[10];
        in->floating.fpr[11] = floating_out_14.fpr[11];
        in->floating.fpr[12] = value_20;
        in->floating.fpr[13] = value_22;
        in->floating.fpr[14] = floating_out_14.fpr[14];
        in->floating.fpr[15] = floating_out_14.fpr[15];
        in->floating.fpr[16] = floating_out_14.fpr[16];
        in->floating.fpr[17] = floating_out_14.fpr[17];
        in->floating.fpr[18] = floating_out_14.fpr[18];
        in->floating.fpr[19] = floating_out_14.fpr[19];
        in->floating.condition = value_23;
        return returned_14.v0;
    }
    memory->write(memory->context, value_5 + 0x24u, 1u, value_18 & 0xffu);
    uint32_t value_20 = memory->read(memory->context, value_5 + 0x30u, 4u);
    uint32_t value_21 = 0x439b0000u;
    uint32_t value_22 = value_21;
    uint32_t value_23 = mhx_float32(value_20) < mhx_float32(value_22);
    int take_branch_24 = value_23 == 0u;
    uint32_t value_26 = 0u | 0x2u;
    if (take_branch_24) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_14.fpr[0];
        in->floating.fpr[1] = floating_out_14.fpr[1];
        in->floating.fpr[2] = floating_out_14.fpr[2];
        in->floating.fpr[3] = floating_out_14.fpr[3];
        in->floating.fpr[4] = floating_out_14.fpr[4];
        in->floating.fpr[5] = floating_out_14.fpr[5];
        in->floating.fpr[6] = floating_out_14.fpr[6];
        in->floating.fpr[7] = floating_out_14.fpr[7];
        in->floating.fpr[8] = floating_out_14.fpr[8];
        in->floating.fpr[9] = floating_out_14.fpr[9];
        in->floating.fpr[10] = floating_out_14.fpr[10];
        in->floating.fpr[11] = floating_out_14.fpr[11];
        in->floating.fpr[12] = value_20;
        in->floating.fpr[13] = value_22;
        in->floating.fpr[14] = floating_out_14.fpr[14];
        in->floating.fpr[15] = floating_out_14.fpr[15];
        in->floating.fpr[16] = floating_out_14.fpr[16];
        in->floating.fpr[17] = floating_out_14.fpr[17];
        in->floating.fpr[18] = floating_out_14.fpr[18];
        in->floating.fpr[19] = floating_out_14.fpr[19];
        in->floating.condition = value_23;
        return returned_14.v0;
    }
    memory->write(memory->context, value_5 + 0x24u, 1u, value_26 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_14.fpr[0];
    in->floating.fpr[1] = floating_out_14.fpr[1];
    in->floating.fpr[2] = floating_out_14.fpr[2];
    in->floating.fpr[3] = floating_out_14.fpr[3];
    in->floating.fpr[4] = floating_out_14.fpr[4];
    in->floating.fpr[5] = floating_out_14.fpr[5];
    in->floating.fpr[6] = floating_out_14.fpr[6];
    in->floating.fpr[7] = floating_out_14.fpr[7];
    in->floating.fpr[8] = floating_out_14.fpr[8];
    in->floating.fpr[9] = floating_out_14.fpr[9];
    in->floating.fpr[10] = floating_out_14.fpr[10];
    in->floating.fpr[11] = floating_out_14.fpr[11];
    in->floating.fpr[12] = value_20;
    in->floating.fpr[13] = value_22;
    in->floating.fpr[14] = floating_out_14.fpr[14];
    in->floating.fpr[15] = floating_out_14.fpr[15];
    in->floating.fpr[16] = floating_out_14.fpr[16];
    in->floating.fpr[17] = floating_out_14.fpr[17];
    in->floating.fpr[18] = floating_out_14.fpr[18];
    in->floating.fpr[19] = floating_out_14.fpr[19];
    in->floating.condition = value_23;
    return returned_14.v0;
}

uint32_t mhx_088ae310(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[31] = 0x088ae324u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_3[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_3;
    mhx_floating_registers floating_in_3;
    memcpy(floating_in_3.fpr, fpr, sizeof fpr);
    floating_in_3.condition = condition;
    mhx_floating_return floating_out_3;
    environment->call(memory->context, 0x088078bcu, 0x088ae324u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    memcpy(fpr, floating_out_3.fpr, sizeof floating_out_3.fpr);
    condition = floating_out_3.condition;
    gpr[1] = returned_3.at;
    gpr[2] = returned_3.v0;
    gpr[3] = returned_3.v1;
    gpr[4] = returned_3.a0;
    gpr[5] = returned_3.a1;
    gpr[6] = returned_3.a2;
    gpr[7] = returned_3.a3;
    gpr[8] = returned_3.t0;
    gpr[9] = returned_3.t1;
    gpr[10] = returned_3.t2;
    gpr[11] = returned_3.t3;
    gpr[12] = returned_3.t4;
    gpr[13] = returned_3.t5;
    gpr[14] = returned_3.t6;
    gpr[15] = returned_3.t7;
    gpr[24] = returned_3.t8;
    gpr[25] = returned_3.t9;
    gpr[4] = 0x4f000000u;
    gpr[5] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    fpr[13] = gpr[4];
    gpr[6] = gpr[2] | 0u;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    int take_branch_10 = gpr[5] != 0u;
    gpr[4] = 0x089f0000u;
    if (take_branch_10) {
        goto block_17;
    }
    gpr[6] = gpr[6] & 0x10u;
    int take_branch_13 = gpr[6] == 0u;
    gpr[5] = gpr[5] + (1u);
    if (take_branch_13) {
        goto block_60;
    }
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[5] & 0xffu);
    goto block_60;
    block_17: ;
    fpr[14] = memory->read(memory->context, gpr[16] + 0x14u, 4u);
    condition = mhx_float32(fpr[14]) < mhx_float32(fpr[13]);
    int take_branch_20 = condition == 0u;
    if (take_branch_20) {
        fpr[13] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[13]));
        goto block_27;
    }
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[14]);
    gpr[5] = fpr[13];
    gpr[5] = gpr[5] < 0x0000000au;
    gpr[5] = gpr[5] & 0xffu;
    goto block_33;
    block_27: ;
    gpr[5] = 0x80000000u;
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[6] = fpr[13];
    gpr[5] = gpr[6] + gpr[5];
    gpr[5] = gpr[5] < 0x0000000au;
    gpr[5] = gpr[5] & 0xffu;
    block_33: ;
    int take_branch_33 = gpr[5] == 0u;
    gpr[5] = 0x47000000u;
    if (take_branch_33) {
        goto block_52;
    }
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[15] = gpr[5];
    gpr[5] = 0x41200000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[15]));
    fpr[16] = gpr[5];
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) / mhx_float32(fpr[16]));
    gpr[5] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    fpr[17] = gpr[5];
    fpr[17] = mhx_bits32((float)mhx_signed_word(fpr[17]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[17]) - mhx_float32(fpr[13]));
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[5] = fpr[13];
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[5] & 0xffffu);
    fpr[15] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[15]));
    memory->write(memory->context, gpr[16] + 0x14u, 4u, fpr[14]);
    goto block_60;
    block_52: ;
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[6] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    int take_branch_54 = gpr[6] == 0u;
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[5] & 0xffffu);
    if (take_branch_54) {
        goto block_60;
    }
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    fpr[13] = 0u;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x14u, 4u, fpr[13]);
    block_60: ;
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0883bd34(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x3bcu, 4u);
    gpr[6] = 0x4f000000u;
    fpr[12] = gpr[6];
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_7 = condition == 0u;
    gpr[5] = gpr[5] & 0xffu;
    if (take_branch_7) {
        goto block_12;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[6] = fpr[12];
    goto block_17;
    block_12: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[6] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[7] = fpr[12];
    gpr[6] = gpr[7] + gpr[6];
    block_17: ;
    int take_branch_17 = gpr[6] == 0u;
    gpr[6] = gpr[5] << 2u;
    if (take_branch_17) {
        goto block_30;
    }
    gpr[6] = (memory->read(memory->context, gpr[4] + (994u), 1u) & 0xffu);
    gpr[7] = 0x089b0000u;
    gpr[7] = gpr[7] - 1860u;
    gpr[6] = gpr[6] + gpr[7];
    gpr[7] = gpr[5] + gpr[7];
    gpr[6] = (memory->read(memory->context, gpr[6] + (0u), 1u) & 0xffu);
    gpr[7] = (memory->read(memory->context, gpr[7] + (0u), 1u) & 0xffu);
    gpr[6] = (gpr[6] ^ 0x80000000u) < (gpr[7] ^ 0x80000000u);
    int take_branch_27 = gpr[6] == 0u;
    if (take_branch_27) {
        goto block_50;
    }
    gpr[6] = gpr[5] << 2u;
    block_30: ;
    memory->write(memory->context, gpr[4] + 0x3e2u, 1u, gpr[5] & 0xffu);
    gpr[5] = 0x089b0000u;
    gpr[5] = gpr[5] - 2000u;
    gpr[5] = gpr[6] + gpr[5];
    gpr[7] = memory->read(memory->context, gpr[5] + (0u), 4u);
    gpr[5] = 0x089b0000u;
    fpr[12] = gpr[7];
    gpr[5] = gpr[5] - 2140u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    int take_branch_39 = (gpr[7] ^ 0x80000000u) >= 0x80000000u;
    gpr[5] = gpr[6] + gpr[5];
    if (take_branch_39) {
        goto block_44;
    }
    gpr[6] = 0x4f800000u;
    fpr[13] = gpr[6];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    block_44: ;
    memory->write(memory->context, gpr[4] + 0x3bcu, 4u, fpr[12]);
    gpr[5] = memory->read(memory->context, gpr[5] + (0u), 4u);
    int take_branch_46 = gpr[5] == 0u;
    if (take_branch_46) {
        goto block_50;
    }
    gpr[31] = 0x0883bdfcu;
    const uint32_t arguments_48[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_48;
    mhx_floating_registers floating_in_48;
    memcpy(floating_in_48.fpr, fpr, sizeof fpr);
    floating_in_48.condition = condition;
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x08804544u, 0x0883bdfcu, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
    memcpy(fpr, floating_out_48.fpr, sizeof floating_out_48.fpr);
    condition = floating_out_48.condition;
    gpr[1] = returned_48.at;
    gpr[2] = returned_48.v0;
    gpr[3] = returned_48.v1;
    gpr[4] = returned_48.a0;
    gpr[5] = returned_48.a1;
    gpr[6] = returned_48.a2;
    gpr[7] = returned_48.a3;
    gpr[8] = returned_48.t0;
    gpr[9] = returned_48.t1;
    gpr[10] = returned_48.t2;
    gpr[11] = returned_48.t3;
    gpr[12] = returned_48.t4;
    gpr[13] = returned_48.t5;
    gpr[14] = returned_48.t6;
    gpr[15] = returned_48.t7;
    gpr[24] = returned_48.t8;
    gpr[25] = returned_48.t9;
    block_50: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088384b0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x3bcu, 4u);
    gpr[6] = 0x4f000000u;
    fpr[12] = gpr[6];
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_7 = condition == 0u;
    gpr[5] = gpr[5] & 0xffu;
    if (take_branch_7) {
        goto block_12;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[6] = fpr[12];
    goto block_17;
    block_12: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[6] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[7] = fpr[12];
    gpr[6] = gpr[7] + gpr[6];
    block_17: ;
    int take_branch_17 = gpr[6] == 0u;
    if (take_branch_17) {
        memory->write(memory->context, gpr[4] + 0x3e2u, 1u, gpr[5] & 0xffu);
        goto block_30;
    }
    gpr[6] = (memory->read(memory->context, gpr[4] + (994u), 1u) & 0xffu);
    gpr[7] = 0x089b0000u;
    gpr[7] = gpr[7] - 3500u;
    gpr[6] = gpr[6] + gpr[7];
    gpr[7] = gpr[5] + gpr[7];
    gpr[6] = (memory->read(memory->context, gpr[6] + (0u), 1u) & 0xffu);
    gpr[7] = (memory->read(memory->context, gpr[7] + (0u), 1u) & 0xffu);
    gpr[6] = (gpr[6] ^ 0x80000000u) < (gpr[7] ^ 0x80000000u);
    int take_branch_27 = gpr[6] == 0u;
    if (take_branch_27) {
        goto block_47;
    }
    memory->write(memory->context, gpr[4] + 0x3e2u, 1u, gpr[5] & 0xffu);
    block_30: ;
    gpr[6] = 0x089b0000u;
    gpr[5] = gpr[5] << 2u;
    gpr[6] = gpr[6] - 3640u;
    gpr[6] = gpr[5] + gpr[6];
    gpr[6] = memory->read(memory->context, gpr[6] + (0u), 4u);
    fpr[12] = gpr[6];
    int take_branch_36 = (gpr[6] ^ 0x80000000u) >= 0x80000000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    if (take_branch_36) {
        goto block_41;
    }
    gpr[6] = 0x4f800000u;
    fpr[13] = gpr[6];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    block_41: ;
    gpr[6] = 0x089b0000u;
    gpr[6] = gpr[6] - 3780u;
    memory->write(memory->context, gpr[4] + 0x3bcu, 4u, fpr[12]);
    gpr[5] = gpr[5] + gpr[6];
    gpr[31] = 0x0883856cu;
    gpr[5] = memory->read(memory->context, gpr[5] + (0u), 4u);
    const uint32_t arguments_45[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_45;
    mhx_floating_registers floating_in_45;
    memcpy(floating_in_45.fpr, fpr, sizeof fpr);
    floating_in_45.condition = condition;
    mhx_floating_return floating_out_45;
    environment->call(memory->context, 0x08804544u, 0x0883856cu, sp, arguments_45, &floating_in_45, &returned_45, &floating_out_45);
    memcpy(fpr, floating_out_45.fpr, sizeof floating_out_45.fpr);
    condition = floating_out_45.condition;
    gpr[1] = returned_45.at;
    gpr[2] = returned_45.v0;
    gpr[3] = returned_45.v1;
    gpr[4] = returned_45.a0;
    gpr[5] = returned_45.a1;
    gpr[6] = returned_45.a2;
    gpr[7] = returned_45.a3;
    gpr[8] = returned_45.t0;
    gpr[9] = returned_45.t1;
    gpr[10] = returned_45.t2;
    gpr[11] = returned_45.t3;
    gpr[12] = returned_45.t4;
    gpr[13] = returned_45.t5;
    gpr[14] = returned_45.t6;
    gpr[15] = returned_45.t7;
    gpr[24] = returned_45.t8;
    gpr[25] = returned_45.t9;
    block_47: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088600e8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.base.registers.a0 + (38u), 1u) & 0xffu);
    uint32_t value_3 = 0x4f000000u;
    memory->write(memory->context, sp + 0x10u, 4u, in->floating.fpr[20]);
    uint32_t value_5 = value_3;
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.base.ra);
    int take_branch_7 = value_2 != 0u;
    uint32_t value_9 = in->base.base.registers.a0 | 0u;
    if (take_branch_7) {
        uint32_t value_19 = memory->read(memory->context, value_9 + 0x10u, 4u);
        uint32_t value_20 = 0x089f0000u;
        uint32_t value_21 = memory->read(memory->context, value_20 + 0xfffff680u, 4u);
        uint32_t value_22 = mhx_bits32(mhx_float32(value_19) + mhx_float32(value_21));
        uint32_t value_23 = mhx_float32(value_22) < mhx_float32(value_5);
        int take_branch_24 = value_23 == 0u;
        memory->write(memory->context, value_9 + 0x10u, 4u, value_22);
        if (take_branch_24) {
            uint32_t value_33 = mhx_bits32(mhx_float32(value_22) - mhx_float32(value_5));
            uint32_t value_34 = 0x80000000u;
            uint32_t value_35 = (uint32_t)(int32_t)mhx_float32(value_33);
            uint32_t value_36 = value_35;
            uint32_t value_37 = value_36 + value_34;
            uint32_t value_38 = value_37 < 0x0000003cu;
            uint32_t value_39 = value_38 ^ 0x1u;
            uint32_t value_40 = value_39 & 0xffu;
            int take_branch_40 = value_40 == 0u;
            if (take_branch_40) {
                uint32_t value_45 = memory->read(memory->context, sp + 0x10u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                (void)memory->read(memory->context, sp + 24u, 4u);
                in->floating.fpr[12] = value_35;
                in->floating.fpr[13] = value_21;
                in->floating.fpr[20] = value_45;
                in->floating.condition = value_23;
                return in->base.base.registers.v0;
            }
            memory->write(memory->context, value_9 + 0x25u, 1u, 0u & 0xffu);
            memory->write(memory->context, value_9 + 0x26u, 1u, 0u & 0xffu);
            uint32_t value_45 = memory->read(memory->context, sp + 0x10u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            in->floating.fpr[12] = value_35;
            in->floating.fpr[13] = value_21;
            in->floating.fpr[20] = value_45;
            in->floating.condition = value_23;
            return in->base.base.registers.v0;
        }
        uint32_t value_27 = (uint32_t)(int32_t)mhx_float32(value_22);
        uint32_t value_28 = value_27;
        uint32_t value_29 = value_28 < 0x0000003cu;
        uint32_t value_30 = value_29 ^ 0x1u;
        uint32_t value_32 = value_30 & 0xffu;
        int take_branch_40 = value_32 == 0u;
        if (take_branch_40) {
            uint32_t value_45 = memory->read(memory->context, sp + 0x10u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            in->floating.fpr[12] = value_27;
            in->floating.fpr[13] = value_21;
            in->floating.fpr[20] = value_45;
            in->floating.condition = value_23;
            return in->base.base.registers.v0;
        }
        memory->write(memory->context, value_9 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_9 + 0x26u, 1u, 0u & 0xffu);
        uint32_t value_45 = memory->read(memory->context, sp + 0x10u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        in->floating.fpr[12] = value_27;
        in->floating.fpr[13] = value_21;
        in->floating.fpr[20] = value_45;
        in->floating.condition = value_23;
        return in->base.base.registers.v0;
    }
    uint32_t value_10 = 0u | 0x1u;
    memory->write(memory->context, value_9 + 0x26u, 1u, value_10 & 0xffu);
    uint32_t value_12 = value_9 | 0u;
    uint32_t value_13 = 0u | 0u;
    uint32_t value_14 = 0u | 0u;
    uint32_t value_16 = 0u | 0x10u;
    const uint32_t arguments_14[4] = { value_12, value_13, value_14, value_16 };
    mhx_call_registers returned_14;
    const mhx_floating_registers floating_in_14 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            value_5, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x0880701cu, 0x08860128u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
    uint32_t value_17 = 0u;
    memory->write(memory->context, value_9 + 0x10u, 4u, value_17);
    uint32_t value_19 = memory->read(memory->context, value_9 + 0x10u, 4u);
    uint32_t value_20 = 0x089f0000u;
    uint32_t value_21 = memory->read(memory->context, value_20 + 0xfffff680u, 4u);
    uint32_t value_22 = mhx_bits32(mhx_float32(value_19) + mhx_float32(value_21));
    uint32_t value_23 = mhx_float32(value_22) < mhx_float32(value_5);
    int take_branch_24 = value_23 == 0u;
    memory->write(memory->context, value_9 + 0x10u, 4u, value_22);
    if (take_branch_24) {
        uint32_t value_33 = mhx_bits32(mhx_float32(value_22) - mhx_float32(value_5));
        uint32_t value_34 = 0x80000000u;
        uint32_t value_35 = (uint32_t)(int32_t)mhx_float32(value_33);
        uint32_t value_36 = value_35;
        uint32_t value_37 = value_36 + value_34;
        uint32_t value_38 = value_37 < 0x0000003cu;
        uint32_t value_39 = value_38 ^ 0x1u;
        uint32_t value_40 = value_39 & 0xffu;
        int take_branch_40 = value_40 == 0u;
        if (take_branch_40) {
            uint32_t value_45 = memory->read(memory->context, sp + 0x10u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            in->floating.fpr[0] = floating_out_14.fpr[0];
            in->floating.fpr[1] = floating_out_14.fpr[1];
            in->floating.fpr[2] = floating_out_14.fpr[2];
            in->floating.fpr[3] = floating_out_14.fpr[3];
            in->floating.fpr[4] = floating_out_14.fpr[4];
            in->floating.fpr[5] = floating_out_14.fpr[5];
            in->floating.fpr[6] = floating_out_14.fpr[6];
            in->floating.fpr[7] = floating_out_14.fpr[7];
            in->floating.fpr[8] = floating_out_14.fpr[8];
            in->floating.fpr[9] = floating_out_14.fpr[9];
            in->floating.fpr[10] = floating_out_14.fpr[10];
            in->floating.fpr[11] = floating_out_14.fpr[11];
            in->floating.fpr[12] = value_35;
            in->floating.fpr[13] = value_21;
            in->floating.fpr[14] = floating_out_14.fpr[14];
            in->floating.fpr[15] = floating_out_14.fpr[15];
            in->floating.fpr[16] = floating_out_14.fpr[16];
            in->floating.fpr[17] = floating_out_14.fpr[17];
            in->floating.fpr[18] = floating_out_14.fpr[18];
            in->floating.fpr[19] = floating_out_14.fpr[19];
            in->floating.fpr[20] = value_45;
            in->floating.condition = value_23;
            return returned_14.v0;
        }
        memory->write(memory->context, value_9 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_9 + 0x26u, 1u, 0u & 0xffu);
        uint32_t value_45 = memory->read(memory->context, sp + 0x10u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        in->floating.fpr[0] = floating_out_14.fpr[0];
        in->floating.fpr[1] = floating_out_14.fpr[1];
        in->floating.fpr[2] = floating_out_14.fpr[2];
        in->floating.fpr[3] = floating_out_14.fpr[3];
        in->floating.fpr[4] = floating_out_14.fpr[4];
        in->floating.fpr[5] = floating_out_14.fpr[5];
        in->floating.fpr[6] = floating_out_14.fpr[6];
        in->floating.fpr[7] = floating_out_14.fpr[7];
        in->floating.fpr[8] = floating_out_14.fpr[8];
        in->floating.fpr[9] = floating_out_14.fpr[9];
        in->floating.fpr[10] = floating_out_14.fpr[10];
        in->floating.fpr[11] = floating_out_14.fpr[11];
        in->floating.fpr[12] = value_35;
        in->floating.fpr[13] = value_21;
        in->floating.fpr[14] = floating_out_14.fpr[14];
        in->floating.fpr[15] = floating_out_14.fpr[15];
        in->floating.fpr[16] = floating_out_14.fpr[16];
        in->floating.fpr[17] = floating_out_14.fpr[17];
        in->floating.fpr[18] = floating_out_14.fpr[18];
        in->floating.fpr[19] = floating_out_14.fpr[19];
        in->floating.fpr[20] = value_45;
        in->floating.condition = value_23;
        return returned_14.v0;
    }
    uint32_t value_27 = (uint32_t)(int32_t)mhx_float32(value_22);
    uint32_t value_28 = value_27;
    uint32_t value_29 = value_28 < 0x0000003cu;
    uint32_t value_30 = value_29 ^ 0x1u;
    uint32_t value_32 = value_30 & 0xffu;
    int take_branch_40 = value_32 == 0u;
    if (take_branch_40) {
        uint32_t value_45 = memory->read(memory->context, sp + 0x10u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        in->floating.fpr[0] = floating_out_14.fpr[0];
        in->floating.fpr[1] = floating_out_14.fpr[1];
        in->floating.fpr[2] = floating_out_14.fpr[2];
        in->floating.fpr[3] = floating_out_14.fpr[3];
        in->floating.fpr[4] = floating_out_14.fpr[4];
        in->floating.fpr[5] = floating_out_14.fpr[5];
        in->floating.fpr[6] = floating_out_14.fpr[6];
        in->floating.fpr[7] = floating_out_14.fpr[7];
        in->floating.fpr[8] = floating_out_14.fpr[8];
        in->floating.fpr[9] = floating_out_14.fpr[9];
        in->floating.fpr[10] = floating_out_14.fpr[10];
        in->floating.fpr[11] = floating_out_14.fpr[11];
        in->floating.fpr[12] = value_27;
        in->floating.fpr[13] = value_21;
        in->floating.fpr[14] = floating_out_14.fpr[14];
        in->floating.fpr[15] = floating_out_14.fpr[15];
        in->floating.fpr[16] = floating_out_14.fpr[16];
        in->floating.fpr[17] = floating_out_14.fpr[17];
        in->floating.fpr[18] = floating_out_14.fpr[18];
        in->floating.fpr[19] = floating_out_14.fpr[19];
        in->floating.fpr[20] = value_45;
        in->floating.condition = value_23;
        return returned_14.v0;
    }
    memory->write(memory->context, value_9 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_9 + 0x26u, 1u, 0u & 0xffu);
    uint32_t value_45 = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    in->floating.fpr[0] = floating_out_14.fpr[0];
    in->floating.fpr[1] = floating_out_14.fpr[1];
    in->floating.fpr[2] = floating_out_14.fpr[2];
    in->floating.fpr[3] = floating_out_14.fpr[3];
    in->floating.fpr[4] = floating_out_14.fpr[4];
    in->floating.fpr[5] = floating_out_14.fpr[5];
    in->floating.fpr[6] = floating_out_14.fpr[6];
    in->floating.fpr[7] = floating_out_14.fpr[7];
    in->floating.fpr[8] = floating_out_14.fpr[8];
    in->floating.fpr[9] = floating_out_14.fpr[9];
    in->floating.fpr[10] = floating_out_14.fpr[10];
    in->floating.fpr[11] = floating_out_14.fpr[11];
    in->floating.fpr[12] = value_27;
    in->floating.fpr[13] = value_21;
    in->floating.fpr[14] = floating_out_14.fpr[14];
    in->floating.fpr[15] = floating_out_14.fpr[15];
    in->floating.fpr[16] = floating_out_14.fpr[16];
    in->floating.fpr[17] = floating_out_14.fpr[17];
    in->floating.fpr[18] = floating_out_14.fpr[18];
    in->floating.fpr[19] = floating_out_14.fpr[19];
    in->floating.fpr[20] = value_45;
    in->floating.condition = value_23;
    return returned_14.v0;
}

uint32_t mhx_088b9cf4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x1cu, 4u);
    gpr[5] = 0x4f000000u;
    fpr[12] = gpr[5];
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_7 = condition == 0u;
    if (take_branch_7) {
        fpr[14] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
        goto block_12;
    }
    fpr[14] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[5] = fpr[14];
    goto block_16;
    block_12: ;
    gpr[5] = 0x80000000u;
    fpr[14] = (uint32_t)(int32_t)mhx_float32(fpr[14]);
    gpr[6] = fpr[14];
    gpr[5] = gpr[6] + gpr[5];
    block_16: ;
    int take_branch_16 = gpr[5] == 0u;
    gpr[5] = 0x089f0000u;
    if (take_branch_16) {
        goto block_44;
    }
    fpr[14] = memory->read(memory->context, gpr[5] + 0xfffff680u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[14]));
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_22 = condition == 0u;
    memory->write(memory->context, gpr[4] + 0x1cu, 4u, fpr[13]);
    if (take_branch_22) {
        goto block_29;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[5] = fpr[12];
    gpr[5] = gpr[5] < 0x00000001u;
    gpr[5] = gpr[5] & 0xffu;
    goto block_36;
    block_29: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[5] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[6] = fpr[12];
    gpr[5] = gpr[6] + gpr[5];
    gpr[5] = gpr[5] < 0x00000001u;
    gpr[5] = gpr[5] & 0xffu;
    block_36: ;
    int take_branch_36 = gpr[5] == 0u;
    if (take_branch_36) {
        goto block_44;
    }
    gpr[5] = (memory->read(memory->context, gpr[4] + (116u), 2u) & 0xffffu);
    gpr[6] = 0u | 0xffffu;
    int take_branch_40 = gpr[5] != gpr[6];
    if (take_branch_40) {
        goto block_44;
    }
    gpr[31] = 0x088b9da4u;
    gpr[5] = 0u | 0xffffu;
    const uint32_t arguments_42[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_42;
    mhx_floating_registers floating_in_42;
    memcpy(floating_in_42.fpr, fpr, sizeof fpr);
    floating_in_42.condition = condition;
    mhx_floating_return floating_out_42;
    environment->call(memory->context, 0x088b9c74u, 0x088b9da4u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
    memcpy(fpr, floating_out_42.fpr, sizeof floating_out_42.fpr);
    condition = floating_out_42.condition;
    gpr[1] = returned_42.at;
    gpr[2] = returned_42.v0;
    gpr[3] = returned_42.v1;
    gpr[4] = returned_42.a0;
    gpr[5] = returned_42.a1;
    gpr[6] = returned_42.a2;
    gpr[7] = returned_42.a3;
    gpr[8] = returned_42.t0;
    gpr[9] = returned_42.t1;
    gpr[10] = returned_42.t2;
    gpr[11] = returned_42.t3;
    gpr[12] = returned_42.t4;
    gpr[13] = returned_42.t5;
    gpr[14] = returned_42.t6;
    gpr[15] = returned_42.t7;
    gpr[24] = returned_42.t8;
    gpr[25] = returned_42.t9;
    block_44: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088bfce4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x1cu, 4u);
    gpr[5] = 0x4f000000u;
    fpr[12] = gpr[5];
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_7 = condition == 0u;
    if (take_branch_7) {
        fpr[14] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
        goto block_12;
    }
    fpr[14] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[5] = fpr[14];
    goto block_16;
    block_12: ;
    gpr[5] = 0x80000000u;
    fpr[14] = (uint32_t)(int32_t)mhx_float32(fpr[14]);
    gpr[6] = fpr[14];
    gpr[5] = gpr[6] + gpr[5];
    block_16: ;
    int take_branch_16 = gpr[5] == 0u;
    gpr[5] = 0x089f0000u;
    if (take_branch_16) {
        goto block_44;
    }
    fpr[14] = memory->read(memory->context, gpr[5] + 0xfffff680u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[14]));
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_22 = condition == 0u;
    memory->write(memory->context, gpr[4] + 0x1cu, 4u, fpr[13]);
    if (take_branch_22) {
        goto block_29;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[5] = fpr[12];
    gpr[5] = gpr[5] < 0x00000001u;
    gpr[5] = gpr[5] & 0xffu;
    goto block_36;
    block_29: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[5] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[6] = fpr[12];
    gpr[5] = gpr[6] + gpr[5];
    gpr[5] = gpr[5] < 0x00000001u;
    gpr[5] = gpr[5] & 0xffu;
    block_36: ;
    int take_branch_36 = gpr[5] == 0u;
    if (take_branch_36) {
        goto block_44;
    }
    gpr[5] = (memory->read(memory->context, gpr[4] + (116u), 2u) & 0xffffu);
    gpr[6] = 0u | 0xffffu;
    int take_branch_40 = gpr[5] != gpr[6];
    if (take_branch_40) {
        goto block_44;
    }
    gpr[31] = 0x088bfd94u;
    gpr[5] = 0u | 0xffffu;
    const uint32_t arguments_42[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_42;
    mhx_floating_registers floating_in_42;
    memcpy(floating_in_42.fpr, fpr, sizeof fpr);
    floating_in_42.condition = condition;
    mhx_floating_return floating_out_42;
    environment->call(memory->context, 0x088bfbc4u, 0x088bfd94u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
    memcpy(fpr, floating_out_42.fpr, sizeof floating_out_42.fpr);
    condition = floating_out_42.condition;
    gpr[1] = returned_42.at;
    gpr[2] = returned_42.v0;
    gpr[3] = returned_42.v1;
    gpr[4] = returned_42.a0;
    gpr[5] = returned_42.a1;
    gpr[6] = returned_42.a2;
    gpr[7] = returned_42.a3;
    gpr[8] = returned_42.t0;
    gpr[9] = returned_42.t1;
    gpr[10] = returned_42.t2;
    gpr[11] = returned_42.t3;
    gpr[12] = returned_42.t4;
    gpr[13] = returned_42.t5;
    gpr[14] = returned_42.t6;
    gpr[15] = returned_42.t7;
    gpr[24] = returned_42.t8;
    gpr[25] = returned_42.t9;
    block_44: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088c7824(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x1cu, 4u);
    gpr[5] = 0x4f000000u;
    fpr[12] = gpr[5];
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_7 = condition == 0u;
    if (take_branch_7) {
        fpr[14] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
        goto block_12;
    }
    fpr[14] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[5] = fpr[14];
    goto block_16;
    block_12: ;
    gpr[5] = 0x80000000u;
    fpr[14] = (uint32_t)(int32_t)mhx_float32(fpr[14]);
    gpr[6] = fpr[14];
    gpr[5] = gpr[6] + gpr[5];
    block_16: ;
    int take_branch_16 = gpr[5] == 0u;
    gpr[5] = 0x089f0000u;
    if (take_branch_16) {
        goto block_44;
    }
    fpr[14] = memory->read(memory->context, gpr[5] + 0xfffff680u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[14]));
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_22 = condition == 0u;
    memory->write(memory->context, gpr[4] + 0x1cu, 4u, fpr[13]);
    if (take_branch_22) {
        goto block_29;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[5] = fpr[12];
    gpr[5] = gpr[5] < 0x00000001u;
    gpr[5] = gpr[5] & 0xffu;
    goto block_36;
    block_29: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[5] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[6] = fpr[12];
    gpr[5] = gpr[6] + gpr[5];
    gpr[5] = gpr[5] < 0x00000001u;
    gpr[5] = gpr[5] & 0xffu;
    block_36: ;
    int take_branch_36 = gpr[5] == 0u;
    if (take_branch_36) {
        goto block_44;
    }
    gpr[5] = (memory->read(memory->context, gpr[4] + (116u), 2u) & 0xffffu);
    gpr[6] = 0u | 0xffffu;
    int take_branch_40 = gpr[5] != gpr[6];
    if (take_branch_40) {
        goto block_44;
    }
    gpr[31] = 0x088c78d4u;
    gpr[5] = 0u | 0xffffu;
    const uint32_t arguments_42[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_42;
    mhx_floating_registers floating_in_42;
    memcpy(floating_in_42.fpr, fpr, sizeof fpr);
    floating_in_42.condition = condition;
    mhx_floating_return floating_out_42;
    environment->call(memory->context, 0x088c76a8u, 0x088c78d4u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
    memcpy(fpr, floating_out_42.fpr, sizeof floating_out_42.fpr);
    condition = floating_out_42.condition;
    gpr[1] = returned_42.at;
    gpr[2] = returned_42.v0;
    gpr[3] = returned_42.v1;
    gpr[4] = returned_42.a0;
    gpr[5] = returned_42.a1;
    gpr[6] = returned_42.a2;
    gpr[7] = returned_42.a3;
    gpr[8] = returned_42.t0;
    gpr[9] = returned_42.t1;
    gpr[10] = returned_42.t2;
    gpr[11] = returned_42.t3;
    gpr[12] = returned_42.t4;
    gpr[13] = returned_42.t5;
    gpr[14] = returned_42.t6;
    gpr[15] = returned_42.t7;
    gpr[24] = returned_42.t8;
    gpr[25] = returned_42.t9;
    block_44: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0887d9d4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.base.registers.a0 + 0x10u, 4u);
    uint32_t value_3 = 0x089f0000u;
    uint32_t value_4 = memory->read(memory->context, value_3 + 0xfffff680u, 4u);
    uint32_t value_5 = mhx_bits32(mhx_float32(value_2) + mhx_float32(value_4));
    uint32_t value_6 = 0x4f000000u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_8 = value_6;
    uint32_t value_9 = in->base.base.registers.a0 | 0u;
    uint32_t value_10 = mhx_float32(value_5) < mhx_float32(value_8);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_11 = value_10 == 0u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x10u, 4u, value_5);
    if (take_branch_11) {
        uint32_t value_20 = mhx_bits32(mhx_float32(value_5) - mhx_float32(value_8));
        uint32_t value_21 = 0x80000000u;
        uint32_t value_22 = (uint32_t)(int32_t)mhx_float32(value_20);
        uint32_t value_23 = value_22;
        uint32_t value_24 = value_23 + value_21;
        uint32_t value_25 = value_24 < 0x00000015u;
        uint32_t value_26 = value_25 ^ 0x1u;
        uint32_t value_27 = value_26 & 0xffu;
        int take_branch_27 = value_27 == 0u;
        if (take_branch_27) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[12] = value_22;
            in->floating.fpr[13] = value_5;
            in->floating.condition = value_10;
            return in->base.base.registers.v0;
        }
        uint32_t value_30 = 0u;
        uint32_t value_31 = 0u | 0x2u;
        memory->write(memory->context, value_9 + 0x10u, 4u, value_30);
        memory->write(memory->context, value_9 + 0x25u, 1u, value_31 & 0xffu);
        uint32_t value_34 = value_9 | 0u;
        uint32_t value_35 = 0u | 0u;
        uint32_t value_36 = 0u | 0u;
        uint32_t value_38 = 0u | 0x10u;
        const uint32_t arguments_36[4] = { value_34, value_35, value_36, value_38 };
        mhx_call_registers returned_36;
        const mhx_floating_registers floating_in_36 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_30, value_5, in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            value_10,
        };
        mhx_floating_return floating_out_36;
        environment->call(memory->context, 0x0880701cu, 0x0887da6cu, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
        uint32_t value_39 = 0x3ecc0000u;
        uint32_t value_40 = value_39 | 0xcccdu;
        uint32_t value_41 = value_40;
        memory->write(memory->context, value_9 + 0x48u, 4u, value_41);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_36.fpr[0];
        in->floating.fpr[1] = floating_out_36.fpr[1];
        in->floating.fpr[2] = floating_out_36.fpr[2];
        in->floating.fpr[3] = floating_out_36.fpr[3];
        in->floating.fpr[4] = floating_out_36.fpr[4];
        in->floating.fpr[5] = floating_out_36.fpr[5];
        in->floating.fpr[6] = floating_out_36.fpr[6];
        in->floating.fpr[7] = floating_out_36.fpr[7];
        in->floating.fpr[8] = floating_out_36.fpr[8];
        in->floating.fpr[9] = floating_out_36.fpr[9];
        in->floating.fpr[10] = floating_out_36.fpr[10];
        in->floating.fpr[11] = floating_out_36.fpr[11];
        in->floating.fpr[12] = value_41;
        in->floating.fpr[13] = floating_out_36.fpr[13];
        in->floating.fpr[14] = floating_out_36.fpr[14];
        in->floating.fpr[15] = floating_out_36.fpr[15];
        in->floating.fpr[16] = floating_out_36.fpr[16];
        in->floating.fpr[17] = floating_out_36.fpr[17];
        in->floating.fpr[18] = floating_out_36.fpr[18];
        in->floating.fpr[19] = floating_out_36.fpr[19];
        in->floating.condition = floating_out_36.condition;
        return returned_36.v0;
    }
    uint32_t value_14 = (uint32_t)(int32_t)mhx_float32(value_5);
    uint32_t value_15 = value_14;
    uint32_t value_16 = value_15 < 0x00000015u;
    uint32_t value_17 = value_16 ^ 0x1u;
    uint32_t value_19 = value_17 & 0xffu;
    int take_branch_27 = value_19 == 0u;
    if (take_branch_27) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[12] = value_14;
        in->floating.fpr[13] = value_5;
        in->floating.condition = value_10;
        return in->base.base.registers.v0;
    }
    uint32_t value_30 = 0u;
    uint32_t value_31 = 0u | 0x2u;
    memory->write(memory->context, value_9 + 0x10u, 4u, value_30);
    memory->write(memory->context, value_9 + 0x25u, 1u, value_31 & 0xffu);
    uint32_t value_34 = value_9 | 0u;
    uint32_t value_35 = 0u | 0u;
    uint32_t value_36 = 0u | 0u;
    uint32_t value_38 = 0u | 0x10u;
    const uint32_t arguments_36[4] = { value_34, value_35, value_36, value_38 };
    mhx_call_registers returned_36;
    const mhx_floating_registers floating_in_36 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_30, value_5, in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        value_10,
    };
    mhx_floating_return floating_out_36;
    environment->call(memory->context, 0x0880701cu, 0x0887da6cu, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
    uint32_t value_39 = 0x3ecc0000u;
    uint32_t value_40 = value_39 | 0xcccdu;
    uint32_t value_41 = value_40;
    memory->write(memory->context, value_9 + 0x48u, 4u, value_41);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_36.fpr[0];
    in->floating.fpr[1] = floating_out_36.fpr[1];
    in->floating.fpr[2] = floating_out_36.fpr[2];
    in->floating.fpr[3] = floating_out_36.fpr[3];
    in->floating.fpr[4] = floating_out_36.fpr[4];
    in->floating.fpr[5] = floating_out_36.fpr[5];
    in->floating.fpr[6] = floating_out_36.fpr[6];
    in->floating.fpr[7] = floating_out_36.fpr[7];
    in->floating.fpr[8] = floating_out_36.fpr[8];
    in->floating.fpr[9] = floating_out_36.fpr[9];
    in->floating.fpr[10] = floating_out_36.fpr[10];
    in->floating.fpr[11] = floating_out_36.fpr[11];
    in->floating.fpr[12] = value_41;
    in->floating.fpr[13] = floating_out_36.fpr[13];
    in->floating.fpr[14] = floating_out_36.fpr[14];
    in->floating.fpr[15] = floating_out_36.fpr[15];
    in->floating.fpr[16] = floating_out_36.fpr[16];
    in->floating.fpr[17] = floating_out_36.fpr[17];
    in->floating.fpr[18] = floating_out_36.fpr[18];
    in->floating.fpr[19] = floating_out_36.fpr[19];
    in->floating.condition = floating_out_36.condition;
    return returned_36.v0;
}

uint32_t mhx_088e6a3c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0xfu;
    uint32_t value_5 = 0u | 0x1u;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_8 = 0u | 0u;
    const uint32_t arguments_6[4] = { in->base.base.registers.a0, value_4, value_5, value_8 };
    mhx_call_registers returned_6;
    const mhx_floating_registers floating_in_6 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_6;
    environment->call(memory->context, 0x0880701cu, 0x088e6a5cu, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    uint32_t value_9 = 0u | 0x6u;
    memory->write(memory->context, value_3 + 0x25u, 1u, value_9 & 0xffu);
    uint32_t value_11 = 0x08a20000u;
    uint32_t value_12 = memory->read(memory->context, value_11 + (31232u), 4u);
    uint32_t value_13 = 0x44ec0000u;
    uint32_t value_14 = memory->read(memory->context, value_12 + 0x2cu, 4u);
    uint32_t value_15 = value_13 | 0x4000u;
    uint32_t value_16 = 0x44fb0000u;
    uint32_t value_17 = value_15;
    uint32_t value_18 = value_16 | 0x4000u;
    uint32_t value_19 = mhx_float32(value_14) <= mhx_float32(value_17);
    uint32_t value_20 = value_18;
    int take_branch_20 = value_19 != 0u;
    if (take_branch_20) {
        uint32_t value_22 = value_17;
        uint32_t value_23 = mhx_float32(value_22) < mhx_float32(value_20);
        int take_branch_24 = value_23 == 0u;
        if (take_branch_24) {
            uint32_t value_26 = value_20;
            uint32_t value_27 = memory->read(memory->context, value_3 + 0x2cu, 4u);
            uint32_t value_28 = 0x42700000u;
            uint32_t value_29 = mhx_bits32(mhx_float32(value_26) - mhx_float32(value_27));
            uint32_t value_30 = value_28;
            uint32_t value_31 = mhx_bits32(mhx_float32(value_29) / mhx_float32(value_30));
            uint32_t value_32 = 0xbcbf0000u;
            memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
            uint32_t value_34 = value_32 | 0x258cu;
            uint32_t value_35 = 0u;
            memory->write(memory->context, value_3 + 0x48u, 4u, value_35);
            uint32_t value_37 = value_34;
            memory->write(memory->context, value_3 + 0x54u, 4u, value_37);
            memory->write(memory->context, value_3 + 0x44u, 4u, value_31);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_6.fpr[0];
            in->floating.fpr[1] = floating_out_6.fpr[1];
            in->floating.fpr[2] = floating_out_6.fpr[2];
            in->floating.fpr[3] = floating_out_6.fpr[3];
            in->floating.fpr[4] = floating_out_6.fpr[4];
            in->floating.fpr[5] = floating_out_6.fpr[5];
            in->floating.fpr[6] = floating_out_6.fpr[6];
            in->floating.fpr[7] = floating_out_6.fpr[7];
            in->floating.fpr[8] = floating_out_6.fpr[8];
            in->floating.fpr[9] = floating_out_6.fpr[9];
            in->floating.fpr[10] = floating_out_6.fpr[10];
            in->floating.fpr[11] = floating_out_6.fpr[11];
            in->floating.fpr[12] = value_31;
            in->floating.fpr[13] = value_30;
            in->floating.fpr[14] = value_26;
            in->floating.fpr[15] = value_37;
            in->floating.fpr[16] = floating_out_6.fpr[16];
            in->floating.fpr[17] = floating_out_6.fpr[17];
            in->floating.fpr[18] = floating_out_6.fpr[18];
            in->floating.fpr[19] = floating_out_6.fpr[19];
            in->floating.condition = value_23;
            return returned_6.v0;
        }
        uint32_t value_27 = memory->read(memory->context, value_3 + 0x2cu, 4u);
        uint32_t value_28 = 0x42700000u;
        uint32_t value_29 = mhx_bits32(mhx_float32(value_22) - mhx_float32(value_27));
        uint32_t value_30 = value_28;
        uint32_t value_31 = mhx_bits32(mhx_float32(value_29) / mhx_float32(value_30));
        uint32_t value_32 = 0xbcbf0000u;
        memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
        uint32_t value_34 = value_32 | 0x258cu;
        uint32_t value_35 = 0u;
        memory->write(memory->context, value_3 + 0x48u, 4u, value_35);
        uint32_t value_37 = value_34;
        memory->write(memory->context, value_3 + 0x54u, 4u, value_37);
        memory->write(memory->context, value_3 + 0x44u, 4u, value_31);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_6.fpr[0];
        in->floating.fpr[1] = floating_out_6.fpr[1];
        in->floating.fpr[2] = floating_out_6.fpr[2];
        in->floating.fpr[3] = floating_out_6.fpr[3];
        in->floating.fpr[4] = floating_out_6.fpr[4];
        in->floating.fpr[5] = floating_out_6.fpr[5];
        in->floating.fpr[6] = floating_out_6.fpr[6];
        in->floating.fpr[7] = floating_out_6.fpr[7];
        in->floating.fpr[8] = floating_out_6.fpr[8];
        in->floating.fpr[9] = floating_out_6.fpr[9];
        in->floating.fpr[10] = floating_out_6.fpr[10];
        in->floating.fpr[11] = floating_out_6.fpr[11];
        in->floating.fpr[12] = value_31;
        in->floating.fpr[13] = value_30;
        in->floating.fpr[14] = value_22;
        in->floating.fpr[15] = value_37;
        in->floating.fpr[16] = floating_out_6.fpr[16];
        in->floating.fpr[17] = floating_out_6.fpr[17];
        in->floating.fpr[18] = floating_out_6.fpr[18];
        in->floating.fpr[19] = floating_out_6.fpr[19];
        in->floating.condition = value_23;
        return returned_6.v0;
    }
    uint32_t value_23 = mhx_float32(value_14) < mhx_float32(value_20);
    int take_branch_24 = value_23 == 0u;
    if (take_branch_24) {
        uint32_t value_26 = value_20;
        uint32_t value_27 = memory->read(memory->context, value_3 + 0x2cu, 4u);
        uint32_t value_28 = 0x42700000u;
        uint32_t value_29 = mhx_bits32(mhx_float32(value_26) - mhx_float32(value_27));
        uint32_t value_30 = value_28;
        uint32_t value_31 = mhx_bits32(mhx_float32(value_29) / mhx_float32(value_30));
        uint32_t value_32 = 0xbcbf0000u;
        memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
        uint32_t value_34 = value_32 | 0x258cu;
        uint32_t value_35 = 0u;
        memory->write(memory->context, value_3 + 0x48u, 4u, value_35);
        uint32_t value_37 = value_34;
        memory->write(memory->context, value_3 + 0x54u, 4u, value_37);
        memory->write(memory->context, value_3 + 0x44u, 4u, value_31);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_6.fpr[0];
        in->floating.fpr[1] = floating_out_6.fpr[1];
        in->floating.fpr[2] = floating_out_6.fpr[2];
        in->floating.fpr[3] = floating_out_6.fpr[3];
        in->floating.fpr[4] = floating_out_6.fpr[4];
        in->floating.fpr[5] = floating_out_6.fpr[5];
        in->floating.fpr[6] = floating_out_6.fpr[6];
        in->floating.fpr[7] = floating_out_6.fpr[7];
        in->floating.fpr[8] = floating_out_6.fpr[8];
        in->floating.fpr[9] = floating_out_6.fpr[9];
        in->floating.fpr[10] = floating_out_6.fpr[10];
        in->floating.fpr[11] = floating_out_6.fpr[11];
        in->floating.fpr[12] = value_31;
        in->floating.fpr[13] = value_30;
        in->floating.fpr[14] = value_26;
        in->floating.fpr[15] = value_37;
        in->floating.fpr[16] = floating_out_6.fpr[16];
        in->floating.fpr[17] = floating_out_6.fpr[17];
        in->floating.fpr[18] = floating_out_6.fpr[18];
        in->floating.fpr[19] = floating_out_6.fpr[19];
        in->floating.condition = value_23;
        return returned_6.v0;
    }
    uint32_t value_27 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_28 = 0x42700000u;
    uint32_t value_29 = mhx_bits32(mhx_float32(value_14) - mhx_float32(value_27));
    uint32_t value_30 = value_28;
    uint32_t value_31 = mhx_bits32(mhx_float32(value_29) / mhx_float32(value_30));
    uint32_t value_32 = 0xbcbf0000u;
    memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
    uint32_t value_34 = value_32 | 0x258cu;
    uint32_t value_35 = 0u;
    memory->write(memory->context, value_3 + 0x48u, 4u, value_35);
    uint32_t value_37 = value_34;
    memory->write(memory->context, value_3 + 0x54u, 4u, value_37);
    memory->write(memory->context, value_3 + 0x44u, 4u, value_31);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_6.fpr[0];
    in->floating.fpr[1] = floating_out_6.fpr[1];
    in->floating.fpr[2] = floating_out_6.fpr[2];
    in->floating.fpr[3] = floating_out_6.fpr[3];
    in->floating.fpr[4] = floating_out_6.fpr[4];
    in->floating.fpr[5] = floating_out_6.fpr[5];
    in->floating.fpr[6] = floating_out_6.fpr[6];
    in->floating.fpr[7] = floating_out_6.fpr[7];
    in->floating.fpr[8] = floating_out_6.fpr[8];
    in->floating.fpr[9] = floating_out_6.fpr[9];
    in->floating.fpr[10] = floating_out_6.fpr[10];
    in->floating.fpr[11] = floating_out_6.fpr[11];
    in->floating.fpr[12] = value_31;
    in->floating.fpr[13] = value_30;
    in->floating.fpr[14] = value_14;
    in->floating.fpr[15] = value_37;
    in->floating.fpr[16] = floating_out_6.fpr[16];
    in->floating.fpr[17] = floating_out_6.fpr[17];
    in->floating.fpr[18] = floating_out_6.fpr[18];
    in->floating.fpr[19] = floating_out_6.fpr[19];
    in->floating.condition = value_23;
    return returned_6.v0;
}

uint32_t mhx_08867a04(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.base.registers.a0 + (219u), 1u) & 0xffu);
    uint32_t value_3 = 0x4f000000u;
    memory->write(memory->context, sp + 0x10u, 4u, in->floating.fpr[20]);
    uint32_t value_5 = value_3;
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.base.ra);
    int take_branch_7 = value_2 == 0u;
    uint32_t value_9 = in->base.base.registers.a0 | 0u;
    if (take_branch_7) {
        uint32_t value_15 = memory->read(memory->context, value_9 + 0x14u, 4u);
        uint32_t value_16 = mhx_float32(value_15) < mhx_float32(value_5);
        int take_branch_17 = value_16 == 0u;
        if (take_branch_17) {
            uint32_t value_19 = mhx_bits32(mhx_float32(value_15) - mhx_float32(value_5));
            uint32_t value_23 = 0x80000000u;
            uint32_t value_24 = (uint32_t)(int32_t)mhx_float32(value_19);
            uint32_t value_25 = value_24;
            uint32_t value_26 = value_25 + value_23;
            uint32_t value_27 = 0x089f0000u;
            uint32_t value_28 = memory->read(memory->context, value_27 + 0xfffff680u, 4u);
            uint32_t value_29 = value_26 < 0x00000027u;
            uint32_t value_30 = mhx_bits32(mhx_float32(value_15) + mhx_float32(value_28));
            int take_branch_30 = value_29 != 0u;
            memory->write(memory->context, value_9 + 0x14u, 4u, value_30);
            if (take_branch_30) {
                uint32_t value_36 = memory->read(memory->context, sp + 0x10u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                (void)memory->read(memory->context, sp + 24u, 4u);
                in->floating.fpr[12] = value_30;
                in->floating.fpr[13] = value_28;
                in->floating.fpr[20] = value_36;
                in->floating.condition = value_16;
                return in->base.base.registers.v0;
            }
            uint32_t value_33 = 0u;
            memory->write(memory->context, value_9 + 0x25u, 1u, 0u & 0xffu);
            memory->write(memory->context, value_9 + 0x10u, 4u, value_33);
            uint32_t value_36 = memory->read(memory->context, sp + 0x10u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            in->floating.fpr[12] = value_33;
            in->floating.fpr[13] = value_28;
            in->floating.fpr[20] = value_36;
            in->floating.condition = value_16;
            return in->base.base.registers.v0;
        }
        uint32_t value_20 = (uint32_t)(int32_t)mhx_float32(value_15);
        uint32_t value_22 = value_20;
        uint32_t value_27 = 0x089f0000u;
        uint32_t value_28 = memory->read(memory->context, value_27 + 0xfffff680u, 4u);
        uint32_t value_29 = value_22 < 0x00000027u;
        uint32_t value_30 = mhx_bits32(mhx_float32(value_15) + mhx_float32(value_28));
        int take_branch_30 = value_29 != 0u;
        memory->write(memory->context, value_9 + 0x14u, 4u, value_30);
        if (take_branch_30) {
            uint32_t value_36 = memory->read(memory->context, sp + 0x10u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            in->floating.fpr[12] = value_30;
            in->floating.fpr[13] = value_28;
            in->floating.fpr[20] = value_36;
            in->floating.condition = value_16;
            return in->base.base.registers.v0;
        }
        uint32_t value_33 = 0u;
        memory->write(memory->context, value_9 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_9 + 0x10u, 4u, value_33);
        uint32_t value_36 = memory->read(memory->context, sp + 0x10u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        in->floating.fpr[12] = value_33;
        in->floating.fpr[13] = value_28;
        in->floating.fpr[20] = value_36;
        in->floating.condition = value_16;
        return in->base.base.registers.v0;
    }
    uint32_t value_10 = value_9 | 0u;
    uint32_t value_11 = 0u | 0u;
    uint32_t value_12 = 0u | 0u;
    uint32_t value_14 = 0u | 0x10u;
    const uint32_t arguments_12[4] = { value_10, value_11, value_12, value_14 };
    mhx_call_registers returned_12;
    const mhx_floating_registers floating_in_12 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            value_5, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x0880701cu, 0x08867a3cu, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    uint32_t value_15 = memory->read(memory->context, value_9 + 0x14u, 4u);
    uint32_t value_16 = mhx_float32(value_15) < mhx_float32(value_5);
    int take_branch_17 = value_16 == 0u;
    if (take_branch_17) {
        uint32_t value_19 = mhx_bits32(mhx_float32(value_15) - mhx_float32(value_5));
        uint32_t value_23 = 0x80000000u;
        uint32_t value_24 = (uint32_t)(int32_t)mhx_float32(value_19);
        uint32_t value_25 = value_24;
        uint32_t value_26 = value_25 + value_23;
        uint32_t value_27 = 0x089f0000u;
        uint32_t value_28 = memory->read(memory->context, value_27 + 0xfffff680u, 4u);
        uint32_t value_29 = value_26 < 0x00000027u;
        uint32_t value_30 = mhx_bits32(mhx_float32(value_15) + mhx_float32(value_28));
        int take_branch_30 = value_29 != 0u;
        memory->write(memory->context, value_9 + 0x14u, 4u, value_30);
        if (take_branch_30) {
            uint32_t value_36 = memory->read(memory->context, sp + 0x10u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            in->floating.fpr[0] = floating_out_12.fpr[0];
            in->floating.fpr[1] = floating_out_12.fpr[1];
            in->floating.fpr[2] = floating_out_12.fpr[2];
            in->floating.fpr[3] = floating_out_12.fpr[3];
            in->floating.fpr[4] = floating_out_12.fpr[4];
            in->floating.fpr[5] = floating_out_12.fpr[5];
            in->floating.fpr[6] = floating_out_12.fpr[6];
            in->floating.fpr[7] = floating_out_12.fpr[7];
            in->floating.fpr[8] = floating_out_12.fpr[8];
            in->floating.fpr[9] = floating_out_12.fpr[9];
            in->floating.fpr[10] = floating_out_12.fpr[10];
            in->floating.fpr[11] = floating_out_12.fpr[11];
            in->floating.fpr[12] = value_30;
            in->floating.fpr[13] = value_28;
            in->floating.fpr[14] = floating_out_12.fpr[14];
            in->floating.fpr[15] = floating_out_12.fpr[15];
            in->floating.fpr[16] = floating_out_12.fpr[16];
            in->floating.fpr[17] = floating_out_12.fpr[17];
            in->floating.fpr[18] = floating_out_12.fpr[18];
            in->floating.fpr[19] = floating_out_12.fpr[19];
            in->floating.fpr[20] = value_36;
            in->floating.condition = value_16;
            return returned_12.v0;
        }
        uint32_t value_33 = 0u;
        memory->write(memory->context, value_9 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_9 + 0x10u, 4u, value_33);
        uint32_t value_36 = memory->read(memory->context, sp + 0x10u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        in->floating.fpr[0] = floating_out_12.fpr[0];
        in->floating.fpr[1] = floating_out_12.fpr[1];
        in->floating.fpr[2] = floating_out_12.fpr[2];
        in->floating.fpr[3] = floating_out_12.fpr[3];
        in->floating.fpr[4] = floating_out_12.fpr[4];
        in->floating.fpr[5] = floating_out_12.fpr[5];
        in->floating.fpr[6] = floating_out_12.fpr[6];
        in->floating.fpr[7] = floating_out_12.fpr[7];
        in->floating.fpr[8] = floating_out_12.fpr[8];
        in->floating.fpr[9] = floating_out_12.fpr[9];
        in->floating.fpr[10] = floating_out_12.fpr[10];
        in->floating.fpr[11] = floating_out_12.fpr[11];
        in->floating.fpr[12] = value_33;
        in->floating.fpr[13] = value_28;
        in->floating.fpr[14] = floating_out_12.fpr[14];
        in->floating.fpr[15] = floating_out_12.fpr[15];
        in->floating.fpr[16] = floating_out_12.fpr[16];
        in->floating.fpr[17] = floating_out_12.fpr[17];
        in->floating.fpr[18] = floating_out_12.fpr[18];
        in->floating.fpr[19] = floating_out_12.fpr[19];
        in->floating.fpr[20] = value_36;
        in->floating.condition = value_16;
        return returned_12.v0;
    }
    uint32_t value_20 = (uint32_t)(int32_t)mhx_float32(value_15);
    uint32_t value_22 = value_20;
    uint32_t value_27 = 0x089f0000u;
    uint32_t value_28 = memory->read(memory->context, value_27 + 0xfffff680u, 4u);
    uint32_t value_29 = value_22 < 0x00000027u;
    uint32_t value_30 = mhx_bits32(mhx_float32(value_15) + mhx_float32(value_28));
    int take_branch_30 = value_29 != 0u;
    memory->write(memory->context, value_9 + 0x14u, 4u, value_30);
    if (take_branch_30) {
        uint32_t value_36 = memory->read(memory->context, sp + 0x10u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        in->floating.fpr[0] = floating_out_12.fpr[0];
        in->floating.fpr[1] = floating_out_12.fpr[1];
        in->floating.fpr[2] = floating_out_12.fpr[2];
        in->floating.fpr[3] = floating_out_12.fpr[3];
        in->floating.fpr[4] = floating_out_12.fpr[4];
        in->floating.fpr[5] = floating_out_12.fpr[5];
        in->floating.fpr[6] = floating_out_12.fpr[6];
        in->floating.fpr[7] = floating_out_12.fpr[7];
        in->floating.fpr[8] = floating_out_12.fpr[8];
        in->floating.fpr[9] = floating_out_12.fpr[9];
        in->floating.fpr[10] = floating_out_12.fpr[10];
        in->floating.fpr[11] = floating_out_12.fpr[11];
        in->floating.fpr[12] = value_30;
        in->floating.fpr[13] = value_28;
        in->floating.fpr[14] = floating_out_12.fpr[14];
        in->floating.fpr[15] = floating_out_12.fpr[15];
        in->floating.fpr[16] = floating_out_12.fpr[16];
        in->floating.fpr[17] = floating_out_12.fpr[17];
        in->floating.fpr[18] = floating_out_12.fpr[18];
        in->floating.fpr[19] = floating_out_12.fpr[19];
        in->floating.fpr[20] = value_36;
        in->floating.condition = value_16;
        return returned_12.v0;
    }
    uint32_t value_33 = 0u;
    memory->write(memory->context, value_9 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_9 + 0x10u, 4u, value_33);
    uint32_t value_36 = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    in->floating.fpr[0] = floating_out_12.fpr[0];
    in->floating.fpr[1] = floating_out_12.fpr[1];
    in->floating.fpr[2] = floating_out_12.fpr[2];
    in->floating.fpr[3] = floating_out_12.fpr[3];
    in->floating.fpr[4] = floating_out_12.fpr[4];
    in->floating.fpr[5] = floating_out_12.fpr[5];
    in->floating.fpr[6] = floating_out_12.fpr[6];
    in->floating.fpr[7] = floating_out_12.fpr[7];
    in->floating.fpr[8] = floating_out_12.fpr[8];
    in->floating.fpr[9] = floating_out_12.fpr[9];
    in->floating.fpr[10] = floating_out_12.fpr[10];
    in->floating.fpr[11] = floating_out_12.fpr[11];
    in->floating.fpr[12] = value_33;
    in->floating.fpr[13] = value_28;
    in->floating.fpr[14] = floating_out_12.fpr[14];
    in->floating.fpr[15] = floating_out_12.fpr[15];
    in->floating.fpr[16] = floating_out_12.fpr[16];
    in->floating.fpr[17] = floating_out_12.fpr[17];
    in->floating.fpr[18] = floating_out_12.fpr[18];
    in->floating.fpr[19] = floating_out_12.fpr[19];
    in->floating.fpr[20] = value_36;
    in->floating.condition = value_16;
    return returned_12.v0;
}

uint32_t mhx_0884f3c4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_5 = in->base.base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.base.registers.a0, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_3;
    const mhx_floating_registers floating_in_3 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_3;
    environment->call(memory->context, 0x088073ccu, 0x0884f3d8u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    uint32_t value_6 = memory->read(memory->context, value_5 + 0x10u, 4u);
    uint32_t value_7 = 0x089f0000u;
    uint32_t value_8 = memory->read(memory->context, value_7 + 0xfffff680u, 4u);
    uint32_t value_9 = mhx_bits32(mhx_float32(value_6) + mhx_float32(value_8));
    uint32_t value_10 = 0x4f000000u;
    uint32_t value_11 = value_10;
    uint32_t value_12 = mhx_float32(value_9) < mhx_float32(value_11);
    int take_branch_13 = value_12 == 0u;
    memory->write(memory->context, value_5 + 0x10u, 4u, value_9);
    if (take_branch_13) {
        uint32_t value_22 = mhx_bits32(mhx_float32(value_9) - mhx_float32(value_11));
        uint32_t value_23 = 0x80000000u;
        uint32_t value_24 = (uint32_t)(int32_t)mhx_float32(value_22);
        uint32_t value_25 = value_24;
        uint32_t value_26 = value_25 + value_23;
        uint32_t value_27 = value_26 < 0x0000003cu;
        uint32_t value_28 = value_27 ^ 0x1u;
        uint32_t value_29 = value_28 & 0xffu;
        int take_branch_29 = value_29 == 0u;
        uint32_t value_31 = 0u | 0x5u;
        if (take_branch_29) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_3.fpr[0];
            in->floating.fpr[1] = floating_out_3.fpr[1];
            in->floating.fpr[2] = floating_out_3.fpr[2];
            in->floating.fpr[3] = floating_out_3.fpr[3];
            in->floating.fpr[4] = floating_out_3.fpr[4];
            in->floating.fpr[5] = floating_out_3.fpr[5];
            in->floating.fpr[6] = floating_out_3.fpr[6];
            in->floating.fpr[7] = floating_out_3.fpr[7];
            in->floating.fpr[8] = floating_out_3.fpr[8];
            in->floating.fpr[9] = floating_out_3.fpr[9];
            in->floating.fpr[10] = floating_out_3.fpr[10];
            in->floating.fpr[11] = floating_out_3.fpr[11];
            in->floating.fpr[12] = value_24;
            in->floating.fpr[13] = value_9;
            in->floating.fpr[14] = floating_out_3.fpr[14];
            in->floating.fpr[15] = floating_out_3.fpr[15];
            in->floating.fpr[16] = floating_out_3.fpr[16];
            in->floating.fpr[17] = floating_out_3.fpr[17];
            in->floating.fpr[18] = floating_out_3.fpr[18];
            in->floating.fpr[19] = floating_out_3.fpr[19];
            in->floating.condition = value_12;
            return returned_3.v0;
        }
        memory->write(memory->context, value_5 + 0x31du, 1u, 0u & 0xffu);
        memory->write(memory->context, value_5 + 0x24u, 1u, value_31 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_3.fpr[0];
        in->floating.fpr[1] = floating_out_3.fpr[1];
        in->floating.fpr[2] = floating_out_3.fpr[2];
        in->floating.fpr[3] = floating_out_3.fpr[3];
        in->floating.fpr[4] = floating_out_3.fpr[4];
        in->floating.fpr[5] = floating_out_3.fpr[5];
        in->floating.fpr[6] = floating_out_3.fpr[6];
        in->floating.fpr[7] = floating_out_3.fpr[7];
        in->floating.fpr[8] = floating_out_3.fpr[8];
        in->floating.fpr[9] = floating_out_3.fpr[9];
        in->floating.fpr[10] = floating_out_3.fpr[10];
        in->floating.fpr[11] = floating_out_3.fpr[11];
        in->floating.fpr[12] = value_24;
        in->floating.fpr[13] = value_9;
        in->floating.fpr[14] = floating_out_3.fpr[14];
        in->floating.fpr[15] = floating_out_3.fpr[15];
        in->floating.fpr[16] = floating_out_3.fpr[16];
        in->floating.fpr[17] = floating_out_3.fpr[17];
        in->floating.fpr[18] = floating_out_3.fpr[18];
        in->floating.fpr[19] = floating_out_3.fpr[19];
        in->floating.condition = value_12;
        return returned_3.v0;
    }
    uint32_t value_16 = (uint32_t)(int32_t)mhx_float32(value_9);
    uint32_t value_17 = value_16;
    uint32_t value_18 = value_17 < 0x0000003cu;
    uint32_t value_19 = value_18 ^ 0x1u;
    uint32_t value_21 = value_19 & 0xffu;
    int take_branch_29 = value_21 == 0u;
    uint32_t value_31 = 0u | 0x5u;
    if (take_branch_29) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_3.fpr[0];
        in->floating.fpr[1] = floating_out_3.fpr[1];
        in->floating.fpr[2] = floating_out_3.fpr[2];
        in->floating.fpr[3] = floating_out_3.fpr[3];
        in->floating.fpr[4] = floating_out_3.fpr[4];
        in->floating.fpr[5] = floating_out_3.fpr[5];
        in->floating.fpr[6] = floating_out_3.fpr[6];
        in->floating.fpr[7] = floating_out_3.fpr[7];
        in->floating.fpr[8] = floating_out_3.fpr[8];
        in->floating.fpr[9] = floating_out_3.fpr[9];
        in->floating.fpr[10] = floating_out_3.fpr[10];
        in->floating.fpr[11] = floating_out_3.fpr[11];
        in->floating.fpr[12] = value_16;
        in->floating.fpr[13] = value_9;
        in->floating.fpr[14] = floating_out_3.fpr[14];
        in->floating.fpr[15] = floating_out_3.fpr[15];
        in->floating.fpr[16] = floating_out_3.fpr[16];
        in->floating.fpr[17] = floating_out_3.fpr[17];
        in->floating.fpr[18] = floating_out_3.fpr[18];
        in->floating.fpr[19] = floating_out_3.fpr[19];
        in->floating.condition = value_12;
        return returned_3.v0;
    }
    memory->write(memory->context, value_5 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0x24u, 1u, value_31 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_3.fpr[0];
    in->floating.fpr[1] = floating_out_3.fpr[1];
    in->floating.fpr[2] = floating_out_3.fpr[2];
    in->floating.fpr[3] = floating_out_3.fpr[3];
    in->floating.fpr[4] = floating_out_3.fpr[4];
    in->floating.fpr[5] = floating_out_3.fpr[5];
    in->floating.fpr[6] = floating_out_3.fpr[6];
    in->floating.fpr[7] = floating_out_3.fpr[7];
    in->floating.fpr[8] = floating_out_3.fpr[8];
    in->floating.fpr[9] = floating_out_3.fpr[9];
    in->floating.fpr[10] = floating_out_3.fpr[10];
    in->floating.fpr[11] = floating_out_3.fpr[11];
    in->floating.fpr[12] = value_16;
    in->floating.fpr[13] = value_9;
    in->floating.fpr[14] = floating_out_3.fpr[14];
    in->floating.fpr[15] = floating_out_3.fpr[15];
    in->floating.fpr[16] = floating_out_3.fpr[16];
    in->floating.fpr[17] = floating_out_3.fpr[17];
    in->floating.fpr[18] = floating_out_3.fpr[18];
    in->floating.fpr[19] = floating_out_3.fpr[19];
    in->floating.condition = value_12;
    return returned_3.v0;
}

uint32_t mhx_0885477c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_5 = in->base.base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.base.registers.a0, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_3;
    const mhx_floating_registers floating_in_3 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_3;
    environment->call(memory->context, 0x088073ccu, 0x08854790u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    uint32_t value_6 = memory->read(memory->context, value_5 + 0x10u, 4u);
    uint32_t value_7 = 0x089f0000u;
    uint32_t value_8 = memory->read(memory->context, value_7 + 0xfffff680u, 4u);
    uint32_t value_9 = mhx_bits32(mhx_float32(value_6) + mhx_float32(value_8));
    uint32_t value_10 = 0x4f000000u;
    uint32_t value_11 = value_10;
    uint32_t value_12 = mhx_float32(value_9) < mhx_float32(value_11);
    int take_branch_13 = value_12 == 0u;
    memory->write(memory->context, value_5 + 0x10u, 4u, value_9);
    if (take_branch_13) {
        uint32_t value_22 = mhx_bits32(mhx_float32(value_9) - mhx_float32(value_11));
        uint32_t value_23 = 0x80000000u;
        uint32_t value_24 = (uint32_t)(int32_t)mhx_float32(value_22);
        uint32_t value_25 = value_24;
        uint32_t value_26 = value_25 + value_23;
        uint32_t value_27 = value_26 < 0x0000000cu;
        uint32_t value_28 = value_27 ^ 0x1u;
        uint32_t value_29 = value_28 & 0xffu;
        int take_branch_29 = value_29 == 0u;
        uint32_t value_31 = 0u | 0x5u;
        if (take_branch_29) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_3.fpr[0];
            in->floating.fpr[1] = floating_out_3.fpr[1];
            in->floating.fpr[2] = floating_out_3.fpr[2];
            in->floating.fpr[3] = floating_out_3.fpr[3];
            in->floating.fpr[4] = floating_out_3.fpr[4];
            in->floating.fpr[5] = floating_out_3.fpr[5];
            in->floating.fpr[6] = floating_out_3.fpr[6];
            in->floating.fpr[7] = floating_out_3.fpr[7];
            in->floating.fpr[8] = floating_out_3.fpr[8];
            in->floating.fpr[9] = floating_out_3.fpr[9];
            in->floating.fpr[10] = floating_out_3.fpr[10];
            in->floating.fpr[11] = floating_out_3.fpr[11];
            in->floating.fpr[12] = value_24;
            in->floating.fpr[13] = value_9;
            in->floating.fpr[14] = floating_out_3.fpr[14];
            in->floating.fpr[15] = floating_out_3.fpr[15];
            in->floating.fpr[16] = floating_out_3.fpr[16];
            in->floating.fpr[17] = floating_out_3.fpr[17];
            in->floating.fpr[18] = floating_out_3.fpr[18];
            in->floating.fpr[19] = floating_out_3.fpr[19];
            in->floating.condition = value_12;
            return returned_3.v0;
        }
        memory->write(memory->context, value_5 + 0x31du, 1u, 0u & 0xffu);
        memory->write(memory->context, value_5 + 0x24u, 1u, value_31 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_3.fpr[0];
        in->floating.fpr[1] = floating_out_3.fpr[1];
        in->floating.fpr[2] = floating_out_3.fpr[2];
        in->floating.fpr[3] = floating_out_3.fpr[3];
        in->floating.fpr[4] = floating_out_3.fpr[4];
        in->floating.fpr[5] = floating_out_3.fpr[5];
        in->floating.fpr[6] = floating_out_3.fpr[6];
        in->floating.fpr[7] = floating_out_3.fpr[7];
        in->floating.fpr[8] = floating_out_3.fpr[8];
        in->floating.fpr[9] = floating_out_3.fpr[9];
        in->floating.fpr[10] = floating_out_3.fpr[10];
        in->floating.fpr[11] = floating_out_3.fpr[11];
        in->floating.fpr[12] = value_24;
        in->floating.fpr[13] = value_9;
        in->floating.fpr[14] = floating_out_3.fpr[14];
        in->floating.fpr[15] = floating_out_3.fpr[15];
        in->floating.fpr[16] = floating_out_3.fpr[16];
        in->floating.fpr[17] = floating_out_3.fpr[17];
        in->floating.fpr[18] = floating_out_3.fpr[18];
        in->floating.fpr[19] = floating_out_3.fpr[19];
        in->floating.condition = value_12;
        return returned_3.v0;
    }
    uint32_t value_16 = (uint32_t)(int32_t)mhx_float32(value_9);
    uint32_t value_17 = value_16;
    uint32_t value_18 = value_17 < 0x0000000cu;
    uint32_t value_19 = value_18 ^ 0x1u;
    uint32_t value_21 = value_19 & 0xffu;
    int take_branch_29 = value_21 == 0u;
    uint32_t value_31 = 0u | 0x5u;
    if (take_branch_29) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_3.fpr[0];
        in->floating.fpr[1] = floating_out_3.fpr[1];
        in->floating.fpr[2] = floating_out_3.fpr[2];
        in->floating.fpr[3] = floating_out_3.fpr[3];
        in->floating.fpr[4] = floating_out_3.fpr[4];
        in->floating.fpr[5] = floating_out_3.fpr[5];
        in->floating.fpr[6] = floating_out_3.fpr[6];
        in->floating.fpr[7] = floating_out_3.fpr[7];
        in->floating.fpr[8] = floating_out_3.fpr[8];
        in->floating.fpr[9] = floating_out_3.fpr[9];
        in->floating.fpr[10] = floating_out_3.fpr[10];
        in->floating.fpr[11] = floating_out_3.fpr[11];
        in->floating.fpr[12] = value_16;
        in->floating.fpr[13] = value_9;
        in->floating.fpr[14] = floating_out_3.fpr[14];
        in->floating.fpr[15] = floating_out_3.fpr[15];
        in->floating.fpr[16] = floating_out_3.fpr[16];
        in->floating.fpr[17] = floating_out_3.fpr[17];
        in->floating.fpr[18] = floating_out_3.fpr[18];
        in->floating.fpr[19] = floating_out_3.fpr[19];
        in->floating.condition = value_12;
        return returned_3.v0;
    }
    memory->write(memory->context, value_5 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0x24u, 1u, value_31 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_3.fpr[0];
    in->floating.fpr[1] = floating_out_3.fpr[1];
    in->floating.fpr[2] = floating_out_3.fpr[2];
    in->floating.fpr[3] = floating_out_3.fpr[3];
    in->floating.fpr[4] = floating_out_3.fpr[4];
    in->floating.fpr[5] = floating_out_3.fpr[5];
    in->floating.fpr[6] = floating_out_3.fpr[6];
    in->floating.fpr[7] = floating_out_3.fpr[7];
    in->floating.fpr[8] = floating_out_3.fpr[8];
    in->floating.fpr[9] = floating_out_3.fpr[9];
    in->floating.fpr[10] = floating_out_3.fpr[10];
    in->floating.fpr[11] = floating_out_3.fpr[11];
    in->floating.fpr[12] = value_16;
    in->floating.fpr[13] = value_9;
    in->floating.fpr[14] = floating_out_3.fpr[14];
    in->floating.fpr[15] = floating_out_3.fpr[15];
    in->floating.fpr[16] = floating_out_3.fpr[16];
    in->floating.fpr[17] = floating_out_3.fpr[17];
    in->floating.fpr[18] = floating_out_3.fpr[18];
    in->floating.fpr[19] = floating_out_3.fpr[19];
    in->floating.condition = value_12;
    return returned_3.v0;
}

uint32_t mhx_088bfebc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = in->base.base.registers.a0 | 0u;
    uint32_t value_3 = memory->read(memory->context, value_2 + 0x18u, 4u);
    uint32_t value_4 = 0x089f0000u;
    uint32_t value_5 = memory->read(memory->context, value_4 + 0xfffff680u, 4u);
    uint32_t value_6 = mhx_bits32(mhx_float32(value_3) + mhx_float32(value_5));
    uint32_t value_7 = 0x4f000000u;
    uint32_t value_8 = value_7;
    uint32_t value_9 = value_2 | 0u;
    uint32_t value_10 = mhx_float32(value_6) < mhx_float32(value_8);
    memory->write(memory->context, sp + 16u, 4u, in->base.base.ra);
    int take_branch_11 = value_10 == 0u;
    memory->write(memory->context, value_2 + 0x18u, 4u, value_6);
    if (take_branch_11) {
        uint32_t value_19 = mhx_bits32(mhx_float32(value_6) - mhx_float32(value_8));
        uint32_t value_20 = 0x80000000u;
        uint32_t value_21 = (uint32_t)(int32_t)mhx_float32(value_19);
        uint32_t value_22 = value_21;
        uint32_t value_23 = value_22 + value_20;
        uint32_t value_24 = value_23 < 0x00000005u;
        uint32_t value_25 = value_24 & 0xffu;
        int take_branch_25 = value_25 != 0u;
        if (take_branch_25) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            in->floating.fpr[12] = value_21;
            in->floating.fpr[13] = value_6;
            in->floating.condition = value_10;
            return in->base.base.registers.v0;
        }
        uint32_t value_28 = 0u;
        uint32_t value_29 = (memory->read(memory->context, value_9 + (102u), 2u) & 0xffffu);
        memory->write(memory->context, value_9 + 0x18u, 4u, value_28);
        uint32_t value_31 = value_9 + (44u);
        uint32_t value_33 = 0u | 0x57u;
        const uint32_t arguments_31[4] = { value_33, value_31, value_29, in->base.base.registers.a3 };
        mhx_call_registers returned_31;
        const mhx_floating_registers floating_in_31 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_28, value_6, in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            value_10,
        };
        mhx_floating_return floating_out_31;
        environment->call(memory->context, 0x0894dd34u, 0x088bff40u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
        (void)memory->read(memory->context, sp + 16u, 4u);
        in->floating.fpr[0] = floating_out_31.fpr[0];
        in->floating.fpr[1] = floating_out_31.fpr[1];
        in->floating.fpr[2] = floating_out_31.fpr[2];
        in->floating.fpr[3] = floating_out_31.fpr[3];
        in->floating.fpr[4] = floating_out_31.fpr[4];
        in->floating.fpr[5] = floating_out_31.fpr[5];
        in->floating.fpr[6] = floating_out_31.fpr[6];
        in->floating.fpr[7] = floating_out_31.fpr[7];
        in->floating.fpr[8] = floating_out_31.fpr[8];
        in->floating.fpr[9] = floating_out_31.fpr[9];
        in->floating.fpr[10] = floating_out_31.fpr[10];
        in->floating.fpr[11] = floating_out_31.fpr[11];
        in->floating.fpr[12] = floating_out_31.fpr[12];
        in->floating.fpr[13] = floating_out_31.fpr[13];
        in->floating.fpr[14] = floating_out_31.fpr[14];
        in->floating.fpr[15] = floating_out_31.fpr[15];
        in->floating.fpr[16] = floating_out_31.fpr[16];
        in->floating.fpr[17] = floating_out_31.fpr[17];
        in->floating.fpr[18] = floating_out_31.fpr[18];
        in->floating.fpr[19] = floating_out_31.fpr[19];
        in->floating.condition = floating_out_31.condition;
        return returned_31.v0;
    }
    uint32_t value_14 = (uint32_t)(int32_t)mhx_float32(value_6);
    uint32_t value_15 = value_14;
    uint32_t value_16 = value_15 < 0x00000005u;
    uint32_t value_18 = value_16 & 0xffu;
    int take_branch_25 = value_18 != 0u;
    if (take_branch_25) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        in->floating.fpr[12] = value_14;
        in->floating.fpr[13] = value_6;
        in->floating.condition = value_10;
        return in->base.base.registers.v0;
    }
    uint32_t value_28 = 0u;
    uint32_t value_29 = (memory->read(memory->context, value_9 + (102u), 2u) & 0xffffu);
    memory->write(memory->context, value_9 + 0x18u, 4u, value_28);
    uint32_t value_31 = value_9 + (44u);
    uint32_t value_33 = 0u | 0x57u;
    const uint32_t arguments_31[4] = { value_33, value_31, value_29, in->base.base.registers.a3 };
    mhx_call_registers returned_31;
    const mhx_floating_registers floating_in_31 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_28, value_6, in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        value_10,
    };
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x0894dd34u, 0x088bff40u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
    (void)memory->read(memory->context, sp + 16u, 4u);
    in->floating.fpr[0] = floating_out_31.fpr[0];
    in->floating.fpr[1] = floating_out_31.fpr[1];
    in->floating.fpr[2] = floating_out_31.fpr[2];
    in->floating.fpr[3] = floating_out_31.fpr[3];
    in->floating.fpr[4] = floating_out_31.fpr[4];
    in->floating.fpr[5] = floating_out_31.fpr[5];
    in->floating.fpr[6] = floating_out_31.fpr[6];
    in->floating.fpr[7] = floating_out_31.fpr[7];
    in->floating.fpr[8] = floating_out_31.fpr[8];
    in->floating.fpr[9] = floating_out_31.fpr[9];
    in->floating.fpr[10] = floating_out_31.fpr[10];
    in->floating.fpr[11] = floating_out_31.fpr[11];
    in->floating.fpr[12] = floating_out_31.fpr[12];
    in->floating.fpr[13] = floating_out_31.fpr[13];
    in->floating.fpr[14] = floating_out_31.fpr[14];
    in->floating.fpr[15] = floating_out_31.fpr[15];
    in->floating.fpr[16] = floating_out_31.fpr[16];
    in->floating.fpr[17] = floating_out_31.fpr[17];
    in->floating.fpr[18] = floating_out_31.fpr[18];
    in->floating.fpr[19] = floating_out_31.fpr[19];
    in->floating.condition = floating_out_31.condition;
    return returned_31.v0;
}

uint32_t mhx_088c79fc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = in->base.base.registers.a0 | 0u;
    uint32_t value_3 = memory->read(memory->context, value_2 + 0x18u, 4u);
    uint32_t value_4 = 0x089f0000u;
    uint32_t value_5 = memory->read(memory->context, value_4 + 0xfffff680u, 4u);
    uint32_t value_6 = mhx_bits32(mhx_float32(value_3) + mhx_float32(value_5));
    uint32_t value_7 = 0x4f000000u;
    uint32_t value_8 = value_7;
    uint32_t value_9 = value_2 | 0u;
    uint32_t value_10 = mhx_float32(value_6) < mhx_float32(value_8);
    memory->write(memory->context, sp + 16u, 4u, in->base.base.ra);
    int take_branch_11 = value_10 == 0u;
    memory->write(memory->context, value_2 + 0x18u, 4u, value_6);
    if (take_branch_11) {
        uint32_t value_19 = mhx_bits32(mhx_float32(value_6) - mhx_float32(value_8));
        uint32_t value_20 = 0x80000000u;
        uint32_t value_21 = (uint32_t)(int32_t)mhx_float32(value_19);
        uint32_t value_22 = value_21;
        uint32_t value_23 = value_22 + value_20;
        uint32_t value_24 = value_23 < 0x00000007u;
        uint32_t value_25 = value_24 & 0xffu;
        int take_branch_25 = value_25 != 0u;
        if (take_branch_25) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            in->floating.fpr[12] = value_21;
            in->floating.fpr[13] = value_6;
            in->floating.condition = value_10;
            return in->base.base.registers.v0;
        }
        uint32_t value_28 = 0u;
        uint32_t value_29 = (memory->read(memory->context, value_9 + (102u), 2u) & 0xffffu);
        memory->write(memory->context, value_9 + 0x18u, 4u, value_28);
        uint32_t value_31 = value_9 + (44u);
        uint32_t value_33 = 0u | 0x5bu;
        const uint32_t arguments_31[4] = { value_33, value_31, value_29, in->base.base.registers.a3 };
        mhx_call_registers returned_31;
        const mhx_floating_registers floating_in_31 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_28, value_6, in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            value_10,
        };
        mhx_floating_return floating_out_31;
        environment->call(memory->context, 0x0894dd34u, 0x088c7a80u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
        (void)memory->read(memory->context, sp + 16u, 4u);
        in->floating.fpr[0] = floating_out_31.fpr[0];
        in->floating.fpr[1] = floating_out_31.fpr[1];
        in->floating.fpr[2] = floating_out_31.fpr[2];
        in->floating.fpr[3] = floating_out_31.fpr[3];
        in->floating.fpr[4] = floating_out_31.fpr[4];
        in->floating.fpr[5] = floating_out_31.fpr[5];
        in->floating.fpr[6] = floating_out_31.fpr[6];
        in->floating.fpr[7] = floating_out_31.fpr[7];
        in->floating.fpr[8] = floating_out_31.fpr[8];
        in->floating.fpr[9] = floating_out_31.fpr[9];
        in->floating.fpr[10] = floating_out_31.fpr[10];
        in->floating.fpr[11] = floating_out_31.fpr[11];
        in->floating.fpr[12] = floating_out_31.fpr[12];
        in->floating.fpr[13] = floating_out_31.fpr[13];
        in->floating.fpr[14] = floating_out_31.fpr[14];
        in->floating.fpr[15] = floating_out_31.fpr[15];
        in->floating.fpr[16] = floating_out_31.fpr[16];
        in->floating.fpr[17] = floating_out_31.fpr[17];
        in->floating.fpr[18] = floating_out_31.fpr[18];
        in->floating.fpr[19] = floating_out_31.fpr[19];
        in->floating.condition = floating_out_31.condition;
        return returned_31.v0;
    }
    uint32_t value_14 = (uint32_t)(int32_t)mhx_float32(value_6);
    uint32_t value_15 = value_14;
    uint32_t value_16 = value_15 < 0x00000007u;
    uint32_t value_18 = value_16 & 0xffu;
    int take_branch_25 = value_18 != 0u;
    if (take_branch_25) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        in->floating.fpr[12] = value_14;
        in->floating.fpr[13] = value_6;
        in->floating.condition = value_10;
        return in->base.base.registers.v0;
    }
    uint32_t value_28 = 0u;
    uint32_t value_29 = (memory->read(memory->context, value_9 + (102u), 2u) & 0xffffu);
    memory->write(memory->context, value_9 + 0x18u, 4u, value_28);
    uint32_t value_31 = value_9 + (44u);
    uint32_t value_33 = 0u | 0x5bu;
    const uint32_t arguments_31[4] = { value_33, value_31, value_29, in->base.base.registers.a3 };
    mhx_call_registers returned_31;
    const mhx_floating_registers floating_in_31 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_28, value_6, in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        value_10,
    };
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x0894dd34u, 0x088c7a80u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
    (void)memory->read(memory->context, sp + 16u, 4u);
    in->floating.fpr[0] = floating_out_31.fpr[0];
    in->floating.fpr[1] = floating_out_31.fpr[1];
    in->floating.fpr[2] = floating_out_31.fpr[2];
    in->floating.fpr[3] = floating_out_31.fpr[3];
    in->floating.fpr[4] = floating_out_31.fpr[4];
    in->floating.fpr[5] = floating_out_31.fpr[5];
    in->floating.fpr[6] = floating_out_31.fpr[6];
    in->floating.fpr[7] = floating_out_31.fpr[7];
    in->floating.fpr[8] = floating_out_31.fpr[8];
    in->floating.fpr[9] = floating_out_31.fpr[9];
    in->floating.fpr[10] = floating_out_31.fpr[10];
    in->floating.fpr[11] = floating_out_31.fpr[11];
    in->floating.fpr[12] = floating_out_31.fpr[12];
    in->floating.fpr[13] = floating_out_31.fpr[13];
    in->floating.fpr[14] = floating_out_31.fpr[14];
    in->floating.fpr[15] = floating_out_31.fpr[15];
    in->floating.fpr[16] = floating_out_31.fpr[16];
    in->floating.fpr[17] = floating_out_31.fpr[17];
    in->floating.fpr[18] = floating_out_31.fpr[18];
    in->floating.fpr[19] = floating_out_31.fpr[19];
    in->floating.condition = floating_out_31.condition;
    return returned_31.v0;
}

uint32_t mhx_08959cdc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = 0x08a20000u;
    uint32_t value_3 = memory->read(memory->context, value_2 + (31232u), 4u);
    uint32_t value_4 = 0x457a0000u;
    uint32_t value_5 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_6 = value_4 | 0xa000u;
    uint32_t value_7 = value_6;
    memory->write(memory->context, sp + 16u, 4u, in->base.base.ra);
    uint32_t value_9 = mhx_float32(value_5) < mhx_float32(value_7);
    int take_branch_10 = value_9 != 0u;
    if (take_branch_10) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        in->floating.fpr[12] = value_5;
        in->floating.fpr[13] = value_7;
        in->floating.condition = value_9;
        return in->base.base.registers.v0;
    }
    uint32_t value_13 = (memory->read(memory->context, in->base.base.registers.a0 + (38u), 1u) & 0xffu);
    int take_branch_13 = value_13 != 0u;
    uint32_t value_15 = 0u | 0x1u;
    if (take_branch_13) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        in->floating.fpr[12] = value_5;
        in->floating.fpr[13] = value_7;
        in->floating.condition = value_9;
        return in->base.base.registers.v0;
    }
    memory->write(memory->context, in->base.base.registers.a0 + 0x26u, 1u, value_15 & 0xffu);
    memory->write(memory->context, in->base.base.registers.a0 + 0x25u, 1u, value_15 & 0xffu);
    uint32_t value_18 = 0x089f0000u;
    uint32_t value_19 = 0u | 0x6u;
    uint32_t value_21 = value_18 + (10752u);
    const uint32_t arguments_19[4] = { value_21, value_19, value_4, in->base.base.registers.a3 };
    mhx_call_registers returned_19;
    const mhx_floating_registers floating_in_19 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_5, value_7, in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        value_9,
    };
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x088184e0u, 0x08959d30u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
    (void)memory->read(memory->context, sp + 16u, 4u);
    in->floating.fpr[0] = floating_out_19.fpr[0];
    in->floating.fpr[1] = floating_out_19.fpr[1];
    in->floating.fpr[2] = floating_out_19.fpr[2];
    in->floating.fpr[3] = floating_out_19.fpr[3];
    in->floating.fpr[4] = floating_out_19.fpr[4];
    in->floating.fpr[5] = floating_out_19.fpr[5];
    in->floating.fpr[6] = floating_out_19.fpr[6];
    in->floating.fpr[7] = floating_out_19.fpr[7];
    in->floating.fpr[8] = floating_out_19.fpr[8];
    in->floating.fpr[9] = floating_out_19.fpr[9];
    in->floating.fpr[10] = floating_out_19.fpr[10];
    in->floating.fpr[11] = floating_out_19.fpr[11];
    in->floating.fpr[12] = floating_out_19.fpr[12];
    in->floating.fpr[13] = floating_out_19.fpr[13];
    in->floating.fpr[14] = floating_out_19.fpr[14];
    in->floating.fpr[15] = floating_out_19.fpr[15];
    in->floating.fpr[16] = floating_out_19.fpr[16];
    in->floating.fpr[17] = floating_out_19.fpr[17];
    in->floating.fpr[18] = floating_out_19.fpr[18];
    in->floating.fpr[19] = floating_out_19.fpr[19];
    in->floating.condition = floating_out_19.condition;
    return returned_19.v0;
}

uint32_t mhx_0893d2f4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = 0x08a20000u;
    uint32_t value_3 = memory->read(memory->context, value_2 + (31232u), 4u);
    uint32_t value_4 = 0x44ea0000u;
    uint32_t value_5 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_6 = value_4 | 0x8000u;
    uint32_t value_7 = value_6;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_9 = mhx_float32(value_5) < mhx_float32(value_7);
    int take_branch_10 = value_9 != 0u;
    if (take_branch_10) {
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[12] = value_5;
        in->floating.fpr[13] = value_7;
        in->floating.condition = value_9;
        return in->base.base.registers.v0;
    }
    memory->write(memory->context, sp + 0x10u, 4u, in->base.base.registers.a0);
    uint32_t value_15 = value_3 | 0u;
    const uint32_t arguments_13[4] = { value_15, value_3, value_6, in->base.base.registers.a3 };
    mhx_call_registers returned_13;
    const mhx_floating_registers floating_in_13 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_5, value_7, in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        value_9,
    };
    mhx_floating_return floating_out_13;
    environment->call(memory->context, 0x0883fe00u, 0x0893d330u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    uint32_t value_16 = memory->read(memory->context, sp + (16u), 4u);
    uint32_t value_17 = (memory->read(memory->context, value_16 + (37u), 1u) & 0xffu);
    memory->write(memory->context, value_16 + 0x26u, 1u, 0u & 0xffu);
    uint32_t value_19 = value_17 + (1u);
    memory->write(memory->context, value_16 + 0x25u, 1u, value_19 & 0xffu);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_13.fpr[0];
    in->floating.fpr[1] = floating_out_13.fpr[1];
    in->floating.fpr[2] = floating_out_13.fpr[2];
    in->floating.fpr[3] = floating_out_13.fpr[3];
    in->floating.fpr[4] = floating_out_13.fpr[4];
    in->floating.fpr[5] = floating_out_13.fpr[5];
    in->floating.fpr[6] = floating_out_13.fpr[6];
    in->floating.fpr[7] = floating_out_13.fpr[7];
    in->floating.fpr[8] = floating_out_13.fpr[8];
    in->floating.fpr[9] = floating_out_13.fpr[9];
    in->floating.fpr[10] = floating_out_13.fpr[10];
    in->floating.fpr[11] = floating_out_13.fpr[11];
    in->floating.fpr[12] = floating_out_13.fpr[12];
    in->floating.fpr[13] = floating_out_13.fpr[13];
    in->floating.fpr[14] = floating_out_13.fpr[14];
    in->floating.fpr[15] = floating_out_13.fpr[15];
    in->floating.fpr[16] = floating_out_13.fpr[16];
    in->floating.fpr[17] = floating_out_13.fpr[17];
    in->floating.fpr[18] = floating_out_13.fpr[18];
    in->floating.fpr[19] = floating_out_13.fpr[19];
    in->floating.condition = floating_out_13.condition;
    return returned_13.v0;
}

uint32_t mhx_08959efc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [17] = in->base.saved[1],
        [18] = in->base.saved[2],
        [19] = in->base.saved[3],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    uint32_t visits_54 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    gpr[5] = 0x4f000000u;
    fpr[12] = gpr[5];
    gpr[4] = memory->read(memory->context, gpr[16] + (140u), 4u);
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, sp + 24u, 4u, gpr[17]);
    memory->write(memory->context, sp + 28u, 4u, gpr[18]);
    memory->write(memory->context, sp + 32u, 4u, gpr[19]);
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    int take_branch_16 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_16) {
        goto block_23;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[4] < gpr[5];
    gpr[4] = gpr[4] & 0xffu;
    goto block_30;
    block_23: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[5] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[6] = fpr[12];
    gpr[5] = gpr[6] + gpr[5];
    gpr[4] = gpr[4] < gpr[5];
    gpr[4] = gpr[4] & 0xffu;
    block_30: ;
    int take_branch_30 = gpr[4] == 0u;
    if (take_branch_30) {
        goto block_92;
    }
    fpr[20] = 0u;
    gpr[19] = 0u | 0x0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[20]);
    gpr[31] = 0x08959f90u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_35[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_35;
    mhx_floating_registers floating_in_35;
    memcpy(floating_in_35.fpr, fpr, sizeof fpr);
    floating_in_35.condition = condition;
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x08805638u, 0x08959f90u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
    memcpy(fpr, floating_out_35.fpr, sizeof floating_out_35.fpr);
    condition = floating_out_35.condition;
    gpr[1] = returned_35.at;
    gpr[2] = returned_35.v0;
    gpr[3] = returned_35.v1;
    gpr[4] = returned_35.a0;
    gpr[5] = returned_35.a1;
    gpr[6] = returned_35.a2;
    gpr[7] = returned_35.a3;
    gpr[8] = returned_35.t0;
    gpr[9] = returned_35.t1;
    gpr[10] = returned_35.t2;
    gpr[11] = returned_35.t3;
    gpr[12] = returned_35.t4;
    gpr[13] = returned_35.t5;
    gpr[14] = returned_35.t6;
    gpr[15] = returned_35.t7;
    gpr[24] = returned_35.t8;
    gpr[25] = returned_35.t9;
    gpr[18] = gpr[2] | 0u;
    int take_branch_38 = gpr[18] == 0u;
    gpr[17] = 0u | 0x1u;
    if (take_branch_38) {
        goto block_63;
    }
    gpr[31] = 0x08959fa4u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_40[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_40;
    mhx_floating_registers floating_in_40;
    memcpy(floating_in_40.fpr, fpr, sizeof fpr);
    floating_in_40.condition = condition;
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x0880cd58u, 0x08959fa4u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
    memcpy(fpr, floating_out_40.fpr, sizeof floating_out_40.fpr);
    condition = floating_out_40.condition;
    gpr[1] = returned_40.at;
    gpr[2] = returned_40.v0;
    gpr[3] = returned_40.v1;
    gpr[4] = returned_40.a0;
    gpr[5] = returned_40.a1;
    gpr[6] = returned_40.a2;
    gpr[7] = returned_40.a3;
    gpr[8] = returned_40.t0;
    gpr[9] = returned_40.t1;
    gpr[10] = returned_40.t2;
    gpr[11] = returned_40.t3;
    gpr[12] = returned_40.t4;
    gpr[13] = returned_40.t5;
    gpr[14] = returned_40.t6;
    gpr[15] = returned_40.t7;
    gpr[24] = returned_40.t8;
    gpr[25] = returned_40.t9;
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 20056u;
    memory->write(memory->context, gpr[18] + 0xb0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[18] + 0x320u, 4u, fpr[20]);
    memory->write(memory->context, gpr[18] + 0x324u, 4u, fpr[20]);
    memory->write(memory->context, gpr[18] + 0x328u, 4u, fpr[20]);
    memory->write(memory->context, gpr[18] + 0x32cu, 4u, fpr[20]);
    memory->write(memory->context, gpr[18] + 0x330u, 4u, 0u);
    memory->write(memory->context, gpr[18] + 0x358u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[18] + 0x359u, 1u, 0u & 0xffu);
    gpr[5] = 0u | 0x0u;
    gpr[4] = gpr[18] | 0u;
    block_54: ;
    if (++visits_54 > 32u) abort();
    memory->write(memory->context, gpr[4] + 0x334u, 4u, 0u);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = gpr[5] < 0x00000008u;
    int take_branch_57 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_57) {
        goto block_54;
    }
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 13904u;
    memory->write(memory->context, gpr[18] + 0xb0u, 4u, gpr[4]);
    gpr[19] = gpr[18] | 0u;
    block_63: ;
    int take_branch_63 = gpr[19] == 0u;
    memory->write(memory->context, gpr[16] + 0x78u, 4u, gpr[19]);
    if (take_branch_63) {
        goto block_91;
    }
    gpr[4] = 0u | 0x4u;
    memory->write(memory->context, gpr[19] + 0x68u, 1u, gpr[4] & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    gpr[5] = 0u | 0x29u;
    memory->write(memory->context, gpr[4] + 0x69u, 1u, gpr[5] & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    memory->write(memory->context, gpr[4] + 0x6au, 1u, gpr[17] & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    memory->write(memory->context, gpr[4] + 0x6bu, 1u, gpr[17] & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    memory->write(memory->context, gpr[4] + 0x70u, 4u, gpr[16]);
    gpr[4] = memory->read(memory->context, gpr[16] + (8u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (120u), 4u);
    gpr[6] = 0xc1a00000u;
    memory->write(memory->context, gpr[5] + 0x74u, 4u, gpr[4]);
    fpr[12] = gpr[6];
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (120u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (8u), 4u);
    memory->write(memory->context, gpr[16] + 0x7cu, 4u, gpr[4]);
    memory->write(memory->context, gpr[5] + 0x30u, 4u, fpr[12]);
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    memory->write(memory->context, gpr[4] + 0x34u, 4u, fpr[20]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x90u, 4u);
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    memory->write(memory->context, gpr[4] + 0x2cu, 4u, fpr[12]);
    block_91: ;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[17] & 0xffu);
    block_92: ;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08959900(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [17] = in->base.saved[1],
        [18] = in->base.saved[2],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    uint32_t visits_45 = 0u;
    fpr[13] = memory->read(memory->context, gpr[4] + 0x10u, 4u);
    gpr[5] = 0x4f000000u;
    fpr[12] = gpr[5];
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    int take_branch_9 = condition == 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_9) {
        goto block_14;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    goto block_19;
    block_14: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    block_19: ;
    gpr[5] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[5] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    int take_branch_22 = gpr[4] != 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    if (take_branch_22) {
        goto block_83;
    }
    gpr[18] = 0u | 0x0u;
    gpr[31] = 0x0895996cu;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_25[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_25;
    mhx_floating_registers floating_in_25;
    memcpy(floating_in_25.fpr, fpr, sizeof fpr);
    floating_in_25.condition = condition;
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x08805638u, 0x0895996cu, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    memcpy(fpr, floating_out_25.fpr, sizeof floating_out_25.fpr);
    condition = floating_out_25.condition;
    gpr[1] = returned_25.at;
    gpr[2] = returned_25.v0;
    gpr[3] = returned_25.v1;
    gpr[4] = returned_25.a0;
    gpr[5] = returned_25.a1;
    gpr[6] = returned_25.a2;
    gpr[7] = returned_25.a3;
    gpr[8] = returned_25.t0;
    gpr[9] = returned_25.t1;
    gpr[10] = returned_25.t2;
    gpr[11] = returned_25.t3;
    gpr[12] = returned_25.t4;
    gpr[13] = returned_25.t5;
    gpr[14] = returned_25.t6;
    gpr[15] = returned_25.t7;
    gpr[24] = returned_25.t8;
    gpr[25] = returned_25.t9;
    gpr[17] = gpr[2] | 0u;
    int take_branch_28 = gpr[17] == 0u;
    if (take_branch_28) {
        goto block_54;
    }
    gpr[31] = 0x08959980u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    mhx_floating_registers floating_in_30;
    memcpy(floating_in_30.fpr, fpr, sizeof fpr);
    floating_in_30.condition = condition;
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x0880cd58u, 0x08959980u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    memcpy(fpr, floating_out_30.fpr, sizeof floating_out_30.fpr);
    condition = floating_out_30.condition;
    gpr[1] = returned_30.at;
    gpr[2] = returned_30.v0;
    gpr[3] = returned_30.v1;
    gpr[4] = returned_30.a0;
    gpr[5] = returned_30.a1;
    gpr[6] = returned_30.a2;
    gpr[7] = returned_30.a3;
    gpr[8] = returned_30.t0;
    gpr[9] = returned_30.t1;
    gpr[10] = returned_30.t2;
    gpr[11] = returned_30.t3;
    gpr[12] = returned_30.t4;
    gpr[13] = returned_30.t5;
    gpr[14] = returned_30.t6;
    gpr[15] = returned_30.t7;
    gpr[24] = returned_30.t8;
    gpr[25] = returned_30.t9;
    gpr[4] = 0x089d0000u;
    fpr[12] = 0u;
    gpr[4] = gpr[4] - 20056u;
    memory->write(memory->context, gpr[17] + 0xb0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[17] + 0x320u, 4u, fpr[12]);
    memory->write(memory->context, gpr[17] + 0x324u, 4u, fpr[12]);
    memory->write(memory->context, gpr[17] + 0x328u, 4u, fpr[12]);
    memory->write(memory->context, gpr[17] + 0x32cu, 4u, fpr[12]);
    memory->write(memory->context, gpr[17] + 0x330u, 4u, 0u);
    memory->write(memory->context, gpr[17] + 0x358u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[17] + 0x359u, 1u, 0u & 0xffu);
    gpr[5] = 0u | 0x0u;
    gpr[4] = gpr[17] | 0u;
    block_45: ;
    if (++visits_45 > 32u) abort();
    memory->write(memory->context, gpr[4] + 0x334u, 4u, 0u);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = gpr[5] < 0x00000008u;
    int take_branch_48 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_48) {
        goto block_45;
    }
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 14304u;
    memory->write(memory->context, gpr[17] + 0xb0u, 4u, gpr[4]);
    gpr[18] = gpr[17] | 0u;
    block_54: ;
    int take_branch_54 = gpr[18] == 0u;
    gpr[4] = 0x42f00000u;
    if (take_branch_54) {
        goto block_81;
    }
    gpr[4] = gpr[16] + (44u);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    gpr[5] = gpr[18] + (44u);
    gpr[6] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    gpr[4] = fpr[13];
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[6]);
    gpr[6] = fpr[14];
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[4]);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[6]);
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[18] + 0x6bu, 1u, gpr[4] & 0xffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    gpr[4] = 0u | 0xc000u;
    int take_branch_71 = gpr[5] != 0u;
    if (take_branch_71) {
        gpr[4] = 0u | 0x4000u;
        goto block_73;
    }
    block_73: ;
    gpr[5] = 0u | 0x4u;
    memory->write(memory->context, gpr[18] + 0x66u, 2u, gpr[4] & 0xffffu);
    gpr[4] = 0u | 0x21u;
    memory->write(memory->context, gpr[18] + 0x68u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[18] + 0x69u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[18] + 0x6au, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[18] + 0x70u, 4u, 0u);
    gpr[4] = 0x42f00000u;
    block_81: ;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    block_83: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0888b068(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x18u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[12] = gpr[4];
    gpr[5] = (memory->read(memory->context, gpr[16] + (124u), 2u) & 0xffffu);
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_9 = condition == 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (122u), 2u) & 0xffffu);
    if (take_branch_9) {
        goto block_14;
    }
    fpr[14] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[6] = fpr[14];
    goto block_19;
    block_14: ;
    fpr[14] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[6] = 0x80000000u;
    fpr[14] = (uint32_t)(int32_t)mhx_float32(fpr[14]);
    gpr[7] = fpr[14];
    gpr[6] = gpr[7] + gpr[6];
    block_19: ;
    int take_branch_19 = gpr[6] == 0u;
    gpr[6] = 0x089f0000u;
    if (take_branch_19) {
        goto block_24;
    }
    fpr[14] = memory->read(memory->context, gpr[6] + 0xfffff680u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[14]));
    memory->write(memory->context, gpr[16] + 0x18u, 4u, fpr[13]);
    block_24: ;
    int take_branch_24 = gpr[5] == gpr[4];
    if (take_branch_24) {
        gpr[5] = memory->read(memory->context, gpr[16] + (196u), 4u);
        goto block_68;
    }
    fpr[13] = memory->read(memory->context, gpr[16] + 0x18u, 4u);
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_29 = condition == 0u;
    if (take_branch_29) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
        goto block_36;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[6] = fpr[12];
    gpr[6] = gpr[6] < 0x00000001u;
    gpr[6] = gpr[6] & 0xffu;
    goto block_42;
    block_36: ;
    gpr[6] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[7] = fpr[12];
    gpr[6] = gpr[7] + gpr[6];
    gpr[6] = gpr[6] < 0x00000001u;
    gpr[6] = gpr[6] & 0xffu;
    block_42: ;
    int take_branch_42 = gpr[6] == 0u;
    gpr[6] = 0x089f0000u;
    if (take_branch_42) {
        goto block_67;
    }
    fpr[12] = memory->read(memory->context, gpr[6] + 0xfffff680u, 4u);
    gpr[6] = 0x45080000u;
    gpr[6] = gpr[6] | 0x8000u;
    fpr[13] = gpr[6];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[13]));
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[7] = fpr[12];
    gpr[7] = gpr[7] & 0xffffu;
    gpr[4] = gpr[4] + gpr[7];
    memory->write(memory->context, gpr[16] + 0x7au, 2u, gpr[4] & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (122u), 2u) & 0xffffu);
    gpr[6] = gpr[4] - gpr[5];
    gpr[6] = gpr[6] & 0xffffu;
    gpr[8] = gpr[6] & 0x8000u;
    int take_branch_58 = gpr[8] == 0u;
    if (take_branch_58) {
        gpr[6] = (gpr[6] ^ 0x80000000u) < (gpr[7] ^ 0x80000000u);
        goto block_63;
    }
    gpr[6] = 0u - gpr[6];
    gpr[6] = gpr[6] & 0xffffu;
    gpr[6] = (gpr[6] ^ 0x80000000u) < (gpr[7] ^ 0x80000000u);
    block_63: ;
    int take_branch_63 = gpr[6] == 0u;
    if (take_branch_63) {
        gpr[5] = memory->read(memory->context, gpr[16] + (196u), 4u);
        goto block_68;
    }
    memory->write(memory->context, gpr[16] + 0x7au, 2u, gpr[5] & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (122u), 2u) & 0xffffu);
    block_67: ;
    gpr[5] = memory->read(memory->context, gpr[16] + (196u), 4u);
    block_68: ;
    gpr[4] = ((gpr[4] ^ 0x80000000u) >> 4u) - (0x80000000u >> 4u);
    gpr[5] = memory->read(memory->context, gpr[5] + (128u), 4u);
    gpr[4] = gpr[4] << 16u;
    gpr[6] = ((gpr[4] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[5] = gpr[5] + (5152u);
    gpr[31] = 0x0888b194u;
    gpr[4] = gpr[5] | 0u;
    const uint32_t arguments_73[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_73;
    mhx_floating_registers floating_in_73;
    memcpy(floating_in_73.fpr, fpr, sizeof fpr);
    floating_in_73.condition = condition;
    mhx_floating_return floating_out_73;
    environment->call(memory->context, 0x08927d68u, 0x0888b194u, sp, arguments_73, &floating_in_73, &returned_73, &floating_out_73);
    memcpy(fpr, floating_out_73.fpr, sizeof floating_out_73.fpr);
    condition = floating_out_73.condition;
    gpr[1] = returned_73.at;
    gpr[2] = returned_73.v0;
    gpr[3] = returned_73.v1;
    gpr[4] = returned_73.a0;
    gpr[5] = returned_73.a1;
    gpr[6] = returned_73.a2;
    gpr[7] = returned_73.a3;
    gpr[8] = returned_73.t0;
    gpr[9] = returned_73.t1;
    gpr[10] = returned_73.t2;
    gpr[11] = returned_73.t3;
    gpr[12] = returned_73.t4;
    gpr[13] = returned_73.t5;
    gpr[14] = returned_73.t6;
    gpr[15] = returned_73.t7;
    gpr[24] = returned_73.t8;
    gpr[25] = returned_73.t9;
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[5] = (memory->read(memory->context, gpr[16] + (122u), 2u) & 0xffffu);
    gpr[4] = memory->read(memory->context, gpr[4] + (128u), 4u);
    gpr[5] = ((gpr[5] ^ 0x80000000u) >> 4u) - (0x80000000u >> 4u);
    gpr[6] = gpr[5] << 16u;
    gpr[4] = gpr[4] + (5376u);
    gpr[6] = ((gpr[6] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[31] = 0x0888b1b8u;
    gpr[5] = gpr[4] | 0u;
    const uint32_t arguments_82[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_82;
    mhx_floating_registers floating_in_82;
    memcpy(floating_in_82.fpr, fpr, sizeof fpr);
    floating_in_82.condition = condition;
    mhx_floating_return floating_out_82;
    environment->call(memory->context, 0x08927d68u, 0x0888b1b8u, sp, arguments_82, &floating_in_82, &returned_82, &floating_out_82);
    memcpy(fpr, floating_out_82.fpr, sizeof floating_out_82.fpr);
    condition = floating_out_82.condition;
    gpr[1] = returned_82.at;
    gpr[2] = returned_82.v0;
    gpr[3] = returned_82.v1;
    gpr[4] = returned_82.a0;
    gpr[5] = returned_82.a1;
    gpr[6] = returned_82.a2;
    gpr[7] = returned_82.a3;
    gpr[8] = returned_82.t0;
    gpr[9] = returned_82.t1;
    gpr[10] = returned_82.t2;
    gpr[11] = returned_82.t3;
    gpr[12] = returned_82.t4;
    gpr[13] = returned_82.t5;
    gpr[14] = returned_82.t6;
    gpr[15] = returned_82.t7;
    gpr[24] = returned_82.t8;
    gpr[25] = returned_82.t9;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08893474(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 24u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x089f0000u;
    gpr[6] = 0x4f000000u;
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[20] = gpr[6];
    gpr[6] = 0x41200000u;
    memory->write(memory->context, sp + 0x14u, 4u, fpr[22]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    gpr[4] = gpr[16] | 0u;
    fpr[22] = gpr[6];
    gpr[5] = 0u | 0xcu;
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    gpr[31] = 0x088934bcu;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    const uint32_t arguments_16[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_16;
    mhx_floating_registers floating_in_16;
    memcpy(floating_in_16.fpr, fpr, sizeof fpr);
    floating_in_16.condition = condition;
    mhx_floating_return floating_out_16;
    environment->call(memory->context, 0x0880e274u, 0x088934bcu, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
    memcpy(fpr, floating_out_16.fpr, sizeof floating_out_16.fpr);
    condition = floating_out_16.condition;
    gpr[1] = returned_16.at;
    gpr[2] = returned_16.v0;
    gpr[3] = returned_16.v1;
    gpr[4] = returned_16.a0;
    gpr[5] = returned_16.a1;
    gpr[6] = returned_16.a2;
    gpr[7] = returned_16.a3;
    gpr[8] = returned_16.t0;
    gpr[9] = returned_16.t1;
    gpr[10] = returned_16.t2;
    gpr[11] = returned_16.t3;
    gpr[12] = returned_16.t4;
    gpr[13] = returned_16.t5;
    gpr[14] = returned_16.t6;
    gpr[15] = returned_16.t7;
    gpr[24] = returned_16.t8;
    gpr[25] = returned_16.t9;
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[0]);
    gpr[31] = 0x088934c8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_19[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_19;
    mhx_floating_registers floating_in_19;
    memcpy(floating_in_19.fpr, fpr, sizeof fpr);
    floating_in_19.condition = condition;
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x08804000u, 0x088934c8u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
    memcpy(fpr, floating_out_19.fpr, sizeof floating_out_19.fpr);
    condition = floating_out_19.condition;
    gpr[1] = returned_19.at;
    gpr[2] = returned_19.v0;
    gpr[3] = returned_19.v1;
    gpr[4] = returned_19.a0;
    gpr[5] = returned_19.a1;
    gpr[6] = returned_19.a2;
    gpr[7] = returned_19.a3;
    gpr[8] = returned_19.t0;
    gpr[9] = returned_19.t1;
    gpr[10] = returned_19.t2;
    gpr[11] = returned_19.t3;
    gpr[12] = returned_19.t4;
    gpr[13] = returned_19.t5;
    gpr[14] = returned_19.t6;
    gpr[15] = returned_19.t7;
    gpr[24] = returned_19.t8;
    gpr[25] = returned_19.t9;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x98u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[22]));
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_26 = condition != 0u;
    gpr[4] = gpr[16] + (56u);
    if (take_branch_26) {
        goto block_35;
    }
    fpr[13] = memory->read(memory->context, gpr[16] + 0x9cu, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[22]));
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[13]);
    int take_branch_32 = condition != 0u;
    if (take_branch_32) {
        fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
        goto block_46;
    }
    gpr[4] = gpr[16] + (56u);
    block_35: ;
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    gpr[5] = gpr[16] + (44u);
    gpr[6] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    gpr[4] = fpr[13];
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[6]);
    gpr[6] = fpr[14];
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[4]);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[6]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    block_46: ;
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_48 = condition == 0u;
    if (take_branch_48) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
        goto block_56;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000014u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_63;
    block_56: ;
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000014u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_63: ;
    int take_branch_63 = gpr[4] != 0u;
    if (take_branch_63) {
        memory->write(memory->context, gpr[16] + 0x31du, 1u, 0u & 0xffu);
        goto block_65;
    }
    block_65: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (128u), 4u);
    gpr[5] = 0u | 0x2u;
    gpr[4] = (memory->read(memory->context, gpr[4] + (36u), 1u) & 0xffu);
    int take_branch_68 = gpr[4] != gpr[5];
    gpr[4] = 0u | 0x2u;
    if (take_branch_68) {
        goto block_73;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    block_73: ;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x14u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08858d58(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[31] = 0x08858d6cu;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_3[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_3;
    mhx_floating_registers floating_in_3;
    memcpy(floating_in_3.fpr, fpr, sizeof fpr);
    floating_in_3.condition = condition;
    mhx_floating_return floating_out_3;
    environment->call(memory->context, 0x088073ccu, 0x08858d6cu, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    memcpy(fpr, floating_out_3.fpr, sizeof floating_out_3.fpr);
    condition = floating_out_3.condition;
    gpr[1] = returned_3.at;
    gpr[2] = returned_3.v0;
    gpr[3] = returned_3.v1;
    gpr[4] = returned_3.a0;
    gpr[5] = returned_3.a1;
    gpr[6] = returned_3.a2;
    gpr[7] = returned_3.a3;
    gpr[8] = returned_3.t0;
    gpr[9] = returned_3.t1;
    gpr[10] = returned_3.t2;
    gpr[11] = returned_3.t3;
    gpr[12] = returned_3.t4;
    gpr[13] = returned_3.t5;
    gpr[14] = returned_3.t6;
    gpr[15] = returned_3.t7;
    gpr[24] = returned_3.t8;
    gpr[25] = returned_3.t9;
    gpr[4] = memory->read(memory->context, gpr[16] + (204u), 4u);
    gpr[4] = gpr[4] + (24u);
    gpr[5] = 0x4f000000u;
    fpr[13] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[12] = gpr[5];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_12 = condition == 0u;
    if (take_branch_12) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
        goto block_19;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_25;
    block_19: ;
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_25: ;
    int take_branch_25 = gpr[4] == 0u;
    gpr[5] = 0x08a20000u;
    if (take_branch_25) {
        goto block_30;
    }
    gpr[4] = 0u | 0x5u;
    memory->write(memory->context, gpr[16] + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_30: ;
    gpr[5] = memory->read(memory->context, gpr[5] + (31232u), 4u);
    gpr[4] = gpr[16] + (44u);
    gpr[5] = gpr[5] + (44u);
    fpr[12] = memory->read(memory->context, gpr[5] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    gpr[6] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[5] + 0x8u, 4u);
    gpr[5] = fpr[13];
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[6]);
    gpr[6] = fpr[14];
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[5]);
    memory->write(memory->context, gpr[4] + 0x8u, 4u, gpr[6]);
    fpr[15] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[16] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    memory->write(memory->context, gpr[16] + 0x120u, 4u, fpr[15]);
    fpr[15] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    memory->write(memory->context, gpr[16] + 0x124u, 4u, fpr[16]);
    gpr[4] = 0x08a20000u;
    memory->write(memory->context, gpr[16] + 0x128u, 4u, fpr[15]);
    gpr[4] = gpr[4] + (30784u);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x130u, 4u);
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[16]);
    int take_branch_53 = condition != 0u;
    if (take_branch_53) {
        goto block_61;
    }
    gpr[31] = 0x08858e3cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_55[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_55;
    mhx_floating_registers floating_in_55;
    memcpy(floating_in_55.fpr, fpr, sizeof fpr);
    floating_in_55.condition = condition;
    mhx_floating_return floating_out_55;
    environment->call(memory->context, 0x0894d4b0u, 0x08858e3cu, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
    memcpy(fpr, floating_out_55.fpr, sizeof floating_out_55.fpr);
    condition = floating_out_55.condition;
    gpr[1] = returned_55.at;
    gpr[2] = returned_55.v0;
    gpr[3] = returned_55.v1;
    gpr[4] = returned_55.a0;
    gpr[5] = returned_55.a1;
    gpr[6] = returned_55.a2;
    gpr[7] = returned_55.a3;
    gpr[8] = returned_55.t0;
    gpr[9] = returned_55.t1;
    gpr[10] = returned_55.t2;
    gpr[11] = returned_55.t3;
    gpr[12] = returned_55.t4;
    gpr[13] = returned_55.t5;
    gpr[14] = returned_55.t6;
    gpr[15] = returned_55.t7;
    gpr[24] = returned_55.t8;
    gpr[25] = returned_55.t9;
    gpr[4] = 0u | 0x5u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x31du, 1u, 0u & 0xffu);
    block_61: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088984b8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x088984d0u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_4[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_4;
    mhx_floating_registers floating_in_4;
    memcpy(floating_in_4.fpr, fpr, sizeof fpr);
    floating_in_4.condition = condition;
    mhx_floating_return floating_out_4;
    environment->call(memory->context, 0x088078bcu, 0x088984d0u, sp, arguments_4, &floating_in_4, &returned_4, &floating_out_4);
    memcpy(fpr, floating_out_4.fpr, sizeof floating_out_4.fpr);
    condition = floating_out_4.condition;
    gpr[1] = returned_4.at;
    gpr[2] = returned_4.v0;
    gpr[3] = returned_4.v1;
    gpr[4] = returned_4.a0;
    gpr[5] = returned_4.a1;
    gpr[6] = returned_4.a2;
    gpr[7] = returned_4.a3;
    gpr[8] = returned_4.t0;
    gpr[9] = returned_4.t1;
    gpr[10] = returned_4.t2;
    gpr[11] = returned_4.t3;
    gpr[12] = returned_4.t4;
    gpr[13] = returned_4.t5;
    gpr[14] = returned_4.t6;
    gpr[15] = returned_4.t7;
    gpr[24] = returned_4.t8;
    gpr[25] = returned_4.t9;
    gpr[5] = 0x4f000000u;
    gpr[4] = gpr[2] & 0x1u;
    int take_branch_8 = gpr[4] == 0u;
    fpr[20] = gpr[5];
    if (take_branch_8) {
        goto block_14;
    }
    gpr[5] = 0x00030000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088984f0u;
    gpr[5] = gpr[5] + (71u);
    const uint32_t arguments_12[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_12;
    mhx_floating_registers floating_in_12;
    memcpy(floating_in_12.fpr, fpr, sizeof fpr);
    floating_in_12.condition = condition;
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x08804544u, 0x088984f0u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    memcpy(fpr, floating_out_12.fpr, sizeof floating_out_12.fpr);
    condition = floating_out_12.condition;
    gpr[1] = returned_12.at;
    gpr[2] = returned_12.v0;
    gpr[3] = returned_12.v1;
    gpr[4] = returned_12.a0;
    gpr[5] = returned_12.a1;
    gpr[6] = returned_12.a2;
    gpr[7] = returned_12.a3;
    gpr[8] = returned_12.t0;
    gpr[9] = returned_12.t1;
    gpr[10] = returned_12.t2;
    gpr[11] = returned_12.t3;
    gpr[12] = returned_12.t4;
    gpr[13] = returned_12.t5;
    gpr[14] = returned_12.t6;
    gpr[15] = returned_12.t7;
    gpr[24] = returned_12.t8;
    gpr[25] = returned_12.t9;
    block_14: ;
    gpr[4] = 0x089f0000u;
    gpr[5] = 0x47000000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[13] = gpr[5];
    gpr[5] = 0x41f00000u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[13]));
    fpr[14] = gpr[5];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) / mhx_float32(fpr[14]));
    gpr[5] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    fpr[15] = memory->read(memory->context, gpr[16] + 0x18u, 4u);
    fpr[16] = gpr[5];
    fpr[16] = mhx_bits32((float)mhx_signed_word(fpr[16]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[16]) + mhx_float32(fpr[12]));
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[5] & 0xffffu);
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[15]) - mhx_float32(fpr[12]));
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_34 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x18u, 4u, fpr[12]);
    if (take_branch_34) {
        goto block_41;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_48;
    block_41: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_48: ;
    int take_branch_48 = gpr[4] == 0u;
    if (take_branch_48) {
        goto block_59;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x72u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[4] & 0xffffu);
    gpr[2] = 0u | 0x1u;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_59: ;
    gpr[2] = 0u | 0u;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08892ffc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    fpr[14] = memory->read(memory->context, gpr[16] + 0x14u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[13] = gpr[4];
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    condition = mhx_float32(fpr[14]) < mhx_float32(fpr[13]);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_9 = condition == 0u;
    gpr[4] = 0x089f0000u;
    if (take_branch_9) {
        goto block_16;
    }
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[14]);
    gpr[5] = fpr[13];
    gpr[5] = gpr[5] < 0x00000020u;
    gpr[5] = gpr[5] & 0xffu;
    goto block_23;
    block_16: ;
    fpr[13] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[13]));
    gpr[5] = 0x80000000u;
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[6] = fpr[13];
    gpr[5] = gpr[6] + gpr[5];
    gpr[5] = gpr[5] < 0x00000020u;
    gpr[5] = gpr[5] & 0xffu;
    block_23: ;
    int take_branch_23 = gpr[5] == 0u;
    if (take_branch_23) {
        gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
        goto block_43;
    }
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[6] = 0x47000000u;
    gpr[5] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    fpr[15] = gpr[6];
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[15]));
    fpr[16] = gpr[5];
    gpr[5] = 0x3d000000u;
    fpr[16] = mhx_bits32((float)mhx_signed_word(fpr[16]));
    fpr[17] = gpr[5];
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[17]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[16]) + mhx_float32(fpr[13]));
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[5] = fpr[13];
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[5] & 0xffffu);
    fpr[15] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[15]));
    memory->write(memory->context, gpr[16] + 0x14u, 4u, fpr[14]);
    goto block_51;
    block_43: ;
    gpr[6] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    int take_branch_44 = gpr[6] == 0u;
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[5] & 0xffffu);
    if (take_branch_44) {
        goto block_51;
    }
    gpr[5] = 0u | 0x1u;
    fpr[13] = 0u;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x14u, 4u, fpr[13]);
    block_51: ;
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = gpr[16] | 0u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    gpr[31] = 0x088930dcu;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    const uint32_t arguments_54[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_54;
    mhx_floating_registers floating_in_54;
    memcpy(floating_in_54.fpr, fpr, sizeof fpr);
    floating_in_54.condition = condition;
    mhx_floating_return floating_out_54;
    environment->call(memory->context, 0x08893224u, 0x088930dcu, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
    memcpy(fpr, floating_out_54.fpr, sizeof floating_out_54.fpr);
    condition = floating_out_54.condition;
    gpr[1] = returned_54.at;
    gpr[2] = returned_54.v0;
    gpr[3] = returned_54.v1;
    gpr[4] = returned_54.a0;
    gpr[5] = returned_54.a1;
    gpr[6] = returned_54.a2;
    gpr[7] = returned_54.a3;
    gpr[8] = returned_54.t0;
    gpr[9] = returned_54.t1;
    gpr[10] = returned_54.t2;
    gpr[11] = returned_54.t3;
    gpr[12] = returned_54.t4;
    gpr[13] = returned_54.t5;
    gpr[14] = returned_54.t6;
    gpr[15] = returned_54.t7;
    gpr[24] = returned_54.t8;
    gpr[25] = returned_54.t9;
    gpr[31] = 0x088930e4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_56[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_56;
    mhx_floating_registers floating_in_56;
    memcpy(floating_in_56.fpr, fpr, sizeof fpr);
    floating_in_56.condition = condition;
    mhx_floating_return floating_out_56;
    environment->call(memory->context, 0x08807100u, 0x088930e4u, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
    memcpy(fpr, floating_out_56.fpr, sizeof floating_out_56.fpr);
    condition = floating_out_56.condition;
    gpr[1] = returned_56.at;
    gpr[2] = returned_56.v0;
    gpr[3] = returned_56.v1;
    gpr[4] = returned_56.a0;
    gpr[5] = returned_56.a1;
    gpr[6] = returned_56.a2;
    gpr[7] = returned_56.a3;
    gpr[8] = returned_56.t0;
    gpr[9] = returned_56.t1;
    gpr[10] = returned_56.t2;
    gpr[11] = returned_56.t3;
    gpr[12] = returned_56.t4;
    gpr[13] = returned_56.t5;
    gpr[14] = returned_56.t6;
    gpr[15] = returned_56.t7;
    gpr[24] = returned_56.t8;
    gpr[25] = returned_56.t9;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_089401c8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    gpr[5] = (memory->read(memory->context, gpr[4] + (130u), 2u) & 0xffffu);
    gpr[7] = 0x4f000000u;
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    gpr[6] = 0u | 0x4000u;
    fpr[20] = gpr[7];
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_8 = gpr[5] != gpr[6];
    gpr[16] = gpr[4] | 0u;
    if (take_branch_8) {
        goto block_14;
    }
    gpr[4] = 0xbfc00000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    goto block_17;
    block_14: ;
    gpr[4] = 0x3fc00000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    block_17: ;
    fpr[12] = 0u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0894021cu;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    const uint32_t arguments_19[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_19;
    mhx_floating_registers floating_in_19;
    memcpy(floating_in_19.fpr, fpr, sizeof fpr);
    floating_in_19.condition = condition;
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x08804060u, 0x0894021cu, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
    memcpy(fpr, floating_out_19.fpr, sizeof floating_out_19.fpr);
    condition = floating_out_19.condition;
    gpr[1] = returned_19.at;
    gpr[2] = returned_19.v0;
    gpr[3] = returned_19.v1;
    gpr[4] = returned_19.a0;
    gpr[5] = returned_19.a1;
    gpr[6] = returned_19.a2;
    gpr[7] = returned_19.a3;
    gpr[8] = returned_19.t0;
    gpr[9] = returned_19.t1;
    gpr[10] = returned_19.t2;
    gpr[11] = returned_19.t3;
    gpr[12] = returned_19.t4;
    gpr[13] = returned_19.t5;
    gpr[14] = returned_19.t6;
    gpr[15] = returned_19.t7;
    gpr[24] = returned_19.t8;
    gpr[25] = returned_19.t9;
    memory->write(memory->context, gpr[16] + 0x71u, 1u, 0u & 0xffu);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x14u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_28 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x14u, 4u, fpr[12]);
    if (take_branch_28) {
        goto block_35;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_42;
    block_35: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_42: ;
    int take_branch_42 = gpr[4] == 0u;
    if (take_branch_42) {
        goto block_56;
    }
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & 0x2u;
    int take_branch_46 = gpr[4] == 0u;
    if (take_branch_46) {
        goto block_54;
    }
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = 0u - 5u;
    gpr[4] = gpr[4] & gpr[5];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, 0u & 0xffu);
    block_54: ;
    gpr[31] = 0x089402a8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_54[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_54;
    mhx_floating_registers floating_in_54;
    memcpy(floating_in_54.fpr, fpr, sizeof fpr);
    floating_in_54.condition = condition;
    mhx_floating_return floating_out_54;
    environment->call(memory->context, 0x089404e8u, 0x089402a8u, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
    memcpy(fpr, floating_out_54.fpr, sizeof floating_out_54.fpr);
    condition = floating_out_54.condition;
    gpr[1] = returned_54.at;
    gpr[2] = returned_54.v0;
    gpr[3] = returned_54.v1;
    gpr[4] = returned_54.a0;
    gpr[5] = returned_54.a1;
    gpr[6] = returned_54.a2;
    gpr[7] = returned_54.a3;
    gpr[8] = returned_54.t0;
    gpr[9] = returned_54.t1;
    gpr[10] = returned_54.t2;
    gpr[11] = returned_54.t3;
    gpr[12] = returned_54.t4;
    gpr[13] = returned_54.t5;
    gpr[14] = returned_54.t6;
    gpr[15] = returned_54.t7;
    gpr[24] = returned_54.t8;
    gpr[25] = returned_54.t9;
    block_56: ;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0894319c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    gpr[5] = (memory->read(memory->context, gpr[4] + (130u), 2u) & 0xffffu);
    gpr[7] = 0x4f000000u;
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    gpr[6] = 0u | 0x4000u;
    fpr[20] = gpr[7];
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_8 = gpr[5] != gpr[6];
    gpr[16] = gpr[4] | 0u;
    if (take_branch_8) {
        goto block_14;
    }
    gpr[4] = 0xbfc00000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    goto block_17;
    block_14: ;
    gpr[4] = 0x3fc00000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    block_17: ;
    fpr[12] = 0u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x089431f0u;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    const uint32_t arguments_19[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_19;
    mhx_floating_registers floating_in_19;
    memcpy(floating_in_19.fpr, fpr, sizeof fpr);
    floating_in_19.condition = condition;
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x08804060u, 0x089431f0u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
    memcpy(fpr, floating_out_19.fpr, sizeof floating_out_19.fpr);
    condition = floating_out_19.condition;
    gpr[1] = returned_19.at;
    gpr[2] = returned_19.v0;
    gpr[3] = returned_19.v1;
    gpr[4] = returned_19.a0;
    gpr[5] = returned_19.a1;
    gpr[6] = returned_19.a2;
    gpr[7] = returned_19.a3;
    gpr[8] = returned_19.t0;
    gpr[9] = returned_19.t1;
    gpr[10] = returned_19.t2;
    gpr[11] = returned_19.t3;
    gpr[12] = returned_19.t4;
    gpr[13] = returned_19.t5;
    gpr[14] = returned_19.t6;
    gpr[15] = returned_19.t7;
    gpr[24] = returned_19.t8;
    gpr[25] = returned_19.t9;
    memory->write(memory->context, gpr[16] + 0x71u, 1u, 0u & 0xffu);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x14u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_28 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x14u, 4u, fpr[12]);
    if (take_branch_28) {
        goto block_35;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_42;
    block_35: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_42: ;
    int take_branch_42 = gpr[4] == 0u;
    if (take_branch_42) {
        goto block_56;
    }
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & 0x2u;
    int take_branch_46 = gpr[4] == 0u;
    if (take_branch_46) {
        goto block_54;
    }
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = 0u - 5u;
    gpr[4] = gpr[4] & gpr[5];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, 0u & 0xffu);
    block_54: ;
    gpr[31] = 0x0894327cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_54[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_54;
    mhx_floating_registers floating_in_54;
    memcpy(floating_in_54.fpr, fpr, sizeof fpr);
    floating_in_54.condition = condition;
    mhx_floating_return floating_out_54;
    environment->call(memory->context, 0x089432e0u, 0x0894327cu, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
    memcpy(fpr, floating_out_54.fpr, sizeof floating_out_54.fpr);
    condition = floating_out_54.condition;
    gpr[1] = returned_54.at;
    gpr[2] = returned_54.v0;
    gpr[3] = returned_54.v1;
    gpr[4] = returned_54.a0;
    gpr[5] = returned_54.a1;
    gpr[6] = returned_54.a2;
    gpr[7] = returned_54.a3;
    gpr[8] = returned_54.t0;
    gpr[9] = returned_54.t1;
    gpr[10] = returned_54.t2;
    gpr[11] = returned_54.t3;
    gpr[12] = returned_54.t4;
    gpr[13] = returned_54.t5;
    gpr[14] = returned_54.t6;
    gpr[15] = returned_54.t7;
    gpr[24] = returned_54.t8;
    gpr[25] = returned_54.t9;
    block_56: ;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088eab04(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    gpr[5] = 0x089f0000u;
    gpr[6] = 0xc7000000u;
    fpr[12] = memory->read(memory->context, gpr[5] + 0xfffff680u, 4u);
    fpr[13] = gpr[6];
    gpr[6] = 0x41900000u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[13]));
    fpr[14] = gpr[6];
    fpr[14] = mhx_bits32(mhx_float32(fpr[12]) / mhx_float32(fpr[14]));
    gpr[6] = (memory->read(memory->context, gpr[4] + (98u), 2u) & 0xffffu);
    fpr[15] = gpr[6];
    fpr[15] = mhx_bits32((float)mhx_signed_word(fpr[15]));
    fpr[14] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[14]));
    fpr[14] = (uint32_t)(int32_t)mhx_float32(fpr[14]);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x18u, 4u);
    gpr[6] = fpr[14];
    memory->write(memory->context, gpr[4] + 0x62u, 2u, gpr[6] & 0xffffu);
    fpr[16] = memory->read(memory->context, gpr[5] + 0xfffff680u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[16]));
    gpr[7] = 0x4f000000u;
    fpr[12] = gpr[7];
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_26 = condition == 0u;
    memory->write(memory->context, gpr[4] + 0x18u, 4u, fpr[13]);
    if (take_branch_26) {
        goto block_33;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_40;
    block_33: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_40: ;
    int take_branch_40 = gpr[4] == 0u;
    if (take_branch_40) {
        goto block_55;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088eabbcu;
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[5] & 0xffffu);
    const uint32_t arguments_44[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_44;
    mhx_floating_registers floating_in_44;
    memcpy(floating_in_44.fpr, fpr, sizeof fpr);
    floating_in_44.condition = condition;
    mhx_floating_return floating_out_44;
    environment->call(memory->context, 0x088eabf4u, 0x088eabbcu, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
    memcpy(fpr, floating_out_44.fpr, sizeof floating_out_44.fpr);
    condition = floating_out_44.condition;
    gpr[1] = returned_44.at;
    gpr[2] = returned_44.v0;
    gpr[3] = returned_44.v1;
    gpr[4] = returned_44.a0;
    gpr[5] = returned_44.a1;
    gpr[6] = returned_44.a2;
    gpr[7] = returned_44.a3;
    gpr[8] = returned_44.t0;
    gpr[9] = returned_44.t1;
    gpr[10] = returned_44.t2;
    gpr[11] = returned_44.t3;
    gpr[12] = returned_44.t4;
    gpr[13] = returned_44.t5;
    gpr[14] = returned_44.t6;
    gpr[15] = returned_44.t7;
    gpr[24] = returned_44.t8;
    gpr[25] = returned_44.t9;
    gpr[5] = 0x00030000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088eabccu;
    gpr[5] = gpr[5] + (245u);
    const uint32_t arguments_48[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_48;
    mhx_floating_registers floating_in_48;
    memcpy(floating_in_48.fpr, fpr, sizeof fpr);
    floating_in_48.condition = condition;
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x08804544u, 0x088eabccu, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
    memcpy(fpr, floating_out_48.fpr, sizeof floating_out_48.fpr);
    condition = floating_out_48.condition;
    gpr[1] = returned_48.at;
    gpr[2] = returned_48.v0;
    gpr[3] = returned_48.v1;
    gpr[4] = returned_48.a0;
    gpr[5] = returned_48.a1;
    gpr[6] = returned_48.a2;
    gpr[7] = returned_48.a3;
    gpr[8] = returned_48.t0;
    gpr[9] = returned_48.t1;
    gpr[10] = returned_48.t2;
    gpr[11] = returned_48.t3;
    gpr[12] = returned_48.t4;
    gpr[13] = returned_48.t5;
    gpr[14] = returned_48.t6;
    gpr[15] = returned_48.t7;
    gpr[24] = returned_48.t8;
    gpr[25] = returned_48.t9;
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_55: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08900ea4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x14u, 4u);
    gpr[5] = 0x4f000000u;
    fpr[12] = gpr[5];
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_7 = condition == 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_7) {
        goto block_14;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x0000000fu;
    gpr[4] = gpr[4] & 0xffu;
    goto block_21;
    block_14: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x0000000fu;
    gpr[4] = gpr[4] & 0xffu;
    block_21: ;
    int take_branch_21 = gpr[4] == 0u;
    gpr[4] = 0x089f0000u;
    if (take_branch_21) {
        goto block_41;
    }
    gpr[5] = 0x47000000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[14] = gpr[5];
    gpr[5] = 0x41700000u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[14]));
    fpr[15] = gpr[5];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) / mhx_float32(fpr[15]));
    gpr[5] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    fpr[16] = gpr[5];
    fpr[16] = mhx_bits32((float)mhx_signed_word(fpr[16]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[16]) + mhx_float32(fpr[12]));
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[5] & 0xffffu);
    fpr[14] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[14]));
    memory->write(memory->context, gpr[16] + 0x14u, 4u, fpr[13]);
    goto block_52;
    block_41: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    int take_branch_43 = gpr[5] == 0u;
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[4] & 0xffffu);
    if (take_branch_43) {
        goto block_52;
    }
    gpr[4] = 0u | 0xau;
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0xe4u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x14u, 4u, fpr[12]);
    block_52: ;
    gpr[31] = 0x08900f7cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_52[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_52;
    mhx_floating_registers floating_in_52;
    memcpy(floating_in_52.fpr, fpr, sizeof fpr);
    floating_in_52.condition = condition;
    mhx_floating_return floating_out_52;
    environment->call(memory->context, 0x08804000u, 0x08900f7cu, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
    memcpy(fpr, floating_out_52.fpr, sizeof floating_out_52.fpr);
    condition = floating_out_52.condition;
    gpr[1] = returned_52.at;
    gpr[2] = returned_52.v0;
    gpr[3] = returned_52.v1;
    gpr[4] = returned_52.a0;
    gpr[5] = returned_52.a1;
    gpr[6] = returned_52.a2;
    gpr[7] = returned_52.a3;
    gpr[8] = returned_52.t0;
    gpr[9] = returned_52.t1;
    gpr[10] = returned_52.t2;
    gpr[11] = returned_52.t3;
    gpr[12] = returned_52.t4;
    gpr[13] = returned_52.t5;
    gpr[14] = returned_52.t6;
    gpr[15] = returned_52.t7;
    gpr[24] = returned_52.t8;
    gpr[25] = returned_52.t9;
    gpr[31] = 0x08900f84u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_54[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_54;
    mhx_floating_registers floating_in_54;
    memcpy(floating_in_54.fpr, fpr, sizeof fpr);
    floating_in_54.condition = condition;
    mhx_floating_return floating_out_54;
    environment->call(memory->context, 0x0880e1d0u, 0x08900f84u, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
    memcpy(fpr, floating_out_54.fpr, sizeof floating_out_54.fpr);
    condition = floating_out_54.condition;
    gpr[1] = returned_54.at;
    gpr[2] = returned_54.v0;
    gpr[3] = returned_54.v1;
    gpr[4] = returned_54.a0;
    gpr[5] = returned_54.a1;
    gpr[6] = returned_54.a2;
    gpr[7] = returned_54.a3;
    gpr[8] = returned_54.t0;
    gpr[9] = returned_54.t1;
    gpr[10] = returned_54.t2;
    gpr[11] = returned_54.t3;
    gpr[12] = returned_54.t4;
    gpr[13] = returned_54.t5;
    gpr[14] = returned_54.t6;
    gpr[15] = returned_54.t7;
    gpr[24] = returned_54.t8;
    gpr[25] = returned_54.t9;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}
