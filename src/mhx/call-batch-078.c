#include "cop1_call.h"

uint32_t mhx_08928aa8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = memory->read(memory->context, gpr[6] + (0u), 4u);
    gpr[7] = memory->read(memory->context, gpr[6] + (4u), 4u);
    gpr[8] = memory->read(memory->context, gpr[6] + (8u), 4u);
    gpr[6] = memory->read(memory->context, gpr[6] + (12u), 4u);
    memory->write(memory->context, gpr[16] + 0x0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x4u, 4u, gpr[7]);
    memory->write(memory->context, gpr[16] + 0x8u, 4u, gpr[8]);
    gpr[4] = 0x3f800000u;
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, gpr[16] + 0xcu, 4u, gpr[6]);
    fpr[20] = gpr[4];
    gpr[4] = gpr[16] | 0u;
    memory->write(memory->context, gpr[16] + 0xcu, 4u, fpr[20]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x08928af4u;
    gpr[6] = gpr[16] | 0u;
    const uint32_t arguments_17[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_17;
    mhx_floating_registers floating_in_17;
    memcpy(floating_in_17.fpr, fpr, sizeof fpr);
    floating_in_17.condition = condition;
    mhx_floating_return floating_out_17;
    environment->call(memory->context, 0x08926644u, 0x08928af4u, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
    memcpy(fpr, floating_out_17.fpr, sizeof floating_out_17.fpr);
    condition = floating_out_17.condition;
    gpr[1] = returned_17.at;
    gpr[2] = returned_17.v0;
    gpr[3] = returned_17.v1;
    gpr[4] = returned_17.a0;
    gpr[5] = returned_17.a1;
    gpr[6] = returned_17.a2;
    gpr[7] = returned_17.a3;
    gpr[8] = returned_17.t0;
    gpr[9] = returned_17.t1;
    gpr[10] = returned_17.t2;
    gpr[11] = returned_17.t3;
    gpr[12] = returned_17.t4;
    gpr[13] = returned_17.t5;
    gpr[14] = returned_17.t6;
    gpr[15] = returned_17.t7;
    gpr[24] = returned_17.t8;
    gpr[25] = returned_17.t9;
    fpr[16] = memory->read(memory->context, gpr[16] + 0xcu, 4u);
    fpr[17] = mhx_bits32(mhx_float32(fpr[20]) / mhx_float32(fpr[16]));
    fpr[15] = memory->read(memory->context, gpr[16] + 0x0u, 4u);
    fpr[14] = memory->read(memory->context, gpr[16] + 0x4u, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x8u, 4u);
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) * mhx_float32(fpr[17]));
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) * mhx_float32(fpr[17]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[17]));
    fpr[16] = mhx_bits32(mhx_float32(fpr[16]) * mhx_float32(fpr[17]));
    memory->write(memory->context, gpr[16] + 0x0u, 4u, fpr[15]);
    memory->write(memory->context, gpr[16] + 0x4u, 4u, fpr[14]);
    gpr[5] = 0xbf800000u;
    memory->write(memory->context, gpr[16] + 0x8u, 4u, fpr[13]);
    fpr[12] = gpr[5];
    gpr[4] = 0u | 0x0u;
    condition = mhx_float32(fpr[15]) <= mhx_float32(fpr[20]);
    memory->write(memory->context, gpr[16] + 0xcu, 4u, fpr[16]);
    int take_branch_36 = condition == 0u;
    if (take_branch_36) {
        gpr[4] = 0u | 0x1u;
        goto block_38;
    }
    block_38: ;
    gpr[6] = 0u | 0x0u;
    condition = mhx_float32(fpr[15]) < mhx_float32(fpr[12]);
    int take_branch_41 = condition != 0u;
    if (take_branch_41) {
        gpr[6] = 0u | 0x2u;
        goto block_43;
    }
    block_43: ;
    gpr[5] = 0u | 0x0u;
    condition = mhx_float32(fpr[14]) <= mhx_float32(fpr[20]);
    int take_branch_46 = condition == 0u;
    if (take_branch_46) {
        gpr[5] = 0u | 0x4u;
        goto block_48;
    }
    block_48: ;
    gpr[6] = gpr[4] | gpr[6];
    condition = mhx_float32(fpr[14]) < mhx_float32(fpr[12]);
    gpr[4] = 0u | 0x0u;
    int take_branch_51 = condition != 0u;
    if (take_branch_51) {
        gpr[4] = 0u | 0x8u;
        goto block_53;
    }
    block_53: ;
    gpr[8] = 0u | 0x0u;
    condition = mhx_float32(fpr[13]) <= mhx_float32(fpr[20]);
    int take_branch_56 = condition == 0u;
    if (take_branch_56) {
        gpr[8] = 0u | 0x10u;
        goto block_58;
    }
    block_58: ;
    gpr[7] = 0u | 0x0u;
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_61 = condition != 0u;
    if (take_branch_61) {
        gpr[7] = 0u | 0x20u;
        goto block_63;
    }
    block_63: ;
    gpr[4] = gpr[4] | gpr[8];
    gpr[4] = gpr[4] | gpr[7];
    gpr[5] = gpr[6] | gpr[5];
    gpr[2] = gpr[5] | gpr[4];
    gpr[2] = gpr[2] & 0x3fu;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_089289e4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    gpr[6] = gpr[4] | 0u;
    gpr[16] = 0u | 0x0u;
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    gpr[31] = 0x08928a00u;
    gpr[4] = sp + (16u);
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08926644u, 0x08928a00u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
    memcpy(fpr, floating_out_5.fpr, sizeof floating_out_5.fpr);
    condition = floating_out_5.condition;
    gpr[1] = returned_5.at;
    gpr[2] = returned_5.v0;
    gpr[3] = returned_5.v1;
    gpr[4] = returned_5.a0;
    gpr[5] = returned_5.a1;
    gpr[6] = returned_5.a2;
    gpr[7] = returned_5.a3;
    gpr[8] = returned_5.t0;
    gpr[9] = returned_5.t1;
    gpr[10] = returned_5.t2;
    gpr[11] = returned_5.t3;
    gpr[12] = returned_5.t4;
    gpr[13] = returned_5.t5;
    gpr[14] = returned_5.t6;
    gpr[15] = returned_5.t7;
    gpr[24] = returned_5.t8;
    gpr[25] = returned_5.t9;
    fpr[16] = memory->read(memory->context, sp + 0x1cu, 4u);
    fpr[17] = 0u;
    fpr[14] = memory->read(memory->context, sp + 0x10u, 4u);
    fpr[13] = memory->read(memory->context, sp + 0x14u, 4u);
    fpr[15] = fpr[16] ^ 0x80000000u;
    condition = mhx_float32(fpr[16]) < mhx_float32(fpr[17]);
    int take_branch_14 = condition == 0u;
    fpr[12] = memory->read(memory->context, sp + 0x18u, 4u);
    if (take_branch_14) {
        goto block_19;
    }
    memory->write(memory->context, sp + 0x1cu, 4u, fpr[15]);
    fpr[16] = fpr[15];
    fpr[15] = fpr[16] ^ 0x80000000u;
    block_19: ;
    condition = mhx_float32(fpr[14]) <= mhx_float32(fpr[16]);
    int take_branch_21 = condition == 0u;
    if (take_branch_21) {
        gpr[16] = 0u | 0x1u;
        goto block_23;
    }
    block_23: ;
    condition = mhx_float32(fpr[14]) < mhx_float32(fpr[15]);
    int take_branch_25 = condition != 0u;
    if (take_branch_25) {
        gpr[16] = gpr[16] | 0x2u;
        goto block_27;
    }
    block_27: ;
    condition = mhx_float32(fpr[13]) <= mhx_float32(fpr[16]);
    int take_branch_29 = condition == 0u;
    if (take_branch_29) {
        gpr[16] = gpr[16] | 0x4u;
        goto block_31;
    }
    block_31: ;
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[15]);
    int take_branch_33 = condition != 0u;
    if (take_branch_33) {
        gpr[16] = gpr[16] | 0x8u;
        goto block_35;
    }
    block_35: ;
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[16]);
    int take_branch_37 = condition == 0u;
    if (take_branch_37) {
        gpr[16] = gpr[16] | 0x10u;
        goto block_39;
    }
    block_39: ;
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[15]);
    int take_branch_41 = condition != 0u;
    if (take_branch_41) {
        gpr[16] = gpr[16] | 0x20u;
        goto block_43;
    }
    block_43: ;
    gpr[2] = gpr[16] & 0x3fu;
    gpr[2] = gpr[2] < 0x00000001u;
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08953614(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.registers.v0,
        [4] = in->base.registers.a0,
        [5] = in->base.registers.a1,
        [6] = in->base.registers.a2,
        [7] = in->base.registers.a3,
        [31] = in->base.ra,
    };
    gpr[5] = memory->read(memory->context, gpr[4] + (112u), 4u);
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    int take_branch_3 = gpr[5] == 0u;
    if (take_branch_3) {
        gpr[5] = memory->read(memory->context, gpr[4] + (116u), 4u);
        goto block_11;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (128u), 4u);
    gpr[7] = memory->read(memory->context, gpr[5] + (8u), 4u);
    int take_branch_7 = gpr[6] != gpr[7];
    if (take_branch_7) {
        gpr[5] = memory->read(memory->context, gpr[4] + (116u), 4u);
        goto block_11;
    }
    memory->write(memory->context, gpr[5] + 0x70u, 4u, 0u);
    gpr[5] = memory->read(memory->context, gpr[4] + (116u), 4u);
    block_11: ;
    int take_branch_11 = gpr[5] == 0u;
    if (take_branch_11) {
        gpr[5] = memory->read(memory->context, gpr[4] + (120u), 4u);
        goto block_19;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (132u), 4u);
    gpr[7] = memory->read(memory->context, gpr[5] + (8u), 4u);
    int take_branch_15 = gpr[6] != gpr[7];
    if (take_branch_15) {
        gpr[5] = memory->read(memory->context, gpr[4] + (120u), 4u);
        goto block_19;
    }
    memory->write(memory->context, gpr[5] + 0x70u, 4u, 0u);
    gpr[5] = memory->read(memory->context, gpr[4] + (120u), 4u);
    block_19: ;
    int take_branch_19 = gpr[5] == 0u;
    if (take_branch_19) {
        gpr[5] = memory->read(memory->context, gpr[4] + (124u), 4u);
        goto block_27;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (136u), 4u);
    gpr[7] = memory->read(memory->context, gpr[5] + (8u), 4u);
    int take_branch_23 = gpr[6] != gpr[7];
    if (take_branch_23) {
        gpr[5] = memory->read(memory->context, gpr[4] + (124u), 4u);
        goto block_27;
    }
    memory->write(memory->context, gpr[5] + 0x70u, 4u, 0u);
    gpr[5] = memory->read(memory->context, gpr[4] + (124u), 4u);
    block_27: ;
    int take_branch_27 = gpr[5] == 0u;
    if (take_branch_27) {
        goto block_34;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (140u), 4u);
    gpr[7] = memory->read(memory->context, gpr[5] + (8u), 4u);
    int take_branch_31 = gpr[6] != gpr[7];
    if (take_branch_31) {
        goto block_34;
    }
    memory->write(memory->context, gpr[5] + 0x70u, 4u, 0u);
    block_34: ;
    int take_branch_34 = gpr[4] == 0u;
    if (take_branch_34) {
        goto block_43;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_41 = gpr[6];
    gpr[31] = 0x089536c0u;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_41[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_41;
    environment->call(memory->context, target_41, 0x089536c0u, sp, arguments_41, &returned_41);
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
    block_43: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
}

uint32_t mhx_08871984(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 96u;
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
    memory->write(memory->context, sp + 72u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[6] = 0x41200000u;
    memory->write(memory->context, sp + 0x44u, 4u, fpr[20]);
    memory->write(memory->context, sp + 80u, 4u, gpr[18]);
    fpr[20] = gpr[6];
    gpr[5] = gpr[5] & 0xffu;
    gpr[18] = 0u | 0x4000u;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    memory->write(memory->context, sp + 76u, 4u, gpr[17]);
    memory->write(memory->context, sp + 84u, 4u, gpr[31]);
    int take_branch_13 = gpr[5] == 0u;
    gpr[17] = sp + (32u);
    if (take_branch_13) {
        goto block_26;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x7cu, 4u);
    gpr[5] = 0x41800000u;
    fpr[14] = gpr[5];
    int take_branch_18 = gpr[4] != gpr[18];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[14]));
    if (take_branch_18) {
        goto block_23;
    }
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    memory->write(memory->context, sp + 0x20u, 4u, fpr[12]);
    goto block_27;
    block_23: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    memory->write(memory->context, sp + 0x20u, 4u, fpr[12]);
    goto block_27;
    block_26: ;
    memory->write(memory->context, sp + 0x20u, 4u, fpr[13]);
    block_27: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    memory->write(memory->context, sp + 0x24u, 4u, fpr[12]);
    gpr[6] = gpr[4] << 16u;
    memory->write(memory->context, sp + 0x28u, 4u, fpr[13]);
    gpr[5] = gpr[16] + (332u);
    gpr[6] = ((gpr[6] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[4] = gpr[16] | 0u;
    gpr[7] = gpr[17] | 0u;
    gpr[8] = 0u - 3u;
    gpr[9] = 0u | 0x1u;
    gpr[10] = 0u - 2u;
    gpr[31] = 0x08871a28u;
    gpr[11] = 0u | 0x2u;
    const uint32_t arguments_39[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_39;
    mhx_floating_registers floating_in_39;
    memcpy(floating_in_39.fpr, fpr, sizeof fpr);
    floating_in_39.condition = condition;
    mhx_floating_return floating_out_39;
    environment->call(memory->context, 0x0880cf24u, 0x08871a28u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
    memcpy(fpr, floating_out_39.fpr, sizeof floating_out_39.fpr);
    condition = floating_out_39.condition;
    gpr[1] = returned_39.at;
    gpr[2] = returned_39.v0;
    gpr[3] = returned_39.v1;
    gpr[4] = returned_39.a0;
    gpr[5] = returned_39.a1;
    gpr[6] = returned_39.a2;
    gpr[7] = returned_39.a3;
    gpr[8] = returned_39.t0;
    gpr[9] = returned_39.t1;
    gpr[10] = returned_39.t2;
    gpr[11] = returned_39.t3;
    gpr[12] = returned_39.t4;
    gpr[13] = returned_39.t5;
    gpr[14] = returned_39.t6;
    gpr[15] = returned_39.t7;
    gpr[24] = returned_39.t8;
    gpr[25] = returned_39.t9;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = gpr[16] + (44u);
    gpr[4] = gpr[4] & 0x20u;
    gpr[4] = gpr[4] < 0x00000001u;
    memory->write(memory->context, gpr[16] + 0x70u, 1u, gpr[4] & 0xffu);
    fpr[12] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    fpr[13] = memory->read(memory->context, gpr[5] + 0x0u, 4u);
    gpr[4] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[5] + 0x8u, 4u);
    memory->write(memory->context, sp + 0x30u, 4u, gpr[4]);
    fpr[15] = memory->read(memory->context, sp + 0x30u, 4u);
    gpr[4] = fpr[13];
    gpr[6] = 0x40a00000u;
    gpr[5] = fpr[14];
    fpr[16] = gpr[6];
    memory->write(memory->context, sp + 0x2cu, 4u, gpr[4]);
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[16]));
    memory->write(memory->context, sp + 0x34u, 4u, gpr[5]);
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x7cu, 4u);
    int take_branch_61 = gpr[4] != gpr[18];
    memory->write(memory->context, sp + 0x30u, 4u, fpr[15]);
    if (take_branch_61) {
        goto block_68;
    }
    gpr[4] = 0x41800000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[13]));
    fpr[20] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[20]));
    goto block_72;
    block_68: ;
    gpr[4] = 0xc1800000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[13]));
    fpr[20] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    block_72: ;
    memory->write(memory->context, sp + 0x20u, 4u, fpr[20]);
    fpr[12] = 0u;
    gpr[4] = 0xc0800000u;
    fpr[13] = gpr[4];
    memory->write(memory->context, sp + 0x28u, 4u, fpr[12]);
    memory->write(memory->context, sp + 0x24u, 4u, fpr[13]);
    gpr[5] = sp + (44u);
    gpr[9] = sp + (56u);
    gpr[4] = gpr[16] | 0u;
    gpr[6] = gpr[17] | 0u;
    gpr[7] = 0u - 1u;
    gpr[8] = 0u | 0x2u;
    gpr[10] = 0u | 0u;
    gpr[31] = 0x08871ae0u;
    gpr[11] = 0u | 0u;
    const uint32_t arguments_85[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_85;
    mhx_floating_registers floating_in_85;
    memcpy(floating_in_85.fpr, fpr, sizeof fpr);
    floating_in_85.condition = condition;
    mhx_floating_return floating_out_85;
    environment->call(memory->context, 0x0880d2fcu, 0x08871ae0u, sp, arguments_85, &floating_in_85, &returned_85, &floating_out_85);
    memcpy(fpr, floating_out_85.fpr, sizeof floating_out_85.fpr);
    condition = floating_out_85.condition;
    gpr[1] = returned_85.at;
    gpr[2] = returned_85.v0;
    gpr[3] = returned_85.v1;
    gpr[4] = returned_85.a0;
    gpr[5] = returned_85.a1;
    gpr[6] = returned_85.a2;
    gpr[7] = returned_85.a3;
    gpr[8] = returned_85.t0;
    gpr[9] = returned_85.t1;
    gpr[10] = returned_85.t2;
    gpr[11] = returned_85.t3;
    gpr[12] = returned_85.t4;
    gpr[13] = returned_85.t5;
    gpr[14] = returned_85.t6;
    gpr[15] = returned_85.t7;
    gpr[24] = returned_85.t8;
    gpr[25] = returned_85.t9;
    int take_branch_87 = gpr[2] != 0u;
    gpr[17] = 0u | 0x0u;
    if (take_branch_87) {
        goto block_96;
    }
    gpr[16] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[16] & 0x20u;
    int take_branch_91 = gpr[4] == 0u;
    gpr[4] = gpr[16] & 0x4u;
    if (take_branch_91) {
        goto block_96;
    }
    int take_branch_93 = gpr[4] != 0u;
    if (take_branch_93) {
        goto block_96;
    }
    gpr[17] = 0u | 0x1u;
    block_96: ;
    gpr[2] = gpr[17] & 0xffu;
    fpr[20] = memory->read(memory->context, sp + 0x44u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0886de80(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.registers.v0,
        [4] = in->base.registers.a0,
        [5] = in->base.registers.a1,
        [6] = in->base.registers.a2,
        [7] = in->base.registers.a3,
        [16] = in->saved[0],
        [17] = in->saved[1],
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x0886de98u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_4[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x088078bcu, 0x0886de98u, sp, arguments_4, &returned_4);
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
    gpr[17] = gpr[2] | 0u;
    gpr[4] = gpr[17] & 0x1u;
    int take_branch_8 = gpr[4] == 0u;
    gpr[4] = gpr[17] & 0x10u;
    if (take_branch_8) {
        goto block_15;
    }
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0886deb8u;
    gpr[5] = gpr[5] + (66u);
    const uint32_t arguments_12[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08804544u, 0x0886deb8u, sp, arguments_12, &returned_12);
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
    gpr[4] = gpr[17] & 0x10u;
    block_15: ;
    int take_branch_15 = gpr[4] == 0u;
    gpr[4] = gpr[17] & 0x100u;
    if (take_branch_15) {
        goto block_46;
    }
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0886ded4u;
    gpr[5] = gpr[5] + (28u);
    const uint32_t arguments_19[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x08804544u, 0x0886ded4u, sp, arguments_19, &returned_19);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (128u), 4u);
    int take_branch_22 = gpr[4] == 0u;
    if (take_branch_22) {
        gpr[4] = memory->read(memory->context, gpr[16] + (136u), 4u);
        goto block_30;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (8u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (132u), 4u);
    int take_branch_26 = gpr[5] != gpr[6];
    if (take_branch_26) {
        gpr[4] = memory->read(memory->context, gpr[16] + (136u), 4u);
        goto block_30;
    }
    memory->write(memory->context, gpr[4] + 0x25u, 1u, 0u & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (136u), 4u);
    block_30: ;
    int take_branch_30 = gpr[4] == 0u;
    if (take_branch_30) {
        gpr[4] = memory->read(memory->context, gpr[16] + (144u), 4u);
        goto block_38;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (8u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (140u), 4u);
    int take_branch_34 = gpr[5] != gpr[6];
    gpr[5] = 0u | 0x1u;
    if (take_branch_34) {
        goto block_37;
    }
    memory->write(memory->context, gpr[4] + 0x6cu, 1u, gpr[5] & 0xffu);
    block_37: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (144u), 4u);
    block_38: ;
    int take_branch_38 = gpr[4] == 0u;
    if (take_branch_38) {
        gpr[4] = gpr[17] & 0x100u;
        goto block_46;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (8u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (140u), 4u);
    int take_branch_42 = gpr[5] != gpr[6];
    gpr[5] = 0u | 0x1u;
    if (take_branch_42) {
        goto block_45;
    }
    memory->write(memory->context, gpr[4] + 0x6cu, 1u, gpr[5] & 0xffu);
    block_45: ;
    gpr[4] = gpr[17] & 0x100u;
    block_46: ;
    int take_branch_46 = gpr[4] == 0u;
    if (take_branch_46) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
        goto block_65;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (136u), 4u);
    int take_branch_49 = gpr[4] == 0u;
    if (take_branch_49) {
        gpr[4] = memory->read(memory->context, gpr[16] + (144u), 4u);
        goto block_57;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (8u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (140u), 4u);
    int take_branch_53 = gpr[5] != gpr[6];
    if (take_branch_53) {
        gpr[4] = memory->read(memory->context, gpr[16] + (144u), 4u);
        goto block_57;
    }
    memory->write(memory->context, gpr[4] + 0x6cu, 1u, 0u & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (144u), 4u);
    block_57: ;
    int take_branch_57 = gpr[4] == 0u;
    if (take_branch_57) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
        goto block_65;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (8u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (140u), 4u);
    int take_branch_61 = gpr[5] != gpr[6];
    if (take_branch_61) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
        goto block_65;
    }
    memory->write(memory->context, gpr[4] + 0x6cu, 1u, 0u & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    block_65: ;
    int take_branch_65 = gpr[4] == 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_65) {
        goto block_81;
    }
    gpr[5] = 0u | 0u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x0886df9cu;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_69[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_69;
    environment->call(memory->context, 0x0880701cu, 0x0886df9cu, sp, arguments_69, &returned_69);
    gpr[1] = returned_69.at;
    gpr[2] = returned_69.v0;
    gpr[3] = returned_69.v1;
    gpr[4] = returned_69.a0;
    gpr[5] = returned_69.a1;
    gpr[6] = returned_69.a2;
    gpr[7] = returned_69.a3;
    gpr[8] = returned_69.t0;
    gpr[9] = returned_69.t1;
    gpr[10] = returned_69.t2;
    gpr[11] = returned_69.t3;
    gpr[12] = returned_69.t4;
    gpr[13] = returned_69.t5;
    gpr[14] = returned_69.t6;
    gpr[15] = returned_69.t7;
    gpr[24] = returned_69.t8;
    gpr[25] = returned_69.t9;
    gpr[4] = memory->read(memory->context, gpr[16] + (128u), 4u);
    int take_branch_72 = gpr[4] == 0u;
    if (take_branch_72) {
        memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
        goto block_80;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (8u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (132u), 4u);
    int take_branch_76 = gpr[5] != gpr[6];
    gpr[5] = 0u | 0x1u;
    if (take_branch_76) {
        goto block_79;
    }
    memory->write(memory->context, gpr[4] + 0x25u, 1u, gpr[5] & 0xffu);
    block_79: ;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    block_80: ;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    block_81: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
}

uint32_t mhx_088f14e4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (168u), 4u);
    gpr[6] = (memory->read(memory->context, gpr[4] + (108u), 1u) & 0xffu);
    gpr[5] = 0u | 0x6u;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[6] & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    gpr[31] = 0x088f1514u;
    gpr[4] = memory->read(memory->context, gpr[4] + (196u), 4u);
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x08963d88u, 0x088f1514u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
    memcpy(fpr, floating_out_10.fpr, sizeof floating_out_10.fpr);
    condition = floating_out_10.condition;
    gpr[1] = returned_10.at;
    gpr[2] = returned_10.v0;
    gpr[3] = returned_10.v1;
    gpr[4] = returned_10.a0;
    gpr[5] = returned_10.a1;
    gpr[6] = returned_10.a2;
    gpr[7] = returned_10.a3;
    gpr[8] = returned_10.t0;
    gpr[9] = returned_10.t1;
    gpr[10] = returned_10.t2;
    gpr[11] = returned_10.t3;
    gpr[12] = returned_10.t4;
    gpr[13] = returned_10.t5;
    gpr[14] = returned_10.t6;
    gpr[15] = returned_10.t7;
    gpr[24] = returned_10.t8;
    gpr[25] = returned_10.t9;
    fpr[12] = memory->read(memory->context, gpr[2] + 0x30u, 4u);
    memory->write(memory->context, gpr[16] + 0x2cu, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[2] + 0x34u, 4u);
    gpr[4] = memory->read(memory->context, gpr[16] + (168u), 4u);
    memory->write(memory->context, gpr[16] + 0x30u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[2] + 0x38u, 4u);
    memory->write(memory->context, gpr[16] + 0x34u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x44u, 4u);
    fpr[14] = 0u;
    gpr[5] = 0x40400000u;
    fpr[13] = gpr[5];
    gpr[4] = 0xc0400000u;
    condition = mhx_float32(fpr[12]) == mhx_float32(fpr[14]);
    gpr[17] = (memory->read(memory->context, gpr[16] + (112u), 2u) & 0xffffu);
    int take_branch_26 = condition != 0u;
    fpr[12] = gpr[4];
    if (take_branch_26) {
        goto block_37;
    }
    gpr[4] = gpr[17] - 128u;
    memory->write(memory->context, gpr[16] + 0x70u, 2u, gpr[4] & 0xffffu);
    gpr[17] = (memory->read(memory->context, gpr[16] + (112u), 2u) & 0xffffu);
    gpr[4] = 0u | 0xe000u;
    gpr[4] = (gpr[17] ^ 0x80000000u) < (gpr[4] ^ 0x80000000u);
    int take_branch_33 = gpr[4] == 0u;
    gpr[4] = 0u | 0xe000u;
    if (take_branch_33) {
        goto block_37;
    }
    memory->write(memory->context, gpr[16] + 0x70u, 2u, gpr[4] & 0xffffu);
    gpr[17] = (memory->read(memory->context, gpr[16] + (112u), 2u) & 0xffffu);
    block_37: ;
    fpr[14] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    fpr[15] = memory->read(memory->context, gpr[16] + 0x40u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[15]));
    condition = mhx_float32(fpr[14]) <= mhx_float32(fpr[13]);
    int take_branch_42 = condition == 0u;
    if (take_branch_42) {
        fpr[14] = fpr[13];
        goto block_44;
    }
    block_44: ;
    condition = mhx_float32(fpr[14]) < mhx_float32(fpr[12]);
    int take_branch_46 = condition != 0u;
    if (take_branch_46) {
        fpr[14] = fpr[12];
        goto block_48;
    }
    block_48: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (114u), 2u) & 0xffffu);
    gpr[5] = 0x45400000u;
    fpr[12] = gpr[4];
    fpr[13] = gpr[5];
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[14]) * mhx_float32(fpr[13]));
    gpr[4] = memory->read(memory->context, gpr[16] + (168u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (196u), 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[6] = fpr[12];
    memory->write(memory->context, gpr[16] + 0x72u, 2u, gpr[6] & 0xffffu);
    gpr[6] = (memory->read(memory->context, gpr[16] + (114u), 2u) & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[4] + (98u), 2u) & 0xffffu);
    gpr[16] = memory->read(memory->context, gpr[5] + (128u), 4u);
    gpr[4] = gpr[6] + gpr[4];
    gpr[18] = gpr[4] & 0xffffu;
    gpr[31] = 0x088f15f0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_65[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_65;
    mhx_floating_registers floating_in_65;
    memcpy(floating_in_65.fpr, fpr, sizeof fpr);
    floating_in_65.condition = condition;
    mhx_floating_return floating_out_65;
    environment->call(memory->context, 0x089267d8u, 0x088f15f0u, sp, arguments_65, &floating_in_65, &returned_65, &floating_out_65);
    memcpy(fpr, floating_out_65.fpr, sizeof floating_out_65.fpr);
    condition = floating_out_65.condition;
    gpr[1] = returned_65.at;
    gpr[2] = returned_65.v0;
    gpr[3] = returned_65.v1;
    gpr[4] = returned_65.a0;
    gpr[5] = returned_65.a1;
    gpr[6] = returned_65.a2;
    gpr[7] = returned_65.a3;
    gpr[8] = returned_65.t0;
    gpr[9] = returned_65.t1;
    gpr[10] = returned_65.t2;
    gpr[11] = returned_65.t3;
    gpr[12] = returned_65.t4;
    gpr[13] = returned_65.t5;
    gpr[14] = returned_65.t6;
    gpr[15] = returned_65.t7;
    gpr[24] = returned_65.t8;
    gpr[25] = returned_65.t9;
    gpr[4] = ((gpr[17] ^ 0x80000000u) >> 4u) - (0x80000000u >> 4u);
    gpr[6] = gpr[4] << 16u;
    gpr[6] = ((gpr[6] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088f1608u;
    gpr[5] = gpr[16] | 0u;
    const uint32_t arguments_71[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_71;
    mhx_floating_registers floating_in_71;
    memcpy(floating_in_71.fpr, fpr, sizeof fpr);
    floating_in_71.condition = condition;
    mhx_floating_return floating_out_71;
    environment->call(memory->context, 0x08927d68u, 0x088f1608u, sp, arguments_71, &floating_in_71, &returned_71, &floating_out_71);
    memcpy(fpr, floating_out_71.fpr, sizeof floating_out_71.fpr);
    condition = floating_out_71.condition;
    gpr[1] = returned_71.at;
    gpr[2] = returned_71.v0;
    gpr[3] = returned_71.v1;
    gpr[4] = returned_71.a0;
    gpr[5] = returned_71.a1;
    gpr[6] = returned_71.a2;
    gpr[7] = returned_71.a3;
    gpr[8] = returned_71.t0;
    gpr[9] = returned_71.t1;
    gpr[10] = returned_71.t2;
    gpr[11] = returned_71.t3;
    gpr[12] = returned_71.t4;
    gpr[13] = returned_71.t5;
    gpr[14] = returned_71.t6;
    gpr[15] = returned_71.t7;
    gpr[24] = returned_71.t8;
    gpr[25] = returned_71.t9;
    gpr[4] = ((gpr[18] ^ 0x80000000u) >> 4u) - (0x80000000u >> 4u);
    gpr[6] = gpr[4] << 16u;
    gpr[6] = ((gpr[6] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088f1620u;
    gpr[5] = gpr[16] | 0u;
    const uint32_t arguments_77[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_77;
    mhx_floating_registers floating_in_77;
    memcpy(floating_in_77.fpr, fpr, sizeof fpr);
    floating_in_77.condition = condition;
    mhx_floating_return floating_out_77;
    environment->call(memory->context, 0x08927dc0u, 0x088f1620u, sp, arguments_77, &floating_in_77, &returned_77, &floating_out_77);
    memcpy(fpr, floating_out_77.fpr, sizeof floating_out_77.fpr);
    condition = floating_out_77.condition;
    gpr[1] = returned_77.at;
    gpr[2] = returned_77.v0;
    gpr[3] = returned_77.v1;
    gpr[4] = returned_77.a0;
    gpr[5] = returned_77.a1;
    gpr[6] = returned_77.a2;
    gpr[7] = returned_77.a3;
    gpr[8] = returned_77.t0;
    gpr[9] = returned_77.t1;
    gpr[10] = returned_77.t2;
    gpr[11] = returned_77.t3;
    gpr[12] = returned_77.t4;
    gpr[13] = returned_77.t5;
    gpr[14] = returned_77.t6;
    gpr[15] = returned_77.t7;
    gpr[24] = returned_77.t8;
    gpr[25] = returned_77.t9;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088f8b5c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_6 = gpr[4] == 0u;
    gpr[17] = gpr[16] + (44u);
    if (take_branch_6) {
        goto block_17;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (116u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_10 = gpr[5] != gpr[6];
    gpr[17] = gpr[16] + (44u);
    if (take_branch_10) {
        goto block_17;
    }
    gpr[5] = (memory->read(memory->context, gpr[4] + (174u), 2u) & 0xffffu);
    gpr[6] = 0u - 5u;
    gpr[5] = gpr[5] & gpr[6];
    memory->write(memory->context, gpr[4] + 0xaeu, 2u, gpr[5] & 0xffffu);
    gpr[17] = gpr[16] + (44u);
    block_17: ;
    gpr[6] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[4] = 0u | 0x1u;
    gpr[31] = 0x088f8bb0u;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_19[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_19;
    mhx_floating_registers floating_in_19;
    memcpy(floating_in_19.fpr, fpr, sizeof fpr);
    floating_in_19.condition = condition;
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x08952de8u, 0x088f8bb0u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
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
    gpr[6] = 0x3f000000u;
    gpr[4] = gpr[17] | 0u;
    fpr[12] = gpr[6];
    gpr[31] = 0x088f8bc4u;
    gpr[5] = 0u | 0x5u;
    const uint32_t arguments_24[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_24;
    mhx_floating_registers floating_in_24;
    memcpy(floating_in_24.fpr, fpr, sizeof fpr);
    floating_in_24.condition = condition;
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x08952f40u, 0x088f8bc4u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
    memcpy(fpr, floating_out_24.fpr, sizeof floating_out_24.fpr);
    condition = floating_out_24.condition;
    gpr[1] = returned_24.at;
    gpr[2] = returned_24.v0;
    gpr[3] = returned_24.v1;
    gpr[4] = returned_24.a0;
    gpr[5] = returned_24.a1;
    gpr[6] = returned_24.a2;
    gpr[7] = returned_24.a3;
    gpr[8] = returned_24.t0;
    gpr[9] = returned_24.t1;
    gpr[10] = returned_24.t2;
    gpr[11] = returned_24.t3;
    gpr[12] = returned_24.t4;
    gpr[13] = returned_24.t5;
    gpr[14] = returned_24.t6;
    gpr[15] = returned_24.t7;
    gpr[24] = returned_24.t8;
    gpr[25] = returned_24.t9;
    gpr[4] = memory->read(memory->context, gpr[16] + (144u), 4u);
    int take_branch_27 = gpr[4] == 0u;
    if (take_branch_27) {
        gpr[4] = memory->read(memory->context, gpr[16] + (152u), 4u);
        goto block_41;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (148u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_31 = gpr[5] != gpr[6];
    if (take_branch_31) {
        gpr[4] = memory->read(memory->context, gpr[16] + (152u), 4u);
        goto block_41;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_38 = gpr[6];
    gpr[31] = 0x088f8bfcu;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_38[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_38;
    mhx_floating_registers floating_in_38;
    memcpy(floating_in_38.fpr, fpr, sizeof fpr);
    floating_in_38.condition = condition;
    mhx_floating_return floating_out_38;
    environment->call(memory->context, target_38, 0x088f8bfcu, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
    memcpy(fpr, floating_out_38.fpr, sizeof floating_out_38.fpr);
    condition = floating_out_38.condition;
    gpr[1] = returned_38.at;
    gpr[2] = returned_38.v0;
    gpr[3] = returned_38.v1;
    gpr[4] = returned_38.a0;
    gpr[5] = returned_38.a1;
    gpr[6] = returned_38.a2;
    gpr[7] = returned_38.a3;
    gpr[8] = returned_38.t0;
    gpr[9] = returned_38.t1;
    gpr[10] = returned_38.t2;
    gpr[11] = returned_38.t3;
    gpr[12] = returned_38.t4;
    gpr[13] = returned_38.t5;
    gpr[14] = returned_38.t6;
    gpr[15] = returned_38.t7;
    gpr[24] = returned_38.t8;
    gpr[25] = returned_38.t9;
    gpr[4] = memory->read(memory->context, gpr[16] + (152u), 4u);
    block_41: ;
    int take_branch_41 = gpr[4] == 0u;
    if (take_branch_41) {
        gpr[4] = 0u | 0x3u;
        goto block_55;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (156u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_45 = gpr[5] != gpr[6];
    if (take_branch_45) {
        gpr[4] = 0u | 0x3u;
        goto block_55;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_52 = gpr[6];
    gpr[31] = 0x088f8c34u;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_52[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_52;
    mhx_floating_registers floating_in_52;
    memcpy(floating_in_52.fpr, fpr, sizeof fpr);
    floating_in_52.condition = condition;
    mhx_floating_return floating_out_52;
    environment->call(memory->context, target_52, 0x088f8c34u, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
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
    gpr[4] = 0u | 0x3u;
    block_55: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08849eb4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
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
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[20]);
    memory->write(memory->context, sp + 48u, 4u, gpr[16]);
    memory->write(memory->context, sp + 52u, 4u, gpr[31]);
    gpr[31] = 0x08849eccu;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_4[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_4;
    mhx_floating_registers floating_in_4;
    memcpy(floating_in_4.fpr, fpr, sizeof fpr);
    floating_in_4.condition = condition;
    mhx_floating_return floating_out_4;
    environment->call(memory->context, 0x088041b4u, 0x08849eccu, sp, arguments_4, &floating_in_4, &returned_4, &floating_out_4);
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
    fpr[12] = memory->read(memory->context, gpr[16] + 0x38u, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[14] = memory->read(memory->context, gpr[16] + 0x3cu, 4u);
    fpr[15] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[15]));
    fpr[20] = 0u;
    memory->write(memory->context, sp + 0x28u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x20u, 4u, fpr[12]);
    gpr[7] = 0x40a00000u;
    memory->write(memory->context, sp + 0x24u, 4u, fpr[14]);
    fpr[13] = fpr[20];
    gpr[5] = gpr[16] + (708u);
    fpr[12] = gpr[7];
    gpr[6] = sp + (32u);
    fpr[15] = fpr[20];
    fpr[14] = fpr[20];
    gpr[31] = 0x08849f18u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_23[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_23;
    mhx_floating_registers floating_in_23;
    memcpy(floating_in_23.fpr, fpr, sizeof fpr);
    floating_in_23.condition = condition;
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x0880dc3cu, 0x08849f18u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    memcpy(fpr, floating_out_23.fpr, sizeof floating_out_23.fpr);
    condition = floating_out_23.condition;
    gpr[1] = returned_23.at;
    gpr[2] = returned_23.v0;
    gpr[3] = returned_23.v1;
    gpr[4] = returned_23.a0;
    gpr[5] = returned_23.a1;
    gpr[6] = returned_23.a2;
    gpr[7] = returned_23.a3;
    gpr[8] = returned_23.t0;
    gpr[9] = returned_23.t1;
    gpr[10] = returned_23.t2;
    gpr[11] = returned_23.t3;
    gpr[12] = returned_23.t4;
    gpr[13] = returned_23.t5;
    gpr[14] = returned_23.t6;
    gpr[15] = returned_23.t7;
    gpr[24] = returned_23.t8;
    gpr[25] = returned_23.t9;
    gpr[31] = 0x08849f20u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_25[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_25;
    mhx_floating_registers floating_in_25;
    memcpy(floating_in_25.fpr, fpr, sizeof fpr);
    floating_in_25.condition = condition;
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x0880bd48u, 0x08849f20u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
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
    int take_branch_27 = gpr[2] == 0u;
    gpr[5] = 0x41200000u;
    if (take_branch_27) {
        goto block_31;
    }
    gpr[4] = 0u | 0x5u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_31: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08849f3cu;
    fpr[12] = gpr[5];
    const uint32_t arguments_32[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_32;
    mhx_floating_registers floating_in_32;
    memcpy(floating_in_32.fpr, fpr, sizeof fpr);
    floating_in_32.condition = condition;
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x088041e8u, 0x08849f3cu, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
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
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x70u, 4u);
    int take_branch_36 = gpr[2] == 0u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    if (take_branch_36) {
        goto block_40;
    }
    gpr[4] = 0u | 0x5u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_40: ;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x44u, 4u);
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[20]);
    int take_branch_43 = condition != 0u;
    gpr[4] = 0xc2a00000u;
    if (take_branch_43) {
        goto block_54;
    }
    gpr[4] = 0x42a00000u;
    fpr[13] = gpr[4];
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_49 = condition != 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_49) {
        goto block_62;
    }
    gpr[4] = 0u | 0x4u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    goto block_61;
    block_54: ;
    fpr[13] = gpr[4];
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[13]);
    int take_branch_57 = condition == 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_57) {
        goto block_62;
    }
    gpr[4] = 0u | 0x4u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_61: ;
    gpr[4] = gpr[16] | 0u;
    block_62: ;
    gpr[5] = 0u - 3u;
    gpr[6] = 0u | 0x1u;
    gpr[7] = 0u - 2u;
    gpr[31] = 0x08849fc0u;
    gpr[8] = 0u | 0x2u;
    const uint32_t arguments_65[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_65;
    mhx_floating_registers floating_in_65;
    memcpy(floating_in_65.fpr, fpr, sizeof fpr);
    floating_in_65.condition = condition;
    mhx_floating_return floating_out_65;
    environment->call(memory->context, 0x0880cfdcu, 0x08849fc0u, sp, arguments_65, &floating_in_65, &returned_65, &floating_out_65);
    memcpy(fpr, floating_out_65.fpr, sizeof floating_out_65.fpr);
    condition = floating_out_65.condition;
    gpr[1] = returned_65.at;
    gpr[2] = returned_65.v0;
    gpr[3] = returned_65.v1;
    gpr[4] = returned_65.a0;
    gpr[5] = returned_65.a1;
    gpr[6] = returned_65.a2;
    gpr[7] = returned_65.a3;
    gpr[8] = returned_65.t0;
    gpr[9] = returned_65.t1;
    gpr[10] = returned_65.t2;
    gpr[11] = returned_65.t3;
    gpr[12] = returned_65.t4;
    gpr[13] = returned_65.t5;
    gpr[14] = returned_65.t6;
    gpr[15] = returned_65.t7;
    gpr[24] = returned_65.t8;
    gpr[25] = returned_65.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu);
    int take_branch_68 = gpr[4] == 0u;
    gpr[4] = 0u | 0x4u;
    if (take_branch_68) {
        goto block_71;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_71: ;
    fpr[20] = memory->read(memory->context, sp + 0x2cu, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0886d6a0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.registers.v0,
        [4] = in->base.registers.a0,
        [5] = in->base.registers.a1,
        [6] = in->base.registers.a2,
        [7] = in->base.registers.a3,
        [16] = in->saved[0],
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (128u), 4u);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_5 = gpr[4] == 0u;
    if (take_branch_5) {
        gpr[4] = memory->read(memory->context, gpr[16] + (136u), 4u);
        goto block_19;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (8u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (132u), 4u);
    int take_branch_9 = gpr[5] != gpr[6];
    if (take_branch_9) {
        gpr[4] = memory->read(memory->context, gpr[16] + (136u), 4u);
        goto block_19;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_16 = gpr[6];
    gpr[31] = 0x0886d6e8u;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_16[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_16;
    environment->call(memory->context, target_16, 0x0886d6e8u, sp, arguments_16, &returned_16);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (136u), 4u);
    block_19: ;
    int take_branch_19 = gpr[4] == 0u;
    if (take_branch_19) {
        gpr[4] = memory->read(memory->context, gpr[16] + (144u), 4u);
        goto block_33;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (8u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (140u), 4u);
    int take_branch_23 = gpr[5] != gpr[6];
    if (take_branch_23) {
        gpr[4] = memory->read(memory->context, gpr[16] + (144u), 4u);
        goto block_33;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_30 = gpr[6];
    gpr[31] = 0x0886d720u;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    environment->call(memory->context, target_30, 0x0886d720u, sp, arguments_30, &returned_30);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (144u), 4u);
    block_33: ;
    int take_branch_33 = gpr[4] == 0u;
    if (take_branch_33) {
        gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
        goto block_47;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (8u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (148u), 4u);
    int take_branch_37 = gpr[5] != gpr[6];
    if (take_branch_37) {
        gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
        goto block_47;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_44 = gpr[6];
    gpr[31] = 0x0886d758u;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_44[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_44;
    environment->call(memory->context, target_44, 0x0886d758u, sp, arguments_44, &returned_44);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    block_47: ;
    int take_branch_47 = gpr[4] == 0u;
    if (take_branch_47) {
        goto block_60;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (8u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (124u), 4u);
    int take_branch_51 = gpr[5] != gpr[6];
    if (take_branch_51) {
        goto block_60;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_58 = gpr[6];
    gpr[31] = 0x0886d790u;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_58[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_58;
    environment->call(memory->context, target_58, 0x0886d790u, sp, arguments_58, &returned_58);
    gpr[1] = returned_58.at;
    gpr[2] = returned_58.v0;
    gpr[3] = returned_58.v1;
    gpr[4] = returned_58.a0;
    gpr[5] = returned_58.a1;
    gpr[6] = returned_58.a2;
    gpr[7] = returned_58.a3;
    gpr[8] = returned_58.t0;
    gpr[9] = returned_58.t1;
    gpr[10] = returned_58.t2;
    gpr[11] = returned_58.t3;
    gpr[12] = returned_58.t4;
    gpr[13] = returned_58.t5;
    gpr[14] = returned_58.t6;
    gpr[15] = returned_58.t7;
    gpr[24] = returned_58.t8;
    gpr[25] = returned_58.t9;
    block_60: ;
    int take_branch_60 = gpr[16] == 0u;
    if (take_branch_60) {
        goto block_69;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[4] = gpr[4] + (8u);
    gpr[6] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[7] = memory->read(memory->context, gpr[4] + (4u), 4u);
    uint32_t target_67 = gpr[7];
    gpr[31] = 0x0886d7b4u;
    gpr[4] = gpr[16] + gpr[6];
    const uint32_t arguments_67[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_67;
    environment->call(memory->context, target_67, 0x0886d7b4u, sp, arguments_67, &returned_67);
    gpr[1] = returned_67.at;
    gpr[2] = returned_67.v0;
    gpr[3] = returned_67.v1;
    gpr[4] = returned_67.a0;
    gpr[5] = returned_67.a1;
    gpr[6] = returned_67.a2;
    gpr[7] = returned_67.a3;
    gpr[8] = returned_67.t0;
    gpr[9] = returned_67.t1;
    gpr[10] = returned_67.t2;
    gpr[11] = returned_67.t3;
    gpr[12] = returned_67.t4;
    gpr[13] = returned_67.t5;
    gpr[14] = returned_67.t6;
    gpr[15] = returned_67.t7;
    gpr[24] = returned_67.t8;
    gpr[25] = returned_67.t9;
    block_69: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_0892ca74(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.registers.v0,
        [4] = in->base.registers.a0,
        [5] = in->base.registers.a1,
        [6] = in->base.registers.a2,
        [7] = in->base.registers.a3,
        [16] = in->saved[0],
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_5 = gpr[4] == 0u;
    if (take_branch_5) {
        gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
        goto block_19;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (116u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_9 = gpr[5] != gpr[6];
    if (take_branch_9) {
        gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
        goto block_19;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_16 = gpr[6];
    gpr[31] = 0x0892cabcu;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_16[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_16;
    environment->call(memory->context, target_16, 0x0892cabcu, sp, arguments_16, &returned_16);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    block_19: ;
    int take_branch_19 = gpr[4] == 0u;
    if (take_branch_19) {
        gpr[4] = memory->read(memory->context, gpr[16] + (128u), 4u);
        goto block_33;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (124u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_23 = gpr[5] != gpr[6];
    if (take_branch_23) {
        gpr[4] = memory->read(memory->context, gpr[16] + (128u), 4u);
        goto block_33;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_30 = gpr[6];
    gpr[31] = 0x0892caf4u;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    environment->call(memory->context, target_30, 0x0892caf4u, sp, arguments_30, &returned_30);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (128u), 4u);
    block_33: ;
    int take_branch_33 = gpr[4] == 0u;
    if (take_branch_33) {
        gpr[4] = memory->read(memory->context, gpr[16] + (136u), 4u);
        goto block_47;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (132u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_37 = gpr[5] != gpr[6];
    if (take_branch_37) {
        gpr[4] = memory->read(memory->context, gpr[16] + (136u), 4u);
        goto block_47;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_44 = gpr[6];
    gpr[31] = 0x0892cb2cu;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_44[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_44;
    environment->call(memory->context, target_44, 0x0892cb2cu, sp, arguments_44, &returned_44);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (136u), 4u);
    block_47: ;
    int take_branch_47 = gpr[4] == 0u;
    if (take_branch_47) {
        goto block_60;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (140u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_51 = gpr[5] != gpr[6];
    if (take_branch_51) {
        goto block_60;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_58 = gpr[6];
    gpr[31] = 0x0892cb64u;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_58[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_58;
    environment->call(memory->context, target_58, 0x0892cb64u, sp, arguments_58, &returned_58);
    gpr[1] = returned_58.at;
    gpr[2] = returned_58.v0;
    gpr[3] = returned_58.v1;
    gpr[4] = returned_58.a0;
    gpr[5] = returned_58.a1;
    gpr[6] = returned_58.a2;
    gpr[7] = returned_58.a3;
    gpr[8] = returned_58.t0;
    gpr[9] = returned_58.t1;
    gpr[10] = returned_58.t2;
    gpr[11] = returned_58.t3;
    gpr[12] = returned_58.t4;
    gpr[13] = returned_58.t5;
    gpr[14] = returned_58.t6;
    gpr[15] = returned_58.t7;
    gpr[24] = returned_58.t8;
    gpr[25] = returned_58.t9;
    block_60: ;
    int take_branch_60 = gpr[16] == 0u;
    if (take_branch_60) {
        goto block_69;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[4] = gpr[4] + (8u);
    gpr[6] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[7] = memory->read(memory->context, gpr[4] + (4u), 4u);
    uint32_t target_67 = gpr[7];
    gpr[31] = 0x0892cb88u;
    gpr[4] = gpr[16] + gpr[6];
    const uint32_t arguments_67[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_67;
    environment->call(memory->context, target_67, 0x0892cb88u, sp, arguments_67, &returned_67);
    gpr[1] = returned_67.at;
    gpr[2] = returned_67.v0;
    gpr[3] = returned_67.v1;
    gpr[4] = returned_67.a0;
    gpr[5] = returned_67.a1;
    gpr[6] = returned_67.a2;
    gpr[7] = returned_67.a3;
    gpr[8] = returned_67.t0;
    gpr[9] = returned_67.t1;
    gpr[10] = returned_67.t2;
    gpr[11] = returned_67.t3;
    gpr[12] = returned_67.t4;
    gpr[13] = returned_67.t5;
    gpr[14] = returned_67.t6;
    gpr[15] = returned_67.t7;
    gpr[24] = returned_67.t8;
    gpr[25] = returned_67.t9;
    block_69: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_08932b80(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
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
    memory->write(memory->context, sp + 48u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = gpr[16] + (44u);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    gpr[5] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    memory->write(memory->context, sp + 0x24u, 4u, gpr[5]);
    gpr[4] = fpr[13];
    gpr[6] = 0x41200000u;
    fpr[15] = memory->read(memory->context, sp + 0x24u, 4u);
    fpr[13] = gpr[6];
    gpr[6] = ((memory->read(memory->context, gpr[16] + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = fpr[14];
    memory->write(memory->context, sp + 0x20u, 4u, gpr[4]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[15]) - mhx_float32(fpr[13]));
    gpr[4] = gpr[6] | 0x1u;
    memory->write(memory->context, sp + 0x28u, 4u, gpr[5]);
    memory->write(memory->context, gpr[16] + 0x324u, 2u, gpr[4] & 0xffffu);
    gpr[4] = ((memory->read(memory->context, gpr[16] + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 0x24u, 4u, fpr[12]);
    gpr[4] = gpr[4] | 0x4u;
    gpr[7] = 0x41a00000u;
    fpr[14] = fpr[13];
    memory->write(memory->context, gpr[16] + 0x324u, 2u, gpr[4] & 0xffffu);
    fpr[12] = gpr[7];
    gpr[5] = gpr[16] + (804u);
    gpr[6] = sp + (32u);
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[20]);
    memory->write(memory->context, sp + 52u, 4u, gpr[17]);
    memory->write(memory->context, sp + 56u, 4u, gpr[31]);
    gpr[31] = 0x08932c08u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_32[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_32;
    mhx_floating_registers floating_in_32;
    memcpy(floating_in_32.fpr, fpr, sizeof fpr);
    floating_in_32.condition = condition;
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x0880b30cu, 0x08932c08u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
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
    gpr[31] = 0x08932c10u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_34[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_34;
    mhx_floating_registers floating_in_34;
    memcpy(floating_in_34.fpr, fpr, sizeof fpr);
    floating_in_34.condition = condition;
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x08806918u, 0x08932c10u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
    memcpy(fpr, floating_out_34.fpr, sizeof floating_out_34.fpr);
    condition = floating_out_34.condition;
    gpr[1] = returned_34.at;
    gpr[2] = returned_34.v0;
    gpr[3] = returned_34.v1;
    gpr[4] = returned_34.a0;
    gpr[5] = returned_34.a1;
    gpr[6] = returned_34.a2;
    gpr[7] = returned_34.a3;
    gpr[8] = returned_34.t0;
    gpr[9] = returned_34.t1;
    gpr[10] = returned_34.t2;
    gpr[11] = returned_34.t3;
    gpr[12] = returned_34.t4;
    gpr[13] = returned_34.t5;
    gpr[14] = returned_34.t6;
    gpr[15] = returned_34.t7;
    gpr[24] = returned_34.t8;
    gpr[25] = returned_34.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    fpr[20] = 0u;
    gpr[17] = 0u | 0x1u;
    gpr[5] = gpr[4] & 0x80u;
    int take_branch_40 = gpr[5] == 0u;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[17] & 0xffu);
    if (take_branch_40) {
        goto block_45;
    }
    gpr[31] = 0x08932c30u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_42[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_42;
    mhx_floating_registers floating_in_42;
    memcpy(floating_in_42.fpr, fpr, sizeof fpr);
    floating_in_42.condition = condition;
    mhx_floating_return floating_out_42;
    environment->call(memory->context, 0x08932a00u, 0x08932c30u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    block_45: ;
    gpr[5] = gpr[4] & 0x40u;
    int take_branch_46 = gpr[5] == 0u;
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[20]);
    if (take_branch_46) {
        goto block_52;
    }
    gpr[6] = 0xbf000000u;
    fpr[12] = gpr[6];
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    goto block_55;
    block_52: ;
    gpr[6] = 0x3f000000u;
    fpr[12] = gpr[6];
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    block_55: ;
    gpr[6] = gpr[4] & 0x20u;
    int take_branch_56 = gpr[6] != 0u;
    if (take_branch_56) {
        memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[20]);
        goto block_58;
    }
    block_58: ;
    gpr[4] = gpr[4] & 0x10u;
    int take_branch_59 = gpr[4] == 0u;
    gpr[4] = 0x42c80000u;
    if (take_branch_59) {
        goto block_71;
    }
    fpr[13] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    int take_branch_62 = gpr[5] == 0u;
    fpr[12] = gpr[4];
    if (take_branch_62) {
        goto block_68;
    }
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x70u, 4u, fpr[13]);
    memory->write(memory->context, gpr[16] + 0x74u, 4u, fpr[12]);
    goto block_71;
    block_68: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x74u, 4u, fpr[13]);
    memory->write(memory->context, gpr[16] + 0x70u, 4u, fpr[12]);
    block_71: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[31] = 0x08932ca8u;
    gpr[5] = 0u | 0x2u;
    const uint32_t arguments_72[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_72;
    mhx_floating_registers floating_in_72;
    memcpy(floating_in_72.fpr, fpr, sizeof fpr);
    floating_in_72.condition = condition;
    mhx_floating_return floating_out_72;
    environment->call(memory->context, 0x08963d88u, 0x08932ca8u, sp, arguments_72, &floating_in_72, &returned_72, &floating_out_72);
    memcpy(fpr, floating_out_72.fpr, sizeof floating_out_72.fpr);
    condition = floating_out_72.condition;
    gpr[1] = returned_72.at;
    gpr[2] = returned_72.v0;
    gpr[3] = returned_72.v1;
    gpr[4] = returned_72.a0;
    gpr[5] = returned_72.a1;
    gpr[6] = returned_72.a2;
    gpr[7] = returned_72.a3;
    gpr[8] = returned_72.t0;
    gpr[9] = returned_72.t1;
    gpr[10] = returned_72.t2;
    gpr[11] = returned_72.t3;
    gpr[12] = returned_72.t4;
    gpr[13] = returned_72.t5;
    gpr[14] = returned_72.t6;
    gpr[15] = returned_72.t7;
    gpr[24] = returned_72.t8;
    gpr[25] = returned_72.t9;
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0xdu;
    gpr[31] = 0x08932cb8u;
    gpr[6] = gpr[2] | 0u;
    const uint32_t arguments_76[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_76;
    mhx_floating_registers floating_in_76;
    memcpy(floating_in_76.fpr, fpr, sizeof fpr);
    floating_in_76.condition = condition;
    mhx_floating_return floating_out_76;
    environment->call(memory->context, 0x08807928u, 0x08932cb8u, sp, arguments_76, &floating_in_76, &returned_76, &floating_out_76);
    memcpy(fpr, floating_out_76.fpr, sizeof floating_out_76.fpr);
    condition = floating_out_76.condition;
    gpr[1] = returned_76.at;
    gpr[2] = returned_76.v0;
    gpr[3] = returned_76.v1;
    gpr[4] = returned_76.a0;
    gpr[5] = returned_76.a1;
    gpr[6] = returned_76.a2;
    gpr[7] = returned_76.a3;
    gpr[8] = returned_76.t0;
    gpr[9] = returned_76.t1;
    gpr[10] = returned_76.t2;
    gpr[11] = returned_76.t3;
    gpr[12] = returned_76.t4;
    gpr[13] = returned_76.t5;
    gpr[14] = returned_76.t6;
    gpr[15] = returned_76.t7;
    gpr[24] = returned_76.t8;
    gpr[25] = returned_76.t9;
    gpr[4] = memory->read(memory->context, gpr[16] + (204u), 4u);
    int take_branch_79 = gpr[4] == 0u;
    gpr[5] = 0x42b40000u;
    if (take_branch_79) {
        goto block_83;
    }
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[4] + 0x1cu, 4u, fpr[12]);
    block_83: ;
    gpr[31] = 0x08932cd4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_83[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_83;
    mhx_floating_registers floating_in_83;
    memcpy(floating_in_83.fpr, fpr, sizeof fpr);
    floating_in_83.condition = condition;
    mhx_floating_return floating_out_83;
    environment->call(memory->context, 0x088073ccu, 0x08932cd4u, sp, arguments_83, &floating_in_83, &returned_83, &floating_out_83);
    memcpy(fpr, floating_out_83.fpr, sizeof floating_out_83.fpr);
    condition = floating_out_83.condition;
    gpr[1] = returned_83.at;
    gpr[2] = returned_83.v0;
    gpr[3] = returned_83.v1;
    gpr[4] = returned_83.a0;
    gpr[5] = returned_83.a1;
    gpr[6] = returned_83.a2;
    gpr[7] = returned_83.a3;
    gpr[8] = returned_83.t0;
    gpr[9] = returned_83.t1;
    gpr[10] = returned_83.t2;
    gpr[11] = returned_83.t3;
    gpr[12] = returned_83.t4;
    gpr[13] = returned_83.t5;
    gpr[14] = returned_83.t6;
    gpr[15] = returned_83.t7;
    gpr[24] = returned_83.t8;
    gpr[25] = returned_83.t9;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    fpr[20] = memory->read(memory->context, sp + 0x2cu, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088a6a1c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = memory->read(memory->context, gpr[16] + (136u), 4u);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_6 = gpr[4] == 0u;
    gpr[17] = 0u | 0xau;
    if (take_branch_6) {
        goto block_19;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (140u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_10 = gpr[5] != gpr[6];
    if (take_branch_10) {
        gpr[4] = memory->read(memory->context, gpr[16] + (144u), 4u);
        goto block_20;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_17 = gpr[6];
    gpr[31] = 0x088a6a68u;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_17[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_17;
    mhx_floating_registers floating_in_17;
    memcpy(floating_in_17.fpr, fpr, sizeof fpr);
    floating_in_17.condition = condition;
    mhx_floating_return floating_out_17;
    environment->call(memory->context, target_17, 0x088a6a68u, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
    memcpy(fpr, floating_out_17.fpr, sizeof floating_out_17.fpr);
    condition = floating_out_17.condition;
    gpr[1] = returned_17.at;
    gpr[2] = returned_17.v0;
    gpr[3] = returned_17.v1;
    gpr[4] = returned_17.a0;
    gpr[5] = returned_17.a1;
    gpr[6] = returned_17.a2;
    gpr[7] = returned_17.a3;
    gpr[8] = returned_17.t0;
    gpr[9] = returned_17.t1;
    gpr[10] = returned_17.t2;
    gpr[11] = returned_17.t3;
    gpr[12] = returned_17.t4;
    gpr[13] = returned_17.t5;
    gpr[14] = returned_17.t6;
    gpr[15] = returned_17.t7;
    gpr[24] = returned_17.t8;
    gpr[25] = returned_17.t9;
    block_19: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (144u), 4u);
    block_20: ;
    int take_branch_20 = gpr[4] == 0u;
    if (take_branch_20) {
        gpr[4] = memory->read(memory->context, gpr[16] + (152u), 4u);
        goto block_34;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (148u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_24 = gpr[5] != gpr[6];
    if (take_branch_24) {
        gpr[4] = memory->read(memory->context, gpr[16] + (152u), 4u);
        goto block_34;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_31 = gpr[6];
    gpr[31] = 0x088a6aa0u;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_31[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_31;
    mhx_floating_registers floating_in_31;
    memcpy(floating_in_31.fpr, fpr, sizeof fpr);
    floating_in_31.condition = condition;
    mhx_floating_return floating_out_31;
    environment->call(memory->context, target_31, 0x088a6aa0u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
    memcpy(fpr, floating_out_31.fpr, sizeof floating_out_31.fpr);
    condition = floating_out_31.condition;
    gpr[1] = returned_31.at;
    gpr[2] = returned_31.v0;
    gpr[3] = returned_31.v1;
    gpr[4] = returned_31.a0;
    gpr[5] = returned_31.a1;
    gpr[6] = returned_31.a2;
    gpr[7] = returned_31.a3;
    gpr[8] = returned_31.t0;
    gpr[9] = returned_31.t1;
    gpr[10] = returned_31.t2;
    gpr[11] = returned_31.t3;
    gpr[12] = returned_31.t4;
    gpr[13] = returned_31.t5;
    gpr[14] = returned_31.t6;
    gpr[15] = returned_31.t7;
    gpr[24] = returned_31.t8;
    gpr[25] = returned_31.t9;
    gpr[4] = memory->read(memory->context, gpr[16] + (152u), 4u);
    block_34: ;
    int take_branch_34 = gpr[4] == 0u;
    if (take_branch_34) {
        gpr[4] = memory->read(memory->context, gpr[16] + (116u), 4u);
        goto block_48;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (156u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_38 = gpr[5] != gpr[6];
    if (take_branch_38) {
        gpr[4] = memory->read(memory->context, gpr[16] + (116u), 4u);
        goto block_48;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_45 = gpr[6];
    gpr[31] = 0x088a6ad8u;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_45[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_45;
    mhx_floating_registers floating_in_45;
    memcpy(floating_in_45.fpr, fpr, sizeof fpr);
    floating_in_45.condition = condition;
    mhx_floating_return floating_out_45;
    environment->call(memory->context, target_45, 0x088a6ad8u, sp, arguments_45, &floating_in_45, &returned_45, &floating_out_45);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (116u), 4u);
    block_48: ;
    int take_branch_48 = gpr[4] == 0u;
    if (take_branch_48) {
        gpr[4] = memory->read(memory->context, gpr[16] + (160u), 4u);
        goto block_62;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (132u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_52 = gpr[5] != gpr[6];
    if (take_branch_52) {
        gpr[4] = memory->read(memory->context, gpr[16] + (160u), 4u);
        goto block_62;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_59 = gpr[6];
    gpr[31] = 0x088a6b10u;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_59[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_59;
    mhx_floating_registers floating_in_59;
    memcpy(floating_in_59.fpr, fpr, sizeof fpr);
    floating_in_59.condition = condition;
    mhx_floating_return floating_out_59;
    environment->call(memory->context, target_59, 0x088a6b10u, sp, arguments_59, &floating_in_59, &returned_59, &floating_out_59);
    memcpy(fpr, floating_out_59.fpr, sizeof floating_out_59.fpr);
    condition = floating_out_59.condition;
    gpr[1] = returned_59.at;
    gpr[2] = returned_59.v0;
    gpr[3] = returned_59.v1;
    gpr[4] = returned_59.a0;
    gpr[5] = returned_59.a1;
    gpr[6] = returned_59.a2;
    gpr[7] = returned_59.a3;
    gpr[8] = returned_59.t0;
    gpr[9] = returned_59.t1;
    gpr[10] = returned_59.t2;
    gpr[11] = returned_59.t3;
    gpr[12] = returned_59.t4;
    gpr[13] = returned_59.t5;
    gpr[14] = returned_59.t6;
    gpr[15] = returned_59.t7;
    gpr[24] = returned_59.t8;
    gpr[25] = returned_59.t9;
    gpr[4] = memory->read(memory->context, gpr[16] + (160u), 4u);
    block_62: ;
    int take_branch_62 = gpr[4] == 0u;
    if (take_branch_62) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (114u), 1u) & 0xffu);
        goto block_71;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (164u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_66 = gpr[5] != gpr[6];
    if (take_branch_66) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (114u), 1u) & 0xffu);
        goto block_71;
    }
    gpr[31] = 0x088a6b34u;
    const uint32_t arguments_68[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_68;
    mhx_floating_registers floating_in_68;
    memcpy(floating_in_68.fpr, fpr, sizeof fpr);
    floating_in_68.condition = condition;
    mhx_floating_return floating_out_68;
    environment->call(memory->context, 0x0894e5c4u, 0x088a6b34u, sp, arguments_68, &floating_in_68, &returned_68, &floating_out_68);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (114u), 1u) & 0xffu);
    block_71: ;
    int take_branch_71 = gpr[4] != 0u;
    memory->write(memory->context, gpr[16] + 0xe4u, 1u, gpr[17] & 0xffu);
    if (take_branch_71) {
        goto block_80;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x2cu;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x088a6b54u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_76[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_76;
    mhx_floating_registers floating_in_76;
    memcpy(floating_in_76.fpr, fpr, sizeof fpr);
    floating_in_76.condition = condition;
    mhx_floating_return floating_out_76;
    environment->call(memory->context, 0x0880701cu, 0x088a6b54u, sp, arguments_76, &floating_in_76, &returned_76, &floating_out_76);
    memcpy(fpr, floating_out_76.fpr, sizeof floating_out_76.fpr);
    condition = floating_out_76.condition;
    gpr[1] = returned_76.at;
    gpr[2] = returned_76.v0;
    gpr[3] = returned_76.v1;
    gpr[4] = returned_76.a0;
    gpr[5] = returned_76.a1;
    gpr[6] = returned_76.a2;
    gpr[7] = returned_76.a3;
    gpr[8] = returned_76.t0;
    gpr[9] = returned_76.t1;
    gpr[10] = returned_76.t2;
    gpr[11] = returned_76.t3;
    gpr[12] = returned_76.t4;
    gpr[13] = returned_76.t5;
    gpr[14] = returned_76.t6;
    gpr[15] = returned_76.t7;
    gpr[24] = returned_76.t8;
    gpr[25] = returned_76.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    goto block_86;
    block_80: ;
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x2du;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x088a6b70u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_83[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_83;
    mhx_floating_registers floating_in_83;
    memcpy(floating_in_83.fpr, fpr, sizeof fpr);
    floating_in_83.condition = condition;
    mhx_floating_return floating_out_83;
    environment->call(memory->context, 0x0880701cu, 0x088a6b70u, sp, arguments_83, &floating_in_83, &returned_83, &floating_out_83);
    memcpy(fpr, floating_out_83.fpr, sizeof floating_out_83.fpr);
    condition = floating_out_83.condition;
    gpr[1] = returned_83.at;
    gpr[2] = returned_83.v0;
    gpr[3] = returned_83.v1;
    gpr[4] = returned_83.a0;
    gpr[5] = returned_83.a1;
    gpr[6] = returned_83.a2;
    gpr[7] = returned_83.a3;
    gpr[8] = returned_83.t0;
    gpr[9] = returned_83.t1;
    gpr[10] = returned_83.t2;
    gpr[11] = returned_83.t3;
    gpr[12] = returned_83.t4;
    gpr[13] = returned_83.t5;
    gpr[14] = returned_83.t6;
    gpr[15] = returned_83.t7;
    gpr[24] = returned_83.t8;
    gpr[25] = returned_83.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    block_86: ;
    gpr[5] = 0u | 0x4000u;
    int take_branch_87 = gpr[4] != gpr[5];
    memory->write(memory->context, gpr[16] + 0xe4u, 1u, 0u & 0xffu);
    if (take_branch_87) {
        goto block_98;
    }
    gpr[4] = 0xbf4a0000u;
    gpr[4] = gpr[4] | 0x1af1u;
    fpr[12] = gpr[4];
    gpr[4] = 0x3d250000u;
    gpr[4] = gpr[4] | 0xd470u;
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x50u, 4u, fpr[12]);
    goto block_106;
    block_98: ;
    gpr[4] = 0x3f4a0000u;
    gpr[4] = gpr[4] | 0x1af1u;
    fpr[12] = gpr[4];
    gpr[4] = 0xbd250000u;
    gpr[4] = gpr[4] | 0xd470u;
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x50u, 4u, fpr[12]);
    block_106: ;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0886dccc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.registers.v0,
        [4] = in->base.registers.a0,
        [5] = in->base.registers.a1,
        [6] = in->base.registers.a2,
        [7] = in->base.registers.a3,
        [16] = in->saved[0],
        [17] = in->saved[1],
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x0886dce4u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_4[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x088078bcu, 0x0886dce4u, sp, arguments_4, &returned_4);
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
    gpr[17] = gpr[2] | 0u;
    gpr[4] = gpr[17] & 0x1u;
    int take_branch_8 = gpr[4] == 0u;
    gpr[4] = gpr[17] & 0x10u;
    if (take_branch_8) {
        goto block_15;
    }
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0886dd04u;
    gpr[5] = gpr[5] + (66u);
    const uint32_t arguments_12[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08804544u, 0x0886dd04u, sp, arguments_12, &returned_12);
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
    gpr[4] = gpr[17] & 0x10u;
    block_15: ;
    int take_branch_15 = gpr[4] == 0u;
    gpr[4] = gpr[17] & 0x100u;
    if (take_branch_15) {
        goto block_64;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[5] = 0u | 0x2u;
    gpr[31] = 0x0886dd20u;
    gpr[6] = 0x08000000u;
    const uint32_t arguments_19[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x08963e5cu, 0x0886dd20u, sp, arguments_19, &returned_19);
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
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0886dd30u;
    gpr[5] = gpr[5] + (28u);
    const uint32_t arguments_23[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_23;
    environment->call(memory->context, 0x08804544u, 0x0886dd30u, sp, arguments_23, &returned_23);
    gpr[1] = returned_23.at;
    gpr[2] = returned_23.v0;
    gpr[3] = returned_23.v1;
    gpr[4] = returned_23.a0;
    gpr[5] = returned_23.a1;
    gpr[6] = returned_23.a2;
    gpr[7] = returned_23.a3;
    gpr[8] = returned_23.t0;
    gpr[9] = returned_23.t1;
    gpr[10] = returned_23.t2;
    gpr[11] = returned_23.t3;
    gpr[12] = returned_23.t4;
    gpr[13] = returned_23.t5;
    gpr[14] = returned_23.t6;
    gpr[15] = returned_23.t7;
    gpr[24] = returned_23.t8;
    gpr[25] = returned_23.t9;
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0886dd40u;
    gpr[5] = gpr[5] + (22u);
    const uint32_t arguments_27[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_27;
    environment->call(memory->context, 0x08804544u, 0x0886dd40u, sp, arguments_27, &returned_27);
    gpr[1] = returned_27.at;
    gpr[2] = returned_27.v0;
    gpr[3] = returned_27.v1;
    gpr[4] = returned_27.a0;
    gpr[5] = returned_27.a1;
    gpr[6] = returned_27.a2;
    gpr[7] = returned_27.a3;
    gpr[8] = returned_27.t0;
    gpr[9] = returned_27.t1;
    gpr[10] = returned_27.t2;
    gpr[11] = returned_27.t3;
    gpr[12] = returned_27.t4;
    gpr[13] = returned_27.t5;
    gpr[14] = returned_27.t6;
    gpr[15] = returned_27.t7;
    gpr[24] = returned_27.t8;
    gpr[25] = returned_27.t9;
    gpr[4] = memory->read(memory->context, gpr[16] + (128u), 4u);
    int take_branch_30 = gpr[4] == 0u;
    if (take_branch_30) {
        gpr[4] = memory->read(memory->context, gpr[16] + (136u), 4u);
        goto block_38;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (8u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (132u), 4u);
    int take_branch_34 = gpr[5] != gpr[6];
    if (take_branch_34) {
        gpr[4] = memory->read(memory->context, gpr[16] + (136u), 4u);
        goto block_38;
    }
    memory->write(memory->context, gpr[4] + 0x25u, 1u, 0u & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (136u), 4u);
    block_38: ;
    int take_branch_38 = gpr[4] == 0u;
    if (take_branch_38) {
        gpr[4] = memory->read(memory->context, gpr[16] + (144u), 4u);
        goto block_46;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (8u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (140u), 4u);
    int take_branch_42 = gpr[5] != gpr[6];
    gpr[5] = 0u | 0x1u;
    if (take_branch_42) {
        goto block_45;
    }
    memory->write(memory->context, gpr[4] + 0x6cu, 1u, gpr[5] & 0xffu);
    block_45: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (144u), 4u);
    block_46: ;
    int take_branch_46 = gpr[4] == 0u;
    if (take_branch_46) {
        gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
        goto block_54;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (8u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (140u), 4u);
    int take_branch_50 = gpr[5] != gpr[6];
    gpr[5] = 0u | 0x1u;
    if (take_branch_50) {
        goto block_53;
    }
    memory->write(memory->context, gpr[4] + 0x6cu, 1u, gpr[5] & 0xffu);
    block_53: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    block_54: ;
    int take_branch_54 = gpr[4] == 0u;
    if (take_branch_54) {
        gpr[4] = gpr[17] & 0x100u;
        goto block_64;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (8u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (124u), 4u);
    int take_branch_58 = gpr[5] != gpr[6];
    if (take_branch_58) {
        gpr[4] = gpr[17] & 0x100u;
        goto block_64;
    }
    gpr[5] = (memory->read(memory->context, gpr[4] + (38u), 1u) & 0xffu);
    gpr[5] = gpr[5] + (1u);
    memory->write(memory->context, gpr[4] + 0x26u, 1u, gpr[5] & 0xffu);
    gpr[4] = gpr[17] & 0x100u;
    block_64: ;
    int take_branch_64 = gpr[4] == 0u;
    if (take_branch_64) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
        goto block_83;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (136u), 4u);
    int take_branch_67 = gpr[4] == 0u;
    if (take_branch_67) {
        gpr[4] = memory->read(memory->context, gpr[16] + (144u), 4u);
        goto block_75;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (8u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (140u), 4u);
    int take_branch_71 = gpr[5] != gpr[6];
    if (take_branch_71) {
        gpr[4] = memory->read(memory->context, gpr[16] + (144u), 4u);
        goto block_75;
    }
    memory->write(memory->context, gpr[4] + 0x6cu, 1u, 0u & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (144u), 4u);
    block_75: ;
    int take_branch_75 = gpr[4] == 0u;
    if (take_branch_75) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
        goto block_83;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (8u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (140u), 4u);
    int take_branch_79 = gpr[5] != gpr[6];
    if (take_branch_79) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
        goto block_83;
    }
    memory->write(memory->context, gpr[4] + 0x6cu, 1u, 0u & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    block_83: ;
    int take_branch_83 = gpr[4] == 0u;
    if (take_branch_83) {
        goto block_104;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[5] = 0u | 0x2u;
    gpr[31] = 0x0886de30u;
    gpr[6] = 0x08000000u;
    const uint32_t arguments_87[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_87;
    environment->call(memory->context, 0x08963ea4u, 0x0886de30u, sp, arguments_87, &returned_87);
    gpr[1] = returned_87.at;
    gpr[2] = returned_87.v0;
    gpr[3] = returned_87.v1;
    gpr[4] = returned_87.a0;
    gpr[5] = returned_87.a1;
    gpr[6] = returned_87.a2;
    gpr[7] = returned_87.a3;
    gpr[8] = returned_87.t0;
    gpr[9] = returned_87.t1;
    gpr[10] = returned_87.t2;
    gpr[11] = returned_87.t3;
    gpr[12] = returned_87.t4;
    gpr[13] = returned_87.t5;
    gpr[14] = returned_87.t6;
    gpr[15] = returned_87.t7;
    gpr[24] = returned_87.t8;
    gpr[25] = returned_87.t9;
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x0886de44u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_92[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_92;
    environment->call(memory->context, 0x0880701cu, 0x0886de44u, sp, arguments_92, &returned_92);
    gpr[1] = returned_92.at;
    gpr[2] = returned_92.v0;
    gpr[3] = returned_92.v1;
    gpr[4] = returned_92.a0;
    gpr[5] = returned_92.a1;
    gpr[6] = returned_92.a2;
    gpr[7] = returned_92.a3;
    gpr[8] = returned_92.t0;
    gpr[9] = returned_92.t1;
    gpr[10] = returned_92.t2;
    gpr[11] = returned_92.t3;
    gpr[12] = returned_92.t4;
    gpr[13] = returned_92.t5;
    gpr[14] = returned_92.t6;
    gpr[15] = returned_92.t7;
    gpr[24] = returned_92.t8;
    gpr[25] = returned_92.t9;
    gpr[4] = memory->read(memory->context, gpr[16] + (128u), 4u);
    int take_branch_95 = gpr[4] == 0u;
    if (take_branch_95) {
        memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
        goto block_103;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (8u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (132u), 4u);
    int take_branch_99 = gpr[5] != gpr[6];
    gpr[5] = 0u | 0x1u;
    if (take_branch_99) {
        goto block_102;
    }
    memory->write(memory->context, gpr[4] + 0x25u, 1u, gpr[5] & 0xffu);
    block_102: ;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    block_103: ;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    block_104: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
}

uint32_t mhx_088de540(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.registers.v0,
        [4] = in->base.registers.a0,
        [5] = in->base.registers.a1,
        [6] = in->base.registers.a2,
        [7] = in->base.registers.a3,
        [16] = in->saved[0],
        [31] = in->base.ra,
    };
    gpr[5] = (memory->read(memory->context, gpr[4] + (152u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_4 = gpr[5] != 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_4) {
        goto block_27;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (798u), 1u) & 0xffu);
    int take_branch_7 = gpr[4] != 0u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_7) {
        goto block_14;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (148u), 4u);
    gpr[4] = (memory->read(memory->context, gpr[4] + (798u), 1u) & 0xffu);
    int take_branch_11 = gpr[4] == 0u;
    if (take_branch_11) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (788u), 2u) & 0xffffu);
        goto block_37;
    }
    gpr[4] = 0u | 0x1u;
    block_14: ;
    memory->write(memory->context, gpr[16] + 0x98u, 2u, gpr[4] & 0xffffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0xcu;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x088de590u;
    gpr[7] = 0u | 0u;
    const uint32_t arguments_18[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_18;
    environment->call(memory->context, 0x0880701cu, 0x088de590u, sp, arguments_18, &returned_18);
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
    gpr[5] = 0x00010000u;
    gpr[6] = gpr[16] + (44u);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088de5a4u;
    gpr[5] = gpr[5] + (95u);
    const uint32_t arguments_23[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_23;
    environment->call(memory->context, 0x0880462cu, 0x088de5a4u, sp, arguments_23, &returned_23);
    gpr[1] = returned_23.at;
    gpr[2] = returned_23.v0;
    gpr[3] = returned_23.v1;
    gpr[4] = returned_23.a0;
    gpr[5] = returned_23.a1;
    gpr[6] = returned_23.a2;
    gpr[7] = returned_23.a3;
    gpr[8] = returned_23.t0;
    gpr[9] = returned_23.t1;
    gpr[10] = returned_23.t2;
    gpr[11] = returned_23.t3;
    gpr[12] = returned_23.t4;
    gpr[13] = returned_23.t5;
    gpr[14] = returned_23.t6;
    gpr[15] = returned_23.t7;
    gpr[24] = returned_23.t8;
    gpr[25] = returned_23.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (788u), 2u) & 0xffffu);
    goto block_37;
    block_27: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    int take_branch_28 = gpr[4] == 0u;
    if (take_branch_28) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (788u), 2u) & 0xffffu);
        goto block_37;
    }
    memory->write(memory->context, gpr[16] + 0x98u, 2u, 0u & 0xffffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x088de5d0u;
    gpr[7] = 0u | 0u;
    const uint32_t arguments_34[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_34;
    environment->call(memory->context, 0x0880701cu, 0x088de5d0u, sp, arguments_34, &returned_34);
    gpr[1] = returned_34.at;
    gpr[2] = returned_34.v0;
    gpr[3] = returned_34.v1;
    gpr[4] = returned_34.a0;
    gpr[5] = returned_34.a1;
    gpr[6] = returned_34.a2;
    gpr[7] = returned_34.a3;
    gpr[8] = returned_34.t0;
    gpr[9] = returned_34.t1;
    gpr[10] = returned_34.t2;
    gpr[11] = returned_34.t3;
    gpr[12] = returned_34.t4;
    gpr[13] = returned_34.t5;
    gpr[14] = returned_34.t6;
    gpr[15] = returned_34.t7;
    gpr[24] = returned_34.t8;
    gpr[25] = returned_34.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (788u), 2u) & 0xffffu);
    block_37: ;
    gpr[6] = 0u | 0x20u;
    gpr[5] = (memory->read(memory->context, gpr[16] + (114u), 2u) & 0xffffu);
    gpr[4] = gpr[6] - gpr[4];
    memory->write(memory->context, gpr[16] + 0x72u, 2u, gpr[4] & 0xffffu);
    gpr[6] = memory->read(memory->context, gpr[16] + (148u), 4u);
    int take_branch_42 = gpr[6] == 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (114u), 2u) & 0xffffu);
    if (take_branch_42) {
        goto block_49;
    }
    gpr[6] = (memory->read(memory->context, gpr[6] + (788u), 2u) & 0xffffu);
    gpr[4] = gpr[4] - gpr[6];
    gpr[4] = gpr[4] + (32u);
    memory->write(memory->context, gpr[16] + 0x72u, 2u, gpr[4] & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (114u), 2u) & 0xffffu);
    block_49: ;
    gpr[4] = gpr[5] < gpr[4];
    int take_branch_50 = gpr[4] == 0u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_50) {
        goto block_56;
    }
    memory->write(memory->context, gpr[16] + 0xaeu, 1u, gpr[4] & 0xffu);
    gpr[4] = 0u | 0x3u;
    memory->write(memory->context, gpr[16] + 0xafu, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[4] & 0xffu);
    block_56: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (174u), 1u) & 0xffu);
    int take_branch_57 = gpr[4] == 0u;
    if (take_branch_57) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (114u), 2u) & 0xffffu);
        goto block_70;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (175u), 1u) & 0xffu);
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x8000000au;
    int take_branch_61 = gpr[5] != 0u;
    gpr[4] = gpr[4] + (1u);
    if (take_branch_61) {
        goto block_68;
    }
    gpr[4] = 0u | 0xau;
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0xaeu, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0xafu, 1u, 0u & 0xffu);
    goto block_69;
    block_68: ;
    memory->write(memory->context, gpr[16] + 0xafu, 1u, gpr[4] & 0xffu);
    block_69: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (114u), 2u) & 0xffffu);
    block_70: ;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000020u;
    int take_branch_71 = gpr[5] != 0u;
    gpr[5] = 0u | 0x2u;
    if (take_branch_71) {
        goto block_74;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[5] & 0xffu);
    block_74: ;
    gpr[5] = memory->read(memory->context, gpr[16] + (816u), 4u);
    int take_branch_75 = gpr[5] != 0u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000018u;
    if (take_branch_75) {
        goto block_101;
    }
    int take_branch_77 = gpr[5] != 0u;
    gpr[16] = memory->read(memory->context, gpr[16] + (196u), 4u);
    if (take_branch_77) {
        goto block_84;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088de688u;
    gpr[5] = 0u | 0x4u;
    const uint32_t arguments_80[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_80;
    environment->call(memory->context, 0x08960420u, 0x088de688u, sp, arguments_80, &returned_80);
    gpr[1] = returned_80.at;
    gpr[2] = returned_80.v0;
    gpr[3] = returned_80.v1;
    gpr[4] = returned_80.a0;
    gpr[5] = returned_80.a1;
    gpr[6] = returned_80.a2;
    gpr[7] = returned_80.a3;
    gpr[8] = returned_80.t0;
    gpr[9] = returned_80.t1;
    gpr[10] = returned_80.t2;
    gpr[11] = returned_80.t3;
    gpr[12] = returned_80.t4;
    gpr[13] = returned_80.t5;
    gpr[14] = returned_80.t6;
    gpr[15] = returned_80.t7;
    gpr[24] = returned_80.t8;
    gpr[25] = returned_80.t9;
    goto block_101;
    block_84: ;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000010u;
    int take_branch_85 = gpr[5] != 0u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000008u;
    if (take_branch_85) {
        goto block_92;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088de6a8u;
    gpr[5] = 0u | 0x3u;
    const uint32_t arguments_88[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_88;
    environment->call(memory->context, 0x08960420u, 0x088de6a8u, sp, arguments_88, &returned_88);
    gpr[1] = returned_88.at;
    gpr[2] = returned_88.v0;
    gpr[3] = returned_88.v1;
    gpr[4] = returned_88.a0;
    gpr[5] = returned_88.a1;
    gpr[6] = returned_88.a2;
    gpr[7] = returned_88.a3;
    gpr[8] = returned_88.t0;
    gpr[9] = returned_88.t1;
    gpr[10] = returned_88.t2;
    gpr[11] = returned_88.t3;
    gpr[12] = returned_88.t4;
    gpr[13] = returned_88.t5;
    gpr[14] = returned_88.t6;
    gpr[15] = returned_88.t7;
    gpr[24] = returned_88.t8;
    gpr[25] = returned_88.t9;
    goto block_101;
    block_92: ;
    int take_branch_92 = gpr[4] != 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_92) {
        goto block_99;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088de6c4u;
    gpr[5] = 0u | 0x2u;
    const uint32_t arguments_95[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_95;
    environment->call(memory->context, 0x08960420u, 0x088de6c4u, sp, arguments_95, &returned_95);
    gpr[1] = returned_95.at;
    gpr[2] = returned_95.v0;
    gpr[3] = returned_95.v1;
    gpr[4] = returned_95.a0;
    gpr[5] = returned_95.a1;
    gpr[6] = returned_95.a2;
    gpr[7] = returned_95.a3;
    gpr[8] = returned_95.t0;
    gpr[9] = returned_95.t1;
    gpr[10] = returned_95.t2;
    gpr[11] = returned_95.t3;
    gpr[12] = returned_95.t4;
    gpr[13] = returned_95.t5;
    gpr[14] = returned_95.t6;
    gpr[15] = returned_95.t7;
    gpr[24] = returned_95.t8;
    gpr[25] = returned_95.t9;
    goto block_101;
    block_99: ;
    gpr[31] = 0x088de6d4u;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_99[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_99;
    environment->call(memory->context, 0x08960420u, 0x088de6d4u, sp, arguments_99, &returned_99);
    gpr[1] = returned_99.at;
    gpr[2] = returned_99.v0;
    gpr[3] = returned_99.v1;
    gpr[4] = returned_99.a0;
    gpr[5] = returned_99.a1;
    gpr[6] = returned_99.a2;
    gpr[7] = returned_99.a3;
    gpr[8] = returned_99.t0;
    gpr[9] = returned_99.t1;
    gpr[10] = returned_99.t2;
    gpr[11] = returned_99.t3;
    gpr[12] = returned_99.t4;
    gpr[13] = returned_99.t5;
    gpr[14] = returned_99.t6;
    gpr[15] = returned_99.t7;
    gpr[24] = returned_99.t8;
    gpr[25] = returned_99.t9;
    block_101: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_088b1bd4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    memory->write(memory->context, sp + 40u, 4u, gpr[31]);
    gpr[31] = 0x088b1becu;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_4[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_4;
    mhx_floating_registers floating_in_4;
    memcpy(floating_in_4.fpr, fpr, sizeof fpr);
    floating_in_4.condition = condition;
    mhx_floating_return floating_out_4;
    environment->call(memory->context, 0x088078bcu, 0x088b1becu, sp, arguments_4, &floating_in_4, &returned_4, &floating_out_4);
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
    gpr[17] = gpr[2] | 0u;
    gpr[4] = gpr[17] & 0x1000u;
    int take_branch_8 = gpr[4] == 0u;
    gpr[4] = gpr[17] & 0x2u;
    if (take_branch_8) {
        goto block_26;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    int take_branch_11 = gpr[4] == 0u;
    if (take_branch_11) {
        gpr[4] = gpr[17] & 0x2u;
        goto block_26;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (116u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (8u), 4u);
    int take_branch_15 = gpr[5] != gpr[6];
    if (take_branch_15) {
        gpr[4] = gpr[17] & 0x2u;
        goto block_26;
    }
    gpr[4] = memory->read(memory->context, gpr[4] + (196u), 4u);
    fpr[12] = 0u;
    gpr[6] = memory->read(memory->context, gpr[16] + (196u), 4u);
    fpr[13] = fpr[12];
    fpr[14] = fpr[12];
    gpr[5] = 0u | 0u;
    gpr[31] = 0x088b1c38u;
    gpr[7] = 0u | 0x8u;
    const uint32_t arguments_23[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_23;
    mhx_floating_registers floating_in_23;
    memcpy(floating_in_23.fpr, fpr, sizeof fpr);
    floating_in_23.condition = condition;
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x08962dc4u, 0x088b1c38u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    memcpy(fpr, floating_out_23.fpr, sizeof floating_out_23.fpr);
    condition = floating_out_23.condition;
    gpr[1] = returned_23.at;
    gpr[2] = returned_23.v0;
    gpr[3] = returned_23.v1;
    gpr[4] = returned_23.a0;
    gpr[5] = returned_23.a1;
    gpr[6] = returned_23.a2;
    gpr[7] = returned_23.a3;
    gpr[8] = returned_23.t0;
    gpr[9] = returned_23.t1;
    gpr[10] = returned_23.t2;
    gpr[11] = returned_23.t3;
    gpr[12] = returned_23.t4;
    gpr[13] = returned_23.t5;
    gpr[14] = returned_23.t6;
    gpr[15] = returned_23.t7;
    gpr[24] = returned_23.t8;
    gpr[25] = returned_23.t9;
    gpr[4] = gpr[17] & 0x2u;
    block_26: ;
    int take_branch_26 = gpr[4] == 0u;
    gpr[4] = gpr[17] & 0x1u;
    if (take_branch_26) {
        goto block_33;
    }
    gpr[5] = 0x00030000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088b1c54u;
    gpr[5] = gpr[5] + (222u);
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    mhx_floating_registers floating_in_30;
    memcpy(floating_in_30.fpr, fpr, sizeof fpr);
    floating_in_30.condition = condition;
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x08804544u, 0x088b1c54u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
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
    gpr[4] = gpr[17] & 0x1u;
    block_33: ;
    int take_branch_33 = gpr[4] == 0u;
    gpr[5] = 0x00030000u;
    if (take_branch_33) {
        goto block_38;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088b1c6cu;
    gpr[5] = gpr[5] + (223u);
    const uint32_t arguments_36[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_36;
    mhx_floating_registers floating_in_36;
    memcpy(floating_in_36.fpr, fpr, sizeof fpr);
    floating_in_36.condition = condition;
    mhx_floating_return floating_out_36;
    environment->call(memory->context, 0x08804544u, 0x088b1c6cu, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
    memcpy(fpr, floating_out_36.fpr, sizeof floating_out_36.fpr);
    condition = floating_out_36.condition;
    gpr[1] = returned_36.at;
    gpr[2] = returned_36.v0;
    gpr[3] = returned_36.v1;
    gpr[4] = returned_36.a0;
    gpr[5] = returned_36.a1;
    gpr[6] = returned_36.a2;
    gpr[7] = returned_36.a3;
    gpr[8] = returned_36.t0;
    gpr[9] = returned_36.t1;
    gpr[10] = returned_36.t2;
    gpr[11] = returned_36.t3;
    gpr[12] = returned_36.t4;
    gpr[13] = returned_36.t5;
    gpr[14] = returned_36.t6;
    gpr[15] = returned_36.t7;
    gpr[24] = returned_36.t8;
    gpr[25] = returned_36.t9;
    block_38: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    int take_branch_39 = gpr[4] == 0u;
    if (take_branch_39) {
        goto block_64;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    int take_branch_42 = gpr[4] == 0u;
    if (take_branch_42) {
        gpr[4] = 0u | 0x2u;
        goto block_63;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (116u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (8u), 4u);
    int take_branch_46 = gpr[5] != gpr[6];
    if (take_branch_46) {
        gpr[4] = 0u | 0x2u;
        goto block_63;
    }
    gpr[31] = 0x088b1c9cu;
    gpr[5] = 0u | 0x3u;
    const uint32_t arguments_48[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_48;
    mhx_floating_registers floating_in_48;
    memcpy(floating_in_48.fpr, fpr, sizeof fpr);
    floating_in_48.condition = condition;
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x0880786cu, 0x088b1c9cu, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[31] = 0x088b1ca8u;
    gpr[5] = 0u | 0x8u;
    const uint32_t arguments_51[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_51;
    mhx_floating_registers floating_in_51;
    memcpy(floating_in_51.fpr, fpr, sizeof fpr);
    floating_in_51.condition = condition;
    mhx_floating_return floating_out_51;
    environment->call(memory->context, 0x08963d88u, 0x088b1ca8u, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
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
    fpr[12] = memory->read(memory->context, gpr[2] + 0x30u, 4u);
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    memory->write(memory->context, gpr[4] + 0x2cu, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[2] + 0x34u, 4u);
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    memory->write(memory->context, gpr[4] + 0x30u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[2] + 0x38u, 4u);
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    memory->write(memory->context, gpr[4] + 0x34u, 4u, fpr[12]);
    gpr[4] = 0u | 0x2u;
    block_63: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_64: ;
    gpr[31] = 0x088b1cdcu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_64[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_64;
    mhx_floating_registers floating_in_64;
    memcpy(floating_in_64.fpr, fpr, sizeof fpr);
    floating_in_64.condition = condition;
    mhx_floating_return floating_out_64;
    environment->call(memory->context, 0x08807100u, 0x088b1cdcu, sp, arguments_64, &floating_in_64, &returned_64, &floating_out_64);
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
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08895b44(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x08895b58u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_3[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_3;
    mhx_floating_registers floating_in_3;
    memcpy(floating_in_3.fpr, fpr, sizeof fpr);
    floating_in_3.condition = condition;
    mhx_floating_return floating_out_3;
    environment->call(memory->context, 0x088078bcu, 0x08895b58u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[6] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    int take_branch_7 = gpr[6] == 0u;
    gpr[5] = gpr[2] | 0u;
    if (take_branch_7) {
        goto block_21;
    }
    int take_branch_9 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_9) {
        goto block_63;
    }
    int take_branch_11 = (gpr[4] ^ 0x80000000u) <= 0x80000000u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_11) {
        goto block_28;
    }
    gpr[5] = 0u | 0x29u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x08895b88u;
    gpr[7] = 0u | 0u;
    const uint32_t arguments_15[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_15;
    mhx_floating_registers floating_in_15;
    memcpy(floating_in_15.fpr, fpr, sizeof fpr);
    floating_in_15.condition = condition;
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x0880701cu, 0x08895b88u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    memcpy(fpr, floating_out_15.fpr, sizeof floating_out_15.fpr);
    condition = floating_out_15.condition;
    gpr[1] = returned_15.at;
    gpr[2] = returned_15.v0;
    gpr[3] = returned_15.v1;
    gpr[4] = returned_15.a0;
    gpr[5] = returned_15.a1;
    gpr[6] = returned_15.a2;
    gpr[7] = returned_15.a3;
    gpr[8] = returned_15.t0;
    gpr[9] = returned_15.t1;
    gpr[10] = returned_15.t2;
    gpr[11] = returned_15.t3;
    gpr[12] = returned_15.t4;
    gpr[13] = returned_15.t5;
    gpr[14] = returned_15.t6;
    gpr[15] = returned_15.t7;
    gpr[24] = returned_15.t8;
    gpr[25] = returned_15.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_63;
    block_21: ;
    gpr[6] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    int take_branch_22 = gpr[6] != 0u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000004u;
    if (take_branch_22) {
        goto block_47;
    }
    int take_branch_24 = gpr[4] != 0u;
    if (take_branch_24) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
        goto block_57;
    }
    goto block_63;
    block_28: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    gpr[5] = 0u | 0x1u;
    memory->write(memory->context, gpr[4] + 0x6bu, 1u, gpr[5] & 0xffu);
    gpr[5] = memory->read(memory->context, gpr[16] + (120u), 4u);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08895bd0u;
    memory->write(memory->context, gpr[5] + 0x25u, 1u, 0u & 0xffu);
    const uint32_t arguments_33[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_33;
    mhx_floating_registers floating_in_33;
    memcpy(floating_in_33.fpr, fpr, sizeof fpr);
    floating_in_33.condition = condition;
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x088040d8u, 0x08895bd0u, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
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
    gpr[31] = 0x08895bd8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_35[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_35;
    mhx_floating_registers floating_in_35;
    memcpy(floating_in_35.fpr, fpr, sizeof fpr);
    floating_in_35.condition = condition;
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x0880e1d0u, 0x08895bd8u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & 0x2u;
    int take_branch_39 = gpr[4] == 0u;
    if (take_branch_39) {
        goto block_63;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_63;
    block_47: ;
    gpr[4] = gpr[5] & 0x1u;
    int take_branch_48 = gpr[4] == 0u;
    gpr[5] = 0x00030000u;
    if (take_branch_48) {
        goto block_63;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08895c18u;
    gpr[5] = gpr[5] + (59u);
    const uint32_t arguments_51[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_51;
    mhx_floating_registers floating_in_51;
    memcpy(floating_in_51.fpr, fpr, sizeof fpr);
    floating_in_51.condition = condition;
    mhx_floating_return floating_out_51;
    environment->call(memory->context, 0x08804544u, 0x08895c18u, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_63;
    block_57: ;
    int take_branch_57 = gpr[4] == 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_57) {
        goto block_63;
    }
    gpr[5] = 0u | 0x2cu;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x08895c40u;
    gpr[7] = 0u | 0u;
    const uint32_t arguments_61[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_61;
    mhx_floating_registers floating_in_61;
    memcpy(floating_in_61.fpr, fpr, sizeof fpr);
    floating_in_61.condition = condition;
    mhx_floating_return floating_out_61;
    environment->call(memory->context, 0x0880701cu, 0x08895c40u, sp, arguments_61, &floating_in_61, &returned_61, &floating_out_61);
    memcpy(fpr, floating_out_61.fpr, sizeof floating_out_61.fpr);
    condition = floating_out_61.condition;
    gpr[1] = returned_61.at;
    gpr[2] = returned_61.v0;
    gpr[3] = returned_61.v1;
    gpr[4] = returned_61.a0;
    gpr[5] = returned_61.a1;
    gpr[6] = returned_61.a2;
    gpr[7] = returned_61.a3;
    gpr[8] = returned_61.t0;
    gpr[9] = returned_61.t1;
    gpr[10] = returned_61.t2;
    gpr[11] = returned_61.t3;
    gpr[12] = returned_61.t4;
    gpr[13] = returned_61.t5;
    gpr[14] = returned_61.t6;
    gpr[15] = returned_61.t7;
    gpr[24] = returned_61.t8;
    gpr[25] = returned_61.t9;
    block_63: ;
    gpr[31] = 0x08895c48u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_63[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_63;
    mhx_floating_registers floating_in_63;
    memcpy(floating_in_63.fpr, fpr, sizeof fpr);
    floating_in_63.condition = condition;
    mhx_floating_return floating_out_63;
    environment->call(memory->context, 0x08807100u, 0x08895c48u, sp, arguments_63, &floating_in_63, &returned_63, &floating_out_63);
    memcpy(fpr, floating_out_63.fpr, sizeof floating_out_63.fpr);
    condition = floating_out_63.condition;
    gpr[1] = returned_63.at;
    gpr[2] = returned_63.v0;
    gpr[3] = returned_63.v1;
    gpr[4] = returned_63.a0;
    gpr[5] = returned_63.a1;
    gpr[6] = returned_63.a2;
    gpr[7] = returned_63.a3;
    gpr[8] = returned_63.t0;
    gpr[9] = returned_63.t1;
    gpr[10] = returned_63.t2;
    gpr[11] = returned_63.t3;
    gpr[12] = returned_63.t4;
    gpr[13] = returned_63.t5;
    gpr[14] = returned_63.t6;
    gpr[15] = returned_63.t7;
    gpr[24] = returned_63.t8;
    gpr[25] = returned_63.t9;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0886682c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[5] = (memory->read(memory->context, gpr[4] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 0x20u, 4u, fpr[20]);
    memory->write(memory->context, sp + 36u, 4u, gpr[16]);
    memory->write(memory->context, sp + 40u, 4u, gpr[31]);
    int take_branch_5 = gpr[5] != 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_5) {
        goto block_69;
    }
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[20] = 0u;
    gpr[5] = 0u - 5u;
    fpr[13] = fpr[20];
    gpr[4] = gpr[4] | 0x1u;
    fpr[14] = fpr[20];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    gpr[4] = gpr[4] & gpr[5];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    fpr[15] = fpr[12] ^ 0x80000000u;
    gpr[6] = 0x40c00000u;
    gpr[5] = gpr[16] + (332u);
    fpr[12] = gpr[6];
    gpr[31] = 0x0886688cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_22[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_22;
    mhx_floating_registers floating_in_22;
    memcpy(floating_in_22.fpr, fpr, sizeof fpr);
    floating_in_22.condition = condition;
    mhx_floating_return floating_out_22;
    environment->call(memory->context, 0x0880da5cu, 0x0886688cu, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
    memcpy(fpr, floating_out_22.fpr, sizeof floating_out_22.fpr);
    condition = floating_out_22.condition;
    gpr[1] = returned_22.at;
    gpr[2] = returned_22.v0;
    gpr[3] = returned_22.v1;
    gpr[4] = returned_22.a0;
    gpr[5] = returned_22.a1;
    gpr[6] = returned_22.a2;
    gpr[7] = returned_22.a3;
    gpr[8] = returned_22.t0;
    gpr[9] = returned_22.t1;
    gpr[10] = returned_22.t2;
    gpr[11] = returned_22.t3;
    gpr[12] = returned_22.t4;
    gpr[13] = returned_22.t5;
    gpr[14] = returned_22.t6;
    gpr[15] = returned_22.t7;
    gpr[24] = returned_22.t8;
    gpr[25] = returned_22.t9;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[13] = fpr[20];
    gpr[6] = 0x40800000u;
    fpr[14] = fpr[20];
    gpr[4] = gpr[4] | 0x1u;
    fpr[12] = gpr[6];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    fpr[15] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    gpr[5] = gpr[16] + (708u);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088668bcu;
    fpr[15] = fpr[15] ^ 0x80000000u;
    const uint32_t arguments_34[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_34;
    mhx_floating_registers floating_in_34;
    memcpy(floating_in_34.fpr, fpr, sizeof fpr);
    floating_in_34.condition = condition;
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x0880dbc0u, 0x088668bcu, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
    memcpy(fpr, floating_out_34.fpr, sizeof floating_out_34.fpr);
    condition = floating_out_34.condition;
    gpr[1] = returned_34.at;
    gpr[2] = returned_34.v0;
    gpr[3] = returned_34.v1;
    gpr[4] = returned_34.a0;
    gpr[5] = returned_34.a1;
    gpr[6] = returned_34.a2;
    gpr[7] = returned_34.a3;
    gpr[8] = returned_34.t0;
    gpr[9] = returned_34.t1;
    gpr[10] = returned_34.t2;
    gpr[11] = returned_34.t3;
    gpr[12] = returned_34.t4;
    gpr[13] = returned_34.t5;
    gpr[14] = returned_34.t6;
    gpr[15] = returned_34.t7;
    gpr[24] = returned_34.t8;
    gpr[25] = returned_34.t9;
    gpr[5] = 0u | 0x1u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[5] & 0xffu);
    gpr[5] = 0u | 0x4000u;
    int take_branch_40 = gpr[4] != gpr[5];
    gpr[5] = 0xc0400000u;
    if (take_branch_40) {
        goto block_46;
    }
    gpr[5] = 0x40400000u;
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    goto block_48;
    block_46: ;
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    block_48: ;
    gpr[7] = gpr[4] | 0u;
    gpr[4] = 0xbfc00000u;
    fpr[12] = gpr[4];
    gpr[6] = gpr[16] + (56u);
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x8du;
    gpr[31] = 0x08866910u;
    gpr[8] = 0u | 0u;
    const uint32_t arguments_55[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_55;
    mhx_floating_registers floating_in_55;
    memcpy(floating_in_55.fpr, fpr, sizeof fpr);
    floating_in_55.condition = condition;
    mhx_floating_return floating_out_55;
    environment->call(memory->context, 0x0894e6a0u, 0x08866910u, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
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
    gpr[4] = gpr[2] | 0u;
    int take_branch_58 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0x88u, 4u, gpr[2]);
    if (take_branch_58) {
        goto block_62;
    }
    gpr[4] = memory->read(memory->context, gpr[4] + (8u), 4u);
    memory->write(memory->context, gpr[16] + 0x8cu, 4u, gpr[4]);
    block_62: ;
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08866934u;
    gpr[5] = gpr[5] + (26u);
    const uint32_t arguments_64[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_64;
    mhx_floating_registers floating_in_64;
    memcpy(floating_in_64.fpr, fpr, sizeof fpr);
    floating_in_64.condition = condition;
    mhx_floating_return floating_out_64;
    environment->call(memory->context, 0x08804544u, 0x08866934u, sp, arguments_64, &floating_in_64, &returned_64, &floating_out_64);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    block_69: ;
    gpr[31] = 0x08866948u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_69[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_69;
    mhx_floating_registers floating_in_69;
    memcpy(floating_in_69.fpr, fpr, sizeof fpr);
    floating_in_69.condition = condition;
    mhx_floating_return floating_out_69;
    environment->call(memory->context, 0x08804000u, 0x08866948u, sp, arguments_69, &floating_in_69, &returned_69, &floating_out_69);
    memcpy(fpr, floating_out_69.fpr, sizeof floating_out_69.fpr);
    condition = floating_out_69.condition;
    gpr[1] = returned_69.at;
    gpr[2] = returned_69.v0;
    gpr[3] = returned_69.v1;
    gpr[4] = returned_69.a0;
    gpr[5] = returned_69.a1;
    gpr[6] = returned_69.a2;
    gpr[7] = returned_69.a3;
    gpr[8] = returned_69.t0;
    gpr[9] = returned_69.t1;
    gpr[10] = returned_69.t2;
    gpr[11] = returned_69.t3;
    gpr[12] = returned_69.t4;
    gpr[13] = returned_69.t5;
    gpr[14] = returned_69.t6;
    gpr[15] = returned_69.t7;
    gpr[24] = returned_69.t8;
    gpr[25] = returned_69.t9;
    gpr[31] = 0x08866950u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_71[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_71;
    mhx_floating_registers floating_in_71;
    memcpy(floating_in_71.fpr, fpr, sizeof fpr);
    floating_in_71.condition = condition;
    mhx_floating_return floating_out_71;
    environment->call(memory->context, 0x08804020u, 0x08866950u, sp, arguments_71, &floating_in_71, &returned_71, &floating_out_71);
    memcpy(fpr, floating_out_71.fpr, sizeof floating_out_71.fpr);
    condition = floating_out_71.condition;
    gpr[1] = returned_71.at;
    gpr[2] = returned_71.v0;
    gpr[3] = returned_71.v1;
    gpr[4] = returned_71.a0;
    gpr[5] = returned_71.a1;
    gpr[6] = returned_71.a2;
    gpr[7] = returned_71.a3;
    gpr[8] = returned_71.t0;
    gpr[9] = returned_71.t1;
    gpr[10] = returned_71.t2;
    gpr[11] = returned_71.t3;
    gpr[12] = returned_71.t4;
    gpr[13] = returned_71.t5;
    gpr[14] = returned_71.t6;
    gpr[15] = returned_71.t7;
    gpr[24] = returned_71.t8;
    gpr[25] = returned_71.t9;
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u - 3u;
    gpr[6] = 0u | 0x1u;
    gpr[7] = 0u - 2u;
    gpr[31] = 0x08866968u;
    gpr[8] = 0u | 0x2u;
    const uint32_t arguments_77[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_77;
    mhx_floating_registers floating_in_77;
    memcpy(floating_in_77.fpr, fpr, sizeof fpr);
    floating_in_77.condition = condition;
    mhx_floating_return floating_out_77;
    environment->call(memory->context, 0x0880cfdcu, 0x08866968u, sp, arguments_77, &floating_in_77, &returned_77, &floating_out_77);
    memcpy(fpr, floating_out_77.fpr, sizeof floating_out_77.fpr);
    condition = floating_out_77.condition;
    gpr[1] = returned_77.at;
    gpr[2] = returned_77.v0;
    gpr[3] = returned_77.v1;
    gpr[4] = returned_77.a0;
    gpr[5] = returned_77.a1;
    gpr[6] = returned_77.a2;
    gpr[7] = returned_77.a3;
    gpr[8] = returned_77.t0;
    gpr[9] = returned_77.t1;
    gpr[10] = returned_77.t2;
    gpr[11] = returned_77.t3;
    gpr[12] = returned_77.t4;
    gpr[13] = returned_77.t5;
    gpr[14] = returned_77.t6;
    gpr[15] = returned_77.t7;
    gpr[24] = returned_77.t8;
    gpr[25] = returned_77.t9;
    gpr[5] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = gpr[5] & 0x1u;
    int take_branch_81 = gpr[6] == 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (136u), 4u);
    if (take_branch_81) {
        goto block_86;
    }
    gpr[5] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[5] & 0xffu);
    goto block_112;
    block_86: ;
    gpr[6] = gpr[5] & 0x4u;
    int take_branch_87 = gpr[6] == 0u;
    gpr[5] = gpr[5] & 0x2u;
    if (take_branch_87) {
        goto block_95;
    }
    fpr[12] = 0u;
    gpr[5] = 0x40400000u;
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    goto block_112;
    block_95: ;
    int take_branch_95 = gpr[5] == 0u;
    if (take_branch_95) {
        gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
        goto block_100;
    }
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    goto block_112;
    block_100: ;
    gpr[6] = 0u | 0x4000u;
    int take_branch_101 = gpr[5] != gpr[6];
    gpr[5] = 0xc0400000u;
    if (take_branch_101) {
        goto block_107;
    }
    gpr[5] = 0x40400000u;
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    goto block_109;
    block_107: ;
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    block_109: ;
    gpr[5] = 0xbfc00000u;
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    block_112: ;
    int take_branch_112 = gpr[4] == 0u;
    if (take_branch_112) {
        goto block_120;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (140u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_116 = gpr[5] != gpr[6];
    if (take_branch_116) {
        goto block_120;
    }
    gpr[31] = 0x08866a0cu;
    gpr[5] = gpr[16] + (56u);
    const uint32_t arguments_118[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_118;
    mhx_floating_registers floating_in_118;
    memcpy(floating_in_118.fpr, fpr, sizeof fpr);
    floating_in_118.condition = condition;
    mhx_floating_return floating_out_118;
    environment->call(memory->context, 0x0894e650u, 0x08866a0cu, sp, arguments_118, &floating_in_118, &returned_118, &floating_out_118);
    memcpy(fpr, floating_out_118.fpr, sizeof floating_out_118.fpr);
    condition = floating_out_118.condition;
    gpr[1] = returned_118.at;
    gpr[2] = returned_118.v0;
    gpr[3] = returned_118.v1;
    gpr[4] = returned_118.a0;
    gpr[5] = returned_118.a1;
    gpr[6] = returned_118.a2;
    gpr[7] = returned_118.a3;
    gpr[8] = returned_118.t0;
    gpr[9] = returned_118.t1;
    gpr[10] = returned_118.t2;
    gpr[11] = returned_118.t3;
    gpr[12] = returned_118.t4;
    gpr[13] = returned_118.t5;
    gpr[14] = returned_118.t6;
    gpr[15] = returned_118.t7;
    gpr[24] = returned_118.t8;
    gpr[25] = returned_118.t9;
    block_120: ;
    fpr[20] = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_089413b8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[5] = (memory->read(memory->context, gpr[4] + (114u), 1u) & 0xffu);
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    fpr[20] = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_6 = gpr[5] == 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_6) {
        goto block_16;
    }
    gpr[31] = 0x089413e0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_8[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_8;
    mhx_floating_registers floating_in_8;
    memcpy(floating_in_8.fpr, fpr, sizeof fpr);
    floating_in_8.condition = condition;
    mhx_floating_return floating_out_8;
    environment->call(memory->context, 0x088078bcu, 0x089413e0u, sp, arguments_8, &floating_in_8, &returned_8, &floating_out_8);
    memcpy(fpr, floating_out_8.fpr, sizeof floating_out_8.fpr);
    condition = floating_out_8.condition;
    gpr[1] = returned_8.at;
    gpr[2] = returned_8.v0;
    gpr[3] = returned_8.v1;
    gpr[4] = returned_8.a0;
    gpr[5] = returned_8.a1;
    gpr[6] = returned_8.a2;
    gpr[7] = returned_8.a3;
    gpr[8] = returned_8.t0;
    gpr[9] = returned_8.t1;
    gpr[10] = returned_8.t2;
    gpr[11] = returned_8.t3;
    gpr[12] = returned_8.t4;
    gpr[13] = returned_8.t5;
    gpr[14] = returned_8.t6;
    gpr[15] = returned_8.t7;
    gpr[24] = returned_8.t8;
    gpr[25] = returned_8.t9;
    gpr[4] = gpr[2] & 0x1u;
    int take_branch_11 = gpr[4] == 0u;
    gpr[5] = 0x00010000u;
    if (take_branch_11) {
        goto block_16;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x089413f8u;
    gpr[5] = gpr[5] + (134u);
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    mhx_floating_registers floating_in_14;
    memcpy(floating_in_14.fpr, fpr, sizeof fpr);
    floating_in_14.condition = condition;
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x08804544u, 0x089413f8u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
    memcpy(fpr, floating_out_14.fpr, sizeof floating_out_14.fpr);
    condition = floating_out_14.condition;
    gpr[1] = returned_14.at;
    gpr[2] = returned_14.v0;
    gpr[3] = returned_14.v1;
    gpr[4] = returned_14.a0;
    gpr[5] = returned_14.a1;
    gpr[6] = returned_14.a2;
    gpr[7] = returned_14.a3;
    gpr[8] = returned_14.t0;
    gpr[9] = returned_14.t1;
    gpr[10] = returned_14.t2;
    gpr[11] = returned_14.t3;
    gpr[12] = returned_14.t4;
    gpr[13] = returned_14.t5;
    gpr[14] = returned_14.t6;
    gpr[15] = returned_14.t7;
    gpr[24] = returned_14.t8;
    gpr[25] = returned_14.t9;
    block_16: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (39u), 1u) & 0xffu);
    int take_branch_17 = gpr[4] != 0u;
    gpr[5] = 0x40530000u;
    if (take_branch_17) {
        goto block_51;
    }
    gpr[4] = 0u | 0x1u;
    gpr[5] = gpr[5] | 0x3333u;
    memory->write(memory->context, gpr[16] + 0x27u, 1u, gpr[4] & 0xffu);
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    gpr[31] = 0x08941420u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_24[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_24;
    mhx_floating_registers floating_in_24;
    memcpy(floating_in_24.fpr, fpr, sizeof fpr);
    floating_in_24.condition = condition;
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x08940538u, 0x08941420u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
    memcpy(fpr, floating_out_24.fpr, sizeof floating_out_24.fpr);
    condition = floating_out_24.condition;
    gpr[1] = returned_24.at;
    gpr[2] = returned_24.v0;
    gpr[3] = returned_24.v1;
    gpr[4] = returned_24.a0;
    gpr[5] = returned_24.a1;
    gpr[6] = returned_24.a2;
    gpr[7] = returned_24.a3;
    gpr[8] = returned_24.t0;
    gpr[9] = returned_24.t1;
    gpr[10] = returned_24.t2;
    gpr[11] = returned_24.t3;
    gpr[12] = returned_24.t4;
    gpr[13] = returned_24.t5;
    gpr[14] = returned_24.t6;
    gpr[15] = returned_24.t7;
    gpr[24] = returned_24.t8;
    gpr[25] = returned_24.t9;
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x1fu;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x08941434u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_29[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_29;
    mhx_floating_registers floating_in_29;
    memcpy(floating_in_29.fpr, fpr, sizeof fpr);
    floating_in_29.condition = condition;
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x0880701cu, 0x08941434u, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
    memcpy(fpr, floating_out_29.fpr, sizeof floating_out_29.fpr);
    condition = floating_out_29.condition;
    gpr[1] = returned_29.at;
    gpr[2] = returned_29.v0;
    gpr[3] = returned_29.v1;
    gpr[4] = returned_29.a0;
    gpr[5] = returned_29.a1;
    gpr[6] = returned_29.a2;
    gpr[7] = returned_29.a3;
    gpr[8] = returned_29.t0;
    gpr[9] = returned_29.t1;
    gpr[10] = returned_29.t2;
    gpr[11] = returned_29.t3;
    gpr[12] = returned_29.t4;
    gpr[13] = returned_29.t5;
    gpr[14] = returned_29.t6;
    gpr[15] = returned_29.t7;
    gpr[24] = returned_29.t8;
    gpr[25] = returned_29.t9;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = ((memory->read(memory->context, gpr[16] + (336u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] | 0x4u;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    gpr[6] = gpr[5] & 0x3u;
    gpr[5] = gpr[16] + (44u);
    int take_branch_37 = gpr[6] != 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    if (take_branch_37) {
        goto block_44;
    }
    gpr[6] = gpr[4] | 0u;
    gpr[31] = 0x08941460u;
    gpr[4] = 0u | 0x9au;
    const uint32_t arguments_40[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_40;
    mhx_floating_registers floating_in_40;
    memcpy(floating_in_40.fpr, fpr, sizeof fpr);
    floating_in_40.condition = condition;
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x0894dd34u, 0x08941460u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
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
    gpr[5] = 0x00010000u;
    goto block_48;
    block_44: ;
    gpr[6] = gpr[4] | 0u;
    gpr[31] = 0x08941474u;
    gpr[4] = 0u | 0x6au;
    const uint32_t arguments_45[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_45;
    mhx_floating_registers floating_in_45;
    memcpy(floating_in_45.fpr, fpr, sizeof fpr);
    floating_in_45.condition = condition;
    mhx_floating_return floating_out_45;
    environment->call(memory->context, 0x0894dd34u, 0x08941474u, sp, arguments_45, &floating_in_45, &returned_45, &floating_out_45);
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
    gpr[5] = 0x00010000u;
    block_48: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08941484u;
    gpr[5] = gpr[5] + (35u);
    const uint32_t arguments_49[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_49;
    mhx_floating_registers floating_in_49;
    memcpy(floating_in_49.fpr, fpr, sizeof fpr);
    floating_in_49.condition = condition;
    mhx_floating_return floating_out_49;
    environment->call(memory->context, 0x08804544u, 0x08941484u, sp, arguments_49, &floating_in_49, &returned_49, &floating_out_49);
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
    block_51: ;
    gpr[31] = 0x0894148cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_51[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_51;
    mhx_floating_registers floating_in_51;
    memcpy(floating_in_51.fpr, fpr, sizeof fpr);
    floating_in_51.condition = condition;
    mhx_floating_return floating_out_51;
    environment->call(memory->context, 0x088040d8u, 0x0894148cu, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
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
    gpr[31] = 0x08941494u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_53[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_53;
    mhx_floating_registers floating_in_53;
    memcpy(floating_in_53.fpr, fpr, sizeof fpr);
    floating_in_53.condition = condition;
    mhx_floating_return floating_out_53;
    environment->call(memory->context, 0x08940494u, 0x08941494u, sp, arguments_53, &floating_in_53, &returned_53, &floating_out_53);
    memcpy(fpr, floating_out_53.fpr, sizeof floating_out_53.fpr);
    condition = floating_out_53.condition;
    gpr[1] = returned_53.at;
    gpr[2] = returned_53.v0;
    gpr[3] = returned_53.v1;
    gpr[4] = returned_53.a0;
    gpr[5] = returned_53.a1;
    gpr[6] = returned_53.a2;
    gpr[7] = returned_53.a3;
    gpr[8] = returned_53.t0;
    gpr[9] = returned_53.t1;
    gpr[10] = returned_53.t2;
    gpr[11] = returned_53.t3;
    gpr[12] = returned_53.t4;
    gpr[13] = returned_53.t5;
    gpr[14] = returned_53.t6;
    gpr[15] = returned_53.t7;
    gpr[24] = returned_53.t8;
    gpr[25] = returned_53.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (128u), 2u) & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (123u), 1u) & 0xffu);
    int take_branch_57 = gpr[5] == 0u;
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    if (take_branch_57) {
        goto block_68;
    }
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & 0x1u;
    int take_branch_61 = gpr[4] != 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_61) {
        goto block_69;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x48u, 4u);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_66 = condition == 0u;
    if (take_branch_66) {
        goto block_72;
    }
    block_68: ;
    gpr[4] = 0u | 0x3u;
    block_69: ;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[20]);
    block_72: ;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088f3e38(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.registers.v0,
        [4] = in->base.registers.a0,
        [5] = in->base.registers.a1,
        [6] = in->base.registers.a2,
        [7] = in->base.registers.a3,
        [16] = in->saved[0],
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (39u), 1u) & 0xffu);
    gpr[5] = 0u | 0xbu;
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_6 = gpr[4] == gpr[5];
    gpr[5] = 0u | 0xau;
    if (take_branch_6) {
        goto block_59;
    }
    int take_branch_8 = gpr[4] == gpr[5];
    gpr[5] = 0u | 0x1u;
    if (take_branch_8) {
        goto block_44;
    }
    int take_branch_10 = gpr[4] == gpr[5];
    if (take_branch_10) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
        goto block_28;
    }
    int take_branch_12 = gpr[4] != 0u;
    gpr[4] = 0u | 0x5u;
    if (take_branch_12) {
        goto block_75;
    }
    memory->write(memory->context, gpr[16] + 0xe4u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x6u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x088f3e88u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_18[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_18;
    environment->call(memory->context, 0x0880701cu, 0x088f3e88u, sp, arguments_18, &returned_18);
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
    gpr[5] = 0x00030000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088f3e98u;
    gpr[5] = gpr[5] + (229u);
    const uint32_t arguments_22[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_22;
    environment->call(memory->context, 0x08804544u, 0x088f3e98u, sp, arguments_22, &returned_22);
    gpr[1] = returned_22.at;
    gpr[2] = returned_22.v0;
    gpr[3] = returned_22.v1;
    gpr[4] = returned_22.a0;
    gpr[5] = returned_22.a1;
    gpr[6] = returned_22.a2;
    gpr[7] = returned_22.a3;
    gpr[8] = returned_22.t0;
    gpr[9] = returned_22.t1;
    gpr[10] = returned_22.t2;
    gpr[11] = returned_22.t3;
    gpr[12] = returned_22.t4;
    gpr[13] = returned_22.t5;
    gpr[14] = returned_22.t6;
    gpr[15] = returned_22.t7;
    gpr[24] = returned_22.t8;
    gpr[25] = returned_22.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (39u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, gpr[4] & 0xffu);
    goto block_75;
    block_28: ;
    int take_branch_28 = gpr[4] == 0u;
    gpr[4] = 0u | 0x4u;
    if (take_branch_28) {
        goto block_32;
    }
    memory->write(memory->context, gpr[16] + 0x27u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    block_32: ;
    gpr[31] = 0x088f3ec0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_32[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_32;
    environment->call(memory->context, 0x088078bcu, 0x088f3ec0u, sp, arguments_32, &returned_32);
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
    int take_branch_34 = gpr[2] == 0u;
    if (take_branch_34) {
        goto block_75;
    }
    gpr[31] = 0x088f3ed0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_36[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_36;
    environment->call(memory->context, 0x088f2d9cu, 0x088f3ed0u, sp, arguments_36, &returned_36);
    gpr[1] = returned_36.at;
    gpr[2] = returned_36.v0;
    gpr[3] = returned_36.v1;
    gpr[4] = returned_36.a0;
    gpr[5] = returned_36.a1;
    gpr[6] = returned_36.a2;
    gpr[7] = returned_36.a3;
    gpr[8] = returned_36.t0;
    gpr[9] = returned_36.t1;
    gpr[10] = returned_36.t2;
    gpr[11] = returned_36.t3;
    gpr[12] = returned_36.t4;
    gpr[13] = returned_36.t5;
    gpr[14] = returned_36.t6;
    gpr[15] = returned_36.t7;
    gpr[24] = returned_36.t8;
    gpr[25] = returned_36.t9;
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088f3ee0u;
    gpr[5] = gpr[5] + (22u);
    const uint32_t arguments_40[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_40;
    environment->call(memory->context, 0x08804544u, 0x088f3ee0u, sp, arguments_40, &returned_40);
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
    goto block_75;
    block_44: ;
    gpr[4] = 0u | 0x5u;
    memory->write(memory->context, gpr[16] + 0xe4u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x6u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x088f3f04u;
    gpr[7] = 0u | 0u;
    const uint32_t arguments_49[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_49;
    environment->call(memory->context, 0x0880701cu, 0x088f3f04u, sp, arguments_49, &returned_49);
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
    gpr[5] = 0x00030000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088f3f14u;
    gpr[5] = gpr[5] + (229u);
    const uint32_t arguments_53[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_53;
    environment->call(memory->context, 0x08804544u, 0x088f3f14u, sp, arguments_53, &returned_53);
    gpr[1] = returned_53.at;
    gpr[2] = returned_53.v0;
    gpr[3] = returned_53.v1;
    gpr[4] = returned_53.a0;
    gpr[5] = returned_53.a1;
    gpr[6] = returned_53.a2;
    gpr[7] = returned_53.a3;
    gpr[8] = returned_53.t0;
    gpr[9] = returned_53.t1;
    gpr[10] = returned_53.t2;
    gpr[11] = returned_53.t3;
    gpr[12] = returned_53.t4;
    gpr[13] = returned_53.t5;
    gpr[14] = returned_53.t6;
    gpr[15] = returned_53.t7;
    gpr[24] = returned_53.t8;
    gpr[25] = returned_53.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (39u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, gpr[4] & 0xffu);
    goto block_75;
    block_59: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    int take_branch_60 = gpr[4] == 0u;
    gpr[4] = 0u | 0x2u;
    if (take_branch_60) {
        goto block_65;
    }
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, 0u & 0xffu);
    block_65: ;
    gpr[31] = 0x088f3f44u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_65[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_65;
    environment->call(memory->context, 0x088078bcu, 0x088f3f44u, sp, arguments_65, &returned_65);
    gpr[1] = returned_65.at;
    gpr[2] = returned_65.v0;
    gpr[3] = returned_65.v1;
    gpr[4] = returned_65.a0;
    gpr[5] = returned_65.a1;
    gpr[6] = returned_65.a2;
    gpr[7] = returned_65.a3;
    gpr[8] = returned_65.t0;
    gpr[9] = returned_65.t1;
    gpr[10] = returned_65.t2;
    gpr[11] = returned_65.t3;
    gpr[12] = returned_65.t4;
    gpr[13] = returned_65.t5;
    gpr[14] = returned_65.t6;
    gpr[15] = returned_65.t7;
    gpr[24] = returned_65.t8;
    gpr[25] = returned_65.t9;
    int take_branch_67 = gpr[2] == 0u;
    if (take_branch_67) {
        goto block_75;
    }
    gpr[31] = 0x088f3f54u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_69[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_69;
    environment->call(memory->context, 0x088f2d9cu, 0x088f3f54u, sp, arguments_69, &returned_69);
    gpr[1] = returned_69.at;
    gpr[2] = returned_69.v0;
    gpr[3] = returned_69.v1;
    gpr[4] = returned_69.a0;
    gpr[5] = returned_69.a1;
    gpr[6] = returned_69.a2;
    gpr[7] = returned_69.a3;
    gpr[8] = returned_69.t0;
    gpr[9] = returned_69.t1;
    gpr[10] = returned_69.t2;
    gpr[11] = returned_69.t3;
    gpr[12] = returned_69.t4;
    gpr[13] = returned_69.t5;
    gpr[14] = returned_69.t6;
    gpr[15] = returned_69.t7;
    gpr[24] = returned_69.t8;
    gpr[25] = returned_69.t9;
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088f3f64u;
    gpr[5] = gpr[5] + (22u);
    const uint32_t arguments_73[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_73;
    environment->call(memory->context, 0x08804544u, 0x088f3f64u, sp, arguments_73, &returned_73);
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
    block_75: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_08943f9c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[5] = (memory->read(memory->context, gpr[4] + (39u), 1u) & 0xffu);
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    fpr[20] = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_6 = gpr[5] != 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_6) {
        goto block_44;
    }
    gpr[5] = 0x40530000u;
    gpr[4] = 0u | 0x1u;
    gpr[5] = gpr[5] | 0x3333u;
    memory->write(memory->context, gpr[16] + 0x27u, 1u, gpr[4] & 0xffu);
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    gpr[31] = 0x08943fdcu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    mhx_floating_registers floating_in_14;
    memcpy(floating_in_14.fpr, fpr, sizeof fpr);
    floating_in_14.condition = condition;
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x08943380u, 0x08943fdcu, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
    memcpy(fpr, floating_out_14.fpr, sizeof floating_out_14.fpr);
    condition = floating_out_14.condition;
    gpr[1] = returned_14.at;
    gpr[2] = returned_14.v0;
    gpr[3] = returned_14.v1;
    gpr[4] = returned_14.a0;
    gpr[5] = returned_14.a1;
    gpr[6] = returned_14.a2;
    gpr[7] = returned_14.a3;
    gpr[8] = returned_14.t0;
    gpr[9] = returned_14.t1;
    gpr[10] = returned_14.t2;
    gpr[11] = returned_14.t3;
    gpr[12] = returned_14.t4;
    gpr[13] = returned_14.t5;
    gpr[14] = returned_14.t6;
    gpr[15] = returned_14.t7;
    gpr[24] = returned_14.t8;
    gpr[25] = returned_14.t9;
    memory->write(memory->context, gpr[16] + 0xe0u, 2u, 0u & 0xffffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x1fu;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x08943ff4u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_20[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_20;
    mhx_floating_registers floating_in_20;
    memcpy(floating_in_20.fpr, fpr, sizeof fpr);
    floating_in_20.condition = condition;
    mhx_floating_return floating_out_20;
    environment->call(memory->context, 0x0880701cu, 0x08943ff4u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
    memcpy(fpr, floating_out_20.fpr, sizeof floating_out_20.fpr);
    condition = floating_out_20.condition;
    gpr[1] = returned_20.at;
    gpr[2] = returned_20.v0;
    gpr[3] = returned_20.v1;
    gpr[4] = returned_20.a0;
    gpr[5] = returned_20.a1;
    gpr[6] = returned_20.a2;
    gpr[7] = returned_20.a3;
    gpr[8] = returned_20.t0;
    gpr[9] = returned_20.t1;
    gpr[10] = returned_20.t2;
    gpr[11] = returned_20.t3;
    gpr[12] = returned_20.t4;
    gpr[13] = returned_20.t5;
    gpr[14] = returned_20.t6;
    gpr[15] = returned_20.t7;
    gpr[24] = returned_20.t8;
    gpr[25] = returned_20.t9;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = ((memory->read(memory->context, gpr[16] + (336u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] | 0x4u;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    gpr[6] = gpr[5] & 0x3u;
    gpr[5] = gpr[16] + (44u);
    int take_branch_28 = gpr[6] != 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    if (take_branch_28) {
        goto block_35;
    }
    gpr[6] = gpr[4] | 0u;
    gpr[31] = 0x08944020u;
    gpr[4] = 0u | 0x9du;
    const uint32_t arguments_31[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_31;
    mhx_floating_registers floating_in_31;
    memcpy(floating_in_31.fpr, fpr, sizeof fpr);
    floating_in_31.condition = condition;
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x0894dd34u, 0x08944020u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
    memcpy(fpr, floating_out_31.fpr, sizeof floating_out_31.fpr);
    condition = floating_out_31.condition;
    gpr[1] = returned_31.at;
    gpr[2] = returned_31.v0;
    gpr[3] = returned_31.v1;
    gpr[4] = returned_31.a0;
    gpr[5] = returned_31.a1;
    gpr[6] = returned_31.a2;
    gpr[7] = returned_31.a3;
    gpr[8] = returned_31.t0;
    gpr[9] = returned_31.t1;
    gpr[10] = returned_31.t2;
    gpr[11] = returned_31.t3;
    gpr[12] = returned_31.t4;
    gpr[13] = returned_31.t5;
    gpr[14] = returned_31.t6;
    gpr[15] = returned_31.t7;
    gpr[24] = returned_31.t8;
    gpr[25] = returned_31.t9;
    gpr[5] = 0x00010000u;
    goto block_39;
    block_35: ;
    gpr[6] = gpr[4] | 0u;
    gpr[31] = 0x08944034u;
    gpr[4] = 0u | 0x6au;
    const uint32_t arguments_36[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_36;
    mhx_floating_registers floating_in_36;
    memcpy(floating_in_36.fpr, fpr, sizeof fpr);
    floating_in_36.condition = condition;
    mhx_floating_return floating_out_36;
    environment->call(memory->context, 0x0894dd34u, 0x08944034u, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
    memcpy(fpr, floating_out_36.fpr, sizeof floating_out_36.fpr);
    condition = floating_out_36.condition;
    gpr[1] = returned_36.at;
    gpr[2] = returned_36.v0;
    gpr[3] = returned_36.v1;
    gpr[4] = returned_36.a0;
    gpr[5] = returned_36.a1;
    gpr[6] = returned_36.a2;
    gpr[7] = returned_36.a3;
    gpr[8] = returned_36.t0;
    gpr[9] = returned_36.t1;
    gpr[10] = returned_36.t2;
    gpr[11] = returned_36.t3;
    gpr[12] = returned_36.t4;
    gpr[13] = returned_36.t5;
    gpr[14] = returned_36.t6;
    gpr[15] = returned_36.t7;
    gpr[24] = returned_36.t8;
    gpr[25] = returned_36.t9;
    gpr[5] = 0x00010000u;
    block_39: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08944044u;
    gpr[5] = gpr[5] + (35u);
    const uint32_t arguments_40[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_40;
    mhx_floating_registers floating_in_40;
    memcpy(floating_in_40.fpr, fpr, sizeof fpr);
    floating_in_40.condition = condition;
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x08804544u, 0x08944044u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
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
    goto block_74;
    block_44: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (114u), 1u) & 0xffu);
    int take_branch_45 = gpr[4] == 0u;
    if (take_branch_45) {
        gpr[4] = memory->read(memory->context, gpr[16] + (232u), 4u);
        goto block_57;
    }
    gpr[31] = 0x08944060u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_47[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_47;
    mhx_floating_registers floating_in_47;
    memcpy(floating_in_47.fpr, fpr, sizeof fpr);
    floating_in_47.condition = condition;
    mhx_floating_return floating_out_47;
    environment->call(memory->context, 0x088078bcu, 0x08944060u, sp, arguments_47, &floating_in_47, &returned_47, &floating_out_47);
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
    gpr[4] = gpr[2] & 0x1u;
    int take_branch_50 = gpr[4] == 0u;
    gpr[5] = 0x00010000u;
    if (take_branch_50) {
        goto block_74;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08944078u;
    gpr[5] = gpr[5] + (134u);
    const uint32_t arguments_53[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_53;
    mhx_floating_registers floating_in_53;
    memcpy(floating_in_53.fpr, fpr, sizeof fpr);
    floating_in_53.condition = condition;
    mhx_floating_return floating_out_53;
    environment->call(memory->context, 0x08804544u, 0x08944078u, sp, arguments_53, &floating_in_53, &returned_53, &floating_out_53);
    memcpy(fpr, floating_out_53.fpr, sizeof floating_out_53.fpr);
    condition = floating_out_53.condition;
    gpr[1] = returned_53.at;
    gpr[2] = returned_53.v0;
    gpr[3] = returned_53.v1;
    gpr[4] = returned_53.a0;
    gpr[5] = returned_53.a1;
    gpr[6] = returned_53.a2;
    gpr[7] = returned_53.a3;
    gpr[8] = returned_53.t0;
    gpr[9] = returned_53.t1;
    gpr[10] = returned_53.t2;
    gpr[11] = returned_53.t3;
    gpr[12] = returned_53.t4;
    gpr[13] = returned_53.t5;
    gpr[14] = returned_53.t6;
    gpr[15] = returned_53.t7;
    gpr[24] = returned_53.t8;
    gpr[25] = returned_53.t9;
    goto block_74;
    block_57: ;
    gpr[5] = (memory->read(memory->context, gpr[16] + (124u), 1u) & 0xffu);
    int take_branch_58 = gpr[5] == 0u;
    memory->write(memory->context, gpr[16] + 0xe0u, 2u, gpr[4] & 0xffffu);
    if (take_branch_58) {
        goto block_69;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x28u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x089440a0u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_63[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_63;
    mhx_floating_registers floating_in_63;
    memcpy(floating_in_63.fpr, fpr, sizeof fpr);
    floating_in_63.condition = condition;
    mhx_floating_return floating_out_63;
    environment->call(memory->context, 0x0880701cu, 0x089440a0u, sp, arguments_63, &floating_in_63, &returned_63, &floating_out_63);
    memcpy(fpr, floating_out_63.fpr, sizeof floating_out_63.fpr);
    condition = floating_out_63.condition;
    gpr[1] = returned_63.at;
    gpr[2] = returned_63.v0;
    gpr[3] = returned_63.v1;
    gpr[4] = returned_63.a0;
    gpr[5] = returned_63.a1;
    gpr[6] = returned_63.a2;
    gpr[7] = returned_63.a3;
    gpr[8] = returned_63.t0;
    gpr[9] = returned_63.t1;
    gpr[10] = returned_63.t2;
    gpr[11] = returned_63.t3;
    gpr[12] = returned_63.t4;
    gpr[13] = returned_63.t5;
    gpr[14] = returned_63.t6;
    gpr[15] = returned_63.t7;
    gpr[24] = returned_63.t8;
    gpr[25] = returned_63.t9;
    gpr[31] = 0x089440a8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_65[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_65;
    mhx_floating_registers floating_in_65;
    memcpy(floating_in_65.fpr, fpr, sizeof fpr);
    floating_in_65.condition = condition;
    mhx_floating_return floating_out_65;
    environment->call(memory->context, 0x089433d8u, 0x089440a8u, sp, arguments_65, &floating_in_65, &returned_65, &floating_out_65);
    memcpy(fpr, floating_out_65.fpr, sizeof floating_out_65.fpr);
    condition = floating_out_65.condition;
    gpr[1] = returned_65.at;
    gpr[2] = returned_65.v0;
    gpr[3] = returned_65.v1;
    gpr[4] = returned_65.a0;
    gpr[5] = returned_65.a1;
    gpr[6] = returned_65.a2;
    gpr[7] = returned_65.a3;
    gpr[8] = returned_65.t0;
    gpr[9] = returned_65.t1;
    gpr[10] = returned_65.t2;
    gpr[11] = returned_65.t3;
    gpr[12] = returned_65.t4;
    gpr[13] = returned_65.t5;
    gpr[14] = returned_65.t6;
    gpr[15] = returned_65.t7;
    gpr[24] = returned_65.t8;
    gpr[25] = returned_65.t9;
    goto block_74;
    block_69: ;
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x1fu;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x089440c4u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_72[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_72;
    mhx_floating_registers floating_in_72;
    memcpy(floating_in_72.fpr, fpr, sizeof fpr);
    floating_in_72.condition = condition;
    mhx_floating_return floating_out_72;
    environment->call(memory->context, 0x0880701cu, 0x089440c4u, sp, arguments_72, &floating_in_72, &returned_72, &floating_out_72);
    memcpy(fpr, floating_out_72.fpr, sizeof floating_out_72.fpr);
    condition = floating_out_72.condition;
    gpr[1] = returned_72.at;
    gpr[2] = returned_72.v0;
    gpr[3] = returned_72.v1;
    gpr[4] = returned_72.a0;
    gpr[5] = returned_72.a1;
    gpr[6] = returned_72.a2;
    gpr[7] = returned_72.a3;
    gpr[8] = returned_72.t0;
    gpr[9] = returned_72.t1;
    gpr[10] = returned_72.t2;
    gpr[11] = returned_72.t3;
    gpr[12] = returned_72.t4;
    gpr[13] = returned_72.t5;
    gpr[14] = returned_72.t6;
    gpr[15] = returned_72.t7;
    gpr[24] = returned_72.t8;
    gpr[25] = returned_72.t9;
    block_74: ;
    gpr[31] = 0x089440ccu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_74[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_74;
    mhx_floating_registers floating_in_74;
    memcpy(floating_in_74.fpr, fpr, sizeof fpr);
    floating_in_74.condition = condition;
    mhx_floating_return floating_out_74;
    environment->call(memory->context, 0x088040d8u, 0x089440ccu, sp, arguments_74, &floating_in_74, &returned_74, &floating_out_74);
    memcpy(fpr, floating_out_74.fpr, sizeof floating_out_74.fpr);
    condition = floating_out_74.condition;
    gpr[1] = returned_74.at;
    gpr[2] = returned_74.v0;
    gpr[3] = returned_74.v1;
    gpr[4] = returned_74.a0;
    gpr[5] = returned_74.a1;
    gpr[6] = returned_74.a2;
    gpr[7] = returned_74.a3;
    gpr[8] = returned_74.t0;
    gpr[9] = returned_74.t1;
    gpr[10] = returned_74.t2;
    gpr[11] = returned_74.t3;
    gpr[12] = returned_74.t4;
    gpr[13] = returned_74.t5;
    gpr[14] = returned_74.t6;
    gpr[15] = returned_74.t7;
    gpr[24] = returned_74.t8;
    gpr[25] = returned_74.t9;
    gpr[31] = 0x089440d4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_76[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_76;
    mhx_floating_registers floating_in_76;
    memcpy(floating_in_76.fpr, fpr, sizeof fpr);
    floating_in_76.condition = condition;
    mhx_floating_return floating_out_76;
    environment->call(memory->context, 0x08943290u, 0x089440d4u, sp, arguments_76, &floating_in_76, &returned_76, &floating_out_76);
    memcpy(fpr, floating_out_76.fpr, sizeof floating_out_76.fpr);
    condition = floating_out_76.condition;
    gpr[1] = returned_76.at;
    gpr[2] = returned_76.v0;
    gpr[3] = returned_76.v1;
    gpr[4] = returned_76.a0;
    gpr[5] = returned_76.a1;
    gpr[6] = returned_76.a2;
    gpr[7] = returned_76.a3;
    gpr[8] = returned_76.t0;
    gpr[9] = returned_76.t1;
    gpr[10] = returned_76.t2;
    gpr[11] = returned_76.t3;
    gpr[12] = returned_76.t4;
    gpr[13] = returned_76.t5;
    gpr[14] = returned_76.t6;
    gpr[15] = returned_76.t7;
    gpr[24] = returned_76.t8;
    gpr[25] = returned_76.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (128u), 2u) & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (123u), 1u) & 0xffu);
    int take_branch_80 = gpr[5] == 0u;
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    if (take_branch_80) {
        goto block_91;
    }
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & 0x1u;
    int take_branch_84 = gpr[4] != 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_84) {
        goto block_92;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x48u, 4u);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_89 = condition == 0u;
    if (take_branch_89) {
        goto block_95;
    }
    block_91: ;
    gpr[4] = 0u | 0x3u;
    block_92: ;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[20]);
    block_95: ;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_089601b0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 80u;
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
    memory->write(memory->context, sp + 72u, 4u, gpr[17]);
    gpr[17] = gpr[4] | 0u;
    gpr[4] = memory->read(memory->context, gpr[17] + (0u), 4u);
    memory->write(memory->context, sp + 68u, 4u, gpr[16]);
    gpr[16] = gpr[5] | 0u;
    gpr[5] = gpr[4] & 0x1u;
    memory->write(memory->context, sp + 0x40u, 4u, fpr[20]);
    memory->write(memory->context, sp + 76u, 4u, gpr[31]);
    int take_branch_9 = gpr[5] != 0u;
    gpr[5] = gpr[4] & 0x200u;
    if (take_branch_9) {
        goto block_94;
    }
    int take_branch_11 = gpr[5] != 0u;
    gpr[4] = gpr[4] & 0x20u;
    if (take_branch_11) {
        goto block_84;
    }
    int take_branch_13 = gpr[4] != 0u;
    if (take_branch_13) {
        goto block_84;
    }
    gpr[4] = memory->read(memory->context, gpr[17] + (136u), 4u);
    gpr[5] = 0x089f0000u;
    gpr[6] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[7] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[8] = memory->read(memory->context, gpr[4] + (8u), 4u);
    memory->write(memory->context, sp + 0x10u, 4u, gpr[6]);
    memory->write(memory->context, sp + 0x14u, 4u, gpr[7]);
    memory->write(memory->context, sp + 0x18u, 4u, gpr[8]);
    gpr[5] = gpr[5] - 2416u;
    gpr[4] = memory->read(memory->context, gpr[4] + (12u), 4u);
    gpr[6] = memory->read(memory->context, gpr[5] + (11264u), 4u);
    fpr[20] = memory->read(memory->context, gpr[17] + 0x84u, 4u);
    memory->write(memory->context, sp + 0x1cu, 4u, gpr[4]);
    gpr[4] = gpr[6] << 9u;
    memory->write(memory->context, sp + 0x1cu, 4u, fpr[20]);
    gpr[6] = 0u - gpr[4];
    gpr[4] = gpr[4] << 2u;
    fpr[12] = memory->read(memory->context, sp + 0x10u, 4u);
    gpr[6] = gpr[6] + gpr[4];
    fpr[13] = memory->read(memory->context, sp + 0x14u, 4u);
    gpr[4] = gpr[4] << 1u;
    memory->write(memory->context, sp + 0x20u, 4u, fpr[12]);
    gpr[4] = gpr[6] + gpr[4];
    gpr[5] = gpr[5] + (192u);
    fpr[12] = memory->read(memory->context, sp + 0x18u, 4u);
    gpr[5] = gpr[4] + gpr[5];
    memory->write(memory->context, sp + 0x24u, 4u, fpr[13]);
    memory->write(memory->context, sp + 0x28u, 4u, fpr[12]);
    gpr[4] = 0x3f800000u;
    fpr[12] = gpr[4];
    gpr[6] = sp + (32u);
    gpr[4] = sp + (48u);
    gpr[31] = 0x08960274u;
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[12]);
    const uint32_t arguments_47[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_47;
    mhx_floating_registers floating_in_47;
    memcpy(floating_in_47.fpr, fpr, sizeof fpr);
    floating_in_47.condition = condition;
    mhx_floating_return floating_out_47;
    environment->call(memory->context, 0x08926644u, 0x08960274u, sp, arguments_47, &floating_in_47, &returned_47, &floating_out_47);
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
    fpr[12] = memory->read(memory->context, sp + 0x30u, 4u);
    fpr[13] = memory->read(memory->context, sp + 0x34u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[12]));
    fpr[15] = memory->read(memory->context, sp + 0x38u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[13]));
    fpr[16] = memory->read(memory->context, sp + 0x3cu, 4u);
    fpr[15] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[15]));
    gpr[4] = 0u | 0x0u;
    fpr[16] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[16]));
    memory->write(memory->context, sp + 0x30u, 4u, fpr[14]);
    fpr[12] = 0u;
    memory->write(memory->context, sp + 0x34u, 4u, fpr[13]);
    condition = mhx_float32(fpr[14]) < mhx_float32(fpr[12]);
    memory->write(memory->context, sp + 0x38u, 4u, fpr[15]);
    memory->write(memory->context, sp + 0x3cu, 4u, fpr[16]);
    int take_branch_64 = condition != 0u;
    if (take_branch_64) {
        gpr[4] = 0u | 0x10u;
        goto block_66;
    }
    block_66: ;
    fpr[13] = memory->read(memory->context, sp + 0x34u, 4u);
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_69 = condition != 0u;
    if (take_branch_69) {
        gpr[4] = gpr[4] | 0x20u;
        goto block_71;
    }
    block_71: ;
    fpr[13] = memory->read(memory->context, sp + 0x38u, 4u);
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_74 = condition != 0u;
    if (take_branch_74) {
        gpr[4] = gpr[4] | 0x40u;
        goto block_76;
    }
    block_76: ;
    fpr[13] = memory->read(memory->context, sp + 0x3cu, 4u);
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_79 = condition != 0u;
    if (take_branch_79) {
        gpr[4] = gpr[4] | 0x80u;
        goto block_81;
    }
    block_81: ;
    gpr[4] = gpr[4] & 0xf0u;
    int take_branch_82 = gpr[4] != 0u;
    if (take_branch_82) {
        goto block_94;
    }
    block_84: ;
    gpr[31] = 0x08960308u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_84[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_84;
    mhx_floating_registers floating_in_84;
    memcpy(floating_in_84.fpr, fpr, sizeof fpr);
    floating_in_84.condition = condition;
    mhx_floating_return floating_out_84;
    environment->call(memory->context, 0x08962210u, 0x08960308u, sp, arguments_84, &floating_in_84, &returned_84, &floating_out_84);
    memcpy(fpr, floating_out_84.fpr, sizeof floating_out_84.fpr);
    condition = floating_out_84.condition;
    gpr[1] = returned_84.at;
    gpr[2] = returned_84.v0;
    gpr[3] = returned_84.v1;
    gpr[4] = returned_84.a0;
    gpr[5] = returned_84.a1;
    gpr[6] = returned_84.a2;
    gpr[7] = returned_84.a3;
    gpr[8] = returned_84.t0;
    gpr[9] = returned_84.t1;
    gpr[10] = returned_84.t2;
    gpr[11] = returned_84.t3;
    gpr[12] = returned_84.t4;
    gpr[13] = returned_84.t5;
    gpr[14] = returned_84.t6;
    gpr[15] = returned_84.t7;
    gpr[24] = returned_84.t8;
    gpr[25] = returned_84.t9;
    int take_branch_86 = gpr[16] != 0u;
    if (take_branch_86) {
        goto block_94;
    }
    gpr[5] = memory->read(memory->context, gpr[17] + (268u), 4u);
    gpr[4] = 0x089f0000u;
    gpr[6] = memory->read(memory->context, gpr[17] + (272u), 4u);
    gpr[7] = 0u | 0x1u;
    gpr[31] = 0x08960328u;
    gpr[4] = gpr[4] - 2416u;
    const uint32_t arguments_92[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_92;
    mhx_floating_registers floating_in_92;
    memcpy(floating_in_92.fpr, fpr, sizeof fpr);
    floating_in_92.condition = condition;
    mhx_floating_return floating_out_92;
    environment->call(memory->context, 0x0897d80cu, 0x08960328u, sp, arguments_92, &floating_in_92, &returned_92, &floating_out_92);
    memcpy(fpr, floating_out_92.fpr, sizeof floating_out_92.fpr);
    condition = floating_out_92.condition;
    gpr[1] = returned_92.at;
    gpr[2] = returned_92.v0;
    gpr[3] = returned_92.v1;
    gpr[4] = returned_92.a0;
    gpr[5] = returned_92.a1;
    gpr[6] = returned_92.a2;
    gpr[7] = returned_92.a3;
    gpr[8] = returned_92.t0;
    gpr[9] = returned_92.t1;
    gpr[10] = returned_92.t2;
    gpr[11] = returned_92.t3;
    gpr[12] = returned_92.t4;
    gpr[13] = returned_92.t5;
    gpr[14] = returned_92.t6;
    gpr[15] = returned_92.t7;
    gpr[24] = returned_92.t8;
    gpr[25] = returned_92.t9;
    block_94: ;
    fpr[20] = memory->read(memory->context, sp + 0x40u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0885601c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        [20] = in->base.saved[4],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    gpr[5] = ((memory->read(memory->context, gpr[4] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = 0xc0800000u;
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x14u, 4u, fpr[22]);
    memory->write(memory->context, sp + 24u, 4u, gpr[16]);
    memory->write(memory->context, sp + 36u, 4u, gpr[19]);
    fpr[22] = 0u;
    gpr[19] = 0u | 0x1u;
    fpr[20] = gpr[6];
    gpr[5] = gpr[5] & 0x2u;
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, sp + 28u, 4u, gpr[17]);
    memory->write(memory->context, sp + 32u, 4u, gpr[18]);
    memory->write(memory->context, sp + 40u, 4u, gpr[20]);
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    int take_branch_16 = gpr[5] != 0u;
    if (take_branch_16) {
        gpr[19] = 0u | 0x2u;
        goto block_18;
    }
    block_18: ;
    gpr[18] = gpr[19] | 0u;
    gpr[17] = 0u | 0x0u;
    gpr[31] = 0x08856074u;
    gpr[4] = 0u | 0x340u;
    const uint32_t arguments_20[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_20;
    mhx_floating_registers floating_in_20;
    memcpy(floating_in_20.fpr, fpr, sizeof fpr);
    floating_in_20.condition = condition;
    mhx_floating_return floating_out_20;
    environment->call(memory->context, 0x0880bde8u, 0x08856074u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
    memcpy(fpr, floating_out_20.fpr, sizeof floating_out_20.fpr);
    condition = floating_out_20.condition;
    gpr[1] = returned_20.at;
    gpr[2] = returned_20.v0;
    gpr[3] = returned_20.v1;
    gpr[4] = returned_20.a0;
    gpr[5] = returned_20.a1;
    gpr[6] = returned_20.a2;
    gpr[7] = returned_20.a3;
    gpr[8] = returned_20.t0;
    gpr[9] = returned_20.t1;
    gpr[10] = returned_20.t2;
    gpr[11] = returned_20.t3;
    gpr[12] = returned_20.t4;
    gpr[13] = returned_20.t5;
    gpr[14] = returned_20.t6;
    gpr[15] = returned_20.t7;
    gpr[24] = returned_20.t8;
    gpr[25] = returned_20.t9;
    gpr[20] = gpr[2] | 0u;
    int take_branch_23 = gpr[20] == 0u;
    if (take_branch_23) {
        goto block_36;
    }
    gpr[31] = 0x08856088u;
    gpr[4] = gpr[20] | 0u;
    const uint32_t arguments_25[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_25;
    mhx_floating_registers floating_in_25;
    memcpy(floating_in_25.fpr, fpr, sizeof fpr);
    floating_in_25.condition = condition;
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x0880cd58u, 0x08856088u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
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
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 19856u;
    memory->write(memory->context, gpr[20] + 0xb0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[20] + 0x330u, 4u, 0u);
    gpr[4] = 0x089d0000u;
    memory->write(memory->context, gpr[20] + 0x32cu, 4u, 0u);
    gpr[4] = gpr[4] - 17056u;
    memory->write(memory->context, gpr[20] + 0xb0u, 4u, gpr[4]);
    gpr[17] = gpr[20] | 0u;
    block_36: ;
    int take_branch_36 = gpr[17] == 0u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_36) {
        goto block_58;
    }
    gpr[4] = 0u | 0x4000u;
    memory->write(memory->context, gpr[17] + 0x66u, 2u, gpr[4] & 0xffffu);
    gpr[4] = gpr[16] + (44u);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    gpr[5] = gpr[17] + (44u);
    gpr[6] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    gpr[4] = fpr[13];
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[6]);
    gpr[6] = fpr[14];
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[4]);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[6]);
    gpr[4] = 0u | 0x6u;
    gpr[5] = 0u | 0x44u;
    memory->write(memory->context, gpr[17] + 0x68u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[17] + 0x69u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[17] + 0x6au, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[17] + 0x6bu, 1u, gpr[18] & 0xffu);
    gpr[4] = 0u | 0x1u;
    block_58: ;
    int take_branch_58 = gpr[19] != gpr[4];
    if (take_branch_58) {
        memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[20]);
        goto block_63;
    }
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[22]);
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[20]);
    goto block_64;
    block_63: ;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[22]);
    block_64: ;
    gpr[4] = 0u | 0xc000u;
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    gpr[4] = 0x41200000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[22]);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    gpr[5] = 0x00010000u;
    memory->write(memory->context, gpr[16] + 0x6bu, 1u, gpr[18] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08856148u;
    gpr[5] = gpr[5] + (26u);
    const uint32_t arguments_73[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_73;
    mhx_floating_registers floating_in_73;
    memcpy(floating_in_73.fpr, fpr, sizeof fpr);
    floating_in_73.condition = condition;
    mhx_floating_return floating_out_73;
    environment->call(memory->context, 0x08804544u, 0x08856148u, sp, arguments_73, &floating_in_73, &returned_73, &floating_out_73);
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
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x14u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088bd3fc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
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
        [20] = in->base.saved[4],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    gpr[5] = 0u | 0x4u;
    memory->write(memory->context, gpr[4] + 0x68u, 1u, gpr[5] & 0xffu);
    gpr[6] = 0u | 0x8au;
    gpr[5] = ((memory->read(memory->context, gpr[4] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, gpr[4] + 0x69u, 1u, gpr[6] & 0xffu);
    memory->write(memory->context, sp + 56u, 4u, gpr[20]);
    gpr[20] = 0u | 0x1u;
    gpr[6] = 0u - 2u;
    memory->write(memory->context, gpr[4] + 0x6au, 1u, gpr[20] & 0xffu);
    gpr[5] = gpr[5] & gpr[6];
    memory->write(memory->context, gpr[4] + 0x14cu, 2u, gpr[5] & 0xffffu);
    gpr[5] = 0u | 0xffu;
    memory->write(memory->context, gpr[4] + 0x6cu, 1u, gpr[20] & 0xffu);
    memory->write(memory->context, gpr[4] + 0x314u, 2u, gpr[5] & 0xffffu);
    gpr[5] = 0u | 0x15u;
    memory->write(memory->context, gpr[4] + 0x31du, 1u, gpr[20] & 0xffu);
    memory->write(memory->context, gpr[4] + 0x31cu, 1u, gpr[5] & 0xffu);
    gpr[5] = 0x08a20000u;
    gpr[5] = gpr[5] + (30784u);
    gpr[5] = (memory->read(memory->context, gpr[5] + (18u), 1u) & 0xffu);
    gpr[6] = 0x40400000u;
    memory->write(memory->context, sp + 0x24u, 4u, fpr[22]);
    memory->write(memory->context, sp + 44u, 4u, gpr[17]);
    memory->write(memory->context, sp + 52u, 4u, gpr[19]);
    fpr[22] = gpr[6];
    gpr[19] = gpr[4] + (240u);
    gpr[17] = 0u | 0xc000u;
    memory->write(memory->context, sp + 0x20u, 4u, fpr[20]);
    memory->write(memory->context, sp + 40u, 4u, gpr[16]);
    memory->write(memory->context, sp + 48u, 4u, gpr[18]);
    memory->write(memory->context, sp + 60u, 4u, gpr[31]);
    int take_branch_32 = gpr[5] != 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_32) {
        goto block_36;
    }
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[20] & 0xffffu);
    goto block_38;
    block_36: ;
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[4] & 0xffffu);
    block_38: ;
    gpr[31] = 0x088bd49cu;
    gpr[4] = gpr[19] | 0u;
    const uint32_t arguments_38[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_38;
    mhx_floating_registers floating_in_38;
    memcpy(floating_in_38.fpr, fpr, sizeof fpr);
    floating_in_38.condition = condition;
    mhx_floating_return floating_out_38;
    environment->call(memory->context, 0x089267d8u, 0x088bd49cu, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
    memcpy(fpr, floating_out_38.fpr, sizeof floating_out_38.fpr);
    condition = floating_out_38.condition;
    gpr[1] = returned_38.at;
    gpr[2] = returned_38.v0;
    gpr[3] = returned_38.v1;
    gpr[4] = returned_38.a0;
    gpr[5] = returned_38.a1;
    gpr[6] = returned_38.a2;
    gpr[7] = returned_38.a3;
    gpr[8] = returned_38.t0;
    gpr[9] = returned_38.t1;
    gpr[10] = returned_38.t2;
    gpr[11] = returned_38.t3;
    gpr[12] = returned_38.t4;
    gpr[13] = returned_38.t5;
    gpr[14] = returned_38.t6;
    gpr[15] = returned_38.t7;
    gpr[24] = returned_38.t8;
    gpr[25] = returned_38.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    fpr[12] = fpr[22];
    gpr[5] = 0x40000000u;
    fpr[20] = gpr[5];
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    int take_branch_45 = gpr[5] == 0u;
    gpr[18] = 0u | 0xf6u;
    if (take_branch_45) {
        goto block_57;
    }
    int take_branch_47 = (gpr[4] ^ 0x80000000u) <= 0x80000000u;
    if (take_branch_47) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
        goto block_69;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (790u), 2u) & 0xffffu);
    fpr[20] = fpr[22];
    gpr[18] = 0u | 0xf8u;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[4] & 0xffffu);
    gpr[4] = 0x40600000u;
    fpr[12] = gpr[4];
    goto block_68;
    block_57: ;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    int take_branch_58 = gpr[4] == 0u;
    if (take_branch_58) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
        goto block_69;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (790u), 2u) & 0xffffu);
    gpr[18] = 0u | 0xf9u;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[4] & 0xffffu);
    gpr[4] = 0x40900000u;
    fpr[12] = gpr[4];
    gpr[4] = 0x41000000u;
    fpr[20] = gpr[4];
    block_68: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    block_69: ;
    int take_branch_69 = gpr[4] != gpr[17];
    if (take_branch_69) {
        memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
        goto block_74;
    }
    fpr[12] = fpr[12] ^ 0x80000000u;
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    goto block_74;
    block_74: ;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[13] = 0u;
    gpr[5] = gpr[16] + (708u);
    fpr[12] = fpr[20];
    gpr[4] = gpr[4] | 0x1u;
    fpr[14] = fpr[13];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    fpr[15] = fpr[13];
    gpr[31] = 0x088bd54cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_82[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_82;
    mhx_floating_registers floating_in_82;
    memcpy(floating_in_82.fpr, fpr, sizeof fpr);
    floating_in_82.condition = condition;
    mhx_floating_return floating_out_82;
    environment->call(memory->context, 0x0880dbc0u, 0x088bd54cu, sp, arguments_82, &floating_in_82, &returned_82, &floating_out_82);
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
    gpr[4] = gpr[16] | 0u;
    gpr[5] = gpr[18] | 0u;
    gpr[31] = 0x088bd55cu;
    gpr[6] = gpr[19] | 0u;
    const uint32_t arguments_86[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_86;
    mhx_floating_registers floating_in_86;
    memcpy(floating_in_86.fpr, fpr, sizeof fpr);
    floating_in_86.condition = condition;
    mhx_floating_return floating_out_86;
    environment->call(memory->context, 0x08807928u, 0x088bd55cu, sp, arguments_86, &floating_in_86, &returned_86, &floating_out_86);
    memcpy(fpr, floating_out_86.fpr, sizeof floating_out_86.fpr);
    condition = floating_out_86.condition;
    gpr[1] = returned_86.at;
    gpr[2] = returned_86.v0;
    gpr[3] = returned_86.v1;
    gpr[4] = returned_86.a0;
    gpr[5] = returned_86.a1;
    gpr[6] = returned_86.a2;
    gpr[7] = returned_86.a3;
    gpr[8] = returned_86.t0;
    gpr[9] = returned_86.t1;
    gpr[10] = returned_86.t2;
    gpr[11] = returned_86.t3;
    gpr[12] = returned_86.t4;
    gpr[13] = returned_86.t5;
    gpr[14] = returned_86.t6;
    gpr[15] = returned_86.t7;
    gpr[24] = returned_86.t8;
    gpr[25] = returned_86.t9;
    gpr[19] = memory->read(memory->context, gpr[16] + (204u), 4u);
    int take_branch_89 = gpr[19] == 0u;
    if (take_branch_89) {
        memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[20] & 0xffu);
        goto block_102;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    int take_branch_92 = gpr[4] != gpr[17];
    gpr[4] = gpr[19] | 0u;
    if (take_branch_92) {
        goto block_99;
    }
    gpr[5] = 0u | 0x1u;
    gpr[31] = 0x088bd580u;
    gpr[6] = 0u | 0u;
    const uint32_t arguments_95[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_95;
    mhx_floating_registers floating_in_95;
    memcpy(floating_in_95.fpr, fpr, sizeof fpr);
    floating_in_95.condition = condition;
    mhx_floating_return floating_out_95;
    environment->call(memory->context, 0x0895b234u, 0x088bd580u, sp, arguments_95, &floating_in_95, &returned_95, &floating_out_95);
    memcpy(fpr, floating_out_95.fpr, sizeof floating_out_95.fpr);
    condition = floating_out_95.condition;
    gpr[1] = returned_95.at;
    gpr[2] = returned_95.v0;
    gpr[3] = returned_95.v1;
    gpr[4] = returned_95.a0;
    gpr[5] = returned_95.a1;
    gpr[6] = returned_95.a2;
    gpr[7] = returned_95.a3;
    gpr[8] = returned_95.t0;
    gpr[9] = returned_95.t1;
    gpr[10] = returned_95.t2;
    gpr[11] = returned_95.t3;
    gpr[12] = returned_95.t4;
    gpr[13] = returned_95.t5;
    gpr[14] = returned_95.t6;
    gpr[15] = returned_95.t7;
    gpr[24] = returned_95.t8;
    gpr[25] = returned_95.t9;
    memory->write(memory->context, gpr[16] + 0x2e0u, 4u, fpr[20]);
    goto block_101;
    block_99: ;
    fpr[12] = fpr[20] ^ 0x80000000u;
    memory->write(memory->context, gpr[16] + 0x2e0u, 4u, fpr[12]);
    block_101: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[20] & 0xffu);
    block_102: ;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, 0u & 0xffu);
    fpr[20] = memory->read(memory->context, sp + 0x20u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x24u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088cbf58(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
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
        [20] = in->base.saved[4],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 40u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = 0u | 0x4u;
    memory->write(memory->context, gpr[16] + 0x68u, 1u, gpr[4] & 0xffu);
    gpr[5] = 0u | 0x8cu;
    gpr[6] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, gpr[16] + 0x69u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, sp + 52u, 4u, gpr[19]);
    gpr[19] = 0u | 0x1u;
    gpr[5] = 0u - 2u;
    memory->write(memory->context, gpr[16] + 0x6au, 1u, gpr[19] & 0xffu);
    gpr[5] = gpr[6] & gpr[5];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[5] & 0xffffu);
    gpr[5] = 0u | 0xffu;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[19] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[5] & 0xffffu);
    gpr[5] = 0u | 0x15u;
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[19] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[5] & 0xffu);
    gpr[5] = 0x08a20000u;
    gpr[5] = gpr[5] + (30784u);
    gpr[5] = (memory->read(memory->context, gpr[5] + (18u), 1u) & 0xffu);
    gpr[6] = 0x40400000u;
    memory->write(memory->context, sp + 0x24u, 4u, fpr[22]);
    memory->write(memory->context, sp + 48u, 4u, gpr[18]);
    fpr[22] = gpr[6];
    gpr[18] = gpr[16] + (240u);
    memory->write(memory->context, sp + 0x20u, 4u, fpr[20]);
    memory->write(memory->context, sp + 44u, 4u, gpr[17]);
    memory->write(memory->context, sp + 56u, 4u, gpr[20]);
    memory->write(memory->context, sp + 60u, 4u, gpr[31]);
    int take_branch_32 = gpr[5] != 0u;
    gpr[17] = 0u | 0xc000u;
    if (take_branch_32) {
        goto block_37;
    }
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[4] & 0xffffu);
    goto block_38;
    block_37: ;
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[4] & 0xffffu);
    block_38: ;
    gpr[31] = 0x088cbff8u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_38[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_38;
    mhx_floating_registers floating_in_38;
    memcpy(floating_in_38.fpr, fpr, sizeof fpr);
    floating_in_38.condition = condition;
    mhx_floating_return floating_out_38;
    environment->call(memory->context, 0x089267d8u, 0x088cbff8u, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
    memcpy(fpr, floating_out_38.fpr, sizeof floating_out_38.fpr);
    condition = floating_out_38.condition;
    gpr[1] = returned_38.at;
    gpr[2] = returned_38.v0;
    gpr[3] = returned_38.v1;
    gpr[4] = returned_38.a0;
    gpr[5] = returned_38.a1;
    gpr[6] = returned_38.a2;
    gpr[7] = returned_38.a3;
    gpr[8] = returned_38.t0;
    gpr[9] = returned_38.t1;
    gpr[10] = returned_38.t2;
    gpr[11] = returned_38.t3;
    gpr[12] = returned_38.t4;
    gpr[13] = returned_38.t5;
    gpr[14] = returned_38.t6;
    gpr[15] = returned_38.t7;
    gpr[24] = returned_38.t8;
    gpr[25] = returned_38.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    fpr[12] = fpr[22];
    gpr[5] = 0x40000000u;
    fpr[20] = gpr[5];
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    int take_branch_45 = gpr[5] == 0u;
    gpr[20] = 0u | 0x10cu;
    if (take_branch_45) {
        goto block_52;
    }
    int take_branch_47 = (gpr[4] ^ 0x80000000u) <= 0x80000000u;
    if (take_branch_47) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
        goto block_64;
    }
    fpr[20] = fpr[22];
    gpr[20] = 0u | 0x10eu;
    goto block_63;
    block_52: ;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    int take_branch_53 = gpr[4] == 0u;
    if (take_branch_53) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
        goto block_64;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (790u), 2u) & 0xffffu);
    gpr[5] = 0x40600000u;
    gpr[4] = gpr[4] + (2u);
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[4] & 0xffffu);
    gpr[4] = 0x41000000u;
    gpr[20] = 0u | 0x10fu;
    fpr[20] = gpr[4];
    block_63: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    block_64: ;
    int take_branch_64 = gpr[4] != gpr[17];
    if (take_branch_64) {
        memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
        goto block_69;
    }
    fpr[12] = fpr[12] ^ 0x80000000u;
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    goto block_69;
    block_69: ;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[13] = 0u;
    gpr[5] = gpr[16] + (708u);
    fpr[12] = fpr[20];
    gpr[4] = gpr[4] | 0x1u;
    fpr[14] = fpr[13];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    fpr[15] = fpr[13];
    gpr[31] = 0x088cc094u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_77[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_77;
    mhx_floating_registers floating_in_77;
    memcpy(floating_in_77.fpr, fpr, sizeof fpr);
    floating_in_77.condition = condition;
    mhx_floating_return floating_out_77;
    environment->call(memory->context, 0x0880dbc0u, 0x088cc094u, sp, arguments_77, &floating_in_77, &returned_77, &floating_out_77);
    memcpy(fpr, floating_out_77.fpr, sizeof floating_out_77.fpr);
    condition = floating_out_77.condition;
    gpr[1] = returned_77.at;
    gpr[2] = returned_77.v0;
    gpr[3] = returned_77.v1;
    gpr[4] = returned_77.a0;
    gpr[5] = returned_77.a1;
    gpr[6] = returned_77.a2;
    gpr[7] = returned_77.a3;
    gpr[8] = returned_77.t0;
    gpr[9] = returned_77.t1;
    gpr[10] = returned_77.t2;
    gpr[11] = returned_77.t3;
    gpr[12] = returned_77.t4;
    gpr[13] = returned_77.t5;
    gpr[14] = returned_77.t6;
    gpr[15] = returned_77.t7;
    gpr[24] = returned_77.t8;
    gpr[25] = returned_77.t9;
    gpr[4] = gpr[16] | 0u;
    gpr[5] = gpr[20] | 0u;
    gpr[31] = 0x088cc0a4u;
    gpr[6] = gpr[18] | 0u;
    const uint32_t arguments_81[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_81;
    mhx_floating_registers floating_in_81;
    memcpy(floating_in_81.fpr, fpr, sizeof fpr);
    floating_in_81.condition = condition;
    mhx_floating_return floating_out_81;
    environment->call(memory->context, 0x08807928u, 0x088cc0a4u, sp, arguments_81, &floating_in_81, &returned_81, &floating_out_81);
    memcpy(fpr, floating_out_81.fpr, sizeof floating_out_81.fpr);
    condition = floating_out_81.condition;
    gpr[1] = returned_81.at;
    gpr[2] = returned_81.v0;
    gpr[3] = returned_81.v1;
    gpr[4] = returned_81.a0;
    gpr[5] = returned_81.a1;
    gpr[6] = returned_81.a2;
    gpr[7] = returned_81.a3;
    gpr[8] = returned_81.t0;
    gpr[9] = returned_81.t1;
    gpr[10] = returned_81.t2;
    gpr[11] = returned_81.t3;
    gpr[12] = returned_81.t4;
    gpr[13] = returned_81.t5;
    gpr[14] = returned_81.t6;
    gpr[15] = returned_81.t7;
    gpr[24] = returned_81.t8;
    gpr[25] = returned_81.t9;
    gpr[18] = memory->read(memory->context, gpr[16] + (204u), 4u);
    int take_branch_84 = gpr[18] == 0u;
    if (take_branch_84) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (112u), 1u) & 0xffu);
        goto block_97;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    int take_branch_87 = gpr[4] != gpr[17];
    gpr[4] = gpr[18] | 0u;
    if (take_branch_87) {
        goto block_94;
    }
    gpr[5] = 0u | 0x1u;
    gpr[31] = 0x088cc0c8u;
    gpr[6] = 0u | 0u;
    const uint32_t arguments_90[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_90;
    mhx_floating_registers floating_in_90;
    memcpy(floating_in_90.fpr, fpr, sizeof fpr);
    floating_in_90.condition = condition;
    mhx_floating_return floating_out_90;
    environment->call(memory->context, 0x0895b234u, 0x088cc0c8u, sp, arguments_90, &floating_in_90, &returned_90, &floating_out_90);
    memcpy(fpr, floating_out_90.fpr, sizeof floating_out_90.fpr);
    condition = floating_out_90.condition;
    gpr[1] = returned_90.at;
    gpr[2] = returned_90.v0;
    gpr[3] = returned_90.v1;
    gpr[4] = returned_90.a0;
    gpr[5] = returned_90.a1;
    gpr[6] = returned_90.a2;
    gpr[7] = returned_90.a3;
    gpr[8] = returned_90.t0;
    gpr[9] = returned_90.t1;
    gpr[10] = returned_90.t2;
    gpr[11] = returned_90.t3;
    gpr[12] = returned_90.t4;
    gpr[13] = returned_90.t5;
    gpr[14] = returned_90.t6;
    gpr[15] = returned_90.t7;
    gpr[24] = returned_90.t8;
    gpr[25] = returned_90.t9;
    memory->write(memory->context, gpr[16] + 0x2e0u, 4u, fpr[20]);
    goto block_96;
    block_94: ;
    fpr[12] = fpr[20] ^ 0x80000000u;
    memory->write(memory->context, gpr[16] + 0x2e0u, 4u, fpr[12]);
    block_96: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (112u), 1u) & 0xffu);
    block_97: ;
    int take_branch_97 = gpr[4] == 0u;
    gpr[4] = 0x40e00000u;
    if (take_branch_97) {
        goto block_101;
    }
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    block_101: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[19] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, 0u & 0xffu);
    fpr[20] = memory->read(memory->context, sp + 0x20u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x24u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08867e60(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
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
    memory->write(memory->context, sp + 40u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = 0u - 2u;
    gpr[4] = gpr[4] & gpr[5];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x88u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x7cu, 4u, 0u);
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = 0u - 5u;
    gpr[4] = gpr[4] & gpr[5];
    gpr[5] = 0u | 0x10u;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[5] & 0xffffu);
    memory->write(memory->context, sp + 44u, 4u, gpr[17]);
    gpr[17] = 0u | 0x1u;
    gpr[5] = 0x08a20000u;
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[17] & 0xffu);
    gpr[5] = gpr[5] + (30784u);
    gpr[5] = (memory->read(memory->context, gpr[5] + (18u), 1u) & 0xffu);
    gpr[6] = 0x41300000u;
    memory->write(memory->context, sp + 0x20u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x24u, 4u, fpr[22]);
    fpr[20] = 0u;
    gpr[4] = 0u | 0x6u;
    fpr[22] = gpr[6];
    memory->write(memory->context, sp + 48u, 4u, gpr[31]);
    int take_branch_28 = gpr[5] == 0u;
    if (take_branch_28) {
        gpr[4] = 0u | 0x4u;
        goto block_30;
    }
    block_30: ;
    gpr[5] = 0u | 0x8u;
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[5] & 0xffu);
    gpr[31] = 0x08867eecu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_33[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_33;
    mhx_floating_registers floating_in_33;
    memcpy(floating_in_33.fpr, fpr, sizeof fpr);
    floating_in_33.condition = condition;
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x08806918u, 0x08867eecu, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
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
    gpr[31] = 0x08867ef4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_35[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_35;
    mhx_floating_registers floating_in_35;
    memcpy(floating_in_35.fpr, fpr, sizeof fpr);
    floating_in_35.condition = condition;
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x08806dd4u, 0x08867ef4u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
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
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[17] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x08867f0cu;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_41[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_41;
    mhx_floating_registers floating_in_41;
    memcpy(floating_in_41.fpr, fpr, sizeof fpr);
    floating_in_41.condition = condition;
    mhx_floating_return floating_out_41;
    environment->call(memory->context, 0x0880701cu, 0x08867f0cu, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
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
    gpr[5] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    gpr[4] = 0u | 0xc000u;
    gpr[6] = gpr[5] & 0x1u;
    int take_branch_46 = gpr[6] != 0u;
    if (take_branch_46) {
        gpr[4] = 0u | 0x4000u;
        goto block_48;
    }
    block_48: ;
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    gpr[4] = gpr[5] & 0x2u;
    int take_branch_50 = gpr[4] == 0u;
    gpr[4] = 0x41000000u;
    if (take_branch_50) {
        goto block_54;
    }
    fpr[12] = gpr[4];
    goto block_55;
    block_54: ;
    fpr[12] = fpr[20];
    block_55: ;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[15] = fpr[12];
    memory->write(memory->context, gpr[16] + 0x8cu, 4u, fpr[12]);
    fpr[13] = fpr[20];
    gpr[4] = gpr[4] | 0x1u;
    fpr[14] = fpr[22];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    gpr[6] = 0x41840000u;
    gpr[5] = gpr[16] + (708u);
    fpr[12] = gpr[6];
    gpr[31] = 0x08867f6cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_65[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_65;
    mhx_floating_registers floating_in_65;
    memcpy(floating_in_65.fpr, fpr, sizeof fpr);
    floating_in_65.condition = condition;
    mhx_floating_return floating_out_65;
    environment->call(memory->context, 0x0880dbc0u, 0x08867f6cu, sp, arguments_65, &floating_in_65, &returned_65, &floating_out_65);
    memcpy(fpr, floating_out_65.fpr, sizeof floating_out_65.fpr);
    condition = floating_out_65.condition;
    gpr[1] = returned_65.at;
    gpr[2] = returned_65.v0;
    gpr[3] = returned_65.v1;
    gpr[4] = returned_65.a0;
    gpr[5] = returned_65.a1;
    gpr[6] = returned_65.a2;
    gpr[7] = returned_65.a3;
    gpr[8] = returned_65.t0;
    gpr[9] = returned_65.t1;
    gpr[10] = returned_65.t2;
    gpr[11] = returned_65.t3;
    gpr[12] = returned_65.t4;
    gpr[13] = returned_65.t5;
    gpr[14] = returned_65.t6;
    gpr[15] = returned_65.t7;
    gpr[24] = returned_65.t8;
    gpr[25] = returned_65.t9;
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[5] & 0xffffu);
    fpr[14] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    gpr[7] = 0x42200000u;
    fpr[13] = gpr[7];
    gpr[6] = 0u | 0x4000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[13]));
    gpr[7] = 0x41f00000u;
    fpr[15] = gpr[7];
    gpr[4] = gpr[4] & 0x8u;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    int take_branch_79 = gpr[5] != gpr[6];
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[15]));
    if (take_branch_79) {
        goto block_93;
    }
    int take_branch_81 = gpr[4] == 0u;
    gpr[4] = 0x42c80000u;
    if (take_branch_81) {
        goto block_87;
    }
    gpr[4] = 0x42820000u;
    fpr[15] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[15]));
    goto block_89;
    block_87: ;
    fpr[15] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[15]));
    block_89: ;
    memory->write(memory->context, gpr[16] + 0x70u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x74u, 4u, fpr[13]);
    memory->write(memory->context, gpr[16] + 0x78u, 4u, fpr[14]);
    goto block_104;
    block_93: ;
    int take_branch_93 = gpr[4] == 0u;
    gpr[4] = 0x42c80000u;
    if (take_branch_93) {
        goto block_99;
    }
    gpr[4] = 0x42820000u;
    fpr[15] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[15]));
    goto block_101;
    block_99: ;
    fpr[15] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[15]));
    block_101: ;
    memory->write(memory->context, gpr[16] + 0x70u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x74u, 4u, fpr[13]);
    memory->write(memory->context, gpr[16] + 0x78u, 4u, fpr[14]);
    block_104: ;
    memory->write(memory->context, gpr[16] + 0x328u, 4u, fpr[22]);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[20]);
    fpr[20] = memory->read(memory->context, sp + 0x20u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x24u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08838038(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    uint32_t gpr[32] = {
        [2] = in->base.registers.v0,
        [4] = in->base.registers.a0,
        [5] = in->base.registers.a1,
        [6] = in->base.registers.a2,
        [7] = in->base.registers.a3,
        [16] = in->saved[0],
        [17] = in->saved[1],
        [18] = in->saved[2],
        [19] = in->saved[3],
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = gpr[4] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[17] + (796u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[5] | 0u;
    gpr[5] = gpr[4] << 7u;
    gpr[5] = gpr[4] + gpr[5];
    gpr[5] = gpr[4] + gpr[5];
    gpr[4] = gpr[4] << 4u;
    gpr[6] = (memory->read(memory->context, gpr[16] + (796u), 1u) & 0xffu);
    gpr[4] = gpr[5] + gpr[4];
    gpr[5] = gpr[6] + gpr[6];
    gpr[4] = gpr[4] + gpr[5];
    gpr[5] = 0x089b0000u;
    gpr[5] = gpr[5] - 7632u;
    gpr[4] = gpr[4] + gpr[5];
    gpr[5] = (memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (798u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x31eu, 1u, gpr[4] & 0xffu);
    gpr[6] = gpr[5] & 0xf800u;
    gpr[7] = gpr[5] & 0x700u;
    gpr[4] = (memory->read(memory->context, gpr[17] + (788u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    gpr[19] = gpr[6] & 0xffffu;
    gpr[5] = gpr[5] & 0xffu;
    memory->write(memory->context, gpr[17] + 0x354u, 2u, gpr[6] & 0xffffu);
    memory->write(memory->context, gpr[17] + 0x356u, 2u, gpr[7] & 0xffffu);
    gpr[6] = (gpr[5] ^ 0x80000000u) < (gpr[4] ^ 0x80000000u);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    int take_branch_32 = gpr[6] != 0u;
    gpr[18] = gpr[19] & 0x8000u;
    if (take_branch_32) {
        goto block_47;
    }
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[17] + 0x314u, 2u, 0u & 0xffffu);
    memory->write(memory->context, gpr[17] + 0x24u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[17] + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[17] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[17] + 0x27u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[17] + 0x31eu, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[19] & 0x2000u;
    int take_branch_43 = gpr[4] != 0u;
    if (take_branch_43) {
        goto block_55;
    }
    memory->write(memory->context, gpr[16] + 0x314u, 2u, 0u & 0xffffu);
    goto block_55;
    block_47: ;
    gpr[4] = gpr[4] - gpr[5];
    memory->write(memory->context, gpr[17] + 0x314u, 2u, gpr[4] & 0xffffu);
    gpr[4] = gpr[19] & 0x800u;
    gpr[5] = 0u | 0x4u;
    int take_branch_51 = gpr[4] == 0u;
    if (take_branch_51) {
        memory->write(memory->context, gpr[17] + 0x31eu, 1u, gpr[5] & 0xffu);
        goto block_53;
    }
    block_53: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x314u, 2u, 0u & 0xffffu);
    block_55: ;
    int take_branch_55 = gpr[18] == 0u;
    gpr[4] = gpr[19] & 0x4000u;
    if (take_branch_55) {
        goto block_62;
    }
    gpr[4] = 0u | 0x3u;
    memory->write(memory->context, gpr[17] + 0x31eu, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x314u, 2u, 0u & 0xffffu);
    gpr[4] = gpr[19] & 0x4000u;
    block_62: ;
    int take_branch_62 = gpr[4] == 0u;
    gpr[4] = gpr[19] & 0x1000u;
    if (take_branch_62) {
        goto block_69;
    }
    gpr[4] = 0u | 0x2u;
    gpr[5] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[5] & 0xffffu);
    gpr[4] = gpr[19] & 0x1000u;
    block_69: ;
    int take_branch_69 = gpr[4] == 0u;
    if (take_branch_69) {
        goto block_74;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (8u), 4u);
    gpr[31] = 0x08838160u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_72[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_72;
    environment->call(memory->context, 0x08837dc4u, 0x08838160u, sp, arguments_72, &returned_72);
    gpr[1] = returned_72.at;
    gpr[2] = returned_72.v0;
    gpr[3] = returned_72.v1;
    gpr[4] = returned_72.a0;
    gpr[5] = returned_72.a1;
    gpr[6] = returned_72.a2;
    gpr[7] = returned_72.a3;
    gpr[8] = returned_72.t0;
    gpr[9] = returned_72.t1;
    gpr[10] = returned_72.t2;
    gpr[11] = returned_72.t3;
    gpr[12] = returned_72.t4;
    gpr[13] = returned_72.t5;
    gpr[14] = returned_72.t6;
    gpr[15] = returned_72.t7;
    gpr[24] = returned_72.t8;
    gpr[25] = returned_72.t9;
    block_74: ;
    int take_branch_74 = gpr[18] == 0u;
    gpr[4] = gpr[19] & 0x2000u;
    if (take_branch_74) {
        goto block_84;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[4] = gpr[17] + (776u);
    gpr[6] = gpr[5] ^ 0x8000u;
    gpr[6] = gpr[6] & 0xffffu;
    gpr[31] = 0x08838180u;
    gpr[5] = 0u | 0x2u;
    const uint32_t arguments_80[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_80;
    environment->call(memory->context, 0x08952ee8u, 0x08838180u, sp, arguments_80, &returned_80);
    gpr[1] = returned_80.at;
    gpr[2] = returned_80.v0;
    gpr[3] = returned_80.v1;
    gpr[4] = returned_80.a0;
    gpr[5] = returned_80.a1;
    gpr[6] = returned_80.a2;
    gpr[7] = returned_80.a3;
    gpr[8] = returned_80.t0;
    gpr[9] = returned_80.t1;
    gpr[10] = returned_80.t2;
    gpr[11] = returned_80.t3;
    gpr[12] = returned_80.t4;
    gpr[13] = returned_80.t5;
    gpr[14] = returned_80.t6;
    gpr[15] = returned_80.t7;
    gpr[24] = returned_80.t8;
    gpr[25] = returned_80.t9;
    goto block_102;
    block_84: ;
    int take_branch_84 = gpr[4] == 0u;
    gpr[4] = gpr[19] & 0x800u;
    if (take_branch_84) {
        goto block_94;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[4] = gpr[17] + (776u);
    gpr[6] = gpr[5] ^ 0x8000u;
    gpr[6] = gpr[6] & 0xffffu;
    gpr[31] = 0x088381a8u;
    gpr[5] = 0u | 0x1u;
    const uint32_t arguments_90[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_90;
    environment->call(memory->context, 0x08952ee8u, 0x088381a8u, sp, arguments_90, &returned_90);
    gpr[1] = returned_90.at;
    gpr[2] = returned_90.v0;
    gpr[3] = returned_90.v1;
    gpr[4] = returned_90.a0;
    gpr[5] = returned_90.a1;
    gpr[6] = returned_90.a2;
    gpr[7] = returned_90.a3;
    gpr[8] = returned_90.t0;
    gpr[9] = returned_90.t1;
    gpr[10] = returned_90.t2;
    gpr[11] = returned_90.t3;
    gpr[12] = returned_90.t4;
    gpr[13] = returned_90.t5;
    gpr[14] = returned_90.t6;
    gpr[15] = returned_90.t7;
    gpr[24] = returned_90.t8;
    gpr[25] = returned_90.t9;
    goto block_102;
    block_94: ;
    int take_branch_94 = gpr[4] != 0u;
    if (take_branch_94) {
        goto block_102;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[4] = gpr[17] + (776u);
    gpr[6] = gpr[5] ^ 0x8000u;
    gpr[6] = gpr[6] & 0xffffu;
    gpr[31] = 0x088381d0u;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_100[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_100;
    environment->call(memory->context, 0x08952ee8u, 0x088381d0u, sp, arguments_100, &returned_100);
    gpr[1] = returned_100.at;
    gpr[2] = returned_100.v0;
    gpr[3] = returned_100.v1;
    gpr[4] = returned_100.a0;
    gpr[5] = returned_100.a1;
    gpr[6] = returned_100.a2;
    gpr[7] = returned_100.a3;
    gpr[8] = returned_100.t0;
    gpr[9] = returned_100.t1;
    gpr[10] = returned_100.t2;
    gpr[11] = returned_100.t3;
    gpr[12] = returned_100.t4;
    gpr[13] = returned_100.t5;
    gpr[14] = returned_100.t6;
    gpr[15] = returned_100.t7;
    gpr[24] = returned_100.t8;
    gpr[25] = returned_100.t9;
    block_102: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return gpr[2];
}

uint32_t mhx_0885a9f0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[5] = (memory->read(memory->context, gpr[4] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_4 = gpr[5] != 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_4) {
        goto block_12;
    }
    gpr[5] = 0xbf4c0000u;
    gpr[4] = 0u | 0x1u;
    gpr[5] = gpr[5] | 0xcccdu;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    block_12: ;
    gpr[31] = 0x0885aa28u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_12[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_12;
    mhx_floating_registers floating_in_12;
    memcpy(floating_in_12.fpr, fpr, sizeof fpr);
    floating_in_12.condition = condition;
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x0885ac50u, 0x0885aa28u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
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
    int take_branch_14 = gpr[2] != 0u;
    if (take_branch_14) {
        goto block_94;
    }
    fpr[16] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    gpr[4] = 0x08a20000u;
    gpr[4] = memory->read(memory->context, gpr[4] + (31232u), 4u);
    fpr[17] = 0u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0x2cu, 4u);
    gpr[4] = 0x43fa0000u;
    fpr[16] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[16]));
    fpr[14] = memory->read(memory->context, gpr[16] + 0x44u, 4u);
    fpr[15] = gpr[4];
    gpr[4] = 0x40000000u;
    fpr[13] = gpr[4];
    gpr[4] = 0xc0000000u;
    condition = mhx_float32(fpr[16]) <= mhx_float32(fpr[17]);
    int take_branch_30 = condition != 0u;
    fpr[12] = gpr[4];
    if (take_branch_30) {
        goto block_47;
    }
    gpr[4] = 0x41200000u;
    fpr[17] = gpr[4];
    condition = mhx_float32(fpr[16]) <= mhx_float32(fpr[17]);
    int take_branch_36 = condition == 0u;
    if (take_branch_36) {
        fpr[16] = fpr[17];
        goto block_38;
    }
    block_38: ;
    fpr[16] = mhx_bits32(mhx_float32(fpr[17]) - mhx_float32(fpr[16]));
    gpr[4] = 0x3d4c0000u;
    fpr[16] = mhx_bits32(mhx_float32(fpr[16]) * mhx_float32(fpr[16]));
    fpr[15] = mhx_bits32(mhx_float32(fpr[16]) / mhx_float32(fpr[15]));
    gpr[4] = gpr[4] | 0xcccdu;
    fpr[18] = gpr[4];
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[18]));
    memory->write(memory->context, gpr[16] + 0x50u, 4u, fpr[15]);
    goto block_61;
    block_47: ;
    gpr[4] = 0xc1200000u;
    fpr[17] = gpr[4];
    condition = mhx_float32(fpr[16]) < mhx_float32(fpr[17]);
    int take_branch_51 = condition != 0u;
    if (take_branch_51) {
        fpr[16] = fpr[17];
        goto block_53;
    }
    block_53: ;
    fpr[16] = mhx_bits32(mhx_float32(fpr[17]) - mhx_float32(fpr[16]));
    gpr[4] = 0xbd4c0000u;
    fpr[16] = mhx_bits32(mhx_float32(fpr[16]) * mhx_float32(fpr[16]));
    fpr[15] = mhx_bits32(mhx_float32(fpr[16]) / mhx_float32(fpr[15]));
    gpr[4] = gpr[4] | 0xcccdu;
    fpr[18] = gpr[4];
    fpr[15] = mhx_bits32(mhx_float32(fpr[18]) - mhx_float32(fpr[15]));
    memory->write(memory->context, gpr[16] + 0x50u, 4u, fpr[15]);
    block_61: ;
    condition = mhx_float32(fpr[14]) <= mhx_float32(fpr[13]);
    int take_branch_63 = condition != 0u;
    if (take_branch_63) {
        goto block_67;
    }
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[13]);
    fpr[14] = fpr[13];
    block_67: ;
    condition = mhx_float32(fpr[14]) < mhx_float32(fpr[12]);
    int take_branch_69 = condition != 0u;
    if (take_branch_69) {
        memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
        goto block_71;
    }
    block_71: ;
    gpr[31] = 0x0885ab14u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_71[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_71;
    mhx_floating_registers floating_in_71;
    memcpy(floating_in_71.fpr, fpr, sizeof fpr);
    floating_in_71.condition = condition;
    mhx_floating_return floating_out_71;
    environment->call(memory->context, 0x08804094u, 0x0885ab14u, sp, arguments_71, &floating_in_71, &returned_71, &floating_out_71);
    memcpy(fpr, floating_out_71.fpr, sizeof floating_out_71.fpr);
    condition = floating_out_71.condition;
    gpr[1] = returned_71.at;
    gpr[2] = returned_71.v0;
    gpr[3] = returned_71.v1;
    gpr[4] = returned_71.a0;
    gpr[5] = returned_71.a1;
    gpr[6] = returned_71.a2;
    gpr[7] = returned_71.a3;
    gpr[8] = returned_71.t0;
    gpr[9] = returned_71.t1;
    gpr[10] = returned_71.t2;
    gpr[11] = returned_71.t3;
    gpr[12] = returned_71.t4;
    gpr[13] = returned_71.t5;
    gpr[14] = returned_71.t6;
    gpr[15] = returned_71.t7;
    gpr[24] = returned_71.t8;
    gpr[25] = returned_71.t9;
    gpr[4] = 0xbdcc0000u;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x48u, 4u);
    gpr[4] = gpr[4] | 0xcccdu;
    fpr[13] = gpr[4];
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_79 = condition == 0u;
    gpr[4] = 0x3c230000u;
    if (take_branch_79) {
        goto block_85;
    }
    gpr[4] = gpr[4] | 0xd70au;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    block_85: ;
    gpr[31] = 0x0885ab4cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_85[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_85;
    mhx_floating_registers floating_in_85;
    memcpy(floating_in_85.fpr, fpr, sizeof fpr);
    floating_in_85.condition = condition;
    mhx_floating_return floating_out_85;
    environment->call(memory->context, 0x08804020u, 0x0885ab4cu, sp, arguments_85, &floating_in_85, &returned_85, &floating_out_85);
    memcpy(fpr, floating_out_85.fpr, sizeof floating_out_85.fpr);
    condition = floating_out_85.condition;
    gpr[1] = returned_85.at;
    gpr[2] = returned_85.v0;
    gpr[3] = returned_85.v1;
    gpr[4] = returned_85.a0;
    gpr[5] = returned_85.a1;
    gpr[6] = returned_85.a2;
    gpr[7] = returned_85.a3;
    gpr[8] = returned_85.t0;
    gpr[9] = returned_85.t1;
    gpr[10] = returned_85.t2;
    gpr[11] = returned_85.t3;
    gpr[12] = returned_85.t4;
    gpr[13] = returned_85.t5;
    gpr[14] = returned_85.t6;
    gpr[15] = returned_85.t7;
    gpr[24] = returned_85.t8;
    gpr[25] = returned_85.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (799u), 1u) & 0xffu);
    int take_branch_88 = gpr[4] == 0u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_88) {
        goto block_92;
    }
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    block_92: ;
    gpr[31] = 0x0885ab68u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_92[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_92;
    mhx_floating_registers floating_in_92;
    memcpy(floating_in_92.fpr, fpr, sizeof fpr);
    floating_in_92.condition = condition;
    mhx_floating_return floating_out_92;
    environment->call(memory->context, 0x0885abe0u, 0x0885ab68u, sp, arguments_92, &floating_in_92, &returned_92, &floating_out_92);
    memcpy(fpr, floating_out_92.fpr, sizeof floating_out_92.fpr);
    condition = floating_out_92.condition;
    gpr[1] = returned_92.at;
    gpr[2] = returned_92.v0;
    gpr[3] = returned_92.v1;
    gpr[4] = returned_92.a0;
    gpr[5] = returned_92.a1;
    gpr[6] = returned_92.a2;
    gpr[7] = returned_92.a3;
    gpr[8] = returned_92.t0;
    gpr[9] = returned_92.t1;
    gpr[10] = returned_92.t2;
    gpr[11] = returned_92.t3;
    gpr[12] = returned_92.t4;
    gpr[13] = returned_92.t5;
    gpr[14] = returned_92.t6;
    gpr[15] = returned_92.t7;
    gpr[24] = returned_92.t8;
    gpr[25] = returned_92.t9;
    block_94: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088c49ec(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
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
        [20] = in->base.saved[4],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = 0u | 0x4u;
    memory->write(memory->context, gpr[16] + 0x68u, 1u, gpr[4] & 0xffu);
    gpr[5] = 0u | 0x8bu;
    gpr[6] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, gpr[16] + 0x69u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, sp + 44u, 4u, gpr[19]);
    gpr[19] = 0u | 0x1u;
    gpr[5] = 0u - 2u;
    memory->write(memory->context, gpr[16] + 0x6au, 1u, gpr[19] & 0xffu);
    gpr[5] = gpr[6] & gpr[5];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[5] & 0xffffu);
    gpr[5] = 0u | 0xffu;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[19] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[5] & 0xffffu);
    gpr[5] = 0u | 0x15u;
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[19] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[5] & 0xffu);
    gpr[5] = 0x08a20000u;
    gpr[5] = gpr[5] + (30784u);
    gpr[5] = (memory->read(memory->context, gpr[5] + (18u), 1u) & 0xffu);
    memory->write(memory->context, sp + 40u, 4u, gpr[18]);
    gpr[18] = gpr[16] + (240u);
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    memory->write(memory->context, sp + 48u, 4u, gpr[20]);
    memory->write(memory->context, sp + 52u, 4u, gpr[31]);
    int take_branch_28 = gpr[5] != 0u;
    gpr[17] = 0u | 0xc000u;
    if (take_branch_28) {
        goto block_33;
    }
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[4] & 0xffffu);
    goto block_34;
    block_33: ;
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[4] & 0xffffu);
    block_34: ;
    gpr[31] = 0x088c4a7cu;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_34[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_34;
    mhx_floating_registers floating_in_34;
    memcpy(floating_in_34.fpr, fpr, sizeof fpr);
    floating_in_34.condition = condition;
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x089267d8u, 0x088c4a7cu, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
    memcpy(fpr, floating_out_34.fpr, sizeof floating_out_34.fpr);
    condition = floating_out_34.condition;
    gpr[1] = returned_34.at;
    gpr[2] = returned_34.v0;
    gpr[3] = returned_34.v1;
    gpr[4] = returned_34.a0;
    gpr[5] = returned_34.a1;
    gpr[6] = returned_34.a2;
    gpr[7] = returned_34.a3;
    gpr[8] = returned_34.t0;
    gpr[9] = returned_34.t1;
    gpr[10] = returned_34.t2;
    gpr[11] = returned_34.t3;
    gpr[12] = returned_34.t4;
    gpr[13] = returned_34.t5;
    gpr[14] = returned_34.t6;
    gpr[15] = returned_34.t7;
    gpr[24] = returned_34.t8;
    gpr[25] = returned_34.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    int take_branch_37 = gpr[4] != 0u;
    gpr[4] = 0x3f800000u;
    if (take_branch_37) {
        goto block_45;
    }
    gpr[4] = 0x40100000u;
    fpr[13] = gpr[4];
    gpr[20] = 0u | 0x101u;
    gpr[4] = 0x40000000u;
    fpr[12] = gpr[4];
    goto block_49;
    block_45: ;
    fpr[13] = gpr[4];
    gpr[20] = 0u | 0x103u;
    gpr[4] = 0x40e00000u;
    fpr[12] = gpr[4];
    block_49: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    int take_branch_50 = gpr[4] != gpr[17];
    if (take_branch_50) {
        memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[13]);
        goto block_55;
    }
    fpr[13] = fpr[13] ^ 0x80000000u;
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[13]);
    goto block_55;
    block_55: ;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[13] = 0u;
    gpr[5] = gpr[16] + (708u);
    fpr[14] = fpr[13];
    gpr[4] = gpr[4] | 0x1u;
    fpr[15] = fpr[13];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    gpr[31] = 0x088c4aecu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_62[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_62;
    mhx_floating_registers floating_in_62;
    memcpy(floating_in_62.fpr, fpr, sizeof fpr);
    floating_in_62.condition = condition;
    mhx_floating_return floating_out_62;
    environment->call(memory->context, 0x0880dbc0u, 0x088c4aecu, sp, arguments_62, &floating_in_62, &returned_62, &floating_out_62);
    memcpy(fpr, floating_out_62.fpr, sizeof floating_out_62.fpr);
    condition = floating_out_62.condition;
    gpr[1] = returned_62.at;
    gpr[2] = returned_62.v0;
    gpr[3] = returned_62.v1;
    gpr[4] = returned_62.a0;
    gpr[5] = returned_62.a1;
    gpr[6] = returned_62.a2;
    gpr[7] = returned_62.a3;
    gpr[8] = returned_62.t0;
    gpr[9] = returned_62.t1;
    gpr[10] = returned_62.t2;
    gpr[11] = returned_62.t3;
    gpr[12] = returned_62.t4;
    gpr[13] = returned_62.t5;
    gpr[14] = returned_62.t6;
    gpr[15] = returned_62.t7;
    gpr[24] = returned_62.t8;
    gpr[25] = returned_62.t9;
    gpr[4] = gpr[16] | 0u;
    gpr[5] = gpr[20] | 0u;
    gpr[31] = 0x088c4afcu;
    gpr[6] = gpr[18] | 0u;
    const uint32_t arguments_66[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_66;
    mhx_floating_registers floating_in_66;
    memcpy(floating_in_66.fpr, fpr, sizeof fpr);
    floating_in_66.condition = condition;
    mhx_floating_return floating_out_66;
    environment->call(memory->context, 0x08807928u, 0x088c4afcu, sp, arguments_66, &floating_in_66, &returned_66, &floating_out_66);
    memcpy(fpr, floating_out_66.fpr, sizeof floating_out_66.fpr);
    condition = floating_out_66.condition;
    gpr[1] = returned_66.at;
    gpr[2] = returned_66.v0;
    gpr[3] = returned_66.v1;
    gpr[4] = returned_66.a0;
    gpr[5] = returned_66.a1;
    gpr[6] = returned_66.a2;
    gpr[7] = returned_66.a3;
    gpr[8] = returned_66.t0;
    gpr[9] = returned_66.t1;
    gpr[10] = returned_66.t2;
    gpr[11] = returned_66.t3;
    gpr[12] = returned_66.t4;
    gpr[13] = returned_66.t5;
    gpr[14] = returned_66.t6;
    gpr[15] = returned_66.t7;
    gpr[24] = returned_66.t8;
    gpr[25] = returned_66.t9;
    gpr[18] = memory->read(memory->context, gpr[16] + (204u), 4u);
    int take_branch_69 = gpr[18] == 0u;
    if (take_branch_69) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (112u), 1u) & 0xffu);
        goto block_78;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    int take_branch_72 = gpr[4] != gpr[17];
    gpr[4] = gpr[18] | 0u;
    if (take_branch_72) {
        goto block_77;
    }
    gpr[5] = 0u | 0x1u;
    gpr[31] = 0x088c4b20u;
    gpr[6] = 0u | 0u;
    const uint32_t arguments_75[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_75;
    mhx_floating_registers floating_in_75;
    memcpy(floating_in_75.fpr, fpr, sizeof fpr);
    floating_in_75.condition = condition;
    mhx_floating_return floating_out_75;
    environment->call(memory->context, 0x0895b234u, 0x088c4b20u, sp, arguments_75, &floating_in_75, &returned_75, &floating_out_75);
    memcpy(fpr, floating_out_75.fpr, sizeof floating_out_75.fpr);
    condition = floating_out_75.condition;
    gpr[1] = returned_75.at;
    gpr[2] = returned_75.v0;
    gpr[3] = returned_75.v1;
    gpr[4] = returned_75.a0;
    gpr[5] = returned_75.a1;
    gpr[6] = returned_75.a2;
    gpr[7] = returned_75.a3;
    gpr[8] = returned_75.t0;
    gpr[9] = returned_75.t1;
    gpr[10] = returned_75.t2;
    gpr[11] = returned_75.t3;
    gpr[12] = returned_75.t4;
    gpr[13] = returned_75.t5;
    gpr[14] = returned_75.t6;
    gpr[15] = returned_75.t7;
    gpr[24] = returned_75.t8;
    gpr[25] = returned_75.t9;
    block_77: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (112u), 1u) & 0xffu);
    block_78: ;
    int take_branch_78 = gpr[4] == 0u;
    gpr[4] = 0x41d80000u;
    if (take_branch_78) {
        goto block_82;
    }
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    block_82: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[19] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08951af4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x08951b08u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_3[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_3;
    mhx_floating_registers floating_in_3;
    memcpy(floating_in_3.fpr, fpr, sizeof fpr);
    floating_in_3.condition = condition;
    mhx_floating_return floating_out_3;
    environment->call(memory->context, 0x08804000u, 0x08951b08u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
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
    gpr[31] = 0x08951b10u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x088040d8u, 0x08951b10u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
    memcpy(fpr, floating_out_5.fpr, sizeof floating_out_5.fpr);
    condition = floating_out_5.condition;
    gpr[1] = returned_5.at;
    gpr[2] = returned_5.v0;
    gpr[3] = returned_5.v1;
    gpr[4] = returned_5.a0;
    gpr[5] = returned_5.a1;
    gpr[6] = returned_5.a2;
    gpr[7] = returned_5.a3;
    gpr[8] = returned_5.t0;
    gpr[9] = returned_5.t1;
    gpr[10] = returned_5.t2;
    gpr[11] = returned_5.t3;
    gpr[12] = returned_5.t4;
    gpr[13] = returned_5.t5;
    gpr[14] = returned_5.t6;
    gpr[15] = returned_5.t7;
    gpr[24] = returned_5.t8;
    gpr[25] = returned_5.t9;
    gpr[31] = 0x08951b18u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_7[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_7;
    mhx_floating_registers floating_in_7;
    memcpy(floating_in_7.fpr, fpr, sizeof fpr);
    floating_in_7.condition = condition;
    mhx_floating_return floating_out_7;
    environment->call(memory->context, 0x08804040u, 0x08951b18u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    memcpy(fpr, floating_out_7.fpr, sizeof floating_out_7.fpr);
    condition = floating_out_7.condition;
    gpr[1] = returned_7.at;
    gpr[2] = returned_7.v0;
    gpr[3] = returned_7.v1;
    gpr[4] = returned_7.a0;
    gpr[5] = returned_7.a1;
    gpr[6] = returned_7.a2;
    gpr[7] = returned_7.a3;
    gpr[8] = returned_7.t0;
    gpr[9] = returned_7.t1;
    gpr[10] = returned_7.t2;
    gpr[11] = returned_7.t3;
    gpr[12] = returned_7.t4;
    gpr[13] = returned_7.t5;
    gpr[14] = returned_7.t6;
    gpr[15] = returned_7.t7;
    gpr[24] = returned_7.t8;
    gpr[25] = returned_7.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (96u), 2u) & 0xffffu);
    fpr[16] = memory->read(memory->context, gpr[16] + 0x4cu, 4u);
    gpr[5] = (memory->read(memory->context, gpr[16] + (100u), 2u) & 0xffffu);
    fpr[15] = gpr[4];
    fpr[13] = 0u;
    gpr[4] = 0x089f0000u;
    fpr[15] = mhx_bits32((float)mhx_signed_word(fpr[15]));
    fpr[14] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[12] = gpr[5];
    condition = mhx_float32(fpr[16]) <= mhx_float32(fpr[13]);
    int take_branch_20 = condition != 0u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    if (take_branch_20) {
        goto block_29;
    }
    gpr[5] = 0xc4800000u;
    fpr[16] = gpr[5];
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) * mhx_float32(fpr[16]));
    fpr[14] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[14]));
    fpr[14] = (uint32_t)(int32_t)mhx_float32(fpr[14]);
    gpr[5] = fpr[14];
    goto block_35;
    block_29: ;
    gpr[5] = 0x44800000u;
    fpr[16] = gpr[5];
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) * mhx_float32(fpr[16]));
    fpr[14] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[14]));
    fpr[14] = (uint32_t)(int32_t)mhx_float32(fpr[14]);
    gpr[5] = fpr[14];
    block_35: ;
    memory->write(memory->context, gpr[16] + 0x60u, 2u, gpr[5] & 0xffffu);
    fpr[15] = memory->read(memory->context, gpr[16] + 0x44u, 4u);
    condition = mhx_float32(fpr[15]) < mhx_float32(fpr[13]);
    int take_branch_39 = condition == 0u;
    fpr[14] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    if (take_branch_39) {
        goto block_48;
    }
    gpr[4] = 0x44800000u;
    fpr[13] = gpr[4];
    fpr[13] = mhx_bits32(mhx_float32(fpr[14]) * mhx_float32(fpr[13]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    goto block_54;
    block_48: ;
    gpr[4] = 0xc4800000u;
    fpr[13] = gpr[4];
    fpr[13] = mhx_bits32(mhx_float32(fpr[14]) * mhx_float32(fpr[13]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    block_54: ;
    gpr[5] = (memory->read(memory->context, gpr[16] + (112u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x64u, 2u, gpr[4] & 0xffffu);
    gpr[4] = gpr[5] & 0x1u;
    int take_branch_57 = gpr[4] == 0u;
    gpr[5] = 0x41200000u;
    if (take_branch_57) {
        goto block_75;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    memory->write(memory->context, gpr[16] + 0x120u, 4u, fpr[12]);
    fpr[14] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    memory->write(memory->context, gpr[16] + 0x124u, 4u, fpr[13]);
    gpr[4] = memory->read(memory->context, gpr[16] + (116u), 4u);
    int take_branch_65 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0x128u, 4u, fpr[14]);
    if (take_branch_65) {
        goto block_74;
    }
    memory->write(memory->context, gpr[4] + 0x120u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    gpr[4] = memory->read(memory->context, gpr[16] + (116u), 4u);
    memory->write(memory->context, gpr[4] + 0x124u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    gpr[4] = memory->read(memory->context, gpr[16] + (116u), 4u);
    memory->write(memory->context, gpr[4] + 0x128u, 4u, fpr[12]);
    block_74: ;
    gpr[5] = 0x41200000u;
    block_75: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08951c2cu;
    fpr[12] = gpr[5];
    const uint32_t arguments_76[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_76;
    mhx_floating_registers floating_in_76;
    memcpy(floating_in_76.fpr, fpr, sizeof fpr);
    floating_in_76.condition = condition;
    mhx_floating_return floating_out_76;
    environment->call(memory->context, 0x088041e8u, 0x08951c2cu, sp, arguments_76, &floating_in_76, &returned_76, &floating_out_76);
    memcpy(fpr, floating_out_76.fpr, sizeof floating_out_76.fpr);
    condition = floating_out_76.condition;
    gpr[1] = returned_76.at;
    gpr[2] = returned_76.v0;
    gpr[3] = returned_76.v1;
    gpr[4] = returned_76.a0;
    gpr[5] = returned_76.a1;
    gpr[6] = returned_76.a2;
    gpr[7] = returned_76.a3;
    gpr[8] = returned_76.t0;
    gpr[9] = returned_76.t1;
    gpr[10] = returned_76.t2;
    gpr[11] = returned_76.t3;
    gpr[12] = returned_76.t4;
    gpr[13] = returned_76.t5;
    gpr[14] = returned_76.t6;
    gpr[15] = returned_76.t7;
    gpr[24] = returned_76.t8;
    gpr[25] = returned_76.t9;
    int take_branch_78 = gpr[2] == 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_78) {
        goto block_81;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_81: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08935314(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = 0x08a20000u;
    fpr[12] = 0u;
    gpr[4] = gpr[4] + (30784u);
    memory->write(memory->context, gpr[4] + 0xd0u, 4u, fpr[12]);
    memory->write(memory->context, gpr[4] + 0xd4u, 4u, fpr[12]);
    memory->write(memory->context, gpr[4] + 0xd8u, 4u, fpr[12]);
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_11 = gpr[4] == 0u;
    if (take_branch_11) {
        gpr[4] = memory->read(memory->context, gpr[16] + (116u), 4u);
        goto block_25;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (168u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_15 = gpr[5] != gpr[6];
    if (take_branch_15) {
        gpr[4] = memory->read(memory->context, gpr[16] + (116u), 4u);
        goto block_25;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_22 = gpr[6];
    gpr[31] = 0x08935374u;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_22[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_22;
    mhx_floating_registers floating_in_22;
    memcpy(floating_in_22.fpr, fpr, sizeof fpr);
    floating_in_22.condition = condition;
    mhx_floating_return floating_out_22;
    environment->call(memory->context, target_22, 0x08935374u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
    memcpy(fpr, floating_out_22.fpr, sizeof floating_out_22.fpr);
    condition = floating_out_22.condition;
    gpr[1] = returned_22.at;
    gpr[2] = returned_22.v0;
    gpr[3] = returned_22.v1;
    gpr[4] = returned_22.a0;
    gpr[5] = returned_22.a1;
    gpr[6] = returned_22.a2;
    gpr[7] = returned_22.a3;
    gpr[8] = returned_22.t0;
    gpr[9] = returned_22.t1;
    gpr[10] = returned_22.t2;
    gpr[11] = returned_22.t3;
    gpr[12] = returned_22.t4;
    gpr[13] = returned_22.t5;
    gpr[14] = returned_22.t6;
    gpr[15] = returned_22.t7;
    gpr[24] = returned_22.t8;
    gpr[25] = returned_22.t9;
    gpr[4] = memory->read(memory->context, gpr[16] + (116u), 4u);
    block_25: ;
    int take_branch_25 = gpr[4] == 0u;
    if (take_branch_25) {
        gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
        goto block_39;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (172u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_29 = gpr[5] != gpr[6];
    if (take_branch_29) {
        gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
        goto block_39;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_36 = gpr[6];
    gpr[31] = 0x089353acu;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_36[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_36;
    mhx_floating_registers floating_in_36;
    memcpy(floating_in_36.fpr, fpr, sizeof fpr);
    floating_in_36.condition = condition;
    mhx_floating_return floating_out_36;
    environment->call(memory->context, target_36, 0x089353acu, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
    memcpy(fpr, floating_out_36.fpr, sizeof floating_out_36.fpr);
    condition = floating_out_36.condition;
    gpr[1] = returned_36.at;
    gpr[2] = returned_36.v0;
    gpr[3] = returned_36.v1;
    gpr[4] = returned_36.a0;
    gpr[5] = returned_36.a1;
    gpr[6] = returned_36.a2;
    gpr[7] = returned_36.a3;
    gpr[8] = returned_36.t0;
    gpr[9] = returned_36.t1;
    gpr[10] = returned_36.t2;
    gpr[11] = returned_36.t3;
    gpr[12] = returned_36.t4;
    gpr[13] = returned_36.t5;
    gpr[14] = returned_36.t6;
    gpr[15] = returned_36.t7;
    gpr[24] = returned_36.t8;
    gpr[25] = returned_36.t9;
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    block_39: ;
    int take_branch_39 = gpr[4] == 0u;
    if (take_branch_39) {
        goto block_52;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (164u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_43 = gpr[5] != gpr[6];
    if (take_branch_43) {
        goto block_52;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_50 = gpr[6];
    gpr[31] = 0x089353e4u;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_50[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_50;
    mhx_floating_registers floating_in_50;
    memcpy(floating_in_50.fpr, fpr, sizeof fpr);
    floating_in_50.condition = condition;
    mhx_floating_return floating_out_50;
    environment->call(memory->context, target_50, 0x089353e4u, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
    memcpy(fpr, floating_out_50.fpr, sizeof floating_out_50.fpr);
    condition = floating_out_50.condition;
    gpr[1] = returned_50.at;
    gpr[2] = returned_50.v0;
    gpr[3] = returned_50.v1;
    gpr[4] = returned_50.a0;
    gpr[5] = returned_50.a1;
    gpr[6] = returned_50.a2;
    gpr[7] = returned_50.a3;
    gpr[8] = returned_50.t0;
    gpr[9] = returned_50.t1;
    gpr[10] = returned_50.t2;
    gpr[11] = returned_50.t3;
    gpr[12] = returned_50.t4;
    gpr[13] = returned_50.t5;
    gpr[14] = returned_50.t6;
    gpr[15] = returned_50.t7;
    gpr[24] = returned_50.t8;
    gpr[25] = returned_50.t9;
    block_52: ;
    int take_branch_52 = gpr[16] == 0u;
    if (take_branch_52) {
        goto block_61;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[4] = gpr[4] + (8u);
    gpr[6] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[7] = memory->read(memory->context, gpr[4] + (4u), 4u);
    uint32_t target_59 = gpr[7];
    gpr[31] = 0x08935408u;
    gpr[4] = gpr[16] + gpr[6];
    const uint32_t arguments_59[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_59;
    mhx_floating_registers floating_in_59;
    memcpy(floating_in_59.fpr, fpr, sizeof fpr);
    floating_in_59.condition = condition;
    mhx_floating_return floating_out_59;
    environment->call(memory->context, target_59, 0x08935408u, sp, arguments_59, &floating_in_59, &returned_59, &floating_out_59);
    memcpy(fpr, floating_out_59.fpr, sizeof floating_out_59.fpr);
    condition = floating_out_59.condition;
    gpr[1] = returned_59.at;
    gpr[2] = returned_59.v0;
    gpr[3] = returned_59.v1;
    gpr[4] = returned_59.a0;
    gpr[5] = returned_59.a1;
    gpr[6] = returned_59.a2;
    gpr[7] = returned_59.a3;
    gpr[8] = returned_59.t0;
    gpr[9] = returned_59.t1;
    gpr[10] = returned_59.t2;
    gpr[11] = returned_59.t3;
    gpr[12] = returned_59.t4;
    gpr[13] = returned_59.t5;
    gpr[14] = returned_59.t6;
    gpr[15] = returned_59.t7;
    gpr[24] = returned_59.t8;
    gpr[25] = returned_59.t9;
    block_61: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0892b77c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0892b790u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_3[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_3;
    mhx_floating_registers floating_in_3;
    memcpy(floating_in_3.fpr, fpr, sizeof fpr);
    floating_in_3.condition = condition;
    mhx_floating_return floating_out_3;
    environment->call(memory->context, 0x088073ccu, 0x0892b790u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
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
    gpr[31] = 0x0892b798u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x088044dcu, 0x0892b798u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
    memcpy(fpr, floating_out_5.fpr, sizeof floating_out_5.fpr);
    condition = floating_out_5.condition;
    gpr[1] = returned_5.at;
    gpr[2] = returned_5.v0;
    gpr[3] = returned_5.v1;
    gpr[4] = returned_5.a0;
    gpr[5] = returned_5.a1;
    gpr[6] = returned_5.a2;
    gpr[7] = returned_5.a3;
    gpr[8] = returned_5.t0;
    gpr[9] = returned_5.t1;
    gpr[10] = returned_5.t2;
    gpr[11] = returned_5.t3;
    gpr[12] = returned_5.t4;
    gpr[13] = returned_5.t5;
    gpr[14] = returned_5.t6;
    gpr[15] = returned_5.t7;
    gpr[24] = returned_5.t8;
    gpr[25] = returned_5.t9;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0892b7a4u;
    fpr[12] = fpr[0];
    const uint32_t arguments_8[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_8;
    mhx_floating_registers floating_in_8;
    memcpy(floating_in_8.fpr, fpr, sizeof fpr);
    floating_in_8.condition = condition;
    mhx_floating_return floating_out_8;
    environment->call(memory->context, 0x088041e8u, 0x0892b7a4u, sp, arguments_8, &floating_in_8, &returned_8, &floating_out_8);
    memcpy(fpr, floating_out_8.fpr, sizeof floating_out_8.fpr);
    condition = floating_out_8.condition;
    gpr[1] = returned_8.at;
    gpr[2] = returned_8.v0;
    gpr[3] = returned_8.v1;
    gpr[4] = returned_8.a0;
    gpr[5] = returned_8.a1;
    gpr[6] = returned_8.a2;
    gpr[7] = returned_8.a3;
    gpr[8] = returned_8.t0;
    gpr[9] = returned_8.t1;
    gpr[10] = returned_8.t2;
    gpr[11] = returned_8.t3;
    gpr[12] = returned_8.t4;
    gpr[13] = returned_8.t5;
    gpr[14] = returned_8.t6;
    gpr[15] = returned_8.t7;
    gpr[24] = returned_8.t8;
    gpr[25] = returned_8.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
    gpr[5] = 0x089c0000u;
    gpr[4] = gpr[4] << 3u;
    gpr[5] = gpr[5] - 23144u;
    int take_branch_14 = gpr[2] == 0u;
    gpr[4] = gpr[4] + gpr[5];
    if (take_branch_14) {
        goto block_18;
    }
    gpr[5] = 0u | 0x3u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[5] & 0xffu);
    block_18: ;
    gpr[6] = gpr[4] | 0u;
    gpr[5] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = ((memory->read(memory->context, gpr[6] + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = gpr[16] + gpr[5];
    int take_branch_22 = gpr[4] == 0u;
    gpr[16] = memory->read(memory->context, gpr[6] + (4u), 4u);
    if (take_branch_22) {
        goto block_32;
    }
    gpr[6] = gpr[5] + gpr[16];
    gpr[6] = memory->read(memory->context, gpr[6] + (0u), 4u);
    gpr[4] = gpr[4] << 3u;
    gpr[4] = gpr[6] + gpr[4];
    gpr[6] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[16] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[5] = gpr[5] + gpr[6];
    goto block_32;
    block_32: ;
    uint32_t target_32 = gpr[16];
    gpr[31] = 0x0892b804u;
    gpr[4] = gpr[5] | 0u;
    const uint32_t arguments_32[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_32;
    mhx_floating_registers floating_in_32;
    memcpy(floating_in_32.fpr, fpr, sizeof fpr);
    floating_in_32.condition = condition;
    mhx_floating_return floating_out_32;
    environment->call(memory->context, target_32, 0x0892b804u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08897368(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0889c504u, 0x0889737cu, sp, arguments_3, &returned_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (37u), 1u) & 0xffu);
    uint32_t value_7 = 0x089b0000u;
    uint32_t value_8 = value_6 << 3u;
    uint32_t value_9 = value_7 + (9716u);
    uint32_t value_10 = value_8 + value_9;
    uint32_t value_11 = ((memory->read(memory->context, value_10 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_12 = ((memory->read(memory->context, value_10 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = value_5 + value_11;
    int take_branch_13 = value_12 == 0u;
    uint32_t value_15 = memory->read(memory->context, value_10 + (4u), 4u);
    if (take_branch_13) {
        uint32_t value_24 = value_15 | 0u;
        uint32_t target_24 = value_24;
        uint32_t value_26 = value_13 | 0u;
        const uint32_t arguments_24[4] = { value_26, value_24, value_13, returned_3.a3 };
        mhx_call_registers returned_24;
        environment->call(memory->context, target_24, 0x088973d0u, sp, arguments_24, &returned_24);
        uint32_t value_28 = value_5 | 0u;
        const uint32_t arguments_26[4] = { value_28, returned_24.a1, returned_24.a2, returned_24.a3 };
        mhx_call_registers returned_26;
        environment->call(memory->context, 0x08898624u, 0x088973d8u, sp, arguments_26, &returned_26);
        uint32_t value_30 = value_5 | 0u;
        const uint32_t arguments_28[4] = { value_30, returned_26.a1, returned_26.a2, returned_26.a3 };
        mhx_call_registers returned_28;
        environment->call(memory->context, 0x08807100u, 0x088973e0u, sp, arguments_28, &returned_28);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_28.v0;
    }
    uint32_t value_16 = value_13 + value_15;
    uint32_t value_17 = memory->read(memory->context, value_16 + (0u), 4u);
    uint32_t value_18 = value_12 << 3u;
    uint32_t value_19 = value_17 + value_18;
    uint32_t value_20 = ((memory->read(memory->context, value_19 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_21 = memory->read(memory->context, value_19 + (4u), 4u);
    uint32_t value_23 = value_13 + value_20;
    uint32_t value_24 = value_21 | 0u;
    uint32_t target_24 = value_24;
    uint32_t value_26 = value_23 | 0u;
    const uint32_t arguments_24[4] = { value_26, value_24, value_23, returned_3.a3 };
    mhx_call_registers returned_24;
    environment->call(memory->context, target_24, 0x088973d0u, sp, arguments_24, &returned_24);
    uint32_t value_28 = value_5 | 0u;
    const uint32_t arguments_26[4] = { value_28, returned_24.a1, returned_24.a2, returned_24.a3 };
    mhx_call_registers returned_26;
    environment->call(memory->context, 0x08898624u, 0x088973d8u, sp, arguments_26, &returned_26);
    uint32_t value_30 = value_5 | 0u;
    const uint32_t arguments_28[4] = { value_30, returned_26.a1, returned_26.a2, returned_26.a3 };
    mhx_call_registers returned_28;
    environment->call(memory->context, 0x08807100u, 0x088973e0u, sp, arguments_28, &returned_28);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_28.v0;
}

uint32_t mhx_0892a5f8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0x08a30000u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_6 = value_4 - 19504u;
    uint32_t value_7 = value_6 | 0u;
    memory->write(memory->context, sp + 24u, 4u, in->saved[2]);
    memory->write(memory->context, sp + 28u, 4u, in->saved[3]);
    memory->write(memory->context, sp + 32u, 4u, in->saved[4]);
    memory->write(memory->context, sp + 36u, 4u, in->saved[5]);
    memory->write(memory->context, sp + 40u, 4u, in->saved[6]);
    memory->write(memory->context, sp + 44u, 4u, in->base.ra);
    uint32_t value_15 = 0u | 0x64u;
    const uint32_t arguments_13[4] = { value_7, value_15, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x08925928u, 0x0892a634u, sp, arguments_13, &returned_13);
    uint32_t value_16 = value_6 | 0u;
    uint32_t value_17 = returned_13.v0 | 0u;
    uint32_t value_19 = 0u | 0x28u;
    const uint32_t arguments_17[4] = { value_16, value_19, returned_13.a2, returned_13.a3 };
    mhx_call_registers returned_17;
    environment->call(memory->context, 0x08925928u, 0x0892a644u, sp, arguments_17, &returned_17);
    uint32_t value_20 = 0x1e000000u;
    uint32_t value_21 = value_20 + (1u);
    memory->write(memory->context, value_17 + 0x0u, 4u, value_21);
    uint32_t value_23 = value_17 + (4u);
    uint32_t value_24 = 0x27000000u;
    memory->write(memory->context, value_23 + 0x0u, 4u, value_24);
    uint32_t value_26 = value_23 + (4u);
    uint32_t value_27 = 0x21000000u;
    memory->write(memory->context, value_26 + 0x0u, 4u, value_27);
    uint32_t value_29 = 0xd8000000u;
    uint32_t value_30 = value_26 + (4u);
    uint32_t value_31 = value_29 + (3u);
    memory->write(memory->context, value_30 + 0x0u, 4u, value_31);
    uint32_t value_33 = value_30 + (4u);
    uint32_t value_34 = 0xd9000000u;
    memory->write(memory->context, value_33 + 0x0u, 4u, value_34);
    uint32_t value_36 = 0xdb000000u;
    uint32_t value_37 = value_33 + (4u);
    uint32_t value_38 = value_36 - 1u;
    memory->write(memory->context, value_37 + 0x0u, 4u, value_38);
    uint32_t value_40 = value_37 + (4u);
    uint32_t value_41 = 0xc2000000u;
    memory->write(memory->context, value_40 + 0x0u, 4u, value_41);
    uint32_t value_43 = 0xc3000000u;
    uint32_t value_44 = value_40 + (4u);
    uint32_t value_45 = value_43 + (5u);
    memory->write(memory->context, value_44 + 0x0u, 4u, value_45);
    uint32_t value_47 = 0xc6000000u;
    uint32_t value_48 = value_44 + (4u);
    uint32_t value_49 = value_47 + (257u);
    memory->write(memory->context, value_48 + 0x0u, 4u, value_49);
    uint32_t value_51 = memory->read(memory->context, value_3 + (0u), 4u);
    uint32_t value_52 = 0x01000000u;
    uint32_t value_53 = value_52 - 1u;
    uint32_t value_54 = value_51 & value_53;
    uint32_t value_55 = 0xa0000000u;
    uint32_t value_56 = value_48 + (4u);
    uint32_t value_57 = value_54 | value_55;
    memory->write(memory->context, value_56 + 0x0u, 4u, value_57);
    uint32_t value_59 = memory->read(memory->context, value_3 + (0u), 4u);
    uint32_t value_60 = 0xff000000u;
    uint32_t value_61 = value_59 & value_60;
    uint32_t value_62 = value_61 >> 8u;
    uint32_t value_63 = 0xa8000000u;
    uint32_t value_64 = (memory->read(memory->context, value_3 + (10u), 1u) & 0xffu);
    uint32_t value_65 = value_62 | value_63;
    uint32_t value_66 = 0u | 0x1u;
    uint32_t value_67 = value_66 << (value_64 & 31u);
    uint32_t value_68 = value_56 + (4u);
    uint32_t value_69 = value_65 | value_67;
    memory->write(memory->context, value_68 + 0x0u, 4u, value_69);
    uint32_t value_71 = (memory->read(memory->context, value_3 + (11u), 1u) & 0xffu);
    uint32_t value_72 = 0xb8000000u;
    uint32_t value_73 = value_71 << 8u;
    uint32_t value_74 = (memory->read(memory->context, value_3 + (10u), 1u) & 0xffu);
    uint32_t value_75 = value_73 | value_72;
    uint32_t value_76 = value_68 + (4u);
    uint32_t value_77 = value_75 | value_74;
    memory->write(memory->context, value_76 + 0x0u, 4u, value_77);
    uint32_t value_79 = 0xc5010000u;
    uint32_t value_80 = value_76 + (4u);
    uint32_t value_81 = value_79 - 253u;
    memory->write(memory->context, value_80 + 0x0u, 4u, value_81);
    uint32_t value_83 = value_80 + (4u);
    uint32_t value_84 = returned_17.v0 | 0u;
    uint32_t value_85 = value_3 | 0u;
    uint32_t value_86 = 0u | 0u;
    uint32_t value_88 = 0u | 0u;
    const uint32_t arguments_86[4] = { value_85, value_86, value_88, value_74 };
    mhx_call_registers returned_86;
    environment->call(memory->context, 0x089804b8u, 0x0892a758u, sp, arguments_86, &returned_86);
    uint32_t value_89 = returned_86.v0 & value_53;
    uint32_t value_90 = 0xb0000000u;
    uint32_t value_91 = value_89 | value_90;
    memory->write(memory->context, value_83 + 0x0u, 4u, value_91);
    uint32_t value_93 = value_83 + (4u);
    uint32_t value_94 = value_3 | 0u;
    uint32_t value_95 = 0u | 0u;
    uint32_t value_97 = 0u | 0u;
    const uint32_t arguments_95[4] = { value_94, value_95, value_97, returned_86.a3 };
    mhx_call_registers returned_95;
    environment->call(memory->context, 0x089804b8u, 0x0892a77cu, sp, arguments_95, &returned_95);
    uint32_t value_98 = returned_95.v0 & value_60;
    uint32_t value_99 = value_98 >> 8u;
    uint32_t value_100 = 0xb1000000u;
    uint32_t value_101 = value_99 | value_100;
    memory->write(memory->context, value_93 + 0x0u, 4u, value_101);
    uint32_t value_103 = value_93 + (4u);
    memory->write(memory->context, value_103 + 0x0u, 4u, value_81);
    uint32_t value_105 = 0xc4000000u;
    uint32_t value_106 = value_103 + (4u);
    uint32_t value_107 = value_105 + (32u);
    memory->write(memory->context, value_106 + 0x0u, 4u, value_107);
    uint32_t value_109 = 0x12800000u;
    uint32_t value_110 = value_106 + (4u);
    uint32_t value_111 = value_109 + (278u);
    uint32_t value_112 = value_84 & value_60;
    memory->write(memory->context, value_110 + 0x0u, 4u, value_111);
    uint32_t value_114 = value_112 >> 8u;
    uint32_t value_115 = 0x10000000u;
    uint32_t value_116 = value_110 + (4u);
    uint32_t value_117 = value_114 | value_115;
    memory->write(memory->context, value_116 + 0x0u, 4u, value_117);
    uint32_t value_119 = value_84 & value_53;
    uint32_t value_120 = 0x01000000u;
    uint32_t value_121 = value_116 + (4u);
    uint32_t value_122 = value_119 | value_120;
    memory->write(memory->context, value_121 + 0x0u, 4u, value_122);
    uint32_t value_124 = value_121 + (4u);
    uint32_t value_125 = 0x04060000u;
    uint32_t value_126 = value_125 + (2u);
    memory->write(memory->context, value_124 + 0x0u, 4u, value_126);
    uint32_t value_128 = value_124 + (4u);
    uint32_t value_129 = 0x0f000000u;
    memory->write(memory->context, value_128 + 0x0u, 4u, value_129);
    uint32_t value_131 = value_128 + (4u);
    uint32_t value_132 = 0x0c000000u;
    memory->write(memory->context, value_131 + 0x0u, 4u, value_132);
    memory->write(memory->context, value_84 + 0x0u, 2u, 0u & 0xffffu);
    uint32_t value_135 = value_84 + (2u);
    memory->write(memory->context, value_135 + 0x0u, 2u, 0u & 0xffffu);
    uint32_t value_137 = value_135 + (2u);
    uint32_t value_138 = 0u | 0xffffu;
    memory->write(memory->context, value_137 + 0x0u, 2u, value_138 & 0xffffu);
    uint32_t value_140 = value_137 + (2u);
    uint32_t value_141 = 0u | 0x14u;
    memory->write(memory->context, value_140 + 0x0u, 2u, value_141 & 0xffffu);
    uint32_t value_143 = value_140 + (2u);
    memory->write(memory->context, value_143 + 0x0u, 2u, value_141 & 0xffffu);
    uint32_t value_145 = value_143 + (2u);
    memory->write(memory->context, value_145 + 0x0u, 2u, value_138 & 0xffffu);
    uint32_t value_147 = value_145 + (2u);
    uint32_t value_148 = 0u | 0xffu;
    memory->write(memory->context, value_147 + 0x0u, 2u, value_148 & 0xffffu);
    uint32_t value_150 = value_147 + (2u);
    memory->write(memory->context, value_150 + 0x0u, 2u, value_148 & 0xffffu);
    uint32_t value_152 = value_150 + (2u);
    memory->write(memory->context, value_152 + 0x0u, 2u, value_138 & 0xffffu);
    uint32_t value_154 = value_152 + (2u);
    uint32_t value_155 = 0u | 0xdcu;
    memory->write(memory->context, value_154 + 0x0u, 2u, value_155 & 0xffffu);
    uint32_t value_157 = value_154 + (2u);
    memory->write(memory->context, value_157 + 0x0u, 2u, value_155 & 0xffffu);
    uint32_t value_159 = value_157 + (2u);
    memory->write(memory->context, value_159 + 0x0u, 2u, value_138 & 0xffffu);
    uint32_t value_161 = 0x08a30000u;
    uint32_t value_162 = value_17 | 0u;
    uint32_t value_163 = 0u | 0x14u;
    uint32_t value_165 = value_161 + (10320u);
    const uint32_t arguments_163[4] = { value_165, value_162, value_128, value_163 };
    mhx_call_registers returned_163;
    environment->call(memory->context, 0x0895cf00u, 0x0892a88cu, sp, arguments_163, &returned_163);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    return returned_163.v0;
}

uint32_t mhx_0893ab54(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 80u;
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
    memory->write(memory->context, sp + 72u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[5] = memory->read(memory->context, gpr[16] + (120u), 4u);
    gpr[4] = 0x089c0000u;
    memory->write(memory->context, sp + 0x44u, 4u, fpr[22]);
    fpr[22] = 0u;
    gpr[6] = 0x41a00000u;
    gpr[4] = gpr[4] - 18780u;
    memory->write(memory->context, sp + 0x40u, 4u, fpr[20]);
    memory->write(memory->context, sp + 76u, 4u, gpr[31]);
    int take_branch_11 = gpr[5] == 0u;
    fpr[20] = gpr[6];
    if (take_branch_11) {
        goto block_18;
    }
    gpr[6] = memory->read(memory->context, gpr[16] + (124u), 4u);
    gpr[7] = memory->read(memory->context, gpr[5] + (8u), 4u);
    int take_branch_15 = gpr[6] != gpr[7];
    gpr[6] = 0u | 0xffu;
    if (take_branch_15) {
        goto block_18;
    }
    memory->write(memory->context, gpr[5] + 0x314u, 2u, gpr[6] & 0xffffu);
    block_18: ;
    gpr[5] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
    gpr[5] = gpr[5] << 3u;
    gpr[6] = gpr[5] + gpr[4];
    gpr[4] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = ((memory->read(memory->context, gpr[6] + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[16] + gpr[4];
    int take_branch_24 = gpr[5] == 0u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    if (take_branch_24) {
        goto block_34;
    }
    gpr[6] = gpr[4] + gpr[6];
    gpr[6] = memory->read(memory->context, gpr[6] + (0u), 4u);
    gpr[5] = gpr[5] << 3u;
    gpr[5] = gpr[6] + gpr[5];
    gpr[6] = ((memory->read(memory->context, gpr[5] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] + gpr[6];
    gpr[6] = memory->read(memory->context, gpr[5] + (4u), 4u);
    goto block_34;
    block_34: ;
    uint32_t target_34 = gpr[6];
    gpr[31] = 0x0893abe4u;
    const uint32_t arguments_34[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_34;
    mhx_floating_registers floating_in_34;
    memcpy(floating_in_34.fpr, fpr, sizeof fpr);
    floating_in_34.condition = condition;
    mhx_floating_return floating_out_34;
    environment->call(memory->context, target_34, 0x0893abe4u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
    memcpy(fpr, floating_out_34.fpr, sizeof floating_out_34.fpr);
    condition = floating_out_34.condition;
    gpr[1] = returned_34.at;
    gpr[2] = returned_34.v0;
    gpr[3] = returned_34.v1;
    gpr[4] = returned_34.a0;
    gpr[5] = returned_34.a1;
    gpr[6] = returned_34.a2;
    gpr[7] = returned_34.a3;
    gpr[8] = returned_34.t0;
    gpr[9] = returned_34.t1;
    gpr[10] = returned_34.t2;
    gpr[11] = returned_34.t3;
    gpr[12] = returned_34.t4;
    gpr[13] = returned_34.t5;
    gpr[14] = returned_34.t6;
    gpr[15] = returned_34.t7;
    gpr[24] = returned_34.t8;
    gpr[25] = returned_34.t9;
    gpr[31] = 0x0893abecu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_36[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_36;
    mhx_floating_registers floating_in_36;
    memcpy(floating_in_36.fpr, fpr, sizeof fpr);
    floating_in_36.condition = condition;
    mhx_floating_return floating_out_36;
    environment->call(memory->context, 0x08807100u, 0x0893abecu, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
    memcpy(fpr, floating_out_36.fpr, sizeof floating_out_36.fpr);
    condition = floating_out_36.condition;
    gpr[1] = returned_36.at;
    gpr[2] = returned_36.v0;
    gpr[3] = returned_36.v1;
    gpr[4] = returned_36.a0;
    gpr[5] = returned_36.a1;
    gpr[6] = returned_36.a2;
    gpr[7] = returned_36.a3;
    gpr[8] = returned_36.t0;
    gpr[9] = returned_36.t1;
    gpr[10] = returned_36.t2;
    gpr[11] = returned_36.t3;
    gpr[12] = returned_36.t4;
    gpr[13] = returned_36.t5;
    gpr[14] = returned_36.t6;
    gpr[15] = returned_36.t7;
    gpr[24] = returned_36.t8;
    gpr[25] = returned_36.t9;
    gpr[31] = 0x0893abf4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_38[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_38;
    mhx_floating_registers floating_in_38;
    memcpy(floating_in_38.fpr, fpr, sizeof fpr);
    floating_in_38.condition = condition;
    mhx_floating_return floating_out_38;
    environment->call(memory->context, 0x0880b4b4u, 0x0893abf4u, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
    memcpy(fpr, floating_out_38.fpr, sizeof floating_out_38.fpr);
    condition = floating_out_38.condition;
    gpr[1] = returned_38.at;
    gpr[2] = returned_38.v0;
    gpr[3] = returned_38.v1;
    gpr[4] = returned_38.a0;
    gpr[5] = returned_38.a1;
    gpr[6] = returned_38.a2;
    gpr[7] = returned_38.a3;
    gpr[8] = returned_38.t0;
    gpr[9] = returned_38.t1;
    gpr[10] = returned_38.t2;
    gpr[11] = returned_38.t3;
    gpr[12] = returned_38.t4;
    gpr[13] = returned_38.t5;
    gpr[14] = returned_38.t6;
    gpr[15] = returned_38.t7;
    gpr[24] = returned_38.t8;
    gpr[25] = returned_38.t9;
    fpr[15] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    gpr[4] = 0x08a20000u;
    gpr[4] = memory->read(memory->context, gpr[4] + (31232u), 4u);
    fpr[16] = mhx_bits32(mhx_float32(fpr[15]) - mhx_float32(fpr[20]));
    fpr[12] = memory->read(memory->context, gpr[4] + 0x154u, 4u);
    fpr[14] = memory->read(memory->context, gpr[4] + 0x2cu, 4u);
    fpr[17] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[12]));
    condition = mhx_float32(fpr[17]) < mhx_float32(fpr[16]);
    int take_branch_49 = condition != 0u;
    fpr[13] = memory->read(memory->context, gpr[4] + 0x158u, 4u);
    if (take_branch_49) {
        goto block_93;
    }
    fpr[17] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[12]));
    fpr[20] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[20]));
    condition = mhx_float32(fpr[17]) <= mhx_float32(fpr[20]);
    int take_branch_55 = condition == 0u;
    if (take_branch_55) {
        gpr[4] = memory->read(memory->context, gpr[16] + (32u), 4u);
        goto block_94;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    gpr[6] = 0x089c0000u;
    gpr[5] = gpr[5] << 2u;
    gpr[6] = gpr[6] - 18824u;
    fpr[17] = memory->read(memory->context, gpr[4] + 0x30u, 4u);
    gpr[5] = gpr[5] + gpr[6];
    fpr[18] = memory->read(memory->context, gpr[5] + 0x0u, 4u);
    condition = mhx_float32(fpr[17]) < mhx_float32(fpr[18]);
    int take_branch_66 = condition != 0u;
    gpr[5] = 0x3f000000u;
    if (take_branch_66) {
        goto block_93;
    }
    fpr[18] = gpr[5];
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[18]));
    fpr[19] = mhx_bits32(mhx_float32(fpr[17]) + mhx_float32(fpr[13]));
    fpr[13] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    condition = mhx_float32(fpr[19]) <= mhx_float32(fpr[13]);
    int take_branch_74 = condition != 0u;
    gpr[5] = 0x41700000u;
    if (take_branch_74) {
        goto block_93;
    }
    fpr[18] = gpr[5];
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[18]));
    gpr[5] = 0x40a00000u;
    fpr[19] = gpr[5];
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[19]));
    condition = mhx_float32(fpr[17]) < mhx_float32(fpr[13]);
    int take_branch_83 = condition == 0u;
    if (take_branch_83) {
        gpr[4] = memory->read(memory->context, gpr[16] + (32u), 4u);
        goto block_94;
    }
    condition = mhx_float32(fpr[14]) <= mhx_float32(fpr[15]);
    int take_branch_87 = condition == 0u;
    if (take_branch_87) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[12]));
        goto block_92;
    }
    fpr[12] = mhx_bits32(mhx_float32(fpr[16]) - mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[4] + 0x2cu, 4u, fpr[12]);
    goto block_93;
    block_92: ;
    memory->write(memory->context, gpr[4] + 0x2cu, 4u, fpr[12]);
    block_93: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (32u), 4u);
    block_94: ;
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    memory->write(memory->context, sp + 0x10u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    memory->write(memory->context, sp + 0x14u, 4u, fpr[13]);
    gpr[31] = 0x0893ace8u;
    memory->write(memory->context, sp + 0x18u, 4u, fpr[12]);
    const uint32_t arguments_99[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_99;
    mhx_floating_registers floating_in_99;
    memcpy(floating_in_99.fpr, fpr, sizeof fpr);
    floating_in_99.condition = condition;
    mhx_floating_return floating_out_99;
    environment->call(memory->context, 0x08804538u, 0x0893ace8u, sp, arguments_99, &floating_in_99, &returned_99, &floating_out_99);
    memcpy(fpr, floating_out_99.fpr, sizeof floating_out_99.fpr);
    condition = floating_out_99.condition;
    gpr[1] = returned_99.at;
    gpr[2] = returned_99.v0;
    gpr[3] = returned_99.v1;
    gpr[4] = returned_99.a0;
    gpr[5] = returned_99.a1;
    gpr[6] = returned_99.a2;
    gpr[7] = returned_99.a3;
    gpr[8] = returned_99.t0;
    gpr[9] = returned_99.t1;
    gpr[10] = returned_99.t2;
    gpr[11] = returned_99.t3;
    gpr[12] = returned_99.t4;
    gpr[13] = returned_99.t5;
    gpr[14] = returned_99.t6;
    gpr[15] = returned_99.t7;
    gpr[24] = returned_99.t8;
    gpr[25] = returned_99.t9;
    gpr[4] = 0x428c0000u;
    fpr[12] = gpr[4];
    gpr[4] = 0x089f0000u;
    fpr[20] = mhx_bits32(mhx_float32(fpr[0]) + mhx_float32(fpr[12]));
    gpr[4] = gpr[4] - 2416u;
    gpr[5] = memory->read(memory->context, gpr[4] + (11264u), 4u);
    gpr[4] = gpr[4] + (192u);
    gpr[5] = gpr[5] << 9u;
    memory->write(memory->context, sp + 0x1cu, 4u, fpr[20]);
    gpr[6] = 0u - gpr[5];
    gpr[5] = gpr[5] << 2u;
    fpr[12] = memory->read(memory->context, sp + 0x10u, 4u);
    gpr[6] = gpr[6] + gpr[5];
    fpr[13] = memory->read(memory->context, sp + 0x14u, 4u);
    gpr[5] = gpr[5] << 1u;
    memory->write(memory->context, sp + 0x20u, 4u, fpr[12]);
    gpr[5] = gpr[6] + gpr[5];
    fpr[12] = memory->read(memory->context, sp + 0x18u, 4u);
    gpr[5] = gpr[5] + gpr[4];
    memory->write(memory->context, sp + 0x24u, 4u, fpr[13]);
    memory->write(memory->context, sp + 0x28u, 4u, fpr[12]);
    gpr[4] = 0x3f800000u;
    fpr[12] = gpr[4];
    gpr[6] = sp + (32u);
    gpr[4] = sp + (48u);
    gpr[31] = 0x0893ad54u;
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[12]);
    const uint32_t arguments_126[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_126;
    mhx_floating_registers floating_in_126;
    memcpy(floating_in_126.fpr, fpr, sizeof fpr);
    floating_in_126.condition = condition;
    mhx_floating_return floating_out_126;
    environment->call(memory->context, 0x08926644u, 0x0893ad54u, sp, arguments_126, &floating_in_126, &returned_126, &floating_out_126);
    memcpy(fpr, floating_out_126.fpr, sizeof floating_out_126.fpr);
    condition = floating_out_126.condition;
    gpr[1] = returned_126.at;
    gpr[2] = returned_126.v0;
    gpr[3] = returned_126.v1;
    gpr[4] = returned_126.a0;
    gpr[5] = returned_126.a1;
    gpr[6] = returned_126.a2;
    gpr[7] = returned_126.a3;
    gpr[8] = returned_126.t0;
    gpr[9] = returned_126.t1;
    gpr[10] = returned_126.t2;
    gpr[11] = returned_126.t3;
    gpr[12] = returned_126.t4;
    gpr[13] = returned_126.t5;
    gpr[14] = returned_126.t6;
    gpr[15] = returned_126.t7;
    gpr[24] = returned_126.t8;
    gpr[25] = returned_126.t9;
    fpr[12] = memory->read(memory->context, sp + 0x30u, 4u);
    fpr[13] = memory->read(memory->context, sp + 0x34u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[12]));
    fpr[14] = memory->read(memory->context, sp + 0x38u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[13]));
    fpr[15] = memory->read(memory->context, sp + 0x3cu, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[14]));
    gpr[4] = 0u | 0x0u;
    fpr[15] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[15]));
    memory->write(memory->context, sp + 0x30u, 4u, fpr[12]);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[22]);
    memory->write(memory->context, sp + 0x34u, 4u, fpr[13]);
    memory->write(memory->context, sp + 0x38u, 4u, fpr[14]);
    memory->write(memory->context, sp + 0x3cu, 4u, fpr[15]);
    int take_branch_142 = condition != 0u;
    if (take_branch_142) {
        gpr[4] = 0u | 0x10u;
        goto block_144;
    }
    block_144: ;
    fpr[12] = memory->read(memory->context, sp + 0x34u, 4u);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[22]);
    int take_branch_147 = condition != 0u;
    if (take_branch_147) {
        gpr[4] = gpr[4] | 0x20u;
        goto block_149;
    }
    block_149: ;
    fpr[12] = memory->read(memory->context, sp + 0x38u, 4u);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[22]);
    int take_branch_152 = condition != 0u;
    if (take_branch_152) {
        gpr[4] = gpr[4] | 0x40u;
        goto block_154;
    }
    block_154: ;
    fpr[12] = memory->read(memory->context, sp + 0x3cu, 4u);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[22]);
    int take_branch_157 = condition != 0u;
    if (take_branch_157) {
        gpr[4] = gpr[4] | 0x80u;
        goto block_159;
    }
    block_159: ;
    gpr[4] = gpr[4] & 0xf0u;
    int take_branch_160 = gpr[4] == 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_160) {
        goto block_163;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_163: ;
    fpr[20] = memory->read(memory->context, sp + 0x40u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x44u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08819340(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 160u;
    uint32_t value_2 = 0x089f0000u;
    memory->write(memory->context, sp + 136u, 4u, in->base.saved[0]);
    uint32_t value_4 = value_2 - 2416u;
    uint32_t value_5 = memory->read(memory->context, value_4 + (11264u), 4u);
    uint32_t value_6 = 0x3f800000u;
    memory->write(memory->context, sp + 0x74u, 4u, in->floating.fpr[22]);
    uint32_t value_8 = value_6;
    uint32_t value_9 = value_5 << 9u;
    uint32_t value_10 = 0u - value_9;
    uint32_t value_11 = value_9 << 2u;
    memory->write(memory->context, sp + 0x70u, 4u, in->floating.fpr[20]);
    uint32_t value_13 = 0u;
    uint32_t value_14 = value_10 + value_11;
    uint32_t value_15 = value_11 << 1u;
    memory->write(memory->context, sp + 0x20u, 4u, value_13);
    uint32_t value_17 = value_14 + value_15;
    memory->write(memory->context, sp + 0x24u, 4u, value_8);
    uint32_t value_19 = in->base.base.registers.a0 + (44u);
    uint32_t value_20 = in->base.base.registers.a0 + (68u);
    memory->write(memory->context, sp + 0x28u, 4u, value_13);
    uint32_t value_22 = value_17 + value_4;
    uint32_t value_23 = sp + (32u);
    (void)value_23;
    memory->write(memory->context, sp + 0x78u, 4u, in->floating.fpr[24]);
    memory->write(memory->context, sp + 0x7cu, 4u, in->floating.fpr[26]);
    memory->write(memory->context, sp + 0x80u, 4u, in->floating.fpr[28]);
    memory->write(memory->context, sp + 0x84u, 4u, in->floating.fpr[30]);
    memory->write(memory->context, sp + 140u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 144u, 4u, in->base.base.ra);
    uint32_t value_31 = value_4 | 0u;
    const uint32_t arguments_29[4] = { value_31, value_22, value_19, value_20 };
    mhx_call_registers returned_29;
    const mhx_floating_registers floating_in_29 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            value_13, in->floating.fpr[21], value_8, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x0897d3f8u, 0x088193bcu, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
    uint32_t value_32 = 0x3f060000u;
    uint32_t value_33 = value_32 | 0xa92u;
    uint32_t value_34 = value_33;
    uint32_t value_35 = 0x3f000000u;
    uint32_t value_36 = value_35;
    uint32_t value_37 = 0x3fe10000u;
    uint32_t value_38 = value_37 | 0xe1e2u;
    uint32_t value_39 = mhx_bits32(mhx_float32(value_34) * mhx_float32(value_36));
    uint32_t value_40 = value_38;
    uint32_t value_41 = 0x49740000u;
    uint32_t value_42 = value_41 | 0x2400u;
    uint32_t value_43 = value_42;
    uint32_t value_44 = value_39;
    uint32_t value_45 = 0x41200000u;
    uint32_t value_47 = value_45;
    const uint32_t arguments_45[4] = { value_45, returned_29.a1, returned_29.a2, returned_29.a3 };
    mhx_call_registers returned_45;
    const mhx_floating_registers floating_in_45 = {
        {
            floating_out_29.fpr[0], floating_out_29.fpr[1], floating_out_29.fpr[2], floating_out_29.fpr[3],
            floating_out_29.fpr[4], floating_out_29.fpr[5], floating_out_29.fpr[6], floating_out_29.fpr[7],
            floating_out_29.fpr[8], floating_out_29.fpr[9], floating_out_29.fpr[10], floating_out_29.fpr[11],
            value_44, value_36, floating_out_29.fpr[14], floating_out_29.fpr[15],
            floating_out_29.fpr[16], floating_out_29.fpr[17], floating_out_29.fpr[18], floating_out_29.fpr[19],
            value_13, in->floating.fpr[21], value_8, in->floating.fpr[23],
            value_39, in->floating.fpr[25], value_40, in->floating.fpr[27],
            value_43, in->floating.fpr[29], value_47, in->floating.fpr[31],
        },
        floating_out_29.condition,
    };
    mhx_floating_return floating_out_45;
    environment->call(memory->context, 0x08987ec4u, 0x088193fcu, sp, arguments_45, &floating_in_45, &returned_45, &floating_out_45);
    uint32_t value_48 = value_39;
    uint32_t value_50 = floating_out_45.fpr[0];
    const uint32_t arguments_48[4] = { returned_45.a0, returned_45.a1, returned_45.a2, returned_45.a3 };
    mhx_call_registers returned_48;
    const mhx_floating_registers floating_in_48 = {
        {
            floating_out_45.fpr[0], floating_out_45.fpr[1], floating_out_45.fpr[2], floating_out_45.fpr[3],
            floating_out_45.fpr[4], floating_out_45.fpr[5], floating_out_45.fpr[6], floating_out_45.fpr[7],
            floating_out_45.fpr[8], floating_out_45.fpr[9], floating_out_45.fpr[10], floating_out_45.fpr[11],
            value_48, floating_out_45.fpr[13], floating_out_45.fpr[14], floating_out_45.fpr[15],
            floating_out_45.fpr[16], floating_out_45.fpr[17], floating_out_45.fpr[18], floating_out_45.fpr[19],
            value_13, in->floating.fpr[21], value_8, in->floating.fpr[23],
            value_50, in->floating.fpr[25], value_40, in->floating.fpr[27],
            value_43, in->floating.fpr[29], value_47, in->floating.fpr[31],
        },
        floating_out_45.condition,
    };
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x08987fd4u, 0x08819408u, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
    uint32_t value_51 = mhx_bits32(mhx_float32(value_50) / mhx_float32(floating_out_48.fpr[0]));
    memory->write(memory->context, sp + 0x34u, 4u, value_13);
    memory->write(memory->context, sp + 0x38u, 4u, value_13);
    memory->write(memory->context, sp + 0x3cu, 4u, value_13);
    memory->write(memory->context, sp + 0x40u, 4u, value_13);
    memory->write(memory->context, sp + 0x48u, 4u, value_13);
    uint32_t value_57 = mhx_bits32(mhx_float32(value_8) / mhx_float32(value_40));
    memory->write(memory->context, sp + 0x4cu, 4u, value_13);
    memory->write(memory->context, sp + 0x50u, 4u, value_13);
    memory->write(memory->context, sp + 0x54u, 4u, value_13);
    memory->write(memory->context, sp + 0x60u, 4u, value_13);
    memory->write(memory->context, sp + 0x64u, 4u, value_13);
    uint32_t value_63 = mhx_bits32(mhx_float32(value_47) - mhx_float32(value_43));
    uint32_t value_64 = mhx_bits32(mhx_float32(value_8) / mhx_float32(value_63));
    uint32_t value_65 = memory->read(memory->context, value_4 + (11264u), 4u);
    uint32_t value_66 = value_65 << 9u;
    uint32_t value_67 = 0u - value_66;
    uint32_t value_68 = value_66 << 2u;
    uint32_t value_69 = value_67 + value_68;
    uint32_t value_70 = value_68 << 1u;
    uint32_t value_71 = value_69 + value_70;
    memory->write(memory->context, sp + 0x6cu, 4u, value_13);
    uint32_t value_73 = value_4 + (128u);
    uint32_t value_74 = value_71 + value_73;
    memory->write(memory->context, sp + 0x44u, 4u, value_51);
    uint32_t value_76 = memory->read(memory->context, sp + (52u), 4u);
    uint32_t value_77 = memory->read(memory->context, sp + (56u), 4u);
    uint32_t value_78 = memory->read(memory->context, sp + (60u), 4u);
    uint32_t value_79 = memory->read(memory->context, sp + (64u), 4u);
    uint32_t value_80 = memory->read(memory->context, sp + (68u), 4u);
    uint32_t value_81 = memory->read(memory->context, sp + (72u), 4u);
    uint32_t value_82 = memory->read(memory->context, sp + (76u), 4u);
    uint32_t value_83 = memory->read(memory->context, sp + (80u), 4u);
    uint32_t value_84 = mhx_bits32(mhx_float32(value_57) * mhx_float32(value_51));
    uint32_t value_85 = 0x40000000u;
    uint32_t value_86 = memory->read(memory->context, sp + (84u), 4u);
    uint32_t value_87 = value_85;
    uint32_t value_88 = memory->read(memory->context, sp + (96u), 4u);
    uint32_t value_89 = mhx_bits32(mhx_float32(value_43) + mhx_float32(value_47));
    uint32_t value_90 = memory->read(memory->context, sp + (100u), 4u);
    uint32_t value_91 = mhx_bits32(mhx_float32(value_47) * mhx_float32(value_87));
    uint32_t value_92 = 0xbf800000u;
    memory->write(memory->context, sp + 0x30u, 4u, value_84);
    uint32_t value_94 = value_92;
    memory->write(memory->context, sp + 0x5cu, 4u, value_94);
    uint32_t value_96 = mhx_bits32(mhx_float32(value_64) * mhx_float32(value_89));
    uint32_t value_97 = mhx_bits32(mhx_float32(value_91) * mhx_float32(value_43));
    uint32_t value_98 = mhx_bits32(mhx_float32(value_97) * mhx_float32(value_64));
    uint32_t value_99 = memory->read(memory->context, sp + (48u), 4u);
    memory->write(memory->context, sp + 0x58u, 4u, value_96);
    uint32_t value_101 = memory->read(memory->context, sp + (88u), 4u);
    memory->write(memory->context, sp + 0x68u, 4u, value_98);
    memory->write(memory->context, value_74 + 0x0u, 4u, value_99);
    memory->write(memory->context, value_74 + 0x4u, 4u, value_76);
    memory->write(memory->context, value_74 + 0x8u, 4u, value_77);
    memory->write(memory->context, value_74 + 0xcu, 4u, value_78);
    memory->write(memory->context, value_74 + 0x10u, 4u, value_79);
    memory->write(memory->context, value_74 + 0x14u, 4u, value_80);
    memory->write(memory->context, value_74 + 0x18u, 4u, value_81);
    memory->write(memory->context, value_74 + 0x1cu, 4u, value_82);
    memory->write(memory->context, value_74 + 0x20u, 4u, value_83);
    uint32_t value_112 = memory->read(memory->context, sp + (92u), 4u);
    memory->write(memory->context, value_74 + 0x24u, 4u, value_86);
    memory->write(memory->context, value_74 + 0x28u, 4u, value_101);
    memory->write(memory->context, value_74 + 0x2cu, 4u, value_112);
    uint32_t value_116 = memory->read(memory->context, sp + (104u), 4u);
    memory->write(memory->context, value_74 + 0x30u, 4u, value_88);
    uint32_t value_118 = memory->read(memory->context, sp + (108u), 4u);
    memory->write(memory->context, value_74 + 0x34u, 4u, value_90);
    memory->write(memory->context, value_74 + 0x38u, 4u, value_116);
    uint32_t value_121 = 0x43080000u;
    uint32_t value_122 = sp + (48u);
    uint32_t value_123 = value_121;
    memory->write(memory->context, value_74 + 0x3cu, 4u, value_118);
    uint32_t value_125 = mhx_bits32(mhx_float32(value_51) * mhx_float32(value_123));
    uint32_t value_126 = value_122 | 0u;
    uint32_t value_127 = 0u | 0x1e0u;
    uint32_t value_129 = 0u | 0x110u;
    const uint32_t arguments_127[4] = { value_126, value_127, value_129, value_76 };
    mhx_call_registers returned_127;
    const mhx_floating_registers floating_in_127 = {
        {
            floating_out_48.fpr[0], floating_out_48.fpr[1], floating_out_48.fpr[2], floating_out_48.fpr[3],
            floating_out_48.fpr[4], floating_out_48.fpr[5], floating_out_48.fpr[6], floating_out_48.fpr[7],
            floating_out_48.fpr[8], floating_out_48.fpr[9], floating_out_48.fpr[10], floating_out_48.fpr[11],
            value_125, value_123, value_97, value_96,
            value_91, floating_out_48.fpr[17], floating_out_48.fpr[18], floating_out_48.fpr[19],
            value_13, in->floating.fpr[21], value_8, in->floating.fpr[23],
            value_50, in->floating.fpr[25], value_40, in->floating.fpr[27],
            value_43, in->floating.fpr[29], value_47, in->floating.fpr[31],
        },
        floating_out_48.condition,
    };
    mhx_floating_return floating_out_127;
    environment->call(memory->context, 0x08928658u, 0x08819544u, sp, arguments_127, &floating_in_127, &returned_127, &floating_out_127);
    uint32_t value_130 = memory->read(memory->context, value_4 + (11264u), 4u);
    uint32_t value_131 = value_130 << 9u;
    uint32_t value_132 = 0u - value_131;
    uint32_t value_133 = value_131 << 2u;
    uint32_t value_134 = value_132 + value_133;
    uint32_t value_135 = value_133 << 1u;
    uint32_t value_136 = value_134 + value_135;
    uint32_t value_137 = value_4 + (192u);
    uint32_t value_138 = value_136 + value_137;
    uint32_t value_139 = value_136 + value_4;
    uint32_t value_141 = value_122 | 0u;
    const uint32_t arguments_139[4] = { value_138, value_141, value_139, returned_127.a3 };
    mhx_call_registers returned_139;
    const mhx_floating_registers floating_in_139 = {
        {
            floating_out_127.fpr[0], floating_out_127.fpr[1], floating_out_127.fpr[2], floating_out_127.fpr[3],
            floating_out_127.fpr[4], floating_out_127.fpr[5], floating_out_127.fpr[6], floating_out_127.fpr[7],
            floating_out_127.fpr[8], floating_out_127.fpr[9], floating_out_127.fpr[10], floating_out_127.fpr[11],
            floating_out_127.fpr[12], floating_out_127.fpr[13], floating_out_127.fpr[14], floating_out_127.fpr[15],
            floating_out_127.fpr[16], floating_out_127.fpr[17], floating_out_127.fpr[18], floating_out_127.fpr[19],
            value_13, in->floating.fpr[21], value_8, in->floating.fpr[23],
            value_50, in->floating.fpr[25], value_40, in->floating.fpr[27],
            value_43, in->floating.fpr[29], value_47, in->floating.fpr[31],
        },
        floating_out_127.condition,
    };
    mhx_floating_return floating_out_139;
    environment->call(memory->context, 0x089266d4u, 0x08819574u, sp, arguments_139, &floating_in_139, &returned_139, &floating_out_139);
    uint32_t value_142 = memory->read(memory->context, sp + 0x70u, 4u);
    uint32_t value_143 = memory->read(memory->context, sp + 0x74u, 4u);
    uint32_t value_144 = memory->read(memory->context, sp + 0x78u, 4u);
    uint32_t value_145 = memory->read(memory->context, sp + 0x7cu, 4u);
    uint32_t value_146 = memory->read(memory->context, sp + 0x80u, 4u);
    uint32_t value_147 = memory->read(memory->context, sp + 0x84u, 4u);
    (void)memory->read(memory->context, sp + 136u, 4u);
    (void)memory->read(memory->context, sp + 140u, 4u);
    (void)memory->read(memory->context, sp + 144u, 4u);
    in->floating.fpr[0] = floating_out_139.fpr[0];
    in->floating.fpr[1] = floating_out_139.fpr[1];
    in->floating.fpr[2] = floating_out_139.fpr[2];
    in->floating.fpr[3] = floating_out_139.fpr[3];
    in->floating.fpr[4] = floating_out_139.fpr[4];
    in->floating.fpr[5] = floating_out_139.fpr[5];
    in->floating.fpr[6] = floating_out_139.fpr[6];
    in->floating.fpr[7] = floating_out_139.fpr[7];
    in->floating.fpr[8] = floating_out_139.fpr[8];
    in->floating.fpr[9] = floating_out_139.fpr[9];
    in->floating.fpr[10] = floating_out_139.fpr[10];
    in->floating.fpr[11] = floating_out_139.fpr[11];
    in->floating.fpr[12] = floating_out_139.fpr[12];
    in->floating.fpr[13] = floating_out_139.fpr[13];
    in->floating.fpr[14] = floating_out_139.fpr[14];
    in->floating.fpr[15] = floating_out_139.fpr[15];
    in->floating.fpr[16] = floating_out_139.fpr[16];
    in->floating.fpr[17] = floating_out_139.fpr[17];
    in->floating.fpr[18] = floating_out_139.fpr[18];
    in->floating.fpr[19] = floating_out_139.fpr[19];
    in->floating.fpr[20] = value_142;
    in->floating.fpr[22] = value_143;
    in->floating.fpr[24] = value_144;
    in->floating.fpr[26] = value_145;
    in->floating.fpr[28] = value_146;
    in->floating.fpr[30] = value_147;
    in->floating.condition = floating_out_139.condition;
    return returned_139.v0;
}

uint32_t mhx_088b18c0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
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
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = 0u | 0x4u;
    gpr[4] = gpr[4] | 0x4u;
    memory->write(memory->context, gpr[16] + 0x68u, 1u, gpr[5] & 0xffu);
    gpr[6] = 0u | 0x88u;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x69u, 1u, gpr[6] & 0xffu);
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, gpr[16] + 0x6au, 1u, gpr[5] & 0xffu);
    gpr[5] = 0u - 2u;
    gpr[6] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & gpr[5];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    gpr[4] = gpr[6] | 0x1u;
    fpr[13] = 0u;
    gpr[6] = 0x3f800000u;
    fpr[14] = fpr[13];
    fpr[15] = fpr[13];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    gpr[5] = gpr[16] + (708u);
    fpr[12] = gpr[6];
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    memory->write(memory->context, sp + 40u, 4u, gpr[18]);
    memory->write(memory->context, sp + 44u, 4u, gpr[19]);
    memory->write(memory->context, sp + 48u, 4u, gpr[31]);
    gpr[31] = 0x088b1938u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_28[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_28;
    mhx_floating_registers floating_in_28;
    memcpy(floating_in_28.fpr, fpr, sizeof fpr);
    floating_in_28.condition = condition;
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x0880dbc0u, 0x088b1938u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    memcpy(fpr, floating_out_28.fpr, sizeof floating_out_28.fpr);
    condition = floating_out_28.condition;
    gpr[1] = returned_28.at;
    gpr[2] = returned_28.v0;
    gpr[3] = returned_28.v1;
    gpr[4] = returned_28.a0;
    gpr[5] = returned_28.a1;
    gpr[6] = returned_28.a2;
    gpr[7] = returned_28.a3;
    gpr[8] = returned_28.t0;
    gpr[9] = returned_28.t1;
    gpr[10] = returned_28.t2;
    gpr[11] = returned_28.t3;
    gpr[12] = returned_28.t4;
    gpr[13] = returned_28.t5;
    gpr[14] = returned_28.t6;
    gpr[15] = returned_28.t7;
    gpr[24] = returned_28.t8;
    gpr[25] = returned_28.t9;
    gpr[4] = 0u | 0xffu;
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[4] & 0xffffu);
    gpr[19] = 0u | 0x1u;
    gpr[4] = 0x08a20000u;
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[19] & 0xffu);
    gpr[4] = gpr[4] + (30784u);
    gpr[4] = (memory->read(memory->context, gpr[4] + (18u), 1u) & 0xffu);
    gpr[18] = gpr[16] + (240u);
    int take_branch_38 = gpr[4] == 0u;
    gpr[17] = 0u | 0xc000u;
    if (take_branch_38) {
        goto block_43;
    }
    gpr[4] = 0u | 0xcu;
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[4] & 0xffffu);
    goto block_45;
    block_43: ;
    gpr[4] = 0u | 0x8u;
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[4] & 0xffffu);
    block_45: ;
    gpr[4] = 0u | 0x15u;
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[4] & 0xffu);
    gpr[31] = 0x088b1984u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_47[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_47;
    mhx_floating_registers floating_in_47;
    memcpy(floating_in_47.fpr, fpr, sizeof fpr);
    floating_in_47.condition = condition;
    mhx_floating_return floating_out_47;
    environment->call(memory->context, 0x089267d8u, 0x088b1984u, sp, arguments_47, &floating_in_47, &returned_47, &floating_out_47);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    int take_branch_50 = gpr[4] != gpr[17];
    gpr[4] = gpr[16] | 0u;
    if (take_branch_50) {
        goto block_70;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0xf0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0xf4u, 4u);
    fpr[12] = fpr[12] ^ 0x80000000u;
    fpr[14] = memory->read(memory->context, gpr[16] + 0xf8u, 4u);
    memory->write(memory->context, gpr[16] + 0xf0u, 4u, fpr[12]);
    fpr[12] = fpr[13] ^ 0x80000000u;
    fpr[15] = memory->read(memory->context, gpr[16] + 0x110u, 4u);
    memory->write(memory->context, gpr[16] + 0xf4u, 4u, fpr[12]);
    fpr[14] = fpr[14] ^ 0x80000000u;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x114u, 4u);
    fpr[15] = fpr[15] ^ 0x80000000u;
    memory->write(memory->context, gpr[16] + 0xf8u, 4u, fpr[14]);
    fpr[14] = memory->read(memory->context, gpr[16] + 0x118u, 4u);
    fpr[12] = fpr[12] ^ 0x80000000u;
    memory->write(memory->context, gpr[16] + 0x110u, 4u, fpr[15]);
    memory->write(memory->context, gpr[16] + 0x114u, 4u, fpr[12]);
    fpr[12] = fpr[14] ^ 0x80000000u;
    memory->write(memory->context, gpr[16] + 0x118u, 4u, fpr[12]);
    block_70: ;
    gpr[5] = 0u | 0x6u;
    gpr[31] = 0x088b19e4u;
    gpr[6] = gpr[18] | 0u;
    const uint32_t arguments_71[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_71;
    mhx_floating_registers floating_in_71;
    memcpy(floating_in_71.fpr, fpr, sizeof fpr);
    floating_in_71.condition = condition;
    mhx_floating_return floating_out_71;
    environment->call(memory->context, 0x08807928u, 0x088b19e4u, sp, arguments_71, &floating_in_71, &returned_71, &floating_out_71);
    memcpy(fpr, floating_out_71.fpr, sizeof floating_out_71.fpr);
    condition = floating_out_71.condition;
    gpr[1] = returned_71.at;
    gpr[2] = returned_71.v0;
    gpr[3] = returned_71.v1;
    gpr[4] = returned_71.a0;
    gpr[5] = returned_71.a1;
    gpr[6] = returned_71.a2;
    gpr[7] = returned_71.a3;
    gpr[8] = returned_71.t0;
    gpr[9] = returned_71.t1;
    gpr[10] = returned_71.t2;
    gpr[11] = returned_71.t3;
    gpr[12] = returned_71.t4;
    gpr[13] = returned_71.t5;
    gpr[14] = returned_71.t6;
    gpr[15] = returned_71.t7;
    gpr[24] = returned_71.t8;
    gpr[25] = returned_71.t9;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x70u, 4u);
    gpr[4] = 0x46800000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    gpr[4] = 0x40490000u;
    gpr[4] = gpr[4] | 0xfdbu;
    fpr[14] = gpr[4];
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = 0x38000000u;
    fpr[15] = gpr[4];
    gpr[5] = fpr[12];
    gpr[5] = gpr[5] & 0xffffu;
    fpr[13] = gpr[5];
    fpr[13] = mhx_bits32((float)mhx_signed_word(fpr[13]));
    gpr[5] = 0x43340000u;
    fpr[16] = gpr[5];
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[14]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[15]));
    gpr[4] = memory->read(memory->context, gpr[16] + (204u), 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[16]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) / mhx_float32(fpr[14]));
    memory->write(memory->context, gpr[4] + 0x1cu, 4u, fpr[12]);
    gpr[18] = memory->read(memory->context, gpr[16] + (204u), 4u);
    int take_branch_96 = gpr[18] == 0u;
    if (take_branch_96) {
        goto block_104;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    int take_branch_99 = gpr[4] != gpr[17];
    gpr[4] = gpr[18] | 0u;
    if (take_branch_99) {
        goto block_104;
    }
    gpr[5] = 0u | 0x1u;
    gpr[31] = 0x088b1a60u;
    gpr[6] = 0u | 0u;
    const uint32_t arguments_102[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_102;
    mhx_floating_registers floating_in_102;
    memcpy(floating_in_102.fpr, fpr, sizeof fpr);
    floating_in_102.condition = condition;
    mhx_floating_return floating_out_102;
    environment->call(memory->context, 0x0895b234u, 0x088b1a60u, sp, arguments_102, &floating_in_102, &returned_102, &floating_out_102);
    memcpy(fpr, floating_out_102.fpr, sizeof floating_out_102.fpr);
    condition = floating_out_102.condition;
    gpr[1] = returned_102.at;
    gpr[2] = returned_102.v0;
    gpr[3] = returned_102.v1;
    gpr[4] = returned_102.a0;
    gpr[5] = returned_102.a1;
    gpr[6] = returned_102.a2;
    gpr[7] = returned_102.a3;
    gpr[8] = returned_102.t0;
    gpr[9] = returned_102.t1;
    gpr[10] = returned_102.t2;
    gpr[11] = returned_102.t3;
    gpr[12] = returned_102.t4;
    gpr[13] = returned_102.t5;
    gpr[14] = returned_102.t6;
    gpr[15] = returned_102.t7;
    gpr[24] = returned_102.t8;
    gpr[25] = returned_102.t9;
    block_104: ;
    gpr[31] = 0x088b1a68u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_104[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_104;
    mhx_floating_registers floating_in_104;
    memcpy(floating_in_104.fpr, fpr, sizeof fpr);
    floating_in_104.condition = condition;
    mhx_floating_return floating_out_104;
    environment->call(memory->context, 0x088073ccu, 0x088b1a68u, sp, arguments_104, &floating_in_104, &returned_104, &floating_out_104);
    memcpy(fpr, floating_out_104.fpr, sizeof floating_out_104.fpr);
    condition = floating_out_104.condition;
    gpr[1] = returned_104.at;
    gpr[2] = returned_104.v0;
    gpr[3] = returned_104.v1;
    gpr[4] = returned_104.a0;
    gpr[5] = returned_104.a1;
    gpr[6] = returned_104.a2;
    gpr[7] = returned_104.a3;
    gpr[8] = returned_104.t0;
    gpr[9] = returned_104.t1;
    gpr[10] = returned_104.t2;
    gpr[11] = returned_104.t3;
    gpr[12] = returned_104.t4;
    gpr[13] = returned_104.t5;
    gpr[14] = returned_104.t6;
    gpr[15] = returned_104.t7;
    gpr[24] = returned_104.t8;
    gpr[25] = returned_104.t9;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[19] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[19] & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0885da00(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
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
        [20] = in->base.saved[4],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, sp + 48u, 4u, gpr[20]);
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[20] = 0u | 0x4u;
    gpr[5] = 0u - 2u;
    memory->write(memory->context, gpr[16] + 0x68u, 1u, gpr[20] & 0xffu);
    gpr[4] = gpr[4] & gpr[5];
    memory->write(memory->context, gpr[16] + 0x69u, 1u, gpr[20] & 0xffu);
    memory->write(memory->context, sp + 44u, 4u, gpr[19]);
    gpr[19] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x6au, 1u, gpr[19] & 0xffu);
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] | 0x4u;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    fpr[13] = 0u;
    gpr[4] = gpr[5] | 0x1u;
    gpr[6] = 0x40400000u;
    fpr[14] = fpr[13];
    fpr[15] = fpr[13];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    gpr[5] = gpr[16] + (708u);
    fpr[12] = gpr[6];
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    memory->write(memory->context, sp + 40u, 4u, gpr[18]);
    memory->write(memory->context, sp + 52u, 4u, gpr[31]);
    gpr[31] = 0x0885da7cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_29[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_29;
    mhx_floating_registers floating_in_29;
    memcpy(floating_in_29.fpr, fpr, sizeof fpr);
    floating_in_29.condition = condition;
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x0880dbc0u, 0x0885da7cu, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
    memcpy(fpr, floating_out_29.fpr, sizeof floating_out_29.fpr);
    condition = floating_out_29.condition;
    gpr[1] = returned_29.at;
    gpr[2] = returned_29.v0;
    gpr[3] = returned_29.v1;
    gpr[4] = returned_29.a0;
    gpr[5] = returned_29.a1;
    gpr[6] = returned_29.a2;
    gpr[7] = returned_29.a3;
    gpr[8] = returned_29.t0;
    gpr[9] = returned_29.t1;
    gpr[10] = returned_29.t2;
    gpr[11] = returned_29.t3;
    gpr[12] = returned_29.t4;
    gpr[13] = returned_29.t5;
    gpr[14] = returned_29.t6;
    gpr[15] = returned_29.t7;
    gpr[24] = returned_29.t8;
    gpr[25] = returned_29.t9;
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[19] & 0xffffu);
    gpr[4] = 0x08a20000u;
    memory->write(memory->context, gpr[16] + 0x31du, 1u, 0u & 0xffu);
    gpr[4] = gpr[4] + (30784u);
    gpr[4] = (memory->read(memory->context, gpr[4] + (18u), 1u) & 0xffu);
    gpr[18] = gpr[16] + (240u);
    int take_branch_37 = gpr[4] != 0u;
    gpr[17] = 0u | 0xc000u;
    if (take_branch_37) {
        goto block_42;
    }
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[4] & 0xffffu);
    goto block_43;
    block_42: ;
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[20] & 0xffffu);
    block_43: ;
    gpr[4] = 0u | 0x15u;
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[4] & 0xffu);
    gpr[31] = 0x0885dabcu;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_45[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_45;
    mhx_floating_registers floating_in_45;
    memcpy(floating_in_45.fpr, fpr, sizeof fpr);
    floating_in_45.condition = condition;
    mhx_floating_return floating_out_45;
    environment->call(memory->context, 0x089267d8u, 0x0885dabcu, sp, arguments_45, &floating_in_45, &returned_45, &floating_out_45);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    int take_branch_48 = gpr[4] != gpr[17];
    gpr[4] = gpr[16] | 0u;
    if (take_branch_48) {
        goto block_68;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0xf0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0xf4u, 4u);
    fpr[12] = fpr[12] ^ 0x80000000u;
    fpr[14] = memory->read(memory->context, gpr[16] + 0xf8u, 4u);
    memory->write(memory->context, gpr[16] + 0xf0u, 4u, fpr[12]);
    fpr[12] = fpr[13] ^ 0x80000000u;
    fpr[15] = memory->read(memory->context, gpr[16] + 0x110u, 4u);
    memory->write(memory->context, gpr[16] + 0xf4u, 4u, fpr[12]);
    fpr[14] = fpr[14] ^ 0x80000000u;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x114u, 4u);
    fpr[15] = fpr[15] ^ 0x80000000u;
    memory->write(memory->context, gpr[16] + 0xf8u, 4u, fpr[14]);
    fpr[14] = memory->read(memory->context, gpr[16] + 0x118u, 4u);
    fpr[12] = fpr[12] ^ 0x80000000u;
    memory->write(memory->context, gpr[16] + 0x110u, 4u, fpr[15]);
    memory->write(memory->context, gpr[16] + 0x114u, 4u, fpr[12]);
    fpr[12] = fpr[14] ^ 0x80000000u;
    memory->write(memory->context, gpr[16] + 0x118u, 4u, fpr[12]);
    block_68: ;
    gpr[5] = 0u | 0x84u;
    gpr[31] = 0x0885db1cu;
    gpr[6] = gpr[18] | 0u;
    const uint32_t arguments_69[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_69;
    mhx_floating_registers floating_in_69;
    memcpy(floating_in_69.fpr, fpr, sizeof fpr);
    floating_in_69.condition = condition;
    mhx_floating_return floating_out_69;
    environment->call(memory->context, 0x08807928u, 0x0885db1cu, sp, arguments_69, &floating_in_69, &returned_69, &floating_out_69);
    memcpy(fpr, floating_out_69.fpr, sizeof floating_out_69.fpr);
    condition = floating_out_69.condition;
    gpr[1] = returned_69.at;
    gpr[2] = returned_69.v0;
    gpr[3] = returned_69.v1;
    gpr[4] = returned_69.a0;
    gpr[5] = returned_69.a1;
    gpr[6] = returned_69.a2;
    gpr[7] = returned_69.a3;
    gpr[8] = returned_69.t0;
    gpr[9] = returned_69.t1;
    gpr[10] = returned_69.t2;
    gpr[11] = returned_69.t3;
    gpr[12] = returned_69.t4;
    gpr[13] = returned_69.t5;
    gpr[14] = returned_69.t6;
    gpr[15] = returned_69.t7;
    gpr[24] = returned_69.t8;
    gpr[25] = returned_69.t9;
    gpr[18] = memory->read(memory->context, gpr[16] + (204u), 4u);
    int take_branch_72 = gpr[18] == 0u;
    if (take_branch_72) {
        goto block_80;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    int take_branch_75 = gpr[4] != gpr[17];
    gpr[4] = gpr[18] | 0u;
    if (take_branch_75) {
        goto block_80;
    }
    gpr[5] = 0u | 0x1u;
    gpr[31] = 0x0885db40u;
    gpr[6] = 0u | 0u;
    const uint32_t arguments_78[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_78;
    mhx_floating_registers floating_in_78;
    memcpy(floating_in_78.fpr, fpr, sizeof fpr);
    floating_in_78.condition = condition;
    mhx_floating_return floating_out_78;
    environment->call(memory->context, 0x0895b234u, 0x0885db40u, sp, arguments_78, &floating_in_78, &returned_78, &floating_out_78);
    memcpy(fpr, floating_out_78.fpr, sizeof floating_out_78.fpr);
    condition = floating_out_78.condition;
    gpr[1] = returned_78.at;
    gpr[2] = returned_78.v0;
    gpr[3] = returned_78.v1;
    gpr[4] = returned_78.a0;
    gpr[5] = returned_78.a1;
    gpr[6] = returned_78.a2;
    gpr[7] = returned_78.a3;
    gpr[8] = returned_78.t0;
    gpr[9] = returned_78.t1;
    gpr[10] = returned_78.t2;
    gpr[11] = returned_78.t3;
    gpr[12] = returned_78.t4;
    gpr[13] = returned_78.t5;
    gpr[14] = returned_78.t6;
    gpr[15] = returned_78.t7;
    gpr[24] = returned_78.t8;
    gpr[25] = returned_78.t9;
    block_80: ;
    gpr[31] = 0x0885db48u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_80[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_80;
    mhx_floating_registers floating_in_80;
    memcpy(floating_in_80.fpr, fpr, sizeof fpr);
    floating_in_80.condition = condition;
    mhx_floating_return floating_out_80;
    environment->call(memory->context, 0x088073ccu, 0x0885db48u, sp, arguments_80, &floating_in_80, &returned_80, &floating_out_80);
    memcpy(fpr, floating_out_80.fpr, sizeof floating_out_80.fpr);
    condition = floating_out_80.condition;
    gpr[1] = returned_80.at;
    gpr[2] = returned_80.v0;
    gpr[3] = returned_80.v1;
    gpr[4] = returned_80.a0;
    gpr[5] = returned_80.a1;
    gpr[6] = returned_80.a2;
    gpr[7] = returned_80.a3;
    gpr[8] = returned_80.t0;
    gpr[9] = returned_80.t1;
    gpr[10] = returned_80.t2;
    gpr[11] = returned_80.t3;
    gpr[12] = returned_80.t4;
    gpr[13] = returned_80.t5;
    gpr[14] = returned_80.t6;
    gpr[15] = returned_80.t7;
    gpr[24] = returned_80.t8;
    gpr[25] = returned_80.t9;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[19] & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088699e4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[5] = (memory->read(memory->context, gpr[4] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    int take_branch_4 = gpr[5] != 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_4) {
        goto block_20;
    }
    gpr[4] = 0x3faa0000u;
    gpr[4] = gpr[4] | 0xaaabu;
    fpr[12] = gpr[4];
    gpr[5] = 0u | 0x6u;
    gpr[4] = 0u | 0x5u;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0xe4u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x08869a28u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_15[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_15;
    mhx_floating_registers floating_in_15;
    memcpy(floating_in_15.fpr, fpr, sizeof fpr);
    floating_in_15.condition = condition;
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x0880701cu, 0x08869a28u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    memcpy(fpr, floating_out_15.fpr, sizeof floating_out_15.fpr);
    condition = floating_out_15.condition;
    gpr[1] = returned_15.at;
    gpr[2] = returned_15.v0;
    gpr[3] = returned_15.v1;
    gpr[4] = returned_15.a0;
    gpr[5] = returned_15.a1;
    gpr[6] = returned_15.a2;
    gpr[7] = returned_15.a3;
    gpr[8] = returned_15.t0;
    gpr[9] = returned_15.t1;
    gpr[10] = returned_15.t2;
    gpr[11] = returned_15.t3;
    gpr[12] = returned_15.t4;
    gpr[13] = returned_15.t5;
    gpr[14] = returned_15.t6;
    gpr[15] = returned_15.t7;
    gpr[24] = returned_15.t8;
    gpr[25] = returned_15.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    block_20: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    int take_branch_21 = gpr[4] == 0u;
    gpr[6] = 0x089f0000u;
    if (take_branch_21) {
        goto block_52;
    }
    fpr[12] = memory->read(memory->context, gpr[6] + 0xfffff680u, 4u);
    gpr[5] = gpr[4] | 0u;
    gpr[6] = 0x44000000u;
    fpr[13] = gpr[5];
    gpr[4] = 0u | 0x8000u;
    fpr[14] = gpr[6];
    gpr[5] = (gpr[5] ^ 0x80000000u) < (gpr[4] ^ 0x80000000u);
    fpr[13] = mhx_bits32((float)mhx_signed_word(fpr[13]));
    int take_branch_31 = gpr[5] == 0u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[14]));
    if (take_branch_31) {
        goto block_43;
    }
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[5] & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    gpr[4] = (gpr[5] ^ 0x80000000u) < (gpr[4] ^ 0x80000000u);
    int take_branch_39 = gpr[4] != 0u;
    if (take_branch_39) {
        goto block_52;
    }
    memory->write(memory->context, gpr[16] + 0x62u, 2u, 0u & 0xffffu);
    goto block_52;
    block_43: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[5] & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    gpr[4] = (gpr[5] ^ 0x80000000u) < (gpr[4] ^ 0x80000000u);
    int take_branch_49 = gpr[4] == 0u;
    if (take_branch_49) {
        goto block_52;
    }
    memory->write(memory->context, gpr[16] + 0x62u, 2u, 0u & 0xffffu);
    block_52: ;
    gpr[31] = 0x08869abcu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_52[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_52;
    mhx_floating_registers floating_in_52;
    memcpy(floating_in_52.fpr, fpr, sizeof fpr);
    floating_in_52.condition = condition;
    mhx_floating_return floating_out_52;
    environment->call(memory->context, 0x08804020u, 0x08869abcu, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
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
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u - 3u;
    gpr[6] = 0u | 0x1u;
    gpr[7] = 0u - 2u;
    gpr[31] = 0x08869ad4u;
    gpr[8] = 0u | 0x2u;
    const uint32_t arguments_58[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_58;
    mhx_floating_registers floating_in_58;
    memcpy(floating_in_58.fpr, fpr, sizeof fpr);
    floating_in_58.condition = condition;
    mhx_floating_return floating_out_58;
    environment->call(memory->context, 0x0880cfdcu, 0x08869ad4u, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
    memcpy(fpr, floating_out_58.fpr, sizeof floating_out_58.fpr);
    condition = floating_out_58.condition;
    gpr[1] = returned_58.at;
    gpr[2] = returned_58.v0;
    gpr[3] = returned_58.v1;
    gpr[4] = returned_58.a0;
    gpr[5] = returned_58.a1;
    gpr[6] = returned_58.a2;
    gpr[7] = returned_58.a3;
    gpr[8] = returned_58.t0;
    gpr[9] = returned_58.t1;
    gpr[10] = returned_58.t2;
    gpr[11] = returned_58.t3;
    gpr[12] = returned_58.t4;
    gpr[13] = returned_58.t5;
    gpr[14] = returned_58.t6;
    gpr[15] = returned_58.t7;
    gpr[24] = returned_58.t8;
    gpr[25] = returned_58.t9;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & 0x1u;
    int take_branch_62 = gpr[4] == 0u;
    if (take_branch_62) {
        goto block_69;
    }
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    gpr[4] = 0x42f00000u;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    block_69: ;
    gpr[31] = 0x08869b00u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_69[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_69;
    mhx_floating_registers floating_in_69;
    memcpy(floating_in_69.fpr, fpr, sizeof fpr);
    floating_in_69.condition = condition;
    mhx_floating_return floating_out_69;
    environment->call(memory->context, 0x088078bcu, 0x08869b00u, sp, arguments_69, &floating_in_69, &returned_69, &floating_out_69);
    memcpy(fpr, floating_out_69.fpr, sizeof floating_out_69.fpr);
    condition = floating_out_69.condition;
    gpr[1] = returned_69.at;
    gpr[2] = returned_69.v0;
    gpr[3] = returned_69.v1;
    gpr[4] = returned_69.a0;
    gpr[5] = returned_69.a1;
    gpr[6] = returned_69.a2;
    gpr[7] = returned_69.a3;
    gpr[8] = returned_69.t0;
    gpr[9] = returned_69.t1;
    gpr[10] = returned_69.t2;
    gpr[11] = returned_69.t3;
    gpr[12] = returned_69.t4;
    gpr[13] = returned_69.t5;
    gpr[14] = returned_69.t6;
    gpr[15] = returned_69.t7;
    gpr[24] = returned_69.t8;
    gpr[25] = returned_69.t9;
    gpr[4] = gpr[2] & 0x1u;
    int take_branch_72 = gpr[4] == 0u;
    gpr[5] = 0x00010000u;
    if (take_branch_72) {
        goto block_77;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08869b18u;
    gpr[5] = gpr[5] + (40u);
    const uint32_t arguments_75[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_75;
    mhx_floating_registers floating_in_75;
    memcpy(floating_in_75.fpr, fpr, sizeof fpr);
    floating_in_75.condition = condition;
    mhx_floating_return floating_out_75;
    environment->call(memory->context, 0x08804544u, 0x08869b18u, sp, arguments_75, &floating_in_75, &returned_75, &floating_out_75);
    memcpy(fpr, floating_out_75.fpr, sizeof floating_out_75.fpr);
    condition = floating_out_75.condition;
    gpr[1] = returned_75.at;
    gpr[2] = returned_75.v0;
    gpr[3] = returned_75.v1;
    gpr[4] = returned_75.a0;
    gpr[5] = returned_75.a1;
    gpr[6] = returned_75.a2;
    gpr[7] = returned_75.a3;
    gpr[8] = returned_75.t0;
    gpr[9] = returned_75.t1;
    gpr[10] = returned_75.t2;
    gpr[11] = returned_75.t3;
    gpr[12] = returned_75.t4;
    gpr[13] = returned_75.t5;
    gpr[14] = returned_75.t6;
    gpr[15] = returned_75.t7;
    gpr[24] = returned_75.t8;
    gpr[25] = returned_75.t9;
    block_77: ;
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088744a8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[5] = (memory->read(memory->context, gpr[4] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    int take_branch_4 = gpr[5] != 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_4) {
        goto block_18;
    }
    gpr[4] = 0x3faa0000u;
    gpr[4] = gpr[4] | 0xaaabu;
    fpr[12] = gpr[4];
    gpr[5] = 0u | 0x8u;
    gpr[4] = gpr[16] | 0u;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    gpr[6] = 0u | 0u;
    gpr[31] = 0x088744e4u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_13[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_13;
    mhx_floating_registers floating_in_13;
    memcpy(floating_in_13.fpr, fpr, sizeof fpr);
    floating_in_13.condition = condition;
    mhx_floating_return floating_out_13;
    environment->call(memory->context, 0x0880701cu, 0x088744e4u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    memcpy(fpr, floating_out_13.fpr, sizeof floating_out_13.fpr);
    condition = floating_out_13.condition;
    gpr[1] = returned_13.at;
    gpr[2] = returned_13.v0;
    gpr[3] = returned_13.v1;
    gpr[4] = returned_13.a0;
    gpr[5] = returned_13.a1;
    gpr[6] = returned_13.a2;
    gpr[7] = returned_13.a3;
    gpr[8] = returned_13.t0;
    gpr[9] = returned_13.t1;
    gpr[10] = returned_13.t2;
    gpr[11] = returned_13.t3;
    gpr[12] = returned_13.t4;
    gpr[13] = returned_13.t5;
    gpr[14] = returned_13.t6;
    gpr[15] = returned_13.t7;
    gpr[24] = returned_13.t8;
    gpr[25] = returned_13.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    block_18: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    int take_branch_19 = gpr[4] == 0u;
    gpr[6] = 0x089f0000u;
    if (take_branch_19) {
        goto block_50;
    }
    fpr[12] = memory->read(memory->context, gpr[6] + 0xfffff680u, 4u);
    gpr[5] = gpr[4] | 0u;
    gpr[6] = 0x44000000u;
    fpr[13] = gpr[5];
    gpr[4] = 0u | 0x8000u;
    fpr[14] = gpr[6];
    gpr[5] = (gpr[5] ^ 0x80000000u) < (gpr[4] ^ 0x80000000u);
    fpr[13] = mhx_bits32((float)mhx_signed_word(fpr[13]));
    int take_branch_29 = gpr[5] == 0u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[14]));
    if (take_branch_29) {
        goto block_41;
    }
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[5] & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    gpr[4] = (gpr[5] ^ 0x80000000u) < (gpr[4] ^ 0x80000000u);
    int take_branch_37 = gpr[4] != 0u;
    if (take_branch_37) {
        goto block_50;
    }
    memory->write(memory->context, gpr[16] + 0x62u, 2u, 0u & 0xffffu);
    goto block_50;
    block_41: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[5] & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    gpr[4] = (gpr[5] ^ 0x80000000u) < (gpr[4] ^ 0x80000000u);
    int take_branch_47 = gpr[4] == 0u;
    if (take_branch_47) {
        goto block_50;
    }
    memory->write(memory->context, gpr[16] + 0x62u, 2u, 0u & 0xffffu);
    block_50: ;
    gpr[31] = 0x08874578u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_50[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_50;
    mhx_floating_registers floating_in_50;
    memcpy(floating_in_50.fpr, fpr, sizeof fpr);
    floating_in_50.condition = condition;
    mhx_floating_return floating_out_50;
    environment->call(memory->context, 0x08804020u, 0x08874578u, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
    memcpy(fpr, floating_out_50.fpr, sizeof floating_out_50.fpr);
    condition = floating_out_50.condition;
    gpr[1] = returned_50.at;
    gpr[2] = returned_50.v0;
    gpr[3] = returned_50.v1;
    gpr[4] = returned_50.a0;
    gpr[5] = returned_50.a1;
    gpr[6] = returned_50.a2;
    gpr[7] = returned_50.a3;
    gpr[8] = returned_50.t0;
    gpr[9] = returned_50.t1;
    gpr[10] = returned_50.t2;
    gpr[11] = returned_50.t3;
    gpr[12] = returned_50.t4;
    gpr[13] = returned_50.t5;
    gpr[14] = returned_50.t6;
    gpr[15] = returned_50.t7;
    gpr[24] = returned_50.t8;
    gpr[25] = returned_50.t9;
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u - 3u;
    gpr[6] = 0u | 0x1u;
    gpr[7] = 0u - 2u;
    gpr[31] = 0x08874590u;
    gpr[8] = 0u | 0x2u;
    const uint32_t arguments_56[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_56;
    mhx_floating_registers floating_in_56;
    memcpy(floating_in_56.fpr, fpr, sizeof fpr);
    floating_in_56.condition = condition;
    mhx_floating_return floating_out_56;
    environment->call(memory->context, 0x0880cdf8u, 0x08874590u, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & 0x1u;
    int take_branch_60 = gpr[4] == 0u;
    if (take_branch_60) {
        goto block_67;
    }
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    gpr[4] = 0x42f00000u;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    block_67: ;
    gpr[31] = 0x088745bcu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_67[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_67;
    mhx_floating_registers floating_in_67;
    memcpy(floating_in_67.fpr, fpr, sizeof fpr);
    floating_in_67.condition = condition;
    mhx_floating_return floating_out_67;
    environment->call(memory->context, 0x088078bcu, 0x088745bcu, sp, arguments_67, &floating_in_67, &returned_67, &floating_out_67);
    memcpy(fpr, floating_out_67.fpr, sizeof floating_out_67.fpr);
    condition = floating_out_67.condition;
    gpr[1] = returned_67.at;
    gpr[2] = returned_67.v0;
    gpr[3] = returned_67.v1;
    gpr[4] = returned_67.a0;
    gpr[5] = returned_67.a1;
    gpr[6] = returned_67.a2;
    gpr[7] = returned_67.a3;
    gpr[8] = returned_67.t0;
    gpr[9] = returned_67.t1;
    gpr[10] = returned_67.t2;
    gpr[11] = returned_67.t3;
    gpr[12] = returned_67.t4;
    gpr[13] = returned_67.t5;
    gpr[14] = returned_67.t6;
    gpr[15] = returned_67.t7;
    gpr[24] = returned_67.t8;
    gpr[25] = returned_67.t9;
    gpr[4] = gpr[2] & 0x1u;
    int take_branch_70 = gpr[4] == 0u;
    gpr[5] = 0x00010000u;
    if (take_branch_70) {
        goto block_75;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088745d4u;
    gpr[5] = gpr[5] + (40u);
    const uint32_t arguments_73[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_73;
    mhx_floating_registers floating_in_73;
    memcpy(floating_in_73.fpr, fpr, sizeof fpr);
    floating_in_73.condition = condition;
    mhx_floating_return floating_out_73;
    environment->call(memory->context, 0x08804544u, 0x088745d4u, sp, arguments_73, &floating_in_73, &returned_73, &floating_out_73);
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
    block_75: ;
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0889ca58(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 80u;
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
    fpr[13] = memory->read(memory->context, gpr[4] + 0x2e0u, 4u);
    fpr[12] = 0u;
    memory->write(memory->context, sp + 60u, 4u, gpr[16]);
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    memory->write(memory->context, sp + 64u, 4u, gpr[31]);
    int take_branch_6 = condition == 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_6) {
        goto block_10;
    }
    fpr[12] = fpr[13] ^ 0x80000000u;
    goto block_11;
    block_10: ;
    fpr[12] = fpr[13];
    block_11: ;
    gpr[4] = 0x41000000u;
    fpr[14] = gpr[4];
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[14]);
    int take_branch_15 = condition == 0u;
    if (take_branch_15) {
        goto block_23;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x48u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[14] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[14]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x2e0u, 4u, fpr[12]);
    block_23: ;
    gpr[31] = 0x0889cabcu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_23[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_23;
    mhx_floating_registers floating_in_23;
    memcpy(floating_in_23.fpr, fpr, sizeof fpr);
    floating_in_23.condition = condition;
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x08804000u, 0x0889cabcu, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    memcpy(fpr, floating_out_23.fpr, sizeof floating_out_23.fpr);
    condition = floating_out_23.condition;
    gpr[1] = returned_23.at;
    gpr[2] = returned_23.v0;
    gpr[3] = returned_23.v1;
    gpr[4] = returned_23.a0;
    gpr[5] = returned_23.a1;
    gpr[6] = returned_23.a2;
    gpr[7] = returned_23.a3;
    gpr[8] = returned_23.t0;
    gpr[9] = returned_23.t1;
    gpr[10] = returned_23.t2;
    gpr[11] = returned_23.t3;
    gpr[12] = returned_23.t4;
    gpr[13] = returned_23.t5;
    gpr[14] = returned_23.t6;
    gpr[15] = returned_23.t7;
    gpr[24] = returned_23.t8;
    gpr[25] = returned_23.t9;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x38u, 4u);
    fpr[14] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    fpr[15] = memory->read(memory->context, gpr[16] + 0x3cu, 4u);
    fpr[16] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    fpr[17] = memory->read(memory->context, gpr[16] + 0x40u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[15]));
    gpr[5] = gpr[16] + (56u);
    memory->write(memory->context, sp + 0x30u, 4u, fpr[12]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[16]) - mhx_float32(fpr[17]));
    gpr[6] = sp + (48u);
    memory->write(memory->context, sp + 0x34u, 4u, fpr[14]);
    gpr[9] = gpr[16] + (44u);
    gpr[4] = gpr[16] | 0u;
    memory->write(memory->context, sp + 0x38u, 4u, fpr[12]);
    gpr[7] = 0u - 4u;
    gpr[8] = 0u | 0x3u;
    gpr[10] = 0u | 0u;
    gpr[11] = 0u | 0u;
    gpr[31] = 0x0889cb14u;
    memory->write(memory->context, sp + 0x0u, 4u, 0u);
    const uint32_t arguments_45[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_45;
    mhx_floating_registers floating_in_45;
    memcpy(floating_in_45.fpr, fpr, sizeof fpr);
    floating_in_45.condition = condition;
    mhx_floating_return floating_out_45;
    environment->call(memory->context, 0x0880d45cu, 0x0889cb14u, sp, arguments_45, &floating_in_45, &returned_45, &floating_out_45);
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
    int take_branch_47 = gpr[2] == 0u;
    gpr[4] = 0u | 0x2u;
    if (take_branch_47) {
        goto block_50;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_50: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (799u), 1u) & 0xffu);
    int take_branch_51 = gpr[4] == 0u;
    gpr[4] = 0u | 0x2u;
    if (take_branch_51) {
        goto block_54;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_54: ;
    gpr[31] = 0x0889cb38u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_54[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_54;
    mhx_floating_registers floating_in_54;
    memcpy(floating_in_54.fpr, fpr, sizeof fpr);
    floating_in_54.condition = condition;
    mhx_floating_return floating_out_54;
    environment->call(memory->context, 0x088044dcu, 0x0889cb38u, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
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
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0889cb44u;
    fpr[12] = fpr[0];
    const uint32_t arguments_57[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_57;
    mhx_floating_registers floating_in_57;
    memcpy(floating_in_57.fpr, fpr, sizeof fpr);
    floating_in_57.condition = condition;
    mhx_floating_return floating_out_57;
    environment->call(memory->context, 0x088041e8u, 0x0889cb44u, sp, arguments_57, &floating_in_57, &returned_57, &floating_out_57);
    memcpy(fpr, floating_out_57.fpr, sizeof floating_out_57.fpr);
    condition = floating_out_57.condition;
    gpr[1] = returned_57.at;
    gpr[2] = returned_57.v0;
    gpr[3] = returned_57.v1;
    gpr[4] = returned_57.a0;
    gpr[5] = returned_57.a1;
    gpr[6] = returned_57.a2;
    gpr[7] = returned_57.a3;
    gpr[8] = returned_57.t0;
    gpr[9] = returned_57.t1;
    gpr[10] = returned_57.t2;
    gpr[11] = returned_57.t3;
    gpr[12] = returned_57.t4;
    gpr[13] = returned_57.t5;
    gpr[14] = returned_57.t6;
    gpr[15] = returned_57.t7;
    gpr[24] = returned_57.t8;
    gpr[25] = returned_57.t9;
    int take_branch_59 = gpr[2] == 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_59) {
        goto block_62;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_62: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    memory->write(memory->context, gpr[16] + 0x120u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    memory->write(memory->context, gpr[16] + 0x124u, 4u, fpr[13]);
    memory->write(memory->context, gpr[16] + 0x128u, 4u, fpr[12]);
    gpr[31] = 0x0889cb70u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_68[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_68;
    mhx_floating_registers floating_in_68;
    memcpy(floating_in_68.fpr, fpr, sizeof fpr);
    floating_in_68.condition = condition;
    mhx_floating_return floating_out_68;
    environment->call(memory->context, 0x088073ccu, 0x0889cb70u, sp, arguments_68, &floating_in_68, &returned_68, &floating_out_68);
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
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_089519fc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = 0u | 0x5u;
    memory->write(memory->context, gpr[16] + 0x68u, 1u, gpr[4] & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    gpr[17] = 0u | 0x3u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000006u;
    memory->write(memory->context, sp + 40u, 4u, gpr[31]);
    int take_branch_10 = gpr[5] != 0u;
    memory->write(memory->context, gpr[16] + 0x69u, 1u, gpr[17] & 0xffu);
    if (take_branch_10) {
        goto block_14;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    goto block_15;
    block_14: ;
    memory->write(memory->context, gpr[16] + 0x6au, 1u, gpr[4] & 0xffu);
    block_15: ;
    gpr[31] = 0x08951a40u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_15[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_15;
    mhx_floating_registers floating_in_15;
    memcpy(floating_in_15.fpr, fpr, sizeof fpr);
    floating_in_15.condition = condition;
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x08806918u, 0x08951a40u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    memcpy(fpr, floating_out_15.fpr, sizeof floating_out_15.fpr);
    condition = floating_out_15.condition;
    gpr[1] = returned_15.at;
    gpr[2] = returned_15.v0;
    gpr[3] = returned_15.v1;
    gpr[4] = returned_15.a0;
    gpr[5] = returned_15.a1;
    gpr[6] = returned_15.a2;
    gpr[7] = returned_15.a3;
    gpr[8] = returned_15.t0;
    gpr[9] = returned_15.t1;
    gpr[10] = returned_15.t2;
    gpr[11] = returned_15.t3;
    gpr[12] = returned_15.t4;
    gpr[13] = returned_15.t5;
    gpr[14] = returned_15.t6;
    gpr[15] = returned_15.t7;
    gpr[24] = returned_15.t8;
    gpr[25] = returned_15.t9;
    int take_branch_17 = gpr[2] != 0u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_17) {
        goto block_21;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    goto block_57;
    block_21: ;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    gpr[17] = gpr[16] + (240u);
    memory->write(memory->context, gpr[16] + 0x74u, 4u, 0u);
    gpr[31] = 0x08951a68u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_25[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_25;
    mhx_floating_registers floating_in_25;
    memcpy(floating_in_25.fpr, fpr, sizeof fpr);
    floating_in_25.condition = condition;
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x089267d8u, 0x08951a68u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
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
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    memory->write(memory->context, gpr[16] + 0x120u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    memory->write(memory->context, gpr[16] + 0x124u, 4u, fpr[13]);
    gpr[4] = (memory->read(memory->context, gpr[16] + (112u), 2u) & 0xffffu);
    gpr[4] = gpr[4] & 0x1u;
    int take_branch_34 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0x128u, 4u, fpr[12]);
    if (take_branch_34) {
        goto block_57;
    }
    gpr[4] = 0x08a20000u;
    gpr[4] = gpr[4] + (30784u);
    gpr[31] = 0x08951a9cu;
    gpr[4] = gpr[4] + (56u);
    const uint32_t arguments_38[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_38;
    mhx_floating_registers floating_in_38;
    memcpy(floating_in_38.fpr, fpr, sizeof fpr);
    floating_in_38.condition = condition;
    mhx_floating_return floating_out_38;
    environment->call(memory->context, 0x08922efcu, 0x08951a9cu, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
    memcpy(fpr, floating_out_38.fpr, sizeof floating_out_38.fpr);
    condition = floating_out_38.condition;
    gpr[1] = returned_38.at;
    gpr[2] = returned_38.v0;
    gpr[3] = returned_38.v1;
    gpr[4] = returned_38.a0;
    gpr[5] = returned_38.a1;
    gpr[6] = returned_38.a2;
    gpr[7] = returned_38.a3;
    gpr[8] = returned_38.t0;
    gpr[9] = returned_38.t1;
    gpr[10] = returned_38.t2;
    gpr[11] = returned_38.t3;
    gpr[12] = returned_38.t4;
    gpr[13] = returned_38.t5;
    gpr[14] = returned_38.t6;
    gpr[15] = returned_38.t7;
    gpr[24] = returned_38.t8;
    gpr[25] = returned_38.t9;
    gpr[5] = gpr[2] & 0x1u;
    int take_branch_41 = gpr[5] == 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    if (take_branch_41) {
        goto block_51;
    }
    gpr[7] = gpr[4] | 0u;
    gpr[4] = gpr[17] | 0u;
    gpr[5] = gpr[16] | 0u;
    gpr[6] = 0u | 0x9fu;
    gpr[31] = 0x08951ac0u;
    gpr[8] = 0u | 0x1eu;
    const uint32_t arguments_47[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_47;
    mhx_floating_registers floating_in_47;
    memcpy(floating_in_47.fpr, fpr, sizeof fpr);
    floating_in_47.condition = condition;
    mhx_floating_return floating_out_47;
    environment->call(memory->context, 0x0894eac0u, 0x08951ac0u, sp, arguments_47, &floating_in_47, &returned_47, &floating_out_47);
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
    goto block_57;
    block_51: ;
    gpr[7] = gpr[4] | 0u;
    gpr[4] = gpr[17] | 0u;
    gpr[5] = gpr[16] | 0u;
    gpr[6] = 0u | 0x9fu;
    gpr[31] = 0x08951ae0u;
    gpr[8] = 0u | 0xfu;
    const uint32_t arguments_55[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_55;
    mhx_floating_registers floating_in_55;
    memcpy(floating_in_55.fpr, fpr, sizeof fpr);
    floating_in_55.condition = condition;
    mhx_floating_return floating_out_55;
    environment->call(memory->context, 0x0894eac0u, 0x08951ae0u, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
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
    block_57: ;
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0884a5d4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[5] = 0u | 0x1u;
    gpr[6] = ((memory->read(memory->context, gpr[4] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, gpr[4] + 0x6cu, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[4] + 0x24u, 1u, gpr[5] & 0xffu);
    gpr[6] = gpr[6] | 0x1u;
    memory->write(memory->context, gpr[4] + 0x2c4u, 2u, gpr[6] & 0xffffu);
    memory->write(memory->context, gpr[4] + 0x314u, 2u, gpr[5] & 0xffffu);
    gpr[6] = 0u | 0x19u;
    memory->write(memory->context, gpr[4] + 0x31du, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[4] + 0x31cu, 1u, gpr[6] & 0xffu);
    fpr[12] = 0u;
    gpr[5] = (memory->read(memory->context, gpr[4] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[4] + 0x10u, 4u, fpr[12]);
    gpr[6] = 0u | 0x4000u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_18 = gpr[5] != gpr[6];
    gpr[16] = gpr[4] | 0u;
    if (take_branch_18) {
        goto block_24;
    }
    gpr[4] = 0x40900000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    goto block_27;
    block_24: ;
    gpr[4] = 0xc0900000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    block_27: ;
    gpr[17] = gpr[16] + (240u);
    gpr[31] = 0x0884a64cu;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_28[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_28;
    mhx_floating_registers floating_in_28;
    memcpy(floating_in_28.fpr, fpr, sizeof fpr);
    floating_in_28.condition = condition;
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x089267d8u, 0x0884a64cu, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    memcpy(fpr, floating_out_28.fpr, sizeof floating_out_28.fpr);
    condition = floating_out_28.condition;
    gpr[1] = returned_28.at;
    gpr[2] = returned_28.v0;
    gpr[3] = returned_28.v1;
    gpr[4] = returned_28.a0;
    gpr[5] = returned_28.a1;
    gpr[6] = returned_28.a2;
    gpr[7] = returned_28.a3;
    gpr[8] = returned_28.t0;
    gpr[9] = returned_28.t1;
    gpr[10] = returned_28.t2;
    gpr[11] = returned_28.t3;
    gpr[12] = returned_28.t4;
    gpr[13] = returned_28.t5;
    gpr[14] = returned_28.t6;
    gpr[15] = returned_28.t7;
    gpr[24] = returned_28.t8;
    gpr[25] = returned_28.t9;
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x44u;
    gpr[31] = 0x0884a65cu;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_32[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_32;
    mhx_floating_registers floating_in_32;
    memcpy(floating_in_32.fpr, fpr, sizeof fpr);
    floating_in_32.condition = condition;
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x08807928u, 0x0884a65cu, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (204u), 4u);
    int take_branch_35 = gpr[4] == 0u;
    gpr[5] = 0x00020000u;
    if (take_branch_35) {
        goto block_45;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[6] = 0u | 0xc000u;
    int take_branch_39 = gpr[5] != gpr[6];
    gpr[5] = 0x00020000u;
    if (take_branch_39) {
        goto block_45;
    }
    gpr[5] = 0u | 0x1u;
    gpr[31] = 0x0884a684u;
    gpr[6] = 0u | 0u;
    const uint32_t arguments_42[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_42;
    mhx_floating_registers floating_in_42;
    memcpy(floating_in_42.fpr, fpr, sizeof fpr);
    floating_in_42.condition = condition;
    mhx_floating_return floating_out_42;
    environment->call(memory->context, 0x0895b234u, 0x0884a684u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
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
    gpr[5] = 0x00020000u;
    block_45: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0884a694u;
    gpr[5] = gpr[5] + (6u);
    const uint32_t arguments_46[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_46;
    mhx_floating_registers floating_in_46;
    memcpy(floating_in_46.fpr, fpr, sizeof fpr);
    floating_in_46.condition = condition;
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x08804544u, 0x0884a694u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
    memcpy(fpr, floating_out_46.fpr, sizeof floating_out_46.fpr);
    condition = floating_out_46.condition;
    gpr[1] = returned_46.at;
    gpr[2] = returned_46.v0;
    gpr[3] = returned_46.v1;
    gpr[4] = returned_46.a0;
    gpr[5] = returned_46.a1;
    gpr[6] = returned_46.a2;
    gpr[7] = returned_46.a3;
    gpr[8] = returned_46.t0;
    gpr[9] = returned_46.t1;
    gpr[10] = returned_46.t2;
    gpr[11] = returned_46.t3;
    gpr[12] = returned_46.t4;
    gpr[13] = returned_46.t5;
    gpr[14] = returned_46.t6;
    gpr[15] = returned_46.t7;
    gpr[24] = returned_46.t8;
    gpr[25] = returned_46.t9;
    gpr[4] = 0x08a20000u;
    gpr[5] = memory->read(memory->context, gpr[4] + (31232u), 4u);
    gpr[4] = gpr[16] | 0u;
    fpr[12] = memory->read(memory->context, gpr[5] + 0x2cu, 4u);
    gpr[31] = 0x0884a6acu;
    memory->write(memory->context, gpr[16] + 0x38u, 4u, fpr[12]);
    const uint32_t arguments_52[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_52;
    mhx_floating_registers floating_in_52;
    memcpy(floating_in_52.fpr, fpr, sizeof fpr);
    floating_in_52.condition = condition;
    mhx_floating_return floating_out_52;
    environment->call(memory->context, 0x0884a7e4u, 0x0884a6acu, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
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
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0884a960(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[5] = 0u | 0x1u;
    gpr[6] = ((memory->read(memory->context, gpr[4] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, gpr[4] + 0x6cu, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[4] + 0x24u, 1u, gpr[5] & 0xffu);
    gpr[6] = gpr[6] | 0x1u;
    memory->write(memory->context, gpr[4] + 0x2c4u, 2u, gpr[6] & 0xffffu);
    memory->write(memory->context, gpr[4] + 0x314u, 2u, gpr[5] & 0xffffu);
    gpr[6] = 0u | 0x1au;
    memory->write(memory->context, gpr[4] + 0x31du, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[4] + 0x31cu, 1u, gpr[6] & 0xffu);
    fpr[12] = 0u;
    gpr[5] = (memory->read(memory->context, gpr[4] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[4] + 0x10u, 4u, fpr[12]);
    gpr[6] = 0u | 0x4000u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_18 = gpr[5] != gpr[6];
    gpr[16] = gpr[4] | 0u;
    if (take_branch_18) {
        goto block_24;
    }
    gpr[4] = 0x40a00000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    goto block_27;
    block_24: ;
    gpr[4] = 0xc0a00000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    block_27: ;
    gpr[17] = gpr[16] + (240u);
    gpr[31] = 0x0884a9d8u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_28[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_28;
    mhx_floating_registers floating_in_28;
    memcpy(floating_in_28.fpr, fpr, sizeof fpr);
    floating_in_28.condition = condition;
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x089267d8u, 0x0884a9d8u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    memcpy(fpr, floating_out_28.fpr, sizeof floating_out_28.fpr);
    condition = floating_out_28.condition;
    gpr[1] = returned_28.at;
    gpr[2] = returned_28.v0;
    gpr[3] = returned_28.v1;
    gpr[4] = returned_28.a0;
    gpr[5] = returned_28.a1;
    gpr[6] = returned_28.a2;
    gpr[7] = returned_28.a3;
    gpr[8] = returned_28.t0;
    gpr[9] = returned_28.t1;
    gpr[10] = returned_28.t2;
    gpr[11] = returned_28.t3;
    gpr[12] = returned_28.t4;
    gpr[13] = returned_28.t5;
    gpr[14] = returned_28.t6;
    gpr[15] = returned_28.t7;
    gpr[24] = returned_28.t8;
    gpr[25] = returned_28.t9;
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x54u;
    gpr[31] = 0x0884a9e8u;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_32[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_32;
    mhx_floating_registers floating_in_32;
    memcpy(floating_in_32.fpr, fpr, sizeof fpr);
    floating_in_32.condition = condition;
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x08807928u, 0x0884a9e8u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (204u), 4u);
    int take_branch_35 = gpr[4] == 0u;
    gpr[5] = 0x00020000u;
    if (take_branch_35) {
        goto block_45;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[6] = 0u | 0xc000u;
    int take_branch_39 = gpr[5] != gpr[6];
    gpr[5] = 0x00020000u;
    if (take_branch_39) {
        goto block_45;
    }
    gpr[5] = 0u | 0x1u;
    gpr[31] = 0x0884aa10u;
    gpr[6] = 0u | 0u;
    const uint32_t arguments_42[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_42;
    mhx_floating_registers floating_in_42;
    memcpy(floating_in_42.fpr, fpr, sizeof fpr);
    floating_in_42.condition = condition;
    mhx_floating_return floating_out_42;
    environment->call(memory->context, 0x0895b234u, 0x0884aa10u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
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
    gpr[5] = 0x00020000u;
    block_45: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0884aa20u;
    gpr[5] = gpr[5] + (6u);
    const uint32_t arguments_46[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_46;
    mhx_floating_registers floating_in_46;
    memcpy(floating_in_46.fpr, fpr, sizeof fpr);
    floating_in_46.condition = condition;
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x08804544u, 0x0884aa20u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
    memcpy(fpr, floating_out_46.fpr, sizeof floating_out_46.fpr);
    condition = floating_out_46.condition;
    gpr[1] = returned_46.at;
    gpr[2] = returned_46.v0;
    gpr[3] = returned_46.v1;
    gpr[4] = returned_46.a0;
    gpr[5] = returned_46.a1;
    gpr[6] = returned_46.a2;
    gpr[7] = returned_46.a3;
    gpr[8] = returned_46.t0;
    gpr[9] = returned_46.t1;
    gpr[10] = returned_46.t2;
    gpr[11] = returned_46.t3;
    gpr[12] = returned_46.t4;
    gpr[13] = returned_46.t5;
    gpr[14] = returned_46.t6;
    gpr[15] = returned_46.t7;
    gpr[24] = returned_46.t8;
    gpr[25] = returned_46.t9;
    gpr[4] = 0x08a20000u;
    gpr[5] = memory->read(memory->context, gpr[4] + (31232u), 4u);
    gpr[4] = gpr[16] | 0u;
    fpr[12] = memory->read(memory->context, gpr[5] + 0x2cu, 4u);
    gpr[31] = 0x0884aa38u;
    memory->write(memory->context, gpr[16] + 0x38u, 4u, fpr[12]);
    const uint32_t arguments_52[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_52;
    mhx_floating_registers floating_in_52;
    memcpy(floating_in_52.fpr, fpr, sizeof fpr);
    floating_in_52.condition = condition;
    mhx_floating_return floating_out_52;
    environment->call(memory->context, 0x0884ab70u, 0x0884aa38u, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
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
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0884b138(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[5] = 0u | 0x1u;
    gpr[6] = ((memory->read(memory->context, gpr[4] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, gpr[4] + 0x6cu, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[4] + 0x24u, 1u, gpr[5] & 0xffu);
    gpr[6] = gpr[6] | 0x1u;
    memory->write(memory->context, gpr[4] + 0x2c4u, 2u, gpr[6] & 0xffffu);
    memory->write(memory->context, gpr[4] + 0x314u, 2u, gpr[5] & 0xffffu);
    gpr[6] = 0u | 0x1cu;
    memory->write(memory->context, gpr[4] + 0x31du, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[4] + 0x31cu, 1u, gpr[6] & 0xffu);
    fpr[12] = 0u;
    gpr[5] = (memory->read(memory->context, gpr[4] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[4] + 0x10u, 4u, fpr[12]);
    gpr[6] = 0u | 0x4000u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_18 = gpr[5] != gpr[6];
    gpr[16] = gpr[4] | 0u;
    if (take_branch_18) {
        goto block_24;
    }
    gpr[4] = 0x40c00000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    goto block_27;
    block_24: ;
    gpr[4] = 0xc0c00000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    block_27: ;
    gpr[17] = gpr[16] + (240u);
    gpr[31] = 0x0884b1b0u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_28[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_28;
    mhx_floating_registers floating_in_28;
    memcpy(floating_in_28.fpr, fpr, sizeof fpr);
    floating_in_28.condition = condition;
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x089267d8u, 0x0884b1b0u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    memcpy(fpr, floating_out_28.fpr, sizeof floating_out_28.fpr);
    condition = floating_out_28.condition;
    gpr[1] = returned_28.at;
    gpr[2] = returned_28.v0;
    gpr[3] = returned_28.v1;
    gpr[4] = returned_28.a0;
    gpr[5] = returned_28.a1;
    gpr[6] = returned_28.a2;
    gpr[7] = returned_28.a3;
    gpr[8] = returned_28.t0;
    gpr[9] = returned_28.t1;
    gpr[10] = returned_28.t2;
    gpr[11] = returned_28.t3;
    gpr[12] = returned_28.t4;
    gpr[13] = returned_28.t5;
    gpr[14] = returned_28.t6;
    gpr[15] = returned_28.t7;
    gpr[24] = returned_28.t8;
    gpr[25] = returned_28.t9;
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x56u;
    gpr[31] = 0x0884b1c0u;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_32[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_32;
    mhx_floating_registers floating_in_32;
    memcpy(floating_in_32.fpr, fpr, sizeof fpr);
    floating_in_32.condition = condition;
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x08807928u, 0x0884b1c0u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (204u), 4u);
    int take_branch_35 = gpr[4] == 0u;
    gpr[5] = 0x00020000u;
    if (take_branch_35) {
        goto block_45;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[6] = 0u | 0xc000u;
    int take_branch_39 = gpr[5] != gpr[6];
    gpr[5] = 0x00020000u;
    if (take_branch_39) {
        goto block_45;
    }
    gpr[5] = 0u | 0x1u;
    gpr[31] = 0x0884b1e8u;
    gpr[6] = 0u | 0u;
    const uint32_t arguments_42[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_42;
    mhx_floating_registers floating_in_42;
    memcpy(floating_in_42.fpr, fpr, sizeof fpr);
    floating_in_42.condition = condition;
    mhx_floating_return floating_out_42;
    environment->call(memory->context, 0x0895b234u, 0x0884b1e8u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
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
    gpr[5] = 0x00020000u;
    block_45: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0884b1f8u;
    gpr[5] = gpr[5] + (6u);
    const uint32_t arguments_46[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_46;
    mhx_floating_registers floating_in_46;
    memcpy(floating_in_46.fpr, fpr, sizeof fpr);
    floating_in_46.condition = condition;
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x08804544u, 0x0884b1f8u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
    memcpy(fpr, floating_out_46.fpr, sizeof floating_out_46.fpr);
    condition = floating_out_46.condition;
    gpr[1] = returned_46.at;
    gpr[2] = returned_46.v0;
    gpr[3] = returned_46.v1;
    gpr[4] = returned_46.a0;
    gpr[5] = returned_46.a1;
    gpr[6] = returned_46.a2;
    gpr[7] = returned_46.a3;
    gpr[8] = returned_46.t0;
    gpr[9] = returned_46.t1;
    gpr[10] = returned_46.t2;
    gpr[11] = returned_46.t3;
    gpr[12] = returned_46.t4;
    gpr[13] = returned_46.t5;
    gpr[14] = returned_46.t6;
    gpr[15] = returned_46.t7;
    gpr[24] = returned_46.t8;
    gpr[25] = returned_46.t9;
    gpr[4] = 0x08a20000u;
    gpr[5] = memory->read(memory->context, gpr[4] + (31232u), 4u);
    gpr[4] = gpr[16] | 0u;
    fpr[12] = memory->read(memory->context, gpr[5] + 0x2cu, 4u);
    gpr[31] = 0x0884b210u;
    memory->write(memory->context, gpr[16] + 0x38u, 4u, fpr[12]);
    const uint32_t arguments_52[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_52;
    mhx_floating_registers floating_in_52;
    memcpy(floating_in_52.fpr, fpr, sizeof fpr);
    floating_in_52.condition = condition;
    mhx_floating_return floating_out_52;
    environment->call(memory->context, 0x0884b39cu, 0x0884b210u, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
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
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08940640(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x08940654u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_3[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_3;
    mhx_floating_registers floating_in_3;
    memcpy(floating_in_3.fpr, fpr, sizeof fpr);
    floating_in_3.condition = condition;
    mhx_floating_return floating_out_3;
    environment->call(memory->context, 0x088078bcu, 0x08940654u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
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
    gpr[4] = gpr[2] & 0x8u;
    int take_branch_6 = gpr[4] == 0u;
    if (take_branch_6) {
        goto block_50;
    }
    gpr[4] = ((memory->read(memory->context, gpr[16] + (336u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & 0x3u;
    int take_branch_10 = gpr[4] == 0u;
    gpr[4] = 0x08a20000u;
    if (take_branch_10) {
        goto block_18;
    }
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08940680u;
    gpr[5] = gpr[5] + (152u);
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    mhx_floating_registers floating_in_14;
    memcpy(floating_in_14.fpr, fpr, sizeof fpr);
    floating_in_14.condition = condition;
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x08804544u, 0x08940680u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
    memcpy(fpr, floating_out_14.fpr, sizeof floating_out_14.fpr);
    condition = floating_out_14.condition;
    gpr[1] = returned_14.at;
    gpr[2] = returned_14.v0;
    gpr[3] = returned_14.v1;
    gpr[4] = returned_14.a0;
    gpr[5] = returned_14.a1;
    gpr[6] = returned_14.a2;
    gpr[7] = returned_14.a3;
    gpr[8] = returned_14.t0;
    gpr[9] = returned_14.t1;
    gpr[10] = returned_14.t2;
    gpr[11] = returned_14.t3;
    gpr[12] = returned_14.t4;
    gpr[13] = returned_14.t5;
    gpr[14] = returned_14.t6;
    gpr[15] = returned_14.t7;
    gpr[24] = returned_14.t8;
    gpr[25] = returned_14.t9;
    goto block_50;
    block_18: ;
    fpr[14] = 0u;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    gpr[4] = gpr[4] + (30784u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x130u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[14]);
    int take_branch_25 = condition != 0u;
    gpr[4] = 0x41700000u;
    if (take_branch_25) {
        goto block_37;
    }
    fpr[13] = gpr[4];
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_30 = condition == 0u;
    gpr[5] = 0x00010000u;
    if (take_branch_30) {
        goto block_37;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x089406ccu;
    gpr[5] = gpr[5] + (151u);
    const uint32_t arguments_33[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_33;
    mhx_floating_registers floating_in_33;
    memcpy(floating_in_33.fpr, fpr, sizeof fpr);
    floating_in_33.condition = condition;
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x08804544u, 0x089406ccu, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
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
    goto block_50;
    block_37: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (508u), 1u) & 0xffu);
    gpr[5] = 0u | 0x16u;
    int take_branch_39 = gpr[4] != gpr[5];
    gpr[5] = 0x00010000u;
    if (take_branch_39) {
        goto block_47;
    }
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x089406f4u;
    gpr[5] = gpr[5] + (150u);
    const uint32_t arguments_43[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_43;
    mhx_floating_registers floating_in_43;
    memcpy(floating_in_43.fpr, fpr, sizeof fpr);
    floating_in_43.condition = condition;
    mhx_floating_return floating_out_43;
    environment->call(memory->context, 0x08804544u, 0x089406f4u, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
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
    goto block_50;
    block_47: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08940708u;
    gpr[5] = gpr[5] + (36u);
    const uint32_t arguments_48[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_48;
    mhx_floating_registers floating_in_48;
    memcpy(floating_in_48.fpr, fpr, sizeof fpr);
    floating_in_48.condition = condition;
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x08804544u, 0x08940708u, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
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
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08943548(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0894355cu;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_3[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_3;
    mhx_floating_registers floating_in_3;
    memcpy(floating_in_3.fpr, fpr, sizeof fpr);
    floating_in_3.condition = condition;
    mhx_floating_return floating_out_3;
    environment->call(memory->context, 0x088078bcu, 0x0894355cu, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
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
    gpr[4] = gpr[2] & 0x8u;
    int take_branch_6 = gpr[4] == 0u;
    if (take_branch_6) {
        goto block_50;
    }
    gpr[4] = ((memory->read(memory->context, gpr[16] + (336u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & 0x3u;
    int take_branch_10 = gpr[4] == 0u;
    gpr[4] = 0x08a20000u;
    if (take_branch_10) {
        goto block_18;
    }
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08943588u;
    gpr[5] = gpr[5] + (152u);
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    mhx_floating_registers floating_in_14;
    memcpy(floating_in_14.fpr, fpr, sizeof fpr);
    floating_in_14.condition = condition;
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x08804544u, 0x08943588u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
    memcpy(fpr, floating_out_14.fpr, sizeof floating_out_14.fpr);
    condition = floating_out_14.condition;
    gpr[1] = returned_14.at;
    gpr[2] = returned_14.v0;
    gpr[3] = returned_14.v1;
    gpr[4] = returned_14.a0;
    gpr[5] = returned_14.a1;
    gpr[6] = returned_14.a2;
    gpr[7] = returned_14.a3;
    gpr[8] = returned_14.t0;
    gpr[9] = returned_14.t1;
    gpr[10] = returned_14.t2;
    gpr[11] = returned_14.t3;
    gpr[12] = returned_14.t4;
    gpr[13] = returned_14.t5;
    gpr[14] = returned_14.t6;
    gpr[15] = returned_14.t7;
    gpr[24] = returned_14.t8;
    gpr[25] = returned_14.t9;
    goto block_50;
    block_18: ;
    fpr[14] = 0u;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    gpr[4] = gpr[4] + (30784u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x130u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[14]);
    int take_branch_25 = condition != 0u;
    gpr[4] = 0x41700000u;
    if (take_branch_25) {
        goto block_37;
    }
    fpr[13] = gpr[4];
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_30 = condition == 0u;
    gpr[5] = 0x00010000u;
    if (take_branch_30) {
        goto block_37;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x089435d4u;
    gpr[5] = gpr[5] + (151u);
    const uint32_t arguments_33[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_33;
    mhx_floating_registers floating_in_33;
    memcpy(floating_in_33.fpr, fpr, sizeof fpr);
    floating_in_33.condition = condition;
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x08804544u, 0x089435d4u, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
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
    goto block_50;
    block_37: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (508u), 1u) & 0xffu);
    gpr[5] = 0u | 0x16u;
    int take_branch_39 = gpr[4] != gpr[5];
    gpr[5] = 0x00010000u;
    if (take_branch_39) {
        goto block_47;
    }
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x089435fcu;
    gpr[5] = gpr[5] + (150u);
    const uint32_t arguments_43[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_43;
    mhx_floating_registers floating_in_43;
    memcpy(floating_in_43.fpr, fpr, sizeof fpr);
    floating_in_43.condition = condition;
    mhx_floating_return floating_out_43;
    environment->call(memory->context, 0x08804544u, 0x089435fcu, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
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
    goto block_50;
    block_47: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08943610u;
    gpr[5] = gpr[5] + (36u);
    const uint32_t arguments_48[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_48;
    mhx_floating_registers floating_in_48;
    memcpy(floating_in_48.fpr, fpr, sizeof fpr);
    floating_in_48.condition = condition;
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x08804544u, 0x08943610u, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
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
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0888a6d0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 24u, 4u, in->saved[2]);
    uint32_t value_3 = 0x08a20000u;
    uint32_t value_4 = value_3 + (30784u);
    uint32_t value_5 = (memory->read(memory->context, value_4 + (12u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_7 = 0u | 0x4u;
    uint32_t value_8 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 28u, 4u, in->base.ra);
    int take_branch_10 = value_5 != value_7;
    uint32_t value_12 = 0x08a20000u;
    if (take_branch_10) {
        uint32_t value_18 = 0x08a30000u;
        uint32_t value_19 = value_18 + (9184u);
        memory->write(memory->context, value_19 + 0x2u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_19 + 0xcu, 4u, 0u);
        uint32_t value_23 = 0u | 0x3u;
        const uint32_t arguments_21[4] = { value_23, value_7, value_5, in->base.registers.a3 };
        mhx_call_registers returned_21;
        environment->call(memory->context, 0x0892a95cu, 0x0888a72cu, sp, arguments_21, &returned_21);
        uint32_t value_24 = memory->read(memory->context, value_4 + (24u), 4u);
        uint32_t value_25 = 0u - 9u;
        uint32_t value_26 = value_24 & value_25;
        uint32_t value_27 = 0u - 3u;
        memory->write(memory->context, value_4 + 0x18u, 4u, value_26);
        uint32_t value_29 = value_26 & value_27;
        uint32_t value_30 = memory->read(memory->context, value_12 + (31232u), 4u);
        memory->write(memory->context, value_4 + 0x18u, 4u, value_29);
        uint32_t value_33 = value_30 | 0u;
        const uint32_t arguments_31[4] = { value_33, value_30, returned_21.a2, returned_21.a3 };
        mhx_call_registers returned_31;
        environment->call(memory->context, 0x0883fe98u, 0x0888a754u, sp, arguments_31, &returned_31);
        uint32_t value_34 = 0x089f0000u;
        memory->write(memory->context, value_8 + 0x20u, 4u, 0u);
        uint32_t value_36 = 0u | 0u;
        uint32_t value_38 = value_34 + (8928u);
        const uint32_t arguments_36[4] = { value_38, value_36, returned_31.a2, returned_31.a3 };
        mhx_call_registers returned_36;
        environment->call(memory->context, 0x08916494u, 0x0888a768u, sp, arguments_36, &returned_36);
        int take_branch_38 = value_8 == 0u;
        if (take_branch_38) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            (void)memory->read(memory->context, sp + 28u, 4u);
            return returned_36.v0;
        }
        uint32_t value_41 = memory->read(memory->context, value_8 + (176u), 4u);
        uint32_t value_42 = 0u | 0x3u;
        uint32_t value_43 = value_41 + (8u);
        uint32_t value_44 = ((memory->read(memory->context, value_43 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_45 = memory->read(memory->context, value_43 + (4u), 4u);
        uint32_t target_45 = value_45;
        uint32_t value_47 = value_8 + value_44;
        const uint32_t arguments_45[4] = { value_47, value_42, value_44, value_45 };
        mhx_call_registers returned_45;
        environment->call(memory->context, target_45, 0x0888a78cu, sp, arguments_45, &returned_45);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return returned_45.v0;
    }
    uint32_t value_13 = memory->read(memory->context, value_12 + (31232u), 4u);
    uint32_t value_15 = 0u | 0u;
    const uint32_t arguments_13[4] = { value_13, value_15, value_5, in->base.registers.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x08840588u, 0x0888a70cu, sp, arguments_13, &returned_13);
    int take_branch_38 = value_8 == 0u;
    if (take_branch_38) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return returned_13.v0;
    }
    uint32_t value_41 = memory->read(memory->context, value_8 + (176u), 4u);
    uint32_t value_42 = 0u | 0x3u;
    uint32_t value_43 = value_41 + (8u);
    uint32_t value_44 = ((memory->read(memory->context, value_43 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_45 = memory->read(memory->context, value_43 + (4u), 4u);
    uint32_t target_45 = value_45;
    uint32_t value_47 = value_8 + value_44;
    const uint32_t arguments_45[4] = { value_47, value_42, value_44, value_45 };
    mhx_call_registers returned_45;
    environment->call(memory->context, target_45, 0x0888a78cu, sp, arguments_45, &returned_45);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return returned_45.v0;
}

uint32_t mhx_0883da4c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (39u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 - 1224u;
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.registers.a3 };
        mhx_call_registers returned_23;
        environment->call(memory->context, target_23, 0x0883dab0u, sp, arguments_23, &returned_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, 0x0883dd2cu, 0x0883dab8u, sp, arguments_25, &returned_25);
        uint32_t value_28 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_29 = value_28 + (32u);
        uint32_t value_30 = ((memory->read(memory->context, value_29 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_31 = memory->read(memory->context, value_29 + (4u), 4u);
        uint32_t target_31 = value_31;
        uint32_t value_33 = value_3 + value_30;
        const uint32_t arguments_31[4] = { value_33, value_30, value_31, returned_25.a3 };
        mhx_call_registers returned_31;
        environment->call(memory->context, target_31, 0x0883dad0u, sp, arguments_31, &returned_31);
        uint32_t value_35 = value_3 | 0u;
        const uint32_t arguments_33[4] = { value_35, returned_31.a1, returned_31.a2, returned_31.a3 };
        mhx_call_registers returned_33;
        environment->call(memory->context, 0x0883dca8u, 0x0883dad8u, sp, arguments_33, &returned_33);
        uint32_t value_36 = (memory->read(memory->context, value_3 + (928u), 1u) & 0xffu);
        int take_branch_36 = value_36 != 0u;
        if (take_branch_36) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_33.v0;
        }
        uint32_t value_40 = value_3 | 0u;
        const uint32_t arguments_38[4] = { value_40, returned_33.a1, returned_33.a2, returned_33.a3 };
        mhx_call_registers returned_38;
        environment->call(memory->context, 0x0883e8f8u, 0x0883daecu, sp, arguments_38, &returned_38);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_38.v0;
    }
    uint32_t value_15 = value_11 + value_14;
    uint32_t value_16 = memory->read(memory->context, value_15 + (0u), 4u);
    uint32_t value_17 = value_10 << 3u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
    uint32_t value_22 = value_11 + value_19;
    uint32_t value_23 = value_20 | 0u;
    uint32_t target_23 = value_23;
    uint32_t value_25 = value_22 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.registers.a3 };
    mhx_call_registers returned_23;
    environment->call(memory->context, target_23, 0x0883dab0u, sp, arguments_23, &returned_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, 0x0883dd2cu, 0x0883dab8u, sp, arguments_25, &returned_25);
    uint32_t value_28 = memory->read(memory->context, value_3 + (176u), 4u);
    uint32_t value_29 = value_28 + (32u);
    uint32_t value_30 = ((memory->read(memory->context, value_29 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_31 = memory->read(memory->context, value_29 + (4u), 4u);
    uint32_t target_31 = value_31;
    uint32_t value_33 = value_3 + value_30;
    const uint32_t arguments_31[4] = { value_33, value_30, value_31, returned_25.a3 };
    mhx_call_registers returned_31;
    environment->call(memory->context, target_31, 0x0883dad0u, sp, arguments_31, &returned_31);
    uint32_t value_35 = value_3 | 0u;
    const uint32_t arguments_33[4] = { value_35, returned_31.a1, returned_31.a2, returned_31.a3 };
    mhx_call_registers returned_33;
    environment->call(memory->context, 0x0883dca8u, 0x0883dad8u, sp, arguments_33, &returned_33);
    uint32_t value_36 = (memory->read(memory->context, value_3 + (928u), 1u) & 0xffu);
    int take_branch_36 = value_36 != 0u;
    if (take_branch_36) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_33.v0;
    }
    uint32_t value_40 = value_3 | 0u;
    const uint32_t arguments_38[4] = { value_40, returned_33.a1, returned_33.a2, returned_33.a3 };
    mhx_call_registers returned_38;
    environment->call(memory->context, 0x0883e8f8u, 0x0883daecu, sp, arguments_38, &returned_38);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_38.v0;
}

uint32_t mhx_088e7990(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
    gpr[5] = 0x089b0000u;
    gpr[4] = gpr[4] << 3u;
    gpr[5] = gpr[5] + (18760u);
    gpr[4] = gpr[4] + gpr[5];
    gpr[6] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = ((memory->read(memory->context, gpr[4] + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = gpr[16] + gpr[6];
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_12 = gpr[5] == 0u;
    gpr[4] = memory->read(memory->context, gpr[4] + (4u), 4u);
    if (take_branch_12) {
        goto block_22;
    }
    gpr[4] = gpr[6] + gpr[4];
    gpr[4] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[5] = gpr[5] << 3u;
    gpr[4] = gpr[4] + gpr[5];
    gpr[5] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[6] = gpr[6] + gpr[5];
    goto block_22;
    block_22: ;
    gpr[5] = gpr[4] | 0u;
    uint32_t target_23 = gpr[5];
    gpr[31] = 0x088e79f4u;
    gpr[4] = gpr[6] | 0u;
    const uint32_t arguments_23[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_23;
    mhx_floating_registers floating_in_23;
    memcpy(floating_in_23.fpr, fpr, sizeof fpr);
    floating_in_23.condition = condition;
    mhx_floating_return floating_out_23;
    environment->call(memory->context, target_23, 0x088e79f4u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    memcpy(fpr, floating_out_23.fpr, sizeof floating_out_23.fpr);
    condition = floating_out_23.condition;
    gpr[1] = returned_23.at;
    gpr[2] = returned_23.v0;
    gpr[3] = returned_23.v1;
    gpr[4] = returned_23.a0;
    gpr[5] = returned_23.a1;
    gpr[6] = returned_23.a2;
    gpr[7] = returned_23.a3;
    gpr[8] = returned_23.t0;
    gpr[9] = returned_23.t1;
    gpr[10] = returned_23.t2;
    gpr[11] = returned_23.t3;
    gpr[12] = returned_23.t4;
    gpr[13] = returned_23.t5;
    gpr[14] = returned_23.t6;
    gpr[15] = returned_23.t7;
    gpr[24] = returned_23.t8;
    gpr[25] = returned_23.t9;
    gpr[31] = 0x088e79fcu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_25[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_25;
    mhx_floating_registers floating_in_25;
    memcpy(floating_in_25.fpr, fpr, sizeof fpr);
    floating_in_25.condition = condition;
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x0880e1d0u, 0x088e79fcu, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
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
    gpr[31] = 0x088e7a04u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_27[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_27;
    mhx_floating_registers floating_in_27;
    memcpy(floating_in_27.fpr, fpr, sizeof fpr);
    floating_in_27.condition = condition;
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x08807100u, 0x088e7a04u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    memcpy(fpr, floating_out_27.fpr, sizeof floating_out_27.fpr);
    condition = floating_out_27.condition;
    gpr[1] = returned_27.at;
    gpr[2] = returned_27.v0;
    gpr[3] = returned_27.v1;
    gpr[4] = returned_27.a0;
    gpr[5] = returned_27.a1;
    gpr[6] = returned_27.a2;
    gpr[7] = returned_27.a3;
    gpr[8] = returned_27.t0;
    gpr[9] = returned_27.t1;
    gpr[10] = returned_27.t2;
    gpr[11] = returned_27.t3;
    gpr[12] = returned_27.t4;
    gpr[13] = returned_27.t5;
    gpr[14] = returned_27.t6;
    gpr[15] = returned_27.t7;
    gpr[24] = returned_27.t8;
    gpr[25] = returned_27.t9;
    gpr[31] = 0x088e7a0cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_29[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_29;
    mhx_floating_registers floating_in_29;
    memcpy(floating_in_29.fpr, fpr, sizeof fpr);
    floating_in_29.condition = condition;
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x088044dcu, 0x088e7a0cu, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
    memcpy(fpr, floating_out_29.fpr, sizeof floating_out_29.fpr);
    condition = floating_out_29.condition;
    gpr[1] = returned_29.at;
    gpr[2] = returned_29.v0;
    gpr[3] = returned_29.v1;
    gpr[4] = returned_29.a0;
    gpr[5] = returned_29.a1;
    gpr[6] = returned_29.a2;
    gpr[7] = returned_29.a3;
    gpr[8] = returned_29.t0;
    gpr[9] = returned_29.t1;
    gpr[10] = returned_29.t2;
    gpr[11] = returned_29.t3;
    gpr[12] = returned_29.t4;
    gpr[13] = returned_29.t5;
    gpr[14] = returned_29.t6;
    gpr[15] = returned_29.t7;
    gpr[24] = returned_29.t8;
    gpr[25] = returned_29.t9;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088e7a18u;
    fpr[12] = fpr[0];
    const uint32_t arguments_32[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_32;
    mhx_floating_registers floating_in_32;
    memcpy(floating_in_32.fpr, fpr, sizeof fpr);
    floating_in_32.condition = condition;
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x088041e8u, 0x088e7a18u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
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
    int take_branch_34 = gpr[2] == 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_34) {
        goto block_37;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_37: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0894dba8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_8 = value_3 + (240u);
    const uint32_t arguments_6[4] = { value_8, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x089267d8u, 0x0894dbc8u, sp, arguments_6, &returned_6);
    uint32_t value_9 = 0x08a20000u;
    uint32_t value_10 = memory->read(memory->context, value_9 + (31232u), 4u);
    uint32_t value_11 = 0u | 0x5u;
    uint32_t value_13 = memory->read(memory->context, value_10 + (196u), 4u);
    const uint32_t arguments_11[4] = { value_13, value_11, returned_6.a2, returned_6.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x08963d88u, 0x0894dbdcu, sp, arguments_11, &returned_11);
    uint32_t value_14 = (memory->read(memory->context, value_3 + (107u), 1u) & 0xffu);
    uint32_t value_15 = 0x089c0000u;
    uint32_t value_16 = value_15 - 15456u;
    uint32_t value_17 = value_14 + value_16;
    uint32_t value_18 = (memory->read(memory->context, value_17 + (0u), 1u) & 0xffu);
    uint32_t value_19 = value_3 | 0u;
    uint32_t value_21 = returned_11.v0 | 0u;
    const uint32_t arguments_19[4] = { value_19, value_18, value_21, returned_11.a3 };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x08807928u, 0x0894dbfcu, sp, arguments_19, &returned_19);
    uint32_t value_22 = memory->read(memory->context, value_3 + (204u), 4u);
    int take_branch_22 = value_22 != 0u;
    if (take_branch_22) {
        uint32_t value_37 = value_3 | 0u;
        const uint32_t arguments_35[4] = { value_37, returned_19.a1, returned_19.a2, returned_19.a3 };
        mhx_call_registers returned_35;
        environment->call(memory->context, 0x0894dc4cu, 0x0894dc3cu, sp, arguments_35, &returned_35);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_35.v0;
    }
    int take_branch_24 = value_3 == 0u;
    if (take_branch_24) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_19.v0;
    }
    uint32_t value_27 = memory->read(memory->context, value_3 + (176u), 4u);
    uint32_t value_28 = 0u | 0x3u;
    uint32_t value_29 = value_27 + (8u);
    uint32_t value_30 = ((memory->read(memory->context, value_29 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_31 = memory->read(memory->context, value_29 + (4u), 4u);
    uint32_t target_31 = value_31;
    uint32_t value_33 = value_3 + value_30;
    const uint32_t arguments_31[4] = { value_33, value_28, value_30, value_31 };
    mhx_call_registers returned_31;
    environment->call(memory->context, target_31, 0x0894dc2cu, sp, arguments_31, &returned_31);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_31.v0;
}
