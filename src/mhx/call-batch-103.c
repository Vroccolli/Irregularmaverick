#include "extended_call.h"
#include <stdlib.h>

uint32_t mhx_0883de98(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 0u;
    (void)memory;
    (void)sp;
    uint32_t gpr[32] = {
        [2] = in->base.registers.v0,
        [4] = in->base.registers.a0,
        [5] = in->base.registers.a1,
        [6] = in->base.registers.a2,
        [7] = in->base.registers.a3,
        [31] = in->base.ra,
    };
    gpr[6] = memory->read(memory->context, gpr[4] + (876u), 4u);
    gpr[7] = gpr[6] & 0x2000u;
    int take_branch_2 = gpr[7] == 0u;
    gpr[5] = (memory->read(memory->context, gpr[4] + (937u), 1u) & 0xffu);
    if (take_branch_2) {
        goto block_7;
    }
    gpr[7] = 0u | 0x3u;
    memory->write(memory->context, gpr[4] + 0x3a7u, 1u, gpr[7] & 0xffu);
    memory->write(memory->context, gpr[4] + 0x3a8u, 1u, gpr[7] & 0xffu);
    block_7: ;
    int take_branch_7 = gpr[5] != 0u;
    gpr[5] = gpr[5] - 1u;
    if (take_branch_7) {
        goto block_23;
    }
    gpr[5] = gpr[6] & 0x80u;
    int take_branch_10 = gpr[5] == 0u;
    gpr[5] = gpr[6] & 0x20u;
    if (take_branch_10) {
        goto block_17;
    }
    gpr[5] = 0u | 0xcu;
    gpr[7] = 0u | 0x2u;
    memory->write(memory->context, gpr[4] + 0x3a9u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[4] + 0x3aau, 1u, gpr[7] & 0xffu);
    gpr[5] = gpr[6] & 0x20u;
    block_17: ;
    int take_branch_17 = gpr[5] == 0u;
    gpr[5] = 0u | 0xcu;
    if (take_branch_17) {
        goto block_40;
    }
    gpr[6] = 0u | 0x1u;
    memory->write(memory->context, gpr[4] + 0x3a9u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[4] + 0x3aau, 1u, gpr[6] & 0xffu);
    goto block_40;
    block_23: ;
    gpr[7] = (memory->read(memory->context, gpr[4] + (938u), 1u) & 0xffu);
    memory->write(memory->context, gpr[4] + 0x3a9u, 1u, gpr[5] & 0xffu);
    gpr[5] = 0u | 0x1u;
    int take_branch_26 = gpr[7] != gpr[5];
    gpr[5] = gpr[6] & 0x80u;
    if (take_branch_26) {
        goto block_35;
    }
    gpr[5] = gpr[6] & 0x20u;
    int take_branch_29 = gpr[5] == 0u;
    gpr[5] = 0u | 0x3u;
    if (take_branch_29) {
        goto block_40;
    }
    gpr[6] = 0u | 0x2u;
    memory->write(memory->context, gpr[4] + 0x3a7u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[4] + 0x3a8u, 1u, gpr[6] & 0xffu);
    goto block_40;
    block_35: ;
    int take_branch_35 = gpr[5] == 0u;
    gpr[5] = 0u | 0x3u;
    if (take_branch_35) {
        goto block_40;
    }
    gpr[6] = 0u | 0x1u;
    memory->write(memory->context, gpr[4] + 0x3a7u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[4] + 0x3a8u, 1u, gpr[6] & 0xffu);
    block_40: ;
    gpr[5] = (memory->read(memory->context, gpr[4] + (935u), 1u) & 0xffu);
    int take_branch_41 = gpr[5] == 0u;
    gpr[6] = 0u | 0x1u;
    if (take_branch_41) {
        goto block_47;
    }
    gpr[5] = gpr[5] - 1u;
    memory->write(memory->context, gpr[4] + 0x39cu, 1u, gpr[6] & 0xffu);
    memory->write(memory->context, gpr[4] + 0x3a7u, 1u, gpr[5] & 0xffu);
    return gpr[2];
    block_47: ;
    gpr[5] = (memory->read(memory->context, gpr[4] + (933u), 1u) & 0xffu);
    gpr[6] = (gpr[5] ^ 0x80000000u) < 0x80000002u;
    int take_branch_49 = gpr[6] == 0u;
    memory->write(memory->context, gpr[4] + 0x39cu, 1u, 0u & 0xffu);
    if (take_branch_49) {
        goto block_57;
    }
    int take_branch_51 = (gpr[5] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_51) {
        goto block_80;
    }
    int take_branch_53 = (gpr[5] ^ 0x80000000u) <= 0x80000000u;
    if (take_branch_53) {
        goto block_80;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (872u), 4u);
    goto block_65;
    block_57: ;
    gpr[6] = (gpr[5] ^ 0x80000000u) < 0x80000003u;
    int take_branch_58 = gpr[6] != 0u;
    gpr[5] = (gpr[5] ^ 0x80000000u) < 0x80000004u;
    if (take_branch_58) {
        goto block_70;
    }
    int take_branch_60 = gpr[5] != 0u;
    if (take_branch_60) {
        gpr[5] = memory->read(memory->context, gpr[4] + (872u), 4u);
        goto block_76;
    }
    goto block_80;
    block_65: ;
    gpr[5] = gpr[5] & 0x80u;
    int take_branch_66 = gpr[5] == 0u;
    gpr[5] = 0u | 0x2u;
    if (take_branch_66) {
        goto block_80;
    }
    memory->write(memory->context, gpr[4] + 0x39cu, 1u, gpr[5] & 0xffu);
    return gpr[2];
    block_70: ;
    gpr[5] = memory->read(memory->context, gpr[4] + (872u), 4u);
    gpr[5] = gpr[5] & 0x20u;
    int take_branch_72 = gpr[5] == 0u;
    gpr[5] = 0u | 0x2u;
    if (take_branch_72) {
        goto block_80;
    }
    memory->write(memory->context, gpr[4] + 0x39cu, 1u, gpr[5] & 0xffu);
    return gpr[2];
    block_76: ;
    gpr[5] = gpr[5] & 0x2000u;
    int take_branch_77 = gpr[5] == 0u;
    gpr[5] = 0u | 0x2u;
    if (take_branch_77) {
        goto block_80;
    }
    memory->write(memory->context, gpr[4] + 0x39cu, 1u, gpr[5] & 0xffu);
    block_80: ;
    return gpr[2];
}

uint32_t mhx_0883e708(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 0u;
    (void)memory;
    (void)sp;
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
    gpr[5] = (memory->read(memory->context, gpr[4] + (105u), 1u) & 0xffu);
    int take_branch_1 = gpr[5] != 0u;
    if (take_branch_1) {
        gpr[5] = ((memory->read(memory->context, gpr[4] + (865u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
        goto block_15;
    }
    gpr[5] = (memory->read(memory->context, gpr[4] + (932u), 1u) & 0xffu);
    int take_branch_4 = gpr[5] == 0u;
    gpr[5] = 0x3f730000u;
    if (take_branch_4) {
        goto block_10;
    }
    gpr[5] = 0x40060000u;
    gpr[5] = gpr[5] | 0x6666u;
    fpr[12] = gpr[5];
    goto block_12;
    block_10: ;
    gpr[5] = gpr[5] | 0x3333u;
    fpr[12] = gpr[5];
    block_12: ;
    gpr[5] = (memory->read(memory->context, gpr[4] + (925u), 1u) & 0xffu);
    goto block_25;
    block_15: ;
    gpr[5] = gpr[5] & 0x2u;
    int take_branch_16 = gpr[5] == 0u;
    gpr[5] = 0x3f990000u;
    if (take_branch_16) {
        goto block_22;
    }
    gpr[5] = 0x3fd90000u;
    gpr[5] = gpr[5] | 0x999au;
    fpr[12] = gpr[5];
    goto block_24;
    block_22: ;
    gpr[5] = gpr[5] | 0x999au;
    fpr[12] = gpr[5];
    block_24: ;
    gpr[5] = (memory->read(memory->context, gpr[4] + (925u), 1u) & 0xffu);
    block_25: ;
    int take_branch_25 = gpr[5] == 0u;
    if (take_branch_25) {
        fpr[12] = 0u;
        goto block_35;
    }
    gpr[5] = (memory->read(memory->context, gpr[4] + (102u), 2u) & 0xffffu);
    gpr[6] = 0u | 0x4000u;
    int take_branch_29 = gpr[5] != gpr[6];
    if (take_branch_29) {
        fpr[12] = fpr[12] ^ 0x80000000u;
        goto block_33;
    }
    memory->write(memory->context, gpr[4] + 0x44u, 4u, fpr[12]);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_33: ;
    memory->write(memory->context, gpr[4] + 0x44u, 4u, fpr[12]);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_35: ;
    memory->write(memory->context, gpr[4] + 0x44u, 4u, fpr[12]);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0891c59c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 0u;
    (void)memory;
    (void)sp;
    uint32_t gpr[32] = {
        [2] = in->base.registers.v0,
        [4] = in->base.registers.a0,
        [5] = in->base.registers.a1,
        [6] = in->base.registers.a2,
        [7] = in->base.registers.a3,
        [31] = in->base.ra,
    };
    uint32_t visits_20 = 0u;
    gpr[6] = (memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu);
    gpr[5] = gpr[6] & 0x1u;
    int take_branch_2 = gpr[5] == 0u;
    gpr[5] = gpr[6] | 0x1u;
    if (take_branch_2) {
        goto block_9;
    }
    gpr[7] = (memory->read(memory->context, gpr[4] + (3u), 1u) & 0xffu);
    gpr[5] = gpr[6] & 0x20u;
    gpr[7] = gpr[7] & 0x7fu;
    memory->write(memory->context, gpr[4] + 0x3u, 1u, gpr[7] & 0xffu);
    goto block_14;
    block_9: ;
    memory->write(memory->context, gpr[4] + 0x0u, 2u, gpr[5] & 0xffffu);
    gpr[5] = 0u | 0x7fu;
    gpr[6] = (memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[4] + 0x3u, 1u, gpr[5] & 0xffu);
    gpr[5] = gpr[6] & 0x20u;
    block_14: ;
    int take_branch_14 = gpr[5] == 0u;
    gpr[5] = gpr[6] & 0x40u;
    if (take_branch_14) {
        goto block_27;
    }
    gpr[5] = gpr[6] & 0xeu;
    int take_branch_17 = gpr[5] == 0u;
    gpr[2] = 0x80000000u;
    if (take_branch_17) {
        goto block_25;
    }
    gpr[5] = gpr[6] & 0x10u;
    block_20: ;
    if (++visits_20 > 32u) abort();
    int take_branch_20 = gpr[5] != 0u;
    if (take_branch_20) {
        gpr[5] = (memory->read(memory->context, gpr[4] + (5u), 1u) & 0xffu);
        goto block_32;
    }
    goto block_34;
    block_25: ;
    gpr[2] = gpr[2] + (18u);
    return gpr[2];
    block_27: ;
    int take_branch_27 = gpr[5] == 0u;
    gpr[5] = gpr[6] & 0x10u;
    if (take_branch_27) {
        goto block_20;
    }
    gpr[2] = 0x80000000u;
    gpr[2] = gpr[2] + (19u);
    return gpr[2];
    block_32: ;
    gpr[5] = gpr[5] & 0x7fu;
    memory->write(memory->context, gpr[4] + 0x5u, 1u, gpr[5] & 0xffu);
    block_34: ;
    gpr[2] = 0u | 0u;
    return gpr[2];
}

uint32_t mhx_08915798(const mhx_extended_cop1_environment *environment, mhx_extended_cop1_inputs *in)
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
        [8] = in->base.extra[0],
        [9] = in->base.extra[1],
        [10] = in->base.extra[2],
        [11] = in->base.extra[3],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    gpr[4] = (memory->read(memory->context, gpr[5] + (20u), 1u) & 0xffu);
    gpr[9] = 0u | 0x7fu;
    gpr[4] = gpr[9] - gpr[4];
    fpr[13] = gpr[4];
    fpr[13] = mhx_bits32((float)mhx_signed_word(fpr[13]));
    gpr[4] = (memory->read(memory->context, gpr[5] + (21u), 1u) & 0xffu);
    gpr[4] = gpr[9] - gpr[4];
    fpr[14] = gpr[4];
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = (memory->read(memory->context, gpr[6] + (3u), 1u) & 0xffu);
    fpr[14] = mhx_bits32((float)mhx_signed_word(fpr[14]));
    memory->write(memory->context, sp + 0x18u, 4u, fpr[24]);
    fpr[24] = gpr[4];
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    fpr[20] = fpr[12];
    memory->write(memory->context, sp + 0x14u, 4u, fpr[22]);
    gpr[4] = fpr[13];
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[14]);
    fpr[22] = gpr[4];
    fpr[24] = mhx_bits32((float)mhx_signed_word(fpr[24]));
    fpr[22] = mhx_bits32((float)mhx_signed_word(fpr[22]));
    memory->write(memory->context, sp + 28u, 4u, gpr[16]);
    gpr[4] = fpr[12];
    memory->write(memory->context, sp + 32u, 4u, gpr[17]);
    gpr[16] = gpr[7] | 0u;
    fpr[12] = gpr[4];
    gpr[17] = gpr[8] | 0u;
    condition = mhx_float32(fpr[22]) <= mhx_float32(fpr[24]);
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    int take_branch_30 = condition != 0u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    if (take_branch_30) {
        goto block_40;
    }
    fpr[13] = mhx_bits32(mhx_float32(fpr[22]) - mhx_float32(fpr[24]));
    gpr[4] = 0x42fe0000u;
    fpr[14] = gpr[4];
    fpr[22] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[24]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[20]));
    fpr[22] = mhx_bits32(mhx_float32(fpr[13]) / mhx_float32(fpr[22]));
    goto block_53;
    block_40: ;
    fpr[13] = fpr[24] ^ 0x80000000u;
    condition = mhx_float32(fpr[22]) < mhx_float32(fpr[13]);
    int take_branch_43 = condition == 0u;
    if (take_branch_43) {
        fpr[22] = 0u;
        goto block_53;
    }
    fpr[13] = mhx_bits32(mhx_float32(fpr[22]) + mhx_float32(fpr[24]));
    gpr[4] = 0x43000000u;
    fpr[14] = gpr[4];
    fpr[22] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[24]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[20]));
    fpr[22] = mhx_bits32(mhx_float32(fpr[13]) / mhx_float32(fpr[22]));
    goto block_53;
    block_53: ;
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[24]);
    int take_branch_55 = condition != 0u;
    if (take_branch_55) {
        fpr[13] = fpr[24] ^ 0x80000000u;
        goto block_66;
    }
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[24]));
    gpr[4] = 0x42fe0000u;
    fpr[13] = gpr[4];
    fpr[24] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[24]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[20]));
    fpr[24] = mhx_bits32(mhx_float32(fpr[12]) / mhx_float32(fpr[24]));
    fpr[12] = fpr[22];
    goto block_79;
    block_66: ;
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_68 = condition == 0u;
    if (take_branch_68) {
        fpr[24] = 0u;
        goto block_78;
    }
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[24]));
    gpr[4] = 0x43000000u;
    fpr[13] = gpr[4];
    fpr[24] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[24]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[20]));
    fpr[24] = mhx_bits32(mhx_float32(fpr[12]) / mhx_float32(fpr[24]));
    goto block_78;
    block_78: ;
    fpr[12] = fpr[22];
    block_79: ;
    gpr[31] = 0x089158dcu;
    fpr[13] = fpr[24];
    const uint32_t arguments_79[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_79;
    mhx_floating_registers floating_in_79;
    memcpy(floating_in_79.fpr, fpr, sizeof fpr);
    floating_in_79.condition = condition;
    mhx_floating_return floating_out_79;
    environment->call(memory->context, 0x08988358u, 0x089158dcu, sp, arguments_79, &floating_in_79, &returned_79, &floating_out_79);
    memcpy(fpr, floating_out_79.fpr, sizeof floating_out_79.fpr);
    condition = floating_out_79.condition;
    gpr[1] = returned_79.at;
    gpr[2] = returned_79.v0;
    gpr[3] = returned_79.v1;
    gpr[4] = returned_79.a0;
    gpr[5] = returned_79.a1;
    gpr[6] = returned_79.a2;
    gpr[7] = returned_79.a3;
    gpr[8] = returned_79.t0;
    gpr[9] = returned_79.t1;
    gpr[10] = returned_79.t2;
    gpr[11] = returned_79.t3;
    gpr[12] = returned_79.t4;
    gpr[13] = returned_79.t5;
    gpr[14] = returned_79.t6;
    gpr[15] = returned_79.t7;
    gpr[24] = returned_79.t8;
    gpr[25] = returned_79.t9;
    fpr[12] = mhx_bits32(mhx_float32(fpr[22]) * mhx_float32(fpr[22]));
    memory->write(memory->context, gpr[16] + 0x0u, 4u, fpr[0]);
    fpr[13] = mhx_bits32(mhx_float32(fpr[24]) * mhx_float32(fpr[24]));
    gpr[31] = 0x089158f0u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    const uint32_t arguments_84[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_84;
    mhx_floating_registers floating_in_84;
    memcpy(floating_in_84.fpr, fpr, sizeof fpr);
    floating_in_84.condition = condition;
    mhx_floating_return floating_out_84;
    environment->call(memory->context, 0x08988ca8u, 0x089158f0u, sp, arguments_84, &floating_in_84, &returned_84, &floating_out_84);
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
    fpr[12] = fpr[0];
    condition = mhx_float32(fpr[20]) < mhx_float32(fpr[12]);
    int take_branch_89 = condition != 0u;
    if (take_branch_89) {
        fpr[12] = fpr[20];
        goto block_91;
    }
    block_91: ;
    memory->write(memory->context, gpr[17] + 0x0u, 4u, fpr[12]);
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x14u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0x18u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08915ac8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 64u;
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
    memory->write(memory->context, sp + 40u, 4u, gpr[18]);
    gpr[18] = gpr[5] | 0u;
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[6] = ((memory->read(memory->context, gpr[18] + (1u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    memory->write(memory->context, sp + 44u, 4u, gpr[19]);
    gpr[19] = gpr[5] + (40u);
    gpr[4] = 0u - 1u;
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    memory->write(memory->context, sp + 48u, 4u, gpr[31]);
    int take_branch_11 = gpr[6] != 0u;
    gpr[17] = gpr[5] | 0u;
    if (take_branch_11) {
        goto block_17;
    }
    gpr[4] = sp + (16u);
    gpr[31] = 0x08915b08u;
    gpr[5] = 0u | 0x1u;
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x089a5140u, 0x08915b08u, sp, arguments_14, &returned_14);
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
    gpr[4] = gpr[2] | 0u;
    block_17: ;
    int take_branch_17 = (gpr[4] ^ 0x80000000u) <= 0x80000000u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_17) {
        goto block_27;
    }
    gpr[5] = memory->read(memory->context, sp + (20u), 4u);
    gpr[6] = 0x00010000u;
    gpr[6] = gpr[5] & gpr[6];
    int take_branch_22 = gpr[6] != 0u;
    gpr[4] = memory->read(memory->context, gpr[19] + (0u), 4u);
    if (take_branch_22) {
        goto block_39;
    }
    gpr[6] = 0x00020000u;
    goto block_36;
    block_27: ;
    gpr[31] = 0x08915b3cu;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_27[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_27;
    environment->call(memory->context, 0x08915d64u, 0x08915b3cu, sp, arguments_27, &returned_27);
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
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    return gpr[2];
    block_36: ;
    gpr[6] = gpr[5] & gpr[6];
    int take_branch_37 = gpr[6] == 0u;
    if (take_branch_37) {
        gpr[6] = memory->read(memory->context, gpr[18] + (8u), 4u);
        goto block_43;
    }
    block_39: ;
    gpr[6] = 0u | 0x80u;
    memory->write(memory->context, gpr[19] + 0x14u, 1u, gpr[6] & 0xffu);
    memory->write(memory->context, gpr[19] + 0x15u, 1u, gpr[6] & 0xffu);
    goto block_79;
    block_43: ;
    gpr[6] = gpr[6] & 0x1u;
    int take_branch_44 = gpr[6] == 0u;
    gpr[6] = 0u | 0x80u;
    if (take_branch_44) {
        goto block_77;
    }
    gpr[6] = (memory->read(memory->context, sp + (24u), 1u) & 0xffu);
    gpr[8] = 0u | 0x80u;
    memory->write(memory->context, gpr[19] + 0x14u, 1u, gpr[6] & 0xffu);
    gpr[6] = (memory->read(memory->context, sp + (25u), 1u) & 0xffu);
    memory->write(memory->context, gpr[19] + 0x15u, 1u, gpr[6] & 0xffu);
    gpr[7] = (memory->read(memory->context, gpr[18] + (4u), 1u) & 0xffu);
    gpr[18] = (memory->read(memory->context, gpr[19] + (20u), 1u) & 0xffu);
    gpr[8] = gpr[8] - gpr[7];
    gpr[9] = (gpr[18] ^ 0x80000000u) < (gpr[8] ^ 0x80000000u);
    int take_branch_55 = gpr[9] == 0u;
    gpr[6] = (memory->read(memory->context, gpr[19] + (21u), 1u) & 0xffu);
    if (take_branch_55) {
        goto block_60;
    }
    gpr[9] = 0x00200000u;
    gpr[5] = gpr[5] | gpr[9];
    goto block_65;
    block_60: ;
    gpr[9] = gpr[7] + (128u);
    gpr[9] = (gpr[9] ^ 0x80000000u) < (gpr[18] ^ 0x80000000u);
    int take_branch_62 = gpr[9] == 0u;
    gpr[9] = 0x00080000u;
    if (take_branch_62) {
        goto block_65;
    }
    gpr[5] = gpr[5] | gpr[9];
    block_65: ;
    gpr[8] = (gpr[6] ^ 0x80000000u) < (gpr[8] ^ 0x80000000u);
    int take_branch_66 = gpr[8] == 0u;
    gpr[7] = gpr[7] + (128u);
    if (take_branch_66) {
        goto block_71;
    }
    gpr[6] = 0x00040000u;
    gpr[5] = gpr[5] | gpr[6];
    goto block_79;
    block_71: ;
    gpr[6] = (gpr[7] ^ 0x80000000u) < (gpr[6] ^ 0x80000000u);
    int take_branch_72 = gpr[6] == 0u;
    gpr[6] = ~(gpr[4] | 0u);
    if (take_branch_72) {
        goto block_80;
    }
    gpr[6] = 0x00100000u;
    gpr[5] = gpr[5] | gpr[6];
    goto block_79;
    block_77: ;
    memory->write(memory->context, gpr[19] + 0x14u, 1u, gpr[6] & 0xffu);
    memory->write(memory->context, gpr[19] + 0x15u, 1u, gpr[6] & 0xffu);
    block_79: ;
    gpr[6] = ~(gpr[4] | 0u);
    block_80: ;
    gpr[6] = gpr[5] & gpr[6];
    gpr[7] = gpr[5] ^ gpr[4];
    memory->write(memory->context, gpr[19] + 0x8u, 4u, gpr[6]);
    memory->write(memory->context, gpr[19] + 0xcu, 4u, gpr[7]);
    memory->write(memory->context, gpr[19] + 0x0u, 4u, gpr[5]);
    memory->write(memory->context, gpr[19] + 0x4u, 4u, gpr[4]);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    return gpr[2];
}

uint32_t mhx_0886c6f0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = (value_4 ^ 0x80000000u) > 0x80000000u;
    if (take_branch_5) {
        uint32_t value_7 = (value_4 ^ 0x80000000u) < 0x80000002u;
        int take_branch_12 = value_7 != 0u;
        if (take_branch_12) {
            uint32_t value_14 = (memory->read(memory->context, value_3 + (219u), 1u) & 0xffu);
            int take_branch_27 = value_14 == 0u;
            uint32_t value_29 = value_3 | 0u;
            if (take_branch_27) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                return in->base.registers.v0;
            }
            uint32_t value_30 = 0u | 0x7u;
            uint32_t value_31 = 0u | 0u;
            uint32_t value_33 = 0u | 0x10u;
            const uint32_t arguments_31[4] = { value_29, value_30, value_31, value_33 };
            mhx_call_registers returned_31;
            environment->call(memory->context, 0x0880701cu, 0x0886c774u, sp, arguments_31, &returned_31);
            uint32_t value_34 = 0u | 0x1u;
            memory->write(memory->context, value_3 + 0x25u, 1u, value_34 & 0xffu);
            memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_31.v0;
        }
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    int take_branch_7 = (value_4 ^ 0x80000000u) < 0x80000000u;
    if (take_branch_7) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_11 = (memory->read(memory->context, value_3 + (219u), 1u) & 0xffu);
    int take_branch_17 = value_11 == 0u;
    uint32_t value_19 = value_3 | 0u;
    if (take_branch_17) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_20 = 0u | 0x1u;
    uint32_t value_21 = 0u | 0x1u;
    uint32_t value_23 = 0u | 0x10u;
    const uint32_t arguments_21[4] = { value_19, value_20, value_21, value_23 };
    mhx_call_registers returned_21;
    environment->call(memory->context, 0x0880701cu, 0x0886c74cu, sp, arguments_21, &returned_21);
    uint32_t value_24 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    uint32_t value_25 = value_24 + (1u);
    memory->write(memory->context, value_3 + 0x26u, 1u, value_25 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_21.v0;
}

uint32_t mhx_088749d4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.base.registers.a0 + (219u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_4 = value_2 == 0u;
    uint32_t value_6 = in->base.base.registers.a0 | 0u;
    if (take_branch_4) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.base.registers.v0;
    }
    uint32_t value_7 = memory->read(memory->context, value_6 + (112u), 4u);
    int take_branch_7 = value_7 == 0u;
    uint32_t value_9 = value_6 | 0u;
    if (take_branch_7) {
        uint32_t value_18 = 0u | 0u;
        uint32_t value_19 = 0u | 0u;
        uint32_t value_21 = 0u | 0x10u;
        const uint32_t arguments_19[4] = { value_9, value_18, value_19, value_21 };
        mhx_call_registers returned_19;
        const mhx_floating_registers floating_in_19 = {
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
        mhx_floating_return floating_out_19;
        environment->call(memory->context, 0x0880701cu, 0x08874a28u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
        uint32_t value_22 = 0u | 0x3u;
        uint32_t value_23 = 0u;
        memory->write(memory->context, value_6 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_6 + 0x26u, 1u, value_22 & 0xffu);
        memory->write(memory->context, value_6 + 0x10u, 4u, value_23);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
        in->floating.fpr[12] = value_23;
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
    uint32_t value_10 = value_6 | 0u;
    uint32_t value_11 = 0u | 0x1u;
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
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x0880701cu, 0x08874a0cu, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    uint32_t value_16 = 0u | 0x3u;
    uint32_t value_23 = 0u;
    memory->write(memory->context, value_6 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_6 + 0x26u, 1u, value_16 & 0xffu);
    memory->write(memory->context, value_6 + 0x10u, 4u, value_23);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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
    in->floating.fpr[12] = value_23;
    in->floating.fpr[13] = floating_out_12.fpr[13];
    in->floating.fpr[14] = floating_out_12.fpr[14];
    in->floating.fpr[15] = floating_out_12.fpr[15];
    in->floating.fpr[16] = floating_out_12.fpr[16];
    in->floating.fpr[17] = floating_out_12.fpr[17];
    in->floating.fpr[18] = floating_out_12.fpr[18];
    in->floating.fpr[19] = floating_out_12.fpr[19];
    in->floating.condition = floating_out_12.condition;
    return returned_12.v0;
}

uint32_t mhx_08874a4c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.base.registers.a0 + (219u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_4 = value_2 == 0u;
    uint32_t value_6 = in->base.base.registers.a0 | 0u;
    if (take_branch_4) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.base.registers.v0;
    }
    uint32_t value_7 = memory->read(memory->context, value_6 + (112u), 4u);
    int take_branch_7 = value_7 == 0u;
    uint32_t value_9 = value_6 | 0u;
    if (take_branch_7) {
        uint32_t value_18 = 0u | 0u;
        uint32_t value_19 = 0u | 0u;
        uint32_t value_21 = 0u | 0x10u;
        const uint32_t arguments_19[4] = { value_9, value_18, value_19, value_21 };
        mhx_call_registers returned_19;
        const mhx_floating_registers floating_in_19 = {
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
        mhx_floating_return floating_out_19;
        environment->call(memory->context, 0x0880701cu, 0x08874aa0u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
        uint32_t value_22 = 0u | 0x1u;
        uint32_t value_23 = 0u;
        memory->write(memory->context, value_6 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_6 + 0x26u, 1u, value_22 & 0xffu);
        memory->write(memory->context, value_6 + 0x10u, 4u, value_23);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
        in->floating.fpr[12] = value_23;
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
    uint32_t value_10 = value_6 | 0u;
    uint32_t value_11 = 0u | 0x1u;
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
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x0880701cu, 0x08874a84u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    uint32_t value_16 = 0u | 0x1u;
    uint32_t value_23 = 0u;
    memory->write(memory->context, value_6 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_6 + 0x26u, 1u, value_16 & 0xffu);
    memory->write(memory->context, value_6 + 0x10u, 4u, value_23);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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
    in->floating.fpr[12] = value_23;
    in->floating.fpr[13] = floating_out_12.fpr[13];
    in->floating.fpr[14] = floating_out_12.fpr[14];
    in->floating.fpr[15] = floating_out_12.fpr[15];
    in->floating.fpr[16] = floating_out_12.fpr[16];
    in->floating.fpr[17] = floating_out_12.fpr[17];
    in->floating.fpr[18] = floating_out_12.fpr[18];
    in->floating.fpr[19] = floating_out_12.fpr[19];
    in->floating.condition = floating_out_12.condition;
    return returned_12.v0;
}

uint32_t mhx_0894a078(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[5] = memory->read(memory->context, gpr[4] + (112u), 4u);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = gpr[5] & 0x1u;
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_6 = gpr[4] != 0u;
    gpr[4] = 0u | 0x2u;
    if (take_branch_6) {
        goto block_20;
    }
    gpr[31] = 0x0894a0a0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_8[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_8;
    mhx_floating_registers floating_in_8;
    memcpy(floating_in_8.fpr, fpr, sizeof fpr);
    floating_in_8.condition = condition;
    mhx_floating_return floating_out_8;
    environment->call(memory->context, 0x088044dcu, 0x0894a0a0u, sp, arguments_8, &floating_in_8, &returned_8, &floating_out_8);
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
    gpr[4] = 0x41200000u;
    fpr[12] = gpr[4];
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0894a0b4u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[0]) + mhx_float32(fpr[12]));
    const uint32_t arguments_13[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_13;
    mhx_floating_registers floating_in_13;
    memcpy(floating_in_13.fpr, fpr, sizeof fpr);
    floating_in_13.condition = condition;
    mhx_floating_return floating_out_13;
    environment->call(memory->context, 0x088041e8u, 0x0894a0b4u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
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
    int take_branch_15 = gpr[2] != 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_15) {
        goto block_25;
    }
    goto block_26;
    block_20: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_25: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_26: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088bf3c0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.base.registers.a0 + (788u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_4 = in->base.base.registers.a0 | 0u;
    uint32_t value_5 = (value_2 ^ 0x80000000u) < 0x80000008u;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_6 = value_5 == 0u;
    uint32_t value_8 = value_4 | 0u;
    if (take_branch_6) {
        uint32_t value_16 = 0u | 0u;
        const uint32_t arguments_14[4] = { value_8, value_16, in->base.base.registers.a2, in->base.base.registers.a3 };
        mhx_call_registers returned_14;
        const mhx_floating_registers floating_in_14 = {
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
        mhx_floating_return floating_out_14;
        environment->call(memory->context, 0x088bfbc4u, 0x088bf400u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
        uint32_t value_17 = 0u | 0x10u;
        memory->write(memory->context, value_4 + 0x25u, 1u, value_17 & 0xffu);
        uint32_t value_19 = 0u | 0x3u;
        memory->write(memory->context, value_4 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_4 + 0x27u, 1u, value_19 & 0xffu);
        uint32_t value_22 = 0x3f800000u;
        uint32_t value_23 = value_22;
        memory->write(memory->context, value_4 + 0x10u, 4u, value_23);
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
        in->floating.fpr[12] = value_23;
        in->floating.fpr[13] = floating_out_14.fpr[13];
        in->floating.fpr[14] = floating_out_14.fpr[14];
        in->floating.fpr[15] = floating_out_14.fpr[15];
        in->floating.fpr[16] = floating_out_14.fpr[16];
        in->floating.fpr[17] = floating_out_14.fpr[17];
        in->floating.fpr[18] = floating_out_14.fpr[18];
        in->floating.fpr[19] = floating_out_14.fpr[19];
        in->floating.condition = floating_out_14.condition;
        return returned_14.v0;
    }
    uint32_t value_9 = value_4 | 0u;
    uint32_t value_11 = 0u | 0x1u;
    const uint32_t arguments_9[4] = { value_9, value_11, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_9;
    const mhx_floating_registers floating_in_9 = {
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
    mhx_floating_return floating_out_9;
    environment->call(memory->context, 0x088bfbc4u, 0x088bf3ecu, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
    uint32_t value_13 = 0u | 0x10u;
    memory->write(memory->context, value_4 + 0x25u, 1u, value_13 & 0xffu);
    uint32_t value_19 = 0u | 0x3u;
    memory->write(memory->context, value_4 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_4 + 0x27u, 1u, value_19 & 0xffu);
    uint32_t value_22 = 0x3f800000u;
    uint32_t value_23 = value_22;
    memory->write(memory->context, value_4 + 0x10u, 4u, value_23);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_9.fpr[0];
    in->floating.fpr[1] = floating_out_9.fpr[1];
    in->floating.fpr[2] = floating_out_9.fpr[2];
    in->floating.fpr[3] = floating_out_9.fpr[3];
    in->floating.fpr[4] = floating_out_9.fpr[4];
    in->floating.fpr[5] = floating_out_9.fpr[5];
    in->floating.fpr[6] = floating_out_9.fpr[6];
    in->floating.fpr[7] = floating_out_9.fpr[7];
    in->floating.fpr[8] = floating_out_9.fpr[8];
    in->floating.fpr[9] = floating_out_9.fpr[9];
    in->floating.fpr[10] = floating_out_9.fpr[10];
    in->floating.fpr[11] = floating_out_9.fpr[11];
    in->floating.fpr[12] = value_23;
    in->floating.fpr[13] = floating_out_9.fpr[13];
    in->floating.fpr[14] = floating_out_9.fpr[14];
    in->floating.fpr[15] = floating_out_9.fpr[15];
    in->floating.fpr[16] = floating_out_9.fpr[16];
    in->floating.fpr[17] = floating_out_9.fpr[17];
    in->floating.fpr[18] = floating_out_9.fpr[18];
    in->floating.fpr[19] = floating_out_9.fpr[19];
    in->floating.condition = floating_out_9.condition;
    return returned_9.v0;
}

uint32_t mhx_088c6f70(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.base.registers.a0 + (788u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_4 = in->base.base.registers.a0 | 0u;
    uint32_t value_5 = (value_2 ^ 0x80000000u) < 0x80000008u;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_6 = value_5 == 0u;
    uint32_t value_8 = value_4 | 0u;
    if (take_branch_6) {
        uint32_t value_16 = 0u | 0u;
        const uint32_t arguments_14[4] = { value_8, value_16, in->base.base.registers.a2, in->base.base.registers.a3 };
        mhx_call_registers returned_14;
        const mhx_floating_registers floating_in_14 = {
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
        mhx_floating_return floating_out_14;
        environment->call(memory->context, 0x088c76a8u, 0x088c6fb0u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
        uint32_t value_17 = 0u | 0xbu;
        memory->write(memory->context, value_4 + 0x25u, 1u, value_17 & 0xffu);
        uint32_t value_19 = 0u | 0x3u;
        memory->write(memory->context, value_4 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_4 + 0x27u, 1u, value_19 & 0xffu);
        uint32_t value_22 = 0x3f800000u;
        uint32_t value_23 = value_22;
        memory->write(memory->context, value_4 + 0x10u, 4u, value_23);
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
        in->floating.fpr[12] = value_23;
        in->floating.fpr[13] = floating_out_14.fpr[13];
        in->floating.fpr[14] = floating_out_14.fpr[14];
        in->floating.fpr[15] = floating_out_14.fpr[15];
        in->floating.fpr[16] = floating_out_14.fpr[16];
        in->floating.fpr[17] = floating_out_14.fpr[17];
        in->floating.fpr[18] = floating_out_14.fpr[18];
        in->floating.fpr[19] = floating_out_14.fpr[19];
        in->floating.condition = floating_out_14.condition;
        return returned_14.v0;
    }
    uint32_t value_9 = value_4 | 0u;
    uint32_t value_11 = 0u | 0x1u;
    const uint32_t arguments_9[4] = { value_9, value_11, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_9;
    const mhx_floating_registers floating_in_9 = {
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
    mhx_floating_return floating_out_9;
    environment->call(memory->context, 0x088c76a8u, 0x088c6f9cu, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
    uint32_t value_13 = 0u | 0xbu;
    memory->write(memory->context, value_4 + 0x25u, 1u, value_13 & 0xffu);
    uint32_t value_19 = 0u | 0x3u;
    memory->write(memory->context, value_4 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_4 + 0x27u, 1u, value_19 & 0xffu);
    uint32_t value_22 = 0x3f800000u;
    uint32_t value_23 = value_22;
    memory->write(memory->context, value_4 + 0x10u, 4u, value_23);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_9.fpr[0];
    in->floating.fpr[1] = floating_out_9.fpr[1];
    in->floating.fpr[2] = floating_out_9.fpr[2];
    in->floating.fpr[3] = floating_out_9.fpr[3];
    in->floating.fpr[4] = floating_out_9.fpr[4];
    in->floating.fpr[5] = floating_out_9.fpr[5];
    in->floating.fpr[6] = floating_out_9.fpr[6];
    in->floating.fpr[7] = floating_out_9.fpr[7];
    in->floating.fpr[8] = floating_out_9.fpr[8];
    in->floating.fpr[9] = floating_out_9.fpr[9];
    in->floating.fpr[10] = floating_out_9.fpr[10];
    in->floating.fpr[11] = floating_out_9.fpr[11];
    in->floating.fpr[12] = value_23;
    in->floating.fpr[13] = floating_out_9.fpr[13];
    in->floating.fpr[14] = floating_out_9.fpr[14];
    in->floating.fpr[15] = floating_out_9.fpr[15];
    in->floating.fpr[16] = floating_out_9.fpr[16];
    in->floating.fpr[17] = floating_out_9.fpr[17];
    in->floating.fpr[18] = floating_out_9.fpr[18];
    in->floating.fpr[19] = floating_out_9.fpr[19];
    in->floating.condition = floating_out_9.condition;
    return returned_9.v0;
}

uint32_t mhx_088c713c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.base.registers.a0 + (788u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_4 = in->base.base.registers.a0 | 0u;
    uint32_t value_5 = (value_2 ^ 0x80000000u) < 0x80000008u;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_6 = value_5 == 0u;
    uint32_t value_8 = value_4 | 0u;
    if (take_branch_6) {
        uint32_t value_16 = 0u | 0u;
        const uint32_t arguments_14[4] = { value_8, value_16, in->base.base.registers.a2, in->base.base.registers.a3 };
        mhx_call_registers returned_14;
        const mhx_floating_registers floating_in_14 = {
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
        mhx_floating_return floating_out_14;
        environment->call(memory->context, 0x088c76a8u, 0x088c717cu, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
        uint32_t value_17 = 0u | 0xcu;
        memory->write(memory->context, value_4 + 0x25u, 1u, value_17 & 0xffu);
        uint32_t value_19 = 0u | 0x3u;
        memory->write(memory->context, value_4 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_4 + 0x27u, 1u, value_19 & 0xffu);
        uint32_t value_22 = 0x3f800000u;
        uint32_t value_23 = value_22;
        memory->write(memory->context, value_4 + 0x10u, 4u, value_23);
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
        in->floating.fpr[12] = value_23;
        in->floating.fpr[13] = floating_out_14.fpr[13];
        in->floating.fpr[14] = floating_out_14.fpr[14];
        in->floating.fpr[15] = floating_out_14.fpr[15];
        in->floating.fpr[16] = floating_out_14.fpr[16];
        in->floating.fpr[17] = floating_out_14.fpr[17];
        in->floating.fpr[18] = floating_out_14.fpr[18];
        in->floating.fpr[19] = floating_out_14.fpr[19];
        in->floating.condition = floating_out_14.condition;
        return returned_14.v0;
    }
    uint32_t value_9 = value_4 | 0u;
    uint32_t value_11 = 0u | 0x1u;
    const uint32_t arguments_9[4] = { value_9, value_11, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_9;
    const mhx_floating_registers floating_in_9 = {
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
    mhx_floating_return floating_out_9;
    environment->call(memory->context, 0x088c76a8u, 0x088c7168u, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
    uint32_t value_13 = 0u | 0xcu;
    memory->write(memory->context, value_4 + 0x25u, 1u, value_13 & 0xffu);
    uint32_t value_19 = 0u | 0x3u;
    memory->write(memory->context, value_4 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_4 + 0x27u, 1u, value_19 & 0xffu);
    uint32_t value_22 = 0x3f800000u;
    uint32_t value_23 = value_22;
    memory->write(memory->context, value_4 + 0x10u, 4u, value_23);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_9.fpr[0];
    in->floating.fpr[1] = floating_out_9.fpr[1];
    in->floating.fpr[2] = floating_out_9.fpr[2];
    in->floating.fpr[3] = floating_out_9.fpr[3];
    in->floating.fpr[4] = floating_out_9.fpr[4];
    in->floating.fpr[5] = floating_out_9.fpr[5];
    in->floating.fpr[6] = floating_out_9.fpr[6];
    in->floating.fpr[7] = floating_out_9.fpr[7];
    in->floating.fpr[8] = floating_out_9.fpr[8];
    in->floating.fpr[9] = floating_out_9.fpr[9];
    in->floating.fpr[10] = floating_out_9.fpr[10];
    in->floating.fpr[11] = floating_out_9.fpr[11];
    in->floating.fpr[12] = value_23;
    in->floating.fpr[13] = floating_out_9.fpr[13];
    in->floating.fpr[14] = floating_out_9.fpr[14];
    in->floating.fpr[15] = floating_out_9.fpr[15];
    in->floating.fpr[16] = floating_out_9.fpr[16];
    in->floating.fpr[17] = floating_out_9.fpr[17];
    in->floating.fpr[18] = floating_out_9.fpr[18];
    in->floating.fpr[19] = floating_out_9.fpr[19];
    in->floating.condition = floating_out_9.condition;
    return returned_9.v0;
}

uint32_t mhx_088bf430(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (788u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = (value_2 ^ 0x80000000u) < 0x80000008u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_6 = value_5 == 0u;
    uint32_t value_8 = value_4 | 0u;
    if (take_branch_6) {
        uint32_t value_16 = 0u | 0u;
        const uint32_t arguments_14[4] = { value_8, value_16, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_14;
        environment->call(memory->context, 0x088bfbc4u, 0x088bf470u, sp, arguments_14, &returned_14);
        uint32_t value_17 = 0u | 0x11u;
        memory->write(memory->context, value_4 + 0x25u, 1u, value_17 & 0xffu);
        memory->write(memory->context, value_4 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_4 + 0x27u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_14.v0;
    }
    uint32_t value_9 = value_4 | 0u;
    uint32_t value_11 = 0u | 0x1u;
    const uint32_t arguments_9[4] = { value_9, value_11, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x088bfbc4u, 0x088bf45cu, sp, arguments_9, &returned_9);
    uint32_t value_13 = 0u | 0x11u;
    memory->write(memory->context, value_4 + 0x25u, 1u, value_13 & 0xffu);
    memory->write(memory->context, value_4 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_4 + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088bf490(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (788u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = (value_2 ^ 0x80000000u) < 0x80000008u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_6 = value_5 == 0u;
    uint32_t value_8 = value_4 | 0u;
    if (take_branch_6) {
        uint32_t value_16 = 0u | 0u;
        const uint32_t arguments_14[4] = { value_8, value_16, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_14;
        environment->call(memory->context, 0x088bfbc4u, 0x088bf4d0u, sp, arguments_14, &returned_14);
        uint32_t value_17 = 0u | 0x12u;
        memory->write(memory->context, value_4 + 0x25u, 1u, value_17 & 0xffu);
        memory->write(memory->context, value_4 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_4 + 0x27u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_14.v0;
    }
    uint32_t value_9 = value_4 | 0u;
    uint32_t value_11 = 0u | 0x1u;
    const uint32_t arguments_9[4] = { value_9, value_11, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x088bfbc4u, 0x088bf4bcu, sp, arguments_9, &returned_9);
    uint32_t value_13 = 0u | 0x12u;
    memory->write(memory->context, value_4 + 0x25u, 1u, value_13 & 0xffu);
    memory->write(memory->context, value_4 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_4 + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088c71ac(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (788u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = (value_2 ^ 0x80000000u) < 0x80000008u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_6 = value_5 == 0u;
    uint32_t value_8 = value_4 | 0u;
    if (take_branch_6) {
        uint32_t value_16 = 0u | 0u;
        const uint32_t arguments_14[4] = { value_8, value_16, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_14;
        environment->call(memory->context, 0x088c76a8u, 0x088c71ecu, sp, arguments_14, &returned_14);
        uint32_t value_17 = 0u | 0xdu;
        memory->write(memory->context, value_4 + 0x25u, 1u, value_17 & 0xffu);
        memory->write(memory->context, value_4 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_4 + 0x27u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_14.v0;
    }
    uint32_t value_9 = value_4 | 0u;
    uint32_t value_11 = 0u | 0x1u;
    const uint32_t arguments_9[4] = { value_9, value_11, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x088c76a8u, 0x088c71d8u, sp, arguments_9, &returned_9);
    uint32_t value_13 = 0u | 0xdu;
    memory->write(memory->context, value_4 + 0x25u, 1u, value_13 & 0xffu);
    memory->write(memory->context, value_4 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_4 + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088f46d8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[5] = (memory->read(memory->context, gpr[4] + (107u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_4 = gpr[5] != 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_4) {
        goto block_10;
    }
    gpr[4] = 0x3f730000u;
    gpr[4] = gpr[4] | 0x3333u;
    fpr[13] = gpr[4];
    goto block_13;
    block_10: ;
    gpr[4] = 0x40060000u;
    gpr[4] = gpr[4] | 0x6666u;
    fpr[13] = gpr[4];
    block_13: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    int take_branch_14 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    if (take_branch_14) {
        gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
        goto block_21;
    }
    int take_branch_16 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_16) {
        goto block_72;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    goto block_26;
    block_21: ;
    int take_branch_21 = gpr[4] != 0u;
    if (take_branch_21) {
        gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        goto block_42;
    }
    goto block_72;
    block_26: ;
    fpr[12] = fpr[13];
    gpr[5] = 0u | 0xc000u;
    int take_branch_28 = gpr[4] == gpr[5];
    if (take_branch_28) {
        fpr[12] = fpr[13] ^ 0x80000000u;
        goto block_30;
    }
    block_30: ;
    gpr[4] = 0u | 0x5u;
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0xe4u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x6u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x088f4770u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_36[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_36;
    mhx_floating_registers floating_in_36;
    memcpy(floating_in_36.fpr, fpr, sizeof fpr);
    floating_in_36.condition = condition;
    mhx_floating_return floating_out_36;
    environment->call(memory->context, 0x0880701cu, 0x088f4770u, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_72;
    block_42: ;
    gpr[4] = gpr[4] & 0x4u;
    int take_branch_43 = gpr[4] == 0u;
    if (take_branch_43) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (799u), 1u) & 0xffu);
        goto block_53;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[4] = 0u | 0x3u;
    gpr[6] = 0u | 0xc000u;
    int take_branch_48 = gpr[5] == gpr[6];
    if (take_branch_48) {
        gpr[4] = 0u | 0x2u;
        goto block_50;
    }
    block_50: ;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    goto block_68;
    block_53: ;
    int take_branch_53 = gpr[4] == 0u;
    if (take_branch_53) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (798u), 1u) & 0xffu);
        goto block_61;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
    gpr[5] = 0u | 0x5u;
    memory->write(memory->context, gpr[16] + 0x78u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, 0u & 0xffu);
    goto block_68;
    block_61: ;
    int take_branch_61 = gpr[4] == 0u;
    if (take_branch_61) {
        goto block_68;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
    gpr[5] = 0u | 0x4u;
    memory->write(memory->context, gpr[16] + 0x78u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, 0u & 0xffu);
    block_68: ;
    gpr[31] = 0x088f47f0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_68[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_68;
    mhx_floating_registers floating_in_68;
    memcpy(floating_in_68.fpr, fpr, sizeof fpr);
    floating_in_68.condition = condition;
    mhx_floating_return floating_out_68;
    environment->call(memory->context, 0x08804000u, 0x088f47f0u, sp, arguments_68, &floating_in_68, &returned_68, &floating_out_68);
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
    gpr[31] = 0x088f47f8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_70[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_70;
    mhx_floating_registers floating_in_70;
    memcpy(floating_in_70.fpr, fpr, sizeof fpr);
    floating_in_70.condition = condition;
    mhx_floating_return floating_out_70;
    environment->call(memory->context, 0x0880e1d0u, 0x088f47f8u, sp, arguments_70, &floating_in_70, &returned_70, &floating_out_70);
    memcpy(fpr, floating_out_70.fpr, sizeof floating_out_70.fpr);
    condition = floating_out_70.condition;
    gpr[1] = returned_70.at;
    gpr[2] = returned_70.v0;
    gpr[3] = returned_70.v1;
    gpr[4] = returned_70.a0;
    gpr[5] = returned_70.a1;
    gpr[6] = returned_70.a2;
    gpr[7] = returned_70.a3;
    gpr[8] = returned_70.t0;
    gpr[9] = returned_70.t1;
    gpr[10] = returned_70.t2;
    gpr[11] = returned_70.t3;
    gpr[12] = returned_70.t4;
    gpr[13] = returned_70.t5;
    gpr[14] = returned_70.t6;
    gpr[15] = returned_70.t7;
    gpr[24] = returned_70.t8;
    gpr[25] = returned_70.t9;
    block_72: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0886f260(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_5 = (value_4 ^ 0x80000000u) > 0x80000000u;
    if (take_branch_5) {
        uint32_t value_7 = (value_4 ^ 0x80000000u) < 0x80000002u;
        int take_branch_12 = value_7 != 0u;
        if (take_branch_12) {
            uint32_t value_45 = value_3 | 0u;
            const uint32_t arguments_43[4] = { value_45, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
            mhx_call_registers returned_43;
            const mhx_floating_registers floating_in_43 = {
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
            mhx_floating_return floating_out_43;
            environment->call(memory->context, 0x088040d8u, 0x0886f314u, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
            uint32_t value_47 = value_3 | 0u;
            const uint32_t arguments_45[4] = { value_47, returned_43.a1, returned_43.a2, returned_43.a3 };
            mhx_call_registers returned_45;
            const mhx_floating_registers floating_in_45 = {
                {
                    floating_out_43.fpr[0], floating_out_43.fpr[1], floating_out_43.fpr[2], floating_out_43.fpr[3],
                    floating_out_43.fpr[4], floating_out_43.fpr[5], floating_out_43.fpr[6], floating_out_43.fpr[7],
                    floating_out_43.fpr[8], floating_out_43.fpr[9], floating_out_43.fpr[10], floating_out_43.fpr[11],
                    floating_out_43.fpr[12], floating_out_43.fpr[13], floating_out_43.fpr[14], floating_out_43.fpr[15],
                    floating_out_43.fpr[16], floating_out_43.fpr[17], floating_out_43.fpr[18], floating_out_43.fpr[19],
                    in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_43.condition,
            };
            mhx_floating_return floating_out_45;
            environment->call(memory->context, 0x0880e1d0u, 0x0886f31cu, sp, arguments_45, &floating_in_45, &returned_45, &floating_out_45);
            uint32_t value_48 = (memory->read(memory->context, value_3 + (334u), 2u) & 0xffffu);
            int take_branch_48 = value_48 == 0u;
            uint32_t value_50 = 0u | 0x2u;
            if (take_branch_48) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                in->floating.fpr[0] = floating_out_45.fpr[0];
                in->floating.fpr[1] = floating_out_45.fpr[1];
                in->floating.fpr[2] = floating_out_45.fpr[2];
                in->floating.fpr[3] = floating_out_45.fpr[3];
                in->floating.fpr[4] = floating_out_45.fpr[4];
                in->floating.fpr[5] = floating_out_45.fpr[5];
                in->floating.fpr[6] = floating_out_45.fpr[6];
                in->floating.fpr[7] = floating_out_45.fpr[7];
                in->floating.fpr[8] = floating_out_45.fpr[8];
                in->floating.fpr[9] = floating_out_45.fpr[9];
                in->floating.fpr[10] = floating_out_45.fpr[10];
                in->floating.fpr[11] = floating_out_45.fpr[11];
                in->floating.fpr[12] = floating_out_45.fpr[12];
                in->floating.fpr[13] = floating_out_45.fpr[13];
                in->floating.fpr[14] = floating_out_45.fpr[14];
                in->floating.fpr[15] = floating_out_45.fpr[15];
                in->floating.fpr[16] = floating_out_45.fpr[16];
                in->floating.fpr[17] = floating_out_45.fpr[17];
                in->floating.fpr[18] = floating_out_45.fpr[18];
                in->floating.fpr[19] = floating_out_45.fpr[19];
                in->floating.condition = floating_out_45.condition;
                return returned_45.v0;
            }
            memory->write(memory->context, value_3 + 0x24u, 1u, value_50 & 0xffu);
            memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
            memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_45.fpr[0];
            in->floating.fpr[1] = floating_out_45.fpr[1];
            in->floating.fpr[2] = floating_out_45.fpr[2];
            in->floating.fpr[3] = floating_out_45.fpr[3];
            in->floating.fpr[4] = floating_out_45.fpr[4];
            in->floating.fpr[5] = floating_out_45.fpr[5];
            in->floating.fpr[6] = floating_out_45.fpr[6];
            in->floating.fpr[7] = floating_out_45.fpr[7];
            in->floating.fpr[8] = floating_out_45.fpr[8];
            in->floating.fpr[9] = floating_out_45.fpr[9];
            in->floating.fpr[10] = floating_out_45.fpr[10];
            in->floating.fpr[11] = floating_out_45.fpr[11];
            in->floating.fpr[12] = floating_out_45.fpr[12];
            in->floating.fpr[13] = floating_out_45.fpr[13];
            in->floating.fpr[14] = floating_out_45.fpr[14];
            in->floating.fpr[15] = floating_out_45.fpr[15];
            in->floating.fpr[16] = floating_out_45.fpr[16];
            in->floating.fpr[17] = floating_out_45.fpr[17];
            in->floating.fpr[18] = floating_out_45.fpr[18];
            in->floating.fpr[19] = floating_out_45.fpr[19];
            in->floating.condition = floating_out_45.condition;
            return returned_45.v0;
        }
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.base.registers.v0;
    }
    int take_branch_7 = (value_4 ^ 0x80000000u) < 0x80000000u;
    if (take_branch_7) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.base.registers.v0;
    }
    uint32_t value_11 = 0u;
    uint32_t value_17 = 0xbe190000u;
    uint32_t value_18 = value_17 | 0x999au;
    memory->write(memory->context, value_3 + 0x48u, 4u, value_11);
    uint32_t value_20 = value_18;
    uint32_t value_21 = memory->read(memory->context, value_3 + (112u), 4u);
    int take_branch_21 = value_21 == 0u;
    memory->write(memory->context, value_3 + 0x54u, 4u, value_20);
    if (take_branch_21) {
        uint32_t value_32 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_33 = 0u | 0x1u;
        uint32_t value_34 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        memory->write(memory->context, value_3 + 0x31du, 1u, value_33 & 0xffu);
        uint32_t value_36 = value_32 | 0x1u;
        uint32_t value_37 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
        memory->write(memory->context, value_3 + 0x14cu, 2u, value_36 & 0xffffu);
        uint32_t value_39 = value_34 | 0x1u;
        memory->write(memory->context, value_3 + 0x2c4u, 2u, value_39 & 0xffffu);
        uint32_t value_41 = value_37 + (1u);
        memory->write(memory->context, value_3 + 0x26u, 1u, value_41 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[12] = value_20;
        return in->base.base.registers.v0;
    }
    uint32_t value_24 = memory->read(memory->context, value_3 + (116u), 4u);
    uint32_t value_25 = memory->read(memory->context, value_21 + (8u), 4u);
    int take_branch_25 = value_24 != value_25;
    if (take_branch_25) {
        uint32_t value_27 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_33 = 0u | 0x1u;
        uint32_t value_34 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        memory->write(memory->context, value_3 + 0x31du, 1u, value_33 & 0xffu);
        uint32_t value_36 = value_27 | 0x1u;
        uint32_t value_37 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
        memory->write(memory->context, value_3 + 0x14cu, 2u, value_36 & 0xffffu);
        uint32_t value_39 = value_34 | 0x1u;
        memory->write(memory->context, value_3 + 0x2c4u, 2u, value_39 & 0xffffu);
        uint32_t value_41 = value_37 + (1u);
        memory->write(memory->context, value_3 + 0x26u, 1u, value_41 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[12] = value_20;
        return in->base.base.registers.v0;
    }
    memory->write(memory->context, value_21 + 0x78u, 4u, 0u);
    uint32_t value_29 = value_3 | 0u;
    uint32_t value_31 = 0u | 0x3u;
    const uint32_t arguments_29[4] = { value_29, value_31, value_25, in->base.base.registers.a3 };
    mhx_call_registers returned_29;
    const mhx_floating_registers floating_in_29 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_20, in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x0880786cu, 0x0886f2dcu, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
    uint32_t value_32 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_33 = 0u | 0x1u;
    uint32_t value_34 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_33 & 0xffu);
    uint32_t value_36 = value_32 | 0x1u;
    uint32_t value_37 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_36 & 0xffffu);
    uint32_t value_39 = value_34 | 0x1u;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_39 & 0xffffu);
    uint32_t value_41 = value_37 + (1u);
    memory->write(memory->context, value_3 + 0x26u, 1u, value_41 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_29.fpr[0];
    in->floating.fpr[1] = floating_out_29.fpr[1];
    in->floating.fpr[2] = floating_out_29.fpr[2];
    in->floating.fpr[3] = floating_out_29.fpr[3];
    in->floating.fpr[4] = floating_out_29.fpr[4];
    in->floating.fpr[5] = floating_out_29.fpr[5];
    in->floating.fpr[6] = floating_out_29.fpr[6];
    in->floating.fpr[7] = floating_out_29.fpr[7];
    in->floating.fpr[8] = floating_out_29.fpr[8];
    in->floating.fpr[9] = floating_out_29.fpr[9];
    in->floating.fpr[10] = floating_out_29.fpr[10];
    in->floating.fpr[11] = floating_out_29.fpr[11];
    in->floating.fpr[12] = floating_out_29.fpr[12];
    in->floating.fpr[13] = floating_out_29.fpr[13];
    in->floating.fpr[14] = floating_out_29.fpr[14];
    in->floating.fpr[15] = floating_out_29.fpr[15];
    in->floating.fpr[16] = floating_out_29.fpr[16];
    in->floating.fpr[17] = floating_out_29.fpr[17];
    in->floating.fpr[18] = floating_out_29.fpr[18];
    in->floating.fpr[19] = floating_out_29.fpr[19];
    in->floating.condition = floating_out_29.condition;
    return returned_29.v0;
}

uint32_t mhx_088c72f0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.base.registers.a0 + (122u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_4 = value_2 == 0u;
    uint32_t value_6 = in->base.base.registers.a0 | 0u;
    if (take_branch_4) {
        uint32_t value_26 = 0u | 0xau;
        memory->write(memory->context, value_6 + 0x26u, 1u, value_26 & 0xffu);
        uint32_t value_28 = 0u;
        uint32_t value_29 = 0u | 0x10u;
        memory->write(memory->context, value_6 + 0x44u, 4u, value_28);
        memory->write(memory->context, value_6 + 0x48u, 4u, value_28);
        memory->write(memory->context, value_6 + 0x50u, 4u, value_28);
        memory->write(memory->context, value_6 + 0x54u, 4u, value_28);
        memory->write(memory->context, value_6 + 0x25u, 1u, value_29 & 0xffu);
        memory->write(memory->context, value_6 + 0x27u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[12] = value_28;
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
    environment->call(memory->context, 0x088c76ccu, 0x088c7310u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    uint32_t value_9 = (memory->read(memory->context, value_6 + (788u), 2u) & 0xffffu);
    uint32_t value_10 = (value_9 ^ 0x80000000u) < 0x80000008u;
    int take_branch_10 = value_10 == 0u;
    uint32_t value_12 = value_6 | 0u;
    if (take_branch_10) {
        uint32_t value_20 = 0u | 0u;
        const uint32_t arguments_18[4] = { value_12, value_20, returned_6.a2, returned_6.a3 };
        mhx_call_registers returned_18;
        const mhx_floating_registers floating_in_18 = {
            {
                floating_out_6.fpr[0], floating_out_6.fpr[1], floating_out_6.fpr[2], floating_out_6.fpr[3],
                floating_out_6.fpr[4], floating_out_6.fpr[5], floating_out_6.fpr[6], floating_out_6.fpr[7],
                floating_out_6.fpr[8], floating_out_6.fpr[9], floating_out_6.fpr[10], floating_out_6.fpr[11],
                floating_out_6.fpr[12], floating_out_6.fpr[13], floating_out_6.fpr[14], floating_out_6.fpr[15],
                floating_out_6.fpr[16], floating_out_6.fpr[17], floating_out_6.fpr[18], floating_out_6.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_6.condition,
        };
        mhx_floating_return floating_out_18;
        environment->call(memory->context, 0x088c76a8u, 0x088c7340u, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
        uint32_t value_21 = 0x41a00000u;
        uint32_t value_22 = value_21;
        memory->write(memory->context, value_6 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_6 + 0x10u, 4u, value_22);
        uint32_t value_28 = 0u;
        uint32_t value_29 = 0u | 0x10u;
        memory->write(memory->context, value_6 + 0x44u, 4u, value_28);
        memory->write(memory->context, value_6 + 0x48u, 4u, value_28);
        memory->write(memory->context, value_6 + 0x50u, 4u, value_28);
        memory->write(memory->context, value_6 + 0x54u, 4u, value_28);
        memory->write(memory->context, value_6 + 0x25u, 1u, value_29 & 0xffu);
        memory->write(memory->context, value_6 + 0x27u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_18.fpr[0];
        in->floating.fpr[1] = floating_out_18.fpr[1];
        in->floating.fpr[2] = floating_out_18.fpr[2];
        in->floating.fpr[3] = floating_out_18.fpr[3];
        in->floating.fpr[4] = floating_out_18.fpr[4];
        in->floating.fpr[5] = floating_out_18.fpr[5];
        in->floating.fpr[6] = floating_out_18.fpr[6];
        in->floating.fpr[7] = floating_out_18.fpr[7];
        in->floating.fpr[8] = floating_out_18.fpr[8];
        in->floating.fpr[9] = floating_out_18.fpr[9];
        in->floating.fpr[10] = floating_out_18.fpr[10];
        in->floating.fpr[11] = floating_out_18.fpr[11];
        in->floating.fpr[12] = value_28;
        in->floating.fpr[13] = floating_out_18.fpr[13];
        in->floating.fpr[14] = floating_out_18.fpr[14];
        in->floating.fpr[15] = floating_out_18.fpr[15];
        in->floating.fpr[16] = floating_out_18.fpr[16];
        in->floating.fpr[17] = floating_out_18.fpr[17];
        in->floating.fpr[18] = floating_out_18.fpr[18];
        in->floating.fpr[19] = floating_out_18.fpr[19];
        in->floating.condition = floating_out_18.condition;
        return returned_18.v0;
    }
    uint32_t value_13 = value_6 | 0u;
    uint32_t value_15 = 0u | 0x1u;
    const uint32_t arguments_13[4] = { value_13, value_15, returned_6.a2, returned_6.a3 };
    mhx_call_registers returned_13;
    const mhx_floating_registers floating_in_13 = {
        {
            floating_out_6.fpr[0], floating_out_6.fpr[1], floating_out_6.fpr[2], floating_out_6.fpr[3],
            floating_out_6.fpr[4], floating_out_6.fpr[5], floating_out_6.fpr[6], floating_out_6.fpr[7],
            floating_out_6.fpr[8], floating_out_6.fpr[9], floating_out_6.fpr[10], floating_out_6.fpr[11],
            floating_out_6.fpr[12], floating_out_6.fpr[13], floating_out_6.fpr[14], floating_out_6.fpr[15],
            floating_out_6.fpr[16], floating_out_6.fpr[17], floating_out_6.fpr[18], floating_out_6.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_6.condition,
    };
    mhx_floating_return floating_out_13;
    environment->call(memory->context, 0x088c76a8u, 0x088c732cu, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    uint32_t value_17 = 0x41a00000u;
    uint32_t value_22 = value_17;
    memory->write(memory->context, value_6 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_6 + 0x10u, 4u, value_22);
    uint32_t value_28 = 0u;
    uint32_t value_29 = 0u | 0x10u;
    memory->write(memory->context, value_6 + 0x44u, 4u, value_28);
    memory->write(memory->context, value_6 + 0x48u, 4u, value_28);
    memory->write(memory->context, value_6 + 0x50u, 4u, value_28);
    memory->write(memory->context, value_6 + 0x54u, 4u, value_28);
    memory->write(memory->context, value_6 + 0x25u, 1u, value_29 & 0xffu);
    memory->write(memory->context, value_6 + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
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
    in->floating.fpr[12] = value_28;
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

uint32_t mhx_08845978(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (106u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_4 = value_2 != 0u;
    uint32_t value_6 = in->base.registers.a0 | 0u;
    if (take_branch_4) {
        uint32_t value_9 = (memory->read(memory->context, value_6 + (36u), 1u) & 0xffu);
        uint32_t value_10 = 0u | 0x3u;
        int take_branch_10 = value_9 != value_10;
        uint32_t value_12 = 0x00010000u;
        if (take_branch_10) {
            uint32_t value_20 = value_6 | 0u;
            uint32_t value_22 = value_12 + (20u);
            const uint32_t arguments_20[4] = { value_20, value_22, in->base.registers.a2, in->base.registers.a3 };
            mhx_call_registers returned_20;
            environment->call(memory->context, 0x08804544u, 0x088459d0u, sp, arguments_20, &returned_20);
            uint32_t value_23 = 0u | 0x5u;
            memory->write(memory->context, value_6 + 0x24u, 1u, value_23 & 0xffu);
            memory->write(memory->context, value_6 + 0x31du, 1u, 0u & 0xffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_20.v0;
        }
        uint32_t value_13 = 0x00010000u;
        uint32_t value_14 = value_6 | 0u;
        uint32_t value_16 = value_13 + (21u);
        const uint32_t arguments_14[4] = { value_14, value_16, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_14;
        environment->call(memory->context, 0x08804544u, 0x088459b8u, sp, arguments_14, &returned_14);
        uint32_t value_18 = 0u | 0x5u;
        memory->write(memory->context, value_6 + 0x24u, 1u, value_18 & 0xffu);
        memory->write(memory->context, value_6 + 0x31du, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_14.v0;
    }
    uint32_t value_8 = value_6 | 0u;
    const uint32_t arguments_6[4] = { value_8, value_2, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x08845a34u, 0x08845998u, sp, arguments_6, &returned_6);
    uint32_t value_9 = (memory->read(memory->context, value_6 + (36u), 1u) & 0xffu);
    uint32_t value_10 = 0u | 0x3u;
    int take_branch_10 = value_9 != value_10;
    uint32_t value_12 = 0x00010000u;
    if (take_branch_10) {
        uint32_t value_20 = value_6 | 0u;
        uint32_t value_22 = value_12 + (20u);
        const uint32_t arguments_20[4] = { value_20, value_22, returned_6.a2, returned_6.a3 };
        mhx_call_registers returned_20;
        environment->call(memory->context, 0x08804544u, 0x088459d0u, sp, arguments_20, &returned_20);
        uint32_t value_23 = 0u | 0x5u;
        memory->write(memory->context, value_6 + 0x24u, 1u, value_23 & 0xffu);
        memory->write(memory->context, value_6 + 0x31du, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_20.v0;
    }
    uint32_t value_13 = 0x00010000u;
    uint32_t value_14 = value_6 | 0u;
    uint32_t value_16 = value_13 + (21u);
    const uint32_t arguments_14[4] = { value_14, value_16, returned_6.a2, returned_6.a3 };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x08804544u, 0x088459b8u, sp, arguments_14, &returned_14);
    uint32_t value_18 = 0u | 0x5u;
    memory->write(memory->context, value_6 + 0x24u, 1u, value_18 & 0xffu);
    memory->write(memory->context, value_6 + 0x31du, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_14.v0;
}

uint32_t mhx_088c720c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0x41a00000u;
    uint32_t value_5 = value_4;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_7 = value_3 | 0u;
    memory->write(memory->context, value_3 + 0x10u, 4u, value_5);
    const uint32_t arguments_7[4] = { value_7, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_7;
    const mhx_floating_registers floating_in_7 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_5, in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_7;
    environment->call(memory->context, 0x088c7728u, 0x088c7230u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    uint32_t value_10 = (memory->read(memory->context, value_3 + (788u), 2u) & 0xffffu);
    uint32_t value_11 = (value_10 ^ 0x80000000u) < 0x80000008u;
    int take_branch_11 = value_11 == 0u;
    uint32_t value_13 = value_3 | 0u;
    if (take_branch_11) {
        uint32_t value_21 = 0u | 0u;
        const uint32_t arguments_19[4] = { value_13, value_21, returned_7.a2, returned_7.a3 };
        mhx_call_registers returned_19;
        const mhx_floating_registers floating_in_19 = {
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
        mhx_floating_return floating_out_19;
        environment->call(memory->context, 0x088c76a8u, 0x088c7260u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
        uint32_t value_22 = 0u | 0xeu;
        memory->write(memory->context, value_3 + 0x25u, 1u, value_22 & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
    uint32_t value_14 = value_3 | 0u;
    uint32_t value_16 = 0u | 0x1u;
    const uint32_t arguments_14[4] = { value_14, value_16, returned_7.a2, returned_7.a3 };
    mhx_call_registers returned_14;
    const mhx_floating_registers floating_in_14 = {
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
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x088c76a8u, 0x088c724cu, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
    uint32_t value_18 = 0u | 0xeu;
    memory->write(memory->context, value_3 + 0x25u, 1u, value_18 & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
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
    in->floating.fpr[12] = floating_out_14.fpr[12];
    in->floating.fpr[13] = floating_out_14.fpr[13];
    in->floating.fpr[14] = floating_out_14.fpr[14];
    in->floating.fpr[15] = floating_out_14.fpr[15];
    in->floating.fpr[16] = floating_out_14.fpr[16];
    in->floating.fpr[17] = floating_out_14.fpr[17];
    in->floating.fpr[18] = floating_out_14.fpr[18];
    in->floating.fpr[19] = floating_out_14.fpr[19];
    in->floating.condition = floating_out_14.condition;
    return returned_14.v0;
}

uint32_t mhx_088c7280(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x7fu, 1u, value_4 & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_8 = value_3 | 0u;
    const uint32_t arguments_6[4] = { value_8, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x088c7a8cu, 0x088c72a0u, sp, arguments_6, &returned_6);
    uint32_t value_9 = (memory->read(memory->context, value_3 + (788u), 2u) & 0xffffu);
    uint32_t value_10 = (value_9 ^ 0x80000000u) < 0x80000008u;
    int take_branch_10 = value_10 == 0u;
    uint32_t value_12 = value_3 | 0u;
    if (take_branch_10) {
        uint32_t value_20 = 0u | 0u;
        const uint32_t arguments_18[4] = { value_12, value_20, returned_6.a2, returned_6.a3 };
        mhx_call_registers returned_18;
        environment->call(memory->context, 0x088c76a8u, 0x088c72d0u, sp, arguments_18, &returned_18);
        uint32_t value_21 = 0u | 0xfu;
        memory->write(memory->context, value_3 + 0x25u, 1u, value_21 & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_18.v0;
    }
    uint32_t value_13 = value_3 | 0u;
    uint32_t value_15 = 0u | 0x1u;
    const uint32_t arguments_13[4] = { value_13, value_15, returned_6.a2, returned_6.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x088c76a8u, 0x088c72bcu, sp, arguments_13, &returned_13);
    uint32_t value_17 = 0u | 0xfu;
    memory->write(memory->context, value_3 + 0x25u, 1u, value_17 & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_13.v0;
}

uint32_t mhx_088be85c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x088bffa0u, 0x088be870u, sp, arguments_3, &returned_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (788u), 2u) & 0xffffu);
    uint32_t value_7 = (value_6 ^ 0x80000000u) < 0x80000008u;
    int take_branch_7 = value_7 == 0u;
    uint32_t value_9 = value_5 | 0u;
    if (take_branch_7) {
        uint32_t value_17 = 0u | 0u;
        const uint32_t arguments_15[4] = { value_9, value_17, returned_3.a2, returned_3.a3 };
        mhx_call_registers returned_15;
        environment->call(memory->context, 0x088bfbc4u, 0x088be8a0u, sp, arguments_15, &returned_15);
        uint32_t value_18 = 0u | 0x6u;
        memory->write(memory->context, value_5 + 0x25u, 1u, value_18 & 0xffu);
        memory->write(memory->context, value_5 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_5 + 0x27u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_15.v0;
    }
    uint32_t value_10 = value_5 | 0u;
    uint32_t value_12 = 0u | 0x1u;
    const uint32_t arguments_10[4] = { value_10, value_12, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x088bfbc4u, 0x088be88cu, sp, arguments_10, &returned_10);
    uint32_t value_14 = 0u | 0x6u;
    memory->write(memory->context, value_5 + 0x25u, 1u, value_14 & 0xffu);
    memory->write(memory->context, value_5 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_10.v0;
}

uint32_t mhx_088bf20c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x088bffa0u, 0x088bf220u, sp, arguments_3, &returned_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (788u), 2u) & 0xffffu);
    uint32_t value_7 = (value_6 ^ 0x80000000u) < 0x80000008u;
    int take_branch_7 = value_7 == 0u;
    uint32_t value_9 = value_5 | 0u;
    if (take_branch_7) {
        uint32_t value_17 = 0u | 0u;
        const uint32_t arguments_15[4] = { value_9, value_17, returned_3.a2, returned_3.a3 };
        mhx_call_registers returned_15;
        environment->call(memory->context, 0x088bfbc4u, 0x088bf250u, sp, arguments_15, &returned_15);
        uint32_t value_18 = 0u | 0xfu;
        memory->write(memory->context, value_5 + 0x25u, 1u, value_18 & 0xffu);
        memory->write(memory->context, value_5 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_5 + 0x27u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_15.v0;
    }
    uint32_t value_10 = value_5 | 0u;
    uint32_t value_12 = 0u | 0x1u;
    const uint32_t arguments_10[4] = { value_10, value_12, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x088bfbc4u, 0x088bf23cu, sp, arguments_10, &returned_10);
    uint32_t value_14 = 0u | 0xfu;
    memory->write(memory->context, value_5 + 0x25u, 1u, value_14 & 0xffu);
    memory->write(memory->context, value_5 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_10.v0;
}

uint32_t mhx_0890b8cc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        [19] = in->base.saved[3],
        [20] = in->base.saved[4],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 0x30u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x34u, 4u, fpr[22]);
    memory->write(memory->context, sp + 60u, 4u, gpr[16]);
    memory->write(memory->context, sp + 64u, 4u, gpr[17]);
    memory->write(memory->context, sp + 68u, 4u, gpr[18]);
    memory->write(memory->context, sp + 72u, 4u, gpr[19]);
    fpr[22] = fpr[13];
    gpr[17] = gpr[6] | 0u;
    fpr[20] = fpr[12];
    gpr[19] = gpr[4] | 0u;
    gpr[16] = gpr[7] | 0u;
    gpr[18] = gpr[5] | 0u;
    memory->write(memory->context, sp + 0x38u, 4u, fpr[24]);
    memory->write(memory->context, sp + 76u, 4u, gpr[20]);
    memory->write(memory->context, sp + 80u, 4u, gpr[31]);
    gpr[31] = 0x0890b914u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_16[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_16;
    mhx_floating_registers floating_in_16;
    memcpy(floating_in_16.fpr, fpr, sizeof fpr);
    floating_in_16.condition = condition;
    mhx_floating_return floating_out_16;
    environment->call(memory->context, 0x08926224u, 0x0890b914u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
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
    fpr[24] = 0u;
    condition = mhx_float32(fpr[0]) == mhx_float32(fpr[24]);
    int take_branch_21 = condition != 0u;
    gpr[4] = gpr[19] | 0u;
    if (take_branch_21) {
        goto block_52;
    }
    fpr[12] = memory->read(memory->context, gpr[17] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[18] + 0x0u, 4u);
    fpr[14] = memory->read(memory->context, gpr[17] + 0x4u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    fpr[15] = memory->read(memory->context, gpr[18] + 0x4u, 4u);
    fpr[16] = memory->read(memory->context, gpr[17] + 0x8u, 4u);
    fpr[22] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[22]));
    fpr[17] = memory->read(memory->context, gpr[18] + 0x8u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[15]));
    fpr[18] = memory->read(memory->context, gpr[17] + 0xcu, 4u);
    memory->write(memory->context, sp + 0x20u, 4u, fpr[12]);
    fpr[13] = memory->read(memory->context, gpr[18] + 0xcu, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[16]) + mhx_float32(fpr[17]));
    memory->write(memory->context, sp + 0x24u, 4u, fpr[14]);
    fpr[13] = mhx_bits32(mhx_float32(fpr[18]) + mhx_float32(fpr[13]));
    gpr[20] = sp + (32u);
    gpr[4] = gpr[18] | 0u;
    memory->write(memory->context, sp + 0x28u, 4u, fpr[12]);
    fpr[12] = fpr[22];
    gpr[5] = gpr[20] | 0u;
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[13]);
    gpr[6] = gpr[19] | 0u;
    gpr[31] = 0x0890b988u;
    gpr[7] = gpr[16] | 0u;
    const uint32_t arguments_45[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_45;
    mhx_floating_registers floating_in_45;
    memcpy(floating_in_45.fpr, fpr, sizeof fpr);
    floating_in_45.condition = condition;
    mhx_floating_return floating_out_45;
    environment->call(memory->context, 0x08909a48u, 0x0890b988u, sp, arguments_45, &floating_in_45, &returned_45, &floating_out_45);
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
    int take_branch_47 = gpr[2] != 0u;
    if (take_branch_47) {
        fpr[12] = memory->read(memory->context, gpr[16] + 0x0u, 4u);
        goto block_68;
    }
    gpr[4] = gpr[19] | 0u;
    goto block_124;
    block_52: ;
    fpr[12] = fpr[20];
    gpr[5] = gpr[18] | 0u;
    fpr[13] = fpr[22];
    gpr[31] = 0x0890b9b0u;
    gpr[6] = gpr[16] | 0u;
    const uint32_t arguments_55[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_55;
    mhx_floating_registers floating_in_55;
    memcpy(floating_in_55.fpr, fpr, sizeof fpr);
    floating_in_55.condition = condition;
    mhx_floating_return floating_out_55;
    environment->call(memory->context, 0x0890bb8cu, 0x0890b9b0u, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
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
    fpr[20] = memory->read(memory->context, sp + 0x30u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x34u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0x38u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    (void)memory->read(memory->context, sp + 80u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_68: ;
    fpr[13] = memory->read(memory->context, gpr[19] + 0x0u, 4u);
    fpr[14] = memory->read(memory->context, gpr[16] + 0x4u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    fpr[15] = memory->read(memory->context, gpr[19] + 0x4u, 4u);
    fpr[16] = memory->read(memory->context, gpr[16] + 0x8u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[15]));
    fpr[17] = memory->read(memory->context, gpr[19] + 0x8u, 4u);
    fpr[18] = memory->read(memory->context, gpr[16] + 0xcu, 4u);
    memory->write(memory->context, sp + 0x20u, 4u, fpr[12]);
    condition = mhx_float32(fpr[22]) == mhx_float32(fpr[24]);
    fpr[19] = memory->read(memory->context, gpr[19] + 0xcu, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[16]) - mhx_float32(fpr[17]));
    memory->write(memory->context, sp + 0x24u, 4u, fpr[14]);
    fpr[14] = mhx_bits32(mhx_float32(fpr[18]) - mhx_float32(fpr[19]));
    gpr[4] = 0x3f800000u;
    memory->write(memory->context, sp + 0x28u, 4u, fpr[12]);
    fpr[12] = gpr[4];
    int take_branch_85 = condition != 0u;
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[14]);
    if (take_branch_85) {
        goto block_106;
    }
    fpr[14] = memory->read(memory->context, sp + 0x20u, 4u);
    fpr[15] = memory->read(memory->context, sp + 0x24u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) * mhx_float32(fpr[20]));
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) / mhx_float32(fpr[22]));
    fpr[16] = memory->read(memory->context, sp + 0x28u, 4u);
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) * mhx_float32(fpr[20]));
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) / mhx_float32(fpr[22]));
    fpr[16] = mhx_bits32(mhx_float32(fpr[16]) * mhx_float32(fpr[20]));
    fpr[16] = mhx_bits32(mhx_float32(fpr[16]) / mhx_float32(fpr[22]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[14]));
    memory->write(memory->context, gpr[16] + 0x0u, 4u, fpr[13]);
    fpr[13] = memory->read(memory->context, gpr[19] + 0x4u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[15]));
    memory->write(memory->context, gpr[16] + 0x4u, 4u, fpr[13]);
    fpr[13] = memory->read(memory->context, gpr[19] + 0x8u, 4u);
    memory->write(memory->context, gpr[16] + 0xcu, 4u, fpr[12]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[16]));
    memory->write(memory->context, gpr[16] + 0x8u, 4u, fpr[12]);
    goto block_112;
    block_106: ;
    memory->write(memory->context, gpr[16] + 0x0u, 4u, fpr[13]);
    fpr[13] = memory->read(memory->context, gpr[19] + 0x4u, 4u);
    memory->write(memory->context, gpr[16] + 0x4u, 4u, fpr[13]);
    fpr[13] = memory->read(memory->context, gpr[19] + 0x8u, 4u);
    memory->write(memory->context, gpr[16] + 0xcu, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x8u, 4u, fpr[13]);
    block_112: ;
    gpr[2] = 0u | 0x1u;
    fpr[20] = memory->read(memory->context, sp + 0x30u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x34u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0x38u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    (void)memory->read(memory->context, sp + 80u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_124: ;
    gpr[5] = gpr[18] | 0u;
    gpr[31] = 0x0890bac8u;
    gpr[6] = gpr[20] | 0u;
    const uint32_t arguments_125[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_125;
    mhx_floating_registers floating_in_125;
    memcpy(floating_in_125.fpr, fpr, sizeof fpr);
    floating_in_125.condition = condition;
    mhx_floating_return floating_out_125;
    environment->call(memory->context, 0x08909034u, 0x0890bac8u, sp, arguments_125, &floating_in_125, &returned_125, &floating_out_125);
    memcpy(fpr, floating_out_125.fpr, sizeof floating_out_125.fpr);
    condition = floating_out_125.condition;
    gpr[1] = returned_125.at;
    gpr[2] = returned_125.v0;
    gpr[3] = returned_125.v1;
    gpr[4] = returned_125.a0;
    gpr[5] = returned_125.a1;
    gpr[6] = returned_125.a2;
    gpr[7] = returned_125.a3;
    gpr[8] = returned_125.t0;
    gpr[9] = returned_125.t1;
    gpr[10] = returned_125.t2;
    gpr[11] = returned_125.t3;
    gpr[12] = returned_125.t4;
    gpr[13] = returned_125.t5;
    gpr[14] = returned_125.t6;
    gpr[15] = returned_125.t7;
    gpr[24] = returned_125.t8;
    gpr[25] = returned_125.t9;
    fpr[12] = mhx_bits32(mhx_float32(fpr[22]) * mhx_float32(fpr[22]));
    condition = mhx_float32(fpr[0]) <= mhx_float32(fpr[12]);
    int take_branch_130 = condition == 0u;
    if (take_branch_130) {
        goto block_164;
    }
    fpr[12] = memory->read(memory->context, gpr[17] + 0x0u, 4u);
    gpr[4] = 0x3f000000u;
    fpr[13] = gpr[4];
    fpr[14] = memory->read(memory->context, gpr[18] + 0x0u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[13]));
    gpr[4] = 0x3f800000u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[12]));
    gpr[2] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x0u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[17] + 0x4u, 4u);
    fpr[15] = memory->read(memory->context, gpr[18] + 0x4u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[13]));
    fpr[16] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x4u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[17] + 0x8u, 4u);
    fpr[14] = memory->read(memory->context, gpr[18] + 0x8u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[16] + 0xcu, 4u, fpr[16]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x8u, 4u, fpr[12]);
    fpr[20] = memory->read(memory->context, sp + 0x30u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x34u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0x38u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    (void)memory->read(memory->context, sp + 80u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_164: ;
    gpr[2] = 0u | 0u;
    fpr[20] = memory->read(memory->context, sp + 0x30u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x34u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0x38u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    (void)memory->read(memory->context, sp + 80u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0891b1d0(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
        [20] = in->saved[4],
        [21] = in->saved[5],
        [22] = in->saved[6],
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 32u, 4u, gpr[20]);
    gpr[20] = memory->read(memory->context, gpr[5] + (20u), 4u);
    memory->write(memory->context, sp + 36u, 4u, gpr[21]);
    gpr[21] = memory->read(memory->context, gpr[5] + (24u), 4u);
    memory->write(memory->context, sp + 40u, 4u, gpr[22]);
    gpr[22] = memory->read(memory->context, gpr[5] + (28u), 4u);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    gpr[16] = gpr[4] | 0u;
    gpr[17] = gpr[6] & 0xffu;
    gpr[18] = gpr[7] & 0xffu;
    gpr[19] = gpr[8] & 0xffu;
    gpr[20] = gpr[5] + gpr[20];
    gpr[21] = gpr[5] + gpr[21];
    gpr[22] = gpr[5] + gpr[22];
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    gpr[31] = 0x0891b224u;
    gpr[4] = gpr[5] | 0u;
    const uint32_t arguments_19[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x0891b050u, 0x0891b224u, sp, arguments_19, &returned_19);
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
    int take_branch_21 = gpr[2] == 0u;
    gpr[2] = 0x80000000u;
    if (take_branch_21) {
        goto block_93;
    }
    gpr[31] = 0x0891b234u;
    gpr[4] = gpr[20] | 0u;
    const uint32_t arguments_23[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_23;
    environment->call(memory->context, 0x0891b078u, 0x0891b234u, sp, arguments_23, &returned_23);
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
    int take_branch_25 = gpr[2] == 0u;
    gpr[2] = 0x80000000u;
    if (take_branch_25) {
        goto block_82;
    }
    gpr[31] = 0x0891b244u;
    gpr[4] = gpr[21] | 0u;
    const uint32_t arguments_27[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_27;
    environment->call(memory->context, 0x0891b0a0u, 0x0891b244u, sp, arguments_27, &returned_27);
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
    int take_branch_29 = gpr[2] == 0u;
    gpr[2] = 0x80000000u;
    if (take_branch_29) {
        goto block_71;
    }
    gpr[31] = 0x0891b254u;
    gpr[4] = gpr[22] | 0u;
    const uint32_t arguments_31[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_31;
    environment->call(memory->context, 0x0891b0c8u, 0x0891b254u, sp, arguments_31, &returned_31);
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
    int take_branch_33 = gpr[2] == 0u;
    gpr[2] = 0x80000000u;
    if (take_branch_33) {
        goto block_60;
    }
    gpr[4] = gpr[17] << 2u;
    gpr[4] = gpr[20] + gpr[4];
    gpr[17] = memory->read(memory->context, gpr[4] + (16u), 4u);
    gpr[4] = gpr[19] << 4u;
    gpr[4] = gpr[4] - gpr[19];
    gpr[17] = gpr[20] + gpr[17];
    gpr[4] = gpr[4] - gpr[19];
    gpr[4] = gpr[17] + gpr[4];
    gpr[4] = gpr[4] + (8u);
    gpr[5] = (memory->read(memory->context, gpr[4] + (12u), 2u) & 0xffffu);
    gpr[6] = gpr[5] + gpr[5];
    gpr[5] = gpr[5] + gpr[6];
    gpr[5] = gpr[5] << 2u;
    gpr[5] = gpr[21] + gpr[5];
    gpr[5] = gpr[5] + (16u);
    gpr[6] = (memory->read(memory->context, gpr[5] + (10u), 2u) & 0xffffu);
    gpr[7] = (memory->read(memory->context, gpr[4] + (2u), 1u) & 0xffu);
    gpr[6] = gpr[6] << 4u;
    gpr[6] = gpr[22] + gpr[6];
    gpr[7] = (gpr[18] ^ 0x80000000u) < (gpr[7] ^ 0x80000000u);
    int take_branch_55 = gpr[7] != 0u;
    gpr[6] = gpr[6] + (16u);
    if (take_branch_55) {
        goto block_107;
    }
    gpr[7] = (memory->read(memory->context, gpr[4] + (3u), 1u) & 0xffu);
    goto block_104;
    block_60: ;
    gpr[2] = gpr[2] + (9u);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    return gpr[2];
    block_71: ;
    gpr[2] = gpr[2] + (8u);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    return gpr[2];
    block_82: ;
    gpr[2] = gpr[2] + (7u);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    return gpr[2];
    block_93: ;
    gpr[2] = gpr[2] + (6u);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    return gpr[2];
    block_104: ;
    gpr[7] = (gpr[7] ^ 0x80000000u) < (gpr[18] ^ 0x80000000u);
    int take_branch_105 = gpr[7] == 0u;
    if (take_branch_105) {
        memory->write(memory->context, gpr[16] + 0x0u, 4u, gpr[17]);
        goto block_119;
    }
    block_107: ;
    gpr[2] = 0x80000000u;
    gpr[2] = gpr[2] + (15u);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    return gpr[2];
    block_119: ;
    memory->write(memory->context, gpr[16] + 0x4u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x8u, 4u, gpr[5]);
    memory->write(memory->context, gpr[16] + 0xcu, 4u, gpr[6]);
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    return gpr[2];
}

uint32_t mhx_088d10e4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[5] = 0x41200000u;
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[31] = 0x088d1100u;
    fpr[12] = gpr[5];
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x088041e8u, 0x088d1100u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    int take_branch_7 = gpr[2] != 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_7) {
        goto block_17;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    int take_branch_10 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    if (take_branch_10) {
        gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
        goto block_22;
    }
    int take_branch_12 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_12) {
        goto block_37;
    }
    gpr[6] = 0x40800000u;
    goto block_26;
    block_17: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_22: ;
    int take_branch_22 = gpr[4] != 0u;
    if (take_branch_22) {
        goto block_35;
    }
    goto block_37;
    block_26: ;
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    fpr[12] = gpr[6];
    gpr[6] = 0u | 0xc000u;
    int take_branch_29 = gpr[5] == gpr[6];
    if (take_branch_29) {
        fpr[12] = fpr[12] ^ 0x80000000u;
        goto block_31;
    }
    block_31: ;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_37;
    block_35: ;
    gpr[31] = 0x088d1178u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_35[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_35;
    mhx_floating_registers floating_in_35;
    memcpy(floating_in_35.fpr, fpr, sizeof fpr);
    floating_in_35.condition = condition;
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x08804000u, 0x088d1178u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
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
    block_37: ;
    gpr[31] = 0x088d1180u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_37[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_37;
    mhx_floating_registers floating_in_37;
    memcpy(floating_in_37.fpr, fpr, sizeof fpr);
    floating_in_37.condition = condition;
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x088d11c4u, 0x088d1180u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
    memcpy(fpr, floating_out_37.fpr, sizeof floating_out_37.fpr);
    condition = floating_out_37.condition;
    gpr[1] = returned_37.at;
    gpr[2] = returned_37.v0;
    gpr[3] = returned_37.v1;
    gpr[4] = returned_37.a0;
    gpr[5] = returned_37.a1;
    gpr[6] = returned_37.a2;
    gpr[7] = returned_37.a3;
    gpr[8] = returned_37.t0;
    gpr[9] = returned_37.t1;
    gpr[10] = returned_37.t2;
    gpr[11] = returned_37.t3;
    gpr[12] = returned_37.t4;
    gpr[13] = returned_37.t5;
    gpr[14] = returned_37.t6;
    gpr[15] = returned_37.t7;
    gpr[24] = returned_37.t8;
    gpr[25] = returned_37.t9;
    int take_branch_39 = gpr[2] == 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    if (take_branch_39) {
        goto block_44;
    }
    gpr[5] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    block_44: ;
    int take_branch_44 = gpr[4] == 0u;
    if (take_branch_44) {
        goto block_52;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (124u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_48 = gpr[5] != gpr[6];
    if (take_branch_48) {
        goto block_52;
    }
    gpr[31] = 0x088d11b4u;
    gpr[5] = gpr[16] + (56u);
    const uint32_t arguments_50[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_50;
    mhx_floating_registers floating_in_50;
    memcpy(floating_in_50.fpr, fpr, sizeof fpr);
    floating_in_50.condition = condition;
    mhx_floating_return floating_out_50;
    environment->call(memory->context, 0x0894e650u, 0x088d11b4u, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088eb4d4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[5] = 0x41200000u;
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[31] = 0x088eb4f0u;
    fpr[12] = gpr[5];
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x088041e8u, 0x088eb4f0u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    int take_branch_7 = gpr[2] != 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_7) {
        goto block_17;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    int take_branch_10 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    if (take_branch_10) {
        gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
        goto block_22;
    }
    int take_branch_12 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_12) {
        goto block_37;
    }
    gpr[6] = 0x40800000u;
    goto block_26;
    block_17: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_22: ;
    int take_branch_22 = gpr[4] != 0u;
    if (take_branch_22) {
        goto block_35;
    }
    goto block_37;
    block_26: ;
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    fpr[12] = gpr[6];
    gpr[6] = 0u | 0xc000u;
    int take_branch_29 = gpr[5] == gpr[6];
    if (take_branch_29) {
        fpr[12] = fpr[12] ^ 0x80000000u;
        goto block_31;
    }
    block_31: ;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_37;
    block_35: ;
    gpr[31] = 0x088eb568u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_35[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_35;
    mhx_floating_registers floating_in_35;
    memcpy(floating_in_35.fpr, fpr, sizeof fpr);
    floating_in_35.condition = condition;
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x08804000u, 0x088eb568u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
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
    block_37: ;
    gpr[31] = 0x088eb570u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_37[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_37;
    mhx_floating_registers floating_in_37;
    memcpy(floating_in_37.fpr, fpr, sizeof fpr);
    floating_in_37.condition = condition;
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x088eb5b4u, 0x088eb570u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
    memcpy(fpr, floating_out_37.fpr, sizeof floating_out_37.fpr);
    condition = floating_out_37.condition;
    gpr[1] = returned_37.at;
    gpr[2] = returned_37.v0;
    gpr[3] = returned_37.v1;
    gpr[4] = returned_37.a0;
    gpr[5] = returned_37.a1;
    gpr[6] = returned_37.a2;
    gpr[7] = returned_37.a3;
    gpr[8] = returned_37.t0;
    gpr[9] = returned_37.t1;
    gpr[10] = returned_37.t2;
    gpr[11] = returned_37.t3;
    gpr[12] = returned_37.t4;
    gpr[13] = returned_37.t5;
    gpr[14] = returned_37.t6;
    gpr[15] = returned_37.t7;
    gpr[24] = returned_37.t8;
    gpr[25] = returned_37.t9;
    int take_branch_39 = gpr[2] == 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    if (take_branch_39) {
        goto block_44;
    }
    gpr[5] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    block_44: ;
    int take_branch_44 = gpr[4] == 0u;
    if (take_branch_44) {
        goto block_52;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (124u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_48 = gpr[5] != gpr[6];
    if (take_branch_48) {
        goto block_52;
    }
    gpr[31] = 0x088eb5a4u;
    gpr[5] = gpr[16] + (56u);
    const uint32_t arguments_50[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_50;
    mhx_floating_registers floating_in_50;
    memcpy(floating_in_50.fpr, fpr, sizeof fpr);
    floating_in_50.condition = condition;
    mhx_floating_return floating_out_50;
    environment->call(memory->context, 0x0894e650u, 0x088eb5a4u, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0885b928(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 28u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 32u, 4u, gpr[17]);
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    int take_branch_6 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    if (take_branch_6) {
        gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
        goto block_13;
    }
    int take_branch_8 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_8) {
        goto block_48;
    }
    gpr[4] = gpr[16] | 0u;
    goto block_17;
    block_13: ;
    int take_branch_13 = gpr[4] != 0u;
    if (take_branch_13) {
        goto block_24;
    }
    goto block_48;
    block_17: ;
    gpr[5] = 0u | 0xdu;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x0885b97cu;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_19[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_19;
    mhx_floating_registers floating_in_19;
    memcpy(floating_in_19.fpr, fpr, sizeof fpr);
    floating_in_19.condition = condition;
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x0880701cu, 0x0885b97cu, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    block_24: ;
    gpr[31] = 0x0885b990u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_24[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_24;
    mhx_floating_registers floating_in_24;
    memcpy(floating_in_24.fpr, fpr, sizeof fpr);
    floating_in_24.condition = condition;
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x088040d8u, 0x0885b990u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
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
    gpr[5] = sp + (16u);
    gpr[31] = 0x0885b99cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_27[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_27;
    mhx_floating_registers floating_in_27;
    memcpy(floating_in_27.fpr, fpr, sizeof fpr);
    floating_in_27.condition = condition;
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x0885bb24u, 0x0885b99cu, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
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
    gpr[17] = gpr[2] | 0u;
    int take_branch_30 = gpr[17] == 0u;
    gpr[5] = 0x00010000u;
    if (take_branch_30) {
        goto block_48;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0885b9b4u;
    gpr[5] = gpr[5] + (59u);
    const uint32_t arguments_33[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_33;
    mhx_floating_registers floating_in_33;
    memcpy(floating_in_33.fpr, fpr, sizeof fpr);
    floating_in_33.condition = condition;
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x08804544u, 0x0885b9b4u, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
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
    fpr[12] = memory->read(memory->context, sp + 0x14u, 4u);
    gpr[4] = gpr[17] & 0x2u;
    int take_branch_37 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0x30u, 4u, fpr[12]);
    if (take_branch_37) {
        goto block_45;
    }
    gpr[4] = 0u | 0x2u;
    gpr[5] = 0u | 0xau;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    goto block_48;
    block_45: ;
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    block_48: ;
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088ace24(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = memory->read(memory->context, gpr[16] + (152u), 4u);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_5 = gpr[4] == 0u;
    if (take_branch_5) {
        gpr[4] = memory->read(memory->context, gpr[16] + (164u), 4u);
        goto block_26;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (156u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_9 = gpr[5] != gpr[6];
    if (take_branch_9) {
        gpr[4] = memory->read(memory->context, gpr[16] + (164u), 4u);
        goto block_26;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (149u), 1u) & 0xffu);
    int take_branch_12 = gpr[5] == 0u;
    if (take_branch_12) {
        gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
        goto block_19;
    }
    gpr[31] = 0x088ace64u;
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    mhx_floating_registers floating_in_14;
    memcpy(floating_in_14.fpr, fpr, sizeof fpr);
    floating_in_14.condition = condition;
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x0894e5c4u, 0x088ace64u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (164u), 4u);
    goto block_26;
    block_19: ;
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_23 = gpr[6];
    gpr[31] = 0x088ace88u;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_23[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_23;
    mhx_floating_registers floating_in_23;
    memcpy(floating_in_23.fpr, fpr, sizeof fpr);
    floating_in_23.condition = condition;
    mhx_floating_return floating_out_23;
    environment->call(memory->context, target_23, 0x088ace88u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (164u), 4u);
    block_26: ;
    int take_branch_26 = gpr[4] == 0u;
    if (take_branch_26) {
        gpr[5] = memory->read(memory->context, gpr[16] + (132u), 4u);
        goto block_40;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (168u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_30 = gpr[5] != gpr[6];
    if (take_branch_30) {
        gpr[5] = memory->read(memory->context, gpr[16] + (132u), 4u);
        goto block_40;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_37 = gpr[6];
    gpr[31] = 0x088acec0u;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_37[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_37;
    mhx_floating_registers floating_in_37;
    memcpy(floating_in_37.fpr, fpr, sizeof fpr);
    floating_in_37.condition = condition;
    mhx_floating_return floating_out_37;
    environment->call(memory->context, target_37, 0x088acec0u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
    memcpy(fpr, floating_out_37.fpr, sizeof floating_out_37.fpr);
    condition = floating_out_37.condition;
    gpr[1] = returned_37.at;
    gpr[2] = returned_37.v0;
    gpr[3] = returned_37.v1;
    gpr[4] = returned_37.a0;
    gpr[5] = returned_37.a1;
    gpr[6] = returned_37.a2;
    gpr[7] = returned_37.a3;
    gpr[8] = returned_37.t0;
    gpr[9] = returned_37.t1;
    gpr[10] = returned_37.t2;
    gpr[11] = returned_37.t3;
    gpr[12] = returned_37.t4;
    gpr[13] = returned_37.t5;
    gpr[14] = returned_37.t6;
    gpr[15] = returned_37.t7;
    gpr[24] = returned_37.t8;
    gpr[25] = returned_37.t9;
    gpr[5] = memory->read(memory->context, gpr[16] + (132u), 4u);
    block_40: ;
    int take_branch_40 = gpr[5] == 0u;
    if (take_branch_40) {
        gpr[4] = memory->read(memory->context, gpr[16] + (204u), 4u);
        goto block_61;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (136u), 4u);
    gpr[6] = memory->read(memory->context, gpr[5] + (8u), 4u);
    int take_branch_44 = gpr[4] != gpr[6];
    if (take_branch_44) {
        gpr[4] = memory->read(memory->context, gpr[16] + (204u), 4u);
        goto block_61;
    }
    gpr[4] = memory->read(memory->context, gpr[5] + (128u), 4u);
    int take_branch_47 = gpr[4] == 0u;
    if (take_branch_47) {
        gpr[4] = memory->read(memory->context, gpr[16] + (204u), 4u);
        goto block_61;
    }
    gpr[5] = memory->read(memory->context, gpr[5] + (132u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_51 = gpr[5] != gpr[6];
    if (take_branch_51) {
        gpr[4] = memory->read(memory->context, gpr[16] + (204u), 4u);
        goto block_61;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_58 = gpr[6];
    gpr[31] = 0x088acf14u;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_58[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_58;
    mhx_floating_registers floating_in_58;
    memcpy(floating_in_58.fpr, fpr, sizeof fpr);
    floating_in_58.condition = condition;
    mhx_floating_return floating_out_58;
    environment->call(memory->context, target_58, 0x088acf14u, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (204u), 4u);
    block_61: ;
    int take_branch_61 = gpr[4] == 0u;
    gpr[4] = gpr[4] + (24u);
    if (take_branch_61) {
        goto block_65;
    }
    fpr[12] = 0u;
    memory->write(memory->context, gpr[4] + 0x0u, 4u, fpr[12]);
    block_65: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = 0u | 0xc000u;
    int take_branch_67 = gpr[4] != gpr[5];
    gpr[4] = 0xbfd50000u;
    if (take_branch_67) {
        goto block_74;
    }
    gpr[4] = 0x3fd50000u;
    gpr[4] = gpr[4] | 0x5326u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    goto block_77;
    block_74: ;
    gpr[4] = gpr[4] | 0x5326u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    block_77: ;
    gpr[4] = 0x41c00000u;
    fpr[12] = gpr[4];
    gpr[5] = 0u | 0x2bu;
    gpr[4] = gpr[16] | 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x088acf78u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_83[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_83;
    mhx_floating_registers floating_in_83;
    memcpy(floating_in_83.fpr, fpr, sizeof fpr);
    floating_in_83.condition = condition;
    mhx_floating_return floating_out_83;
    environment->call(memory->context, 0x0880701cu, 0x088acf78u, sp, arguments_83, &floating_in_83, &returned_83, &floating_out_83);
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
    gpr[4] = 0u | 0x9u;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088e1834(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[16] = gpr[4] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    int take_branch_6 = gpr[5] == 0u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_6) {
        goto block_19;
    }
    int take_branch_8 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_8) {
        goto block_88;
    }
    int take_branch_10 = (gpr[4] ^ 0x80000000u) <= 0x80000000u;
    gpr[4] = gpr[16] + (44u);
    if (take_branch_10) {
        goto block_26;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088e1870u;
    gpr[5] = 0u | 0x1u;
    const uint32_t arguments_13[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_13;
    mhx_floating_registers floating_in_13;
    memcpy(floating_in_13.fpr, fpr, sizeof fpr);
    floating_in_13.condition = condition;
    mhx_floating_return floating_out_13;
    environment->call(memory->context, 0x088dfce4u, 0x088e1870u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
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
    goto block_88;
    block_19: ;
    int take_branch_19 = gpr[5] != 0u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000004u;
    if (take_branch_19) {
        goto block_64;
    }
    int take_branch_21 = gpr[4] != 0u;
    if (take_branch_21) {
        gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
        goto block_82;
    }
    goto block_88;
    block_26: ;
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    gpr[5] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    gpr[4] = fpr[13];
    memory->write(memory->context, sp + 0x10u, 4u, gpr[5]);
    gpr[5] = fpr[14];
    memory->write(memory->context, sp + 0x14u, 4u, gpr[4]);
    memory->write(memory->context, sp + 0x18u, 4u, gpr[5]);
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = 0u | 0xc000u;
    int take_branch_37 = gpr[4] != gpr[5];
    fpr[12] = memory->read(memory->context, sp + 0x10u, 4u);
    if (take_branch_37) {
        goto block_43;
    }
    gpr[5] = 0xc0a00000u;
    fpr[13] = gpr[5];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    goto block_46;
    block_43: ;
    gpr[5] = 0x40a00000u;
    fpr[13] = gpr[5];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    block_46: ;
    gpr[6] = gpr[4] << 16u;
    memory->write(memory->context, sp + 0x10u, 4u, fpr[12]);
    gpr[5] = gpr[16] + (332u);
    gpr[6] = ((gpr[6] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[7] = sp + (16u);
    gpr[31] = 0x088e1908u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_51[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_51;
    mhx_floating_registers floating_in_51;
    memcpy(floating_in_51.fpr, fpr, sizeof fpr);
    floating_in_51.condition = condition;
    mhx_floating_return floating_out_51;
    environment->call(memory->context, 0x0880e200u, 0x088e1908u, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & 0x4u;
    int take_branch_55 = gpr[4] != 0u;
    gpr[4] = 0u | 0x5u;
    if (take_branch_55) {
        goto block_61;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_88;
    block_61: ;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, gpr[4] & 0xffu);
    goto block_88;
    block_64: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    int take_branch_65 = gpr[4] == 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_65) {
        goto block_88;
    }
    gpr[31] = 0x088e1948u;
    gpr[5] = 0u | 0x2u;
    const uint32_t arguments_67[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_67;
    mhx_floating_registers floating_in_67;
    memcpy(floating_in_67.fpr, fpr, sizeof fpr);
    floating_in_67.condition = condition;
    mhx_floating_return floating_out_67;
    environment->call(memory->context, 0x088dfce4u, 0x088e1948u, sp, arguments_67, &floating_in_67, &returned_67, &floating_out_67);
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
    gpr[5] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = gpr[5] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[5] & 0xffu);
    gpr[5] = 0x00010000u;
    gpr[31] = 0x088e1964u;
    gpr[5] = gpr[5] + (37u);
    const uint32_t arguments_74[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_74;
    mhx_floating_registers floating_in_74;
    memcpy(floating_in_74.fpr, fpr, sizeof fpr);
    floating_in_74.condition = condition;
    mhx_floating_return floating_out_74;
    environment->call(memory->context, 0x08804544u, 0x088e1964u, sp, arguments_74, &floating_in_74, &returned_74, &floating_out_74);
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
    gpr[5] = 0x00030000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088e1974u;
    gpr[5] = gpr[5] + (117u);
    const uint32_t arguments_78[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_78;
    mhx_floating_registers floating_in_78;
    memcpy(floating_in_78.fpr, fpr, sizeof fpr);
    floating_in_78.condition = condition;
    mhx_floating_return floating_out_78;
    environment->call(memory->context, 0x08804544u, 0x088e1974u, sp, arguments_78, &floating_in_78, &returned_78, &floating_out_78);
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
    goto block_88;
    block_82: ;
    gpr[4] = memory->read(memory->context, gpr[4] + (152u), 4u);
    int take_branch_83 = gpr[4] == 0u;
    gpr[4] = 0u | 0x2u;
    if (take_branch_83) {
        goto block_88;
    }
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x88u, 4u, 0u);
    block_88: ;
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088b1498(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x088b14acu;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_3[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_3;
    mhx_floating_registers floating_in_3;
    memcpy(floating_in_3.fpr, fpr, sizeof fpr);
    floating_in_3.condition = condition;
    mhx_floating_return floating_out_3;
    environment->call(memory->context, 0x088078bcu, 0x088b14acu, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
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
        goto block_15;
    }
    int take_branch_9 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_9) {
        goto block_71;
    }
    int take_branch_11 = (gpr[4] ^ 0x80000000u) <= 0x80000000u;
    if (take_branch_11) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (39u), 1u) & 0xffu);
        goto block_23;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    goto block_34;
    block_15: ;
    gpr[6] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    int take_branch_16 = gpr[6] != 0u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000004u;
    if (take_branch_16) {
        goto block_45;
    }
    int take_branch_18 = gpr[4] != 0u;
    gpr[4] = gpr[5] & 0x1u;
    if (take_branch_18) {
        goto block_57;
    }
    goto block_71;
    block_23: ;
    int take_branch_23 = gpr[4] == 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_23) {
        goto block_71;
    }
    gpr[5] = 0u | 0x1u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x088b150cu;
    gpr[7] = 0u | 0u;
    const uint32_t arguments_27[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_27;
    mhx_floating_registers floating_in_27;
    memcpy(floating_in_27.fpr, fpr, sizeof fpr);
    floating_in_27.condition = condition;
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x0880701cu, 0x088b150cu, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, 0u & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_71;
    block_34: ;
    int take_branch_34 = gpr[4] == 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_34) {
        goto block_71;
    }
    gpr[5] = 0u | 0x2u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x088b1538u;
    gpr[7] = 0u | 0u;
    const uint32_t arguments_38[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_38;
    mhx_floating_registers floating_in_38;
    memcpy(floating_in_38.fpr, fpr, sizeof fpr);
    floating_in_38.condition = condition;
    mhx_floating_return floating_out_38;
    environment->call(memory->context, 0x0880701cu, 0x088b1538u, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, 0u & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_71;
    block_45: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (39u), 1u) & 0xffu);
    int take_branch_46 = gpr[4] == 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_46) {
        goto block_71;
    }
    gpr[5] = 0u | 0x3u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x088b1568u;
    gpr[7] = 0u | 0u;
    const uint32_t arguments_50[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_50;
    mhx_floating_registers floating_in_50;
    memcpy(floating_in_50.fpr, fpr, sizeof fpr);
    floating_in_50.condition = condition;
    mhx_floating_return floating_out_50;
    environment->call(memory->context, 0x0880701cu, 0x088b1568u, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, 0u & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_71;
    block_57: ;
    int take_branch_57 = gpr[4] == 0u;
    gpr[5] = 0x00030000u;
    if (take_branch_57) {
        goto block_62;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088b1590u;
    gpr[5] = gpr[5] + (190u);
    const uint32_t arguments_60[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_60;
    mhx_floating_registers floating_in_60;
    memcpy(floating_in_60.fpr, fpr, sizeof fpr);
    floating_in_60.condition = condition;
    mhx_floating_return floating_out_60;
    environment->call(memory->context, 0x08804544u, 0x088b1590u, sp, arguments_60, &floating_in_60, &returned_60, &floating_out_60);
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
    block_62: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    int take_branch_63 = gpr[4] == 0u;
    if (take_branch_63) {
        goto block_71;
    }
    fpr[12] = 0u;
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    block_71: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08961158(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
        [20] = in->saved[4],
        [21] = in->saved[5],
        [22] = in->saved[6],
        [31] = in->base.ra,
    };
    uint32_t visits_46 = 0u;
    uint32_t visits_69 = 0u;
    uint32_t visits_83 = 0u;
    uint32_t visits_109 = 0u;
    uint32_t visits_128 = 0u;
    uint32_t visits_131 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    memory->write(memory->context, sp + 32u, 4u, gpr[20]);
    memory->write(memory->context, sp + 36u, 4u, gpr[21]);
    memory->write(memory->context, sp + 40u, 4u, gpr[22]);
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    gpr[31] = 0x08961188u;
    gpr[17] = 0u | 0x0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08963fd4u, 0x08961188u, sp, arguments_10, &returned_10);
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
    gpr[18] = (memory->read(memory->context, gpr[16] + (42u), 1u) & 0xffu);
    gpr[19] = (memory->read(memory->context, gpr[16] + (0u), 2u) & 0xffffu);
    gpr[4] = (gpr[18] ^ 0x80000000u) < 0x80000003u;
    int take_branch_15 = gpr[4] == 0u;
    gpr[20] = gpr[16] + (16u);
    if (take_branch_15) {
        goto block_22;
    }
    gpr[4] = (gpr[18] ^ 0x80000000u) < 0x80000002u;
    int take_branch_18 = gpr[4] != 0u;
    if (take_branch_18) {
        goto block_62;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (12u), 4u);
    goto block_28;
    block_22: ;
    gpr[4] = (gpr[18] ^ 0x80000000u) < 0x80000004u;
    int take_branch_23 = gpr[4] != 0u;
    gpr[4] = gpr[19] << 8u;
    if (take_branch_23) {
        goto block_59;
    }
    goto block_62;
    block_28: ;
    gpr[17] = 0u | 0x1u;
    int take_branch_29 = gpr[4] != 0u;
    if (take_branch_29) {
        gpr[17] = memory->read(memory->context, gpr[4] + (12u), 4u);
        goto block_31;
    }
    block_31: ;
    gpr[4] = gpr[17] << 6u;
    gpr[5] = gpr[17] << 8u;
    gpr[6] = gpr[17] << 5u;
    gpr[4] = gpr[4] + gpr[4];
    gpr[5] = gpr[5] - gpr[6];
    gpr[4] = gpr[4] + gpr[5];
    gpr[6] = gpr[19] << 8u;
    gpr[5] = gpr[19] << 4u;
    gpr[5] = gpr[6] - gpr[5];
    gpr[17] = gpr[5] + gpr[4];
    gpr[6] = 0u | 0x0u;
    gpr[4] = (gpr[6] ^ 0x80000000u) < (gpr[19] ^ 0x80000000u);
    int take_branch_43 = gpr[4] == 0u;
    gpr[17] = gpr[17] + (32u);
    if (take_branch_43) {
        goto block_62;
    }
    gpr[4] = gpr[16] | 0u;
    block_46: ;
    if (++visits_46 > 32u) abort();
    gpr[5] = memory->read(memory->context, gpr[4] + (48u), 4u);
    gpr[5] = memory->read(memory->context, gpr[5] + (24u), 4u);
    int take_branch_48 = gpr[5] == 0u;
    if (take_branch_48) {
        gpr[6] = gpr[6] + (1u);
        goto block_54;
    }
    gpr[5] = memory->read(memory->context, gpr[5] - 8u, 4u);
    gpr[5] = gpr[5] << 2u;
    gpr[17] = gpr[17] + gpr[5];
    gpr[6] = gpr[6] + (1u);
    block_54: ;
    gpr[5] = (gpr[6] ^ 0x80000000u) < (gpr[19] ^ 0x80000000u);
    int take_branch_55 = gpr[5] != 0u;
    gpr[4] = gpr[4] + (80u);
    if (take_branch_55) {
        goto block_46;
    }
    goto block_62;
    block_59: ;
    gpr[5] = gpr[19] << 4u;
    gpr[17] = gpr[4] - gpr[5];
    gpr[17] = gpr[17] + (32u);
    block_62: ;
    gpr[31] = 0x08961258u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_62[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_62;
    environment->call(memory->context, 0x089a4d08u, 0x08961258u, sp, arguments_62, &returned_62);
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
    gpr[5] = 0u | 0x0u;
    gpr[17] = gpr[2] | 0u;
    gpr[6] = (gpr[5] ^ 0x80000000u) < (gpr[19] ^ 0x80000000u);
    int take_branch_67 = gpr[6] == 0u;
    gpr[4] = gpr[20] | 0u;
    if (take_branch_67) {
        goto block_76;
    }
    block_69: ;
    if (++visits_69 > 32u) abort();
    gpr[6] = (memory->read(memory->context, gpr[4] + (36u), 1u) & 0xffu);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = gpr[6] << 3u;
    gpr[17] = gpr[17] + gpr[6];
    gpr[6] = (gpr[5] ^ 0x80000000u) < (gpr[19] ^ 0x80000000u);
    int take_branch_74 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (80u);
    if (take_branch_74) {
        goto block_69;
    }
    block_76: ;
    gpr[31] = 0x08961290u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_76[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_76;
    environment->call(memory->context, 0x089a4d08u, 0x08961290u, sp, arguments_76, &returned_76);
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
    gpr[21] = gpr[20] | 0u;
    gpr[20] = 0u | 0x0u;
    gpr[4] = (gpr[20] ^ 0x80000000u) < (gpr[19] ^ 0x80000000u);
    int take_branch_81 = gpr[4] == 0u;
    gpr[17] = gpr[2] | 0u;
    if (take_branch_81) {
        goto block_122;
    }
    block_83: ;
    if (++visits_83 > 32u) abort();
    gpr[22] = (memory->read(memory->context, gpr[21] + (36u), 1u) & 0xffu);
    gpr[4] = gpr[22] << 2u;
    gpr[31] = 0x089612b4u;
    gpr[4] = gpr[17] + gpr[4];
    const uint32_t arguments_85[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_85;
    environment->call(memory->context, 0x089a4d08u, 0x089612b4u, sp, arguments_85, &returned_85);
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
    gpr[4] = (gpr[18] ^ 0x80000000u) < 0x80000003u;
    int take_branch_88 = gpr[4] == 0u;
    gpr[17] = gpr[2] | 0u;
    if (take_branch_88) {
        goto block_95;
    }
    gpr[4] = (gpr[18] ^ 0x80000000u) < 0x80000002u;
    int take_branch_91 = gpr[4] != 0u;
    if (take_branch_91) {
        gpr[20] = gpr[20] + (1u);
        goto block_119;
    }
    gpr[4] = gpr[22] << 4u;
    goto block_101;
    block_95: ;
    gpr[4] = (gpr[18] ^ 0x80000000u) < 0x80000004u;
    int take_branch_96 = gpr[4] != 0u;
    gpr[4] = gpr[22] << 4u;
    if (take_branch_96) {
        goto block_115;
    }
    gpr[20] = gpr[20] + (1u);
    goto block_119;
    block_101: ;
    gpr[5] = gpr[4] + gpr[4];
    gpr[5] = gpr[4] + gpr[5];
    gpr[4] = 0u | 0x0u;
    gpr[17] = gpr[17] + gpr[5];
    gpr[5] = (gpr[4] ^ 0x80000000u) < (gpr[22] ^ 0x80000000u);
    int take_branch_106 = gpr[5] == 0u;
    if (take_branch_106) {
        gpr[20] = gpr[20] + (1u);
        goto block_119;
    }
    gpr[4] = gpr[4] + (1u);
    block_109: ;
    if (++visits_109 > 32u) abort();
    gpr[5] = (gpr[4] ^ 0x80000000u) < (gpr[22] ^ 0x80000000u);
    int take_branch_110 = gpr[5] != 0u;
    gpr[4] = gpr[4] + (1u);
    if (take_branch_110) {
        goto block_109;
    }
    gpr[20] = gpr[20] + (1u);
    goto block_119;
    block_115: ;
    gpr[5] = gpr[4] + gpr[4];
    gpr[4] = gpr[4] + gpr[5];
    gpr[17] = gpr[17] + gpr[4];
    gpr[20] = gpr[20] + (1u);
    block_119: ;
    gpr[4] = (gpr[20] ^ 0x80000000u) < (gpr[19] ^ 0x80000000u);
    int take_branch_120 = gpr[4] != 0u;
    gpr[21] = gpr[21] + (80u);
    if (take_branch_120) {
        goto block_83;
    }
    block_122: ;
    gpr[4] = 0u | 0x3u;
    int take_branch_123 = gpr[18] != gpr[4];
    gpr[5] = 0u | 0x0u;
    if (take_branch_123) {
        goto block_145;
    }
    gpr[6] = gpr[5] < gpr[19];
    int take_branch_126 = gpr[6] == 0u;
    gpr[4] = 0u | 0x0u;
    if (take_branch_126) {
        goto block_141;
    }
    block_128: ;
    if (++visits_128 > 32u) abort();
    gpr[7] = (memory->read(memory->context, gpr[16] + (40u), 1u) & 0xffu);
    int take_branch_129 = gpr[7] == 0u;
    gpr[6] = 0u | 0x0u;
    if (take_branch_129) {
        goto block_134;
    }
    block_131: ;
    if (++visits_131 > 32u) abort();
    gpr[7] = gpr[7] >> 1u;
    int take_branch_132 = gpr[7] != 0u;
    gpr[6] = gpr[6] + (1u);
    if (take_branch_132) {
        goto block_131;
    }
    block_134: ;
    gpr[7] = gpr[4] < gpr[6];
    int take_branch_135 = gpr[7] != 0u;
    if (take_branch_135) {
        gpr[4] = gpr[6] | 0u;
        goto block_137;
    }
    block_137: ;
    gpr[5] = gpr[5] + (1u);
    gpr[6] = gpr[5] < gpr[19];
    int take_branch_139 = gpr[6] != 0u;
    gpr[16] = gpr[16] + (80u);
    if (take_branch_139) {
        goto block_128;
    }
    block_141: ;
    gpr[4] = gpr[4] << 6u;
    gpr[5] = gpr[4] + gpr[4];
    gpr[4] = gpr[4] + gpr[5];
    gpr[17] = gpr[17] + gpr[4];
    block_145: ;
    gpr[31] = 0x089613a4u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_145[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_145;
    environment->call(memory->context, 0x089a4d08u, 0x089613a4u, sp, arguments_145, &returned_145);
    gpr[1] = returned_145.at;
    gpr[2] = returned_145.v0;
    gpr[3] = returned_145.v1;
    gpr[4] = returned_145.a0;
    gpr[5] = returned_145.a1;
    gpr[6] = returned_145.a2;
    gpr[7] = returned_145.a3;
    gpr[8] = returned_145.t0;
    gpr[9] = returned_145.t1;
    gpr[10] = returned_145.t2;
    gpr[11] = returned_145.t3;
    gpr[12] = returned_145.t4;
    gpr[13] = returned_145.t5;
    gpr[14] = returned_145.t6;
    gpr[15] = returned_145.t7;
    gpr[24] = returned_145.t8;
    gpr[25] = returned_145.t9;
    gpr[31] = 0x089613acu;
    gpr[4] = gpr[2] | 0u;
    const uint32_t arguments_147[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_147;
    environment->call(memory->context, 0x089a4d08u, 0x089613acu, sp, arguments_147, &returned_147);
    gpr[1] = returned_147.at;
    gpr[2] = returned_147.v0;
    gpr[3] = returned_147.v1;
    gpr[4] = returned_147.a0;
    gpr[5] = returned_147.a1;
    gpr[6] = returned_147.a2;
    gpr[7] = returned_147.a3;
    gpr[8] = returned_147.t0;
    gpr[9] = returned_147.t1;
    gpr[10] = returned_147.t2;
    gpr[11] = returned_147.t3;
    gpr[12] = returned_147.t4;
    gpr[13] = returned_147.t5;
    gpr[14] = returned_147.t6;
    gpr[15] = returned_147.t7;
    gpr[24] = returned_147.t8;
    gpr[25] = returned_147.t9;
    gpr[4] = (gpr[18] ^ 0x80000000u) < 0x80000003u;
    int take_branch_150 = gpr[4] == 0u;
    gpr[17] = gpr[2] | 0u;
    if (take_branch_150) {
        goto block_157;
    }
    gpr[4] = (gpr[18] ^ 0x80000000u) < 0x80000002u;
    int take_branch_153 = gpr[4] != 0u;
    if (take_branch_153) {
        goto block_161;
    }
    gpr[17] = gpr[17] + (388u);
    goto block_161;
    block_157: ;
    gpr[4] = (gpr[18] ^ 0x80000000u) < 0x80000004u;
    int take_branch_158 = gpr[4] == 0u;
    if (take_branch_158) {
        goto block_161;
    }
    gpr[17] = gpr[17] + (388u);
    block_161: ;
    gpr[2] = gpr[17] | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    return gpr[2];
}

uint32_t mhx_08946248(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 44u, 4u, gpr[16]);
    fpr[12] = 0u;
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, gpr[16] + 0x78u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x7cu, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x80u, 4u, fpr[12]);
    gpr[4] = gpr[16] + (44u);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    fpr[14] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    gpr[4] = fpr[12];
    gpr[5] = ((memory->read(memory->context, gpr[16] + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 0x20u, 4u, gpr[4]);
    gpr[4] = gpr[5] | 0x1u;
    gpr[6] = fpr[13];
    memory->write(memory->context, gpr[16] + 0x324u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, sp + 0x24u, 4u, gpr[6]);
    gpr[4] = ((memory->read(memory->context, gpr[16] + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[7] = fpr[14];
    memory->write(memory->context, sp + 0x28u, 4u, gpr[7]);
    gpr[5] = gpr[4] | 0x4u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (106u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x324u, 2u, gpr[5] & 0xffffu);
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    memory->write(memory->context, sp + 48u, 4u, gpr[17]);
    memory->write(memory->context, sp + 52u, 4u, gpr[31]);
    int take_branch_27 = gpr[5] == 0u;
    gpr[17] = gpr[16] + (804u);
    if (take_branch_27) {
        goto block_46;
    }
    int take_branch_29 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    gpr[6] = 0x41c00000u;
    if (take_branch_29) {
        goto block_101;
    }
    fpr[13] = gpr[6];
    gpr[5] = gpr[4] | 0u;
    gpr[6] = 0x41a00000u;
    gpr[4] = sp + (32u);
    int take_branch_35 = (gpr[5] ^ 0x80000000u) > 0x80000000u;
    fpr[12] = gpr[6];
    if (take_branch_35) {
        goto block_54;
    }
    fpr[14] = fpr[12];
    gpr[6] = gpr[4] | 0u;
    fpr[12] = fpr[13];
    gpr[4] = gpr[16] | 0u;
    gpr[5] = gpr[17] | 0u;
    gpr[31] = 0x089462f8u;
    fpr[13] = fpr[14];
    const uint32_t arguments_42[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_42;
    mhx_floating_registers floating_in_42;
    memcpy(floating_in_42.fpr, fpr, sizeof fpr);
    floating_in_42.condition = condition;
    mhx_floating_return floating_out_42;
    environment->call(memory->context, 0x0880b30cu, 0x089462f8u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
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
    gpr[4] = gpr[16] | 0u;
    goto block_102;
    block_46: ;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    int take_branch_47 = gpr[5] != 0u;
    gpr[7] = 0x40860000u;
    if (take_branch_47) {
        goto block_66;
    }
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000004u;
    int take_branch_50 = gpr[4] != 0u;
    gpr[4] = 0x40c00000u;
    if (take_branch_50) {
        goto block_79;
    }
    gpr[4] = gpr[16] | 0u;
    goto block_102;
    block_54: ;
    fpr[14] = fpr[12];
    gpr[7] = 0x40860000u;
    gpr[6] = gpr[4] | 0u;
    fpr[12] = fpr[13];
    gpr[7] = gpr[7] | 0x6666u;
    gpr[4] = gpr[16] | 0u;
    fpr[13] = gpr[7];
    gpr[31] = 0x08946344u;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_61[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_61;
    mhx_floating_registers floating_in_61;
    memcpy(floating_in_61.fpr, fpr, sizeof fpr);
    floating_in_61.condition = condition;
    mhx_floating_return floating_out_61;
    environment->call(memory->context, 0x0880b30cu, 0x08946344u, sp, arguments_61, &floating_in_61, &returned_61, &floating_out_61);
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
    gpr[4] = gpr[16] | 0u;
    goto block_102;
    block_66: ;
    gpr[7] = gpr[7] | 0x6666u;
    fpr[13] = gpr[7];
    gpr[6] = sp + (32u);
    gpr[7] = 0x41c80000u;
    fpr[12] = gpr[7];
    gpr[4] = gpr[16] | 0u;
    gpr[7] = 0x41a00000u;
    gpr[5] = gpr[17] | 0u;
    gpr[31] = 0x08946378u;
    fpr[14] = gpr[7];
    const uint32_t arguments_74[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_74;
    mhx_floating_registers floating_in_74;
    memcpy(floating_in_74.fpr, fpr, sizeof fpr);
    floating_in_74.condition = condition;
    mhx_floating_return floating_out_74;
    environment->call(memory->context, 0x0880b30cu, 0x08946378u, sp, arguments_74, &floating_in_74, &returned_74, &floating_out_74);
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
    gpr[4] = gpr[16] | 0u;
    goto block_102;
    block_79: ;
    fpr[12] = memory->read(memory->context, sp + 0x24u, 4u);
    fpr[13] = gpr[4];
    gpr[4] = ((memory->read(memory->context, gpr[16] + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    gpr[5] = 0u - 2u;
    gpr[4] = gpr[4] & gpr[5];
    memory->write(memory->context, gpr[16] + 0x324u, 2u, gpr[4] & 0xffffu);
    gpr[4] = ((memory->read(memory->context, gpr[16] + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 0x24u, 4u, fpr[12]);
    gpr[7] = 0x42200000u;
    fpr[12] = gpr[7];
    gpr[5] = 0u - 5u;
    gpr[7] = 0x40d00000u;
    gpr[4] = gpr[4] & gpr[5];
    fpr[13] = gpr[7];
    memory->write(memory->context, gpr[16] + 0x324u, 2u, gpr[4] & 0xffffu);
    gpr[7] = 0x41a00000u;
    gpr[6] = sp + (32u);
    fpr[14] = gpr[7];
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x089463dcu;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_99[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_99;
    mhx_floating_registers floating_in_99;
    memcpy(floating_in_99.fpr, fpr, sizeof fpr);
    floating_in_99.condition = condition;
    mhx_floating_return floating_out_99;
    environment->call(memory->context, 0x0880b30cu, 0x089463dcu, sp, arguments_99, &floating_in_99, &returned_99, &floating_out_99);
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
    block_101: ;
    gpr[4] = gpr[16] | 0u;
    block_102: ;
    gpr[5] = gpr[17] | 0u;
    gpr[6] = 0u | 0x20u;
    gpr[7] = 0u | 0x20u;
    gpr[8] = 0u | 0x20u;
    gpr[31] = 0x089463f8u;
    gpr[9] = 0u | 0x20u;
    const uint32_t arguments_106[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_106;
    mhx_floating_registers floating_in_106;
    memcpy(floating_in_106.fpr, fpr, sizeof fpr);
    floating_in_106.condition = condition;
    mhx_floating_return floating_out_106;
    environment->call(memory->context, 0x0880b43cu, 0x089463f8u, sp, arguments_106, &floating_in_106, &returned_106, &floating_out_106);
    memcpy(fpr, floating_out_106.fpr, sizeof floating_out_106.fpr);
    condition = floating_out_106.condition;
    gpr[1] = returned_106.at;
    gpr[2] = returned_106.v0;
    gpr[3] = returned_106.v1;
    gpr[4] = returned_106.a0;
    gpr[5] = returned_106.a1;
    gpr[6] = returned_106.a2;
    gpr[7] = returned_106.a3;
    gpr[8] = returned_106.t0;
    gpr[9] = returned_106.t1;
    gpr[10] = returned_106.t2;
    gpr[11] = returned_106.t3;
    gpr[12] = returned_106.t4;
    gpr[13] = returned_106.t5;
    gpr[14] = returned_106.t6;
    gpr[15] = returned_106.t7;
    gpr[24] = returned_106.t8;
    gpr[25] = returned_106.t9;
    gpr[4] = gpr[16] | 0u;
    gpr[5] = gpr[17] | 0u;
    gpr[6] = 0u | 0x80u;
    gpr[7] = 0u | 0x80u;
    gpr[8] = 0u | 0x80u;
    gpr[31] = 0x08946414u;
    gpr[9] = 0u | 0x80u;
    const uint32_t arguments_113[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_113;
    mhx_floating_registers floating_in_113;
    memcpy(floating_in_113.fpr, fpr, sizeof fpr);
    floating_in_113.condition = condition;
    mhx_floating_return floating_out_113;
    environment->call(memory->context, 0x0880b43cu, 0x08946414u, sp, arguments_113, &floating_in_113, &returned_113, &floating_out_113);
    memcpy(fpr, floating_out_113.fpr, sizeof floating_out_113.fpr);
    condition = floating_out_113.condition;
    gpr[1] = returned_113.at;
    gpr[2] = returned_113.v0;
    gpr[3] = returned_113.v1;
    gpr[4] = returned_113.a0;
    gpr[5] = returned_113.a1;
    gpr[6] = returned_113.a2;
    gpr[7] = returned_113.a3;
    gpr[8] = returned_113.t0;
    gpr[9] = returned_113.t1;
    gpr[10] = returned_113.t2;
    gpr[11] = returned_113.t3;
    gpr[12] = returned_113.t4;
    gpr[13] = returned_113.t5;
    gpr[14] = returned_113.t6;
    gpr[15] = returned_113.t7;
    gpr[24] = returned_113.t8;
    gpr[25] = returned_113.t9;
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_089379fc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 144u;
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
    memory->write(memory->context, sp + 128u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = 0u | 0xffu;
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, sp + 132u, 4u, gpr[17]);
    memory->write(memory->context, sp + 136u, 4u, gpr[31]);
    gpr[31] = 0x08937a20u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_7[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_7;
    mhx_floating_registers floating_in_7;
    memcpy(floating_in_7.fpr, fpr, sizeof fpr);
    floating_in_7.condition = condition;
    mhx_floating_return floating_out_7;
    environment->call(memory->context, 0x08804000u, 0x08937a20u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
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
    gpr[31] = 0x08937a28u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_9[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_9;
    mhx_floating_registers floating_in_9;
    memcpy(floating_in_9.fpr, fpr, sizeof fpr);
    floating_in_9.condition = condition;
    mhx_floating_return floating_out_9;
    environment->call(memory->context, 0x08804020u, 0x08937a28u, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
    memcpy(fpr, floating_out_9.fpr, sizeof floating_out_9.fpr);
    condition = floating_out_9.condition;
    gpr[1] = returned_9.at;
    gpr[2] = returned_9.v0;
    gpr[3] = returned_9.v1;
    gpr[4] = returned_9.a0;
    gpr[5] = returned_9.a1;
    gpr[6] = returned_9.a2;
    gpr[7] = returned_9.a3;
    gpr[8] = returned_9.t0;
    gpr[9] = returned_9.t1;
    gpr[10] = returned_9.t2;
    gpr[11] = returned_9.t3;
    gpr[12] = returned_9.t4;
    gpr[13] = returned_9.t5;
    gpr[14] = returned_9.t6;
    gpr[15] = returned_9.t7;
    gpr[24] = returned_9.t8;
    gpr[25] = returned_9.t9;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    memory->write(memory->context, gpr[16] + 0x120u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    memory->write(memory->context, gpr[16] + 0x124u, 4u, fpr[13]);
    gpr[4] = (memory->read(memory->context, gpr[16] + (799u), 1u) & 0xffu);
    int take_branch_17 = gpr[4] != 0u;
    memory->write(memory->context, gpr[16] + 0x128u, 4u, fpr[12]);
    if (take_branch_17) {
        goto block_34;
    }
    gpr[17] = gpr[16] + (68u);
    gpr[5] = gpr[16] + (56u);
    gpr[9] = sp + (116u);
    gpr[10] = sp + (48u);
    gpr[4] = gpr[16] | 0u;
    gpr[6] = gpr[17] | 0u;
    gpr[7] = 0u - 1u;
    gpr[11] = 0u | 0u;
    memory->write(memory->context, sp + 0x0u, 4u, 0u);
    gpr[31] = 0x08937a74u;
    gpr[8] = 0x80010000u;
    const uint32_t arguments_28[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_28;
    mhx_floating_registers floating_in_28;
    memcpy(floating_in_28.fpr, fpr, sizeof fpr);
    floating_in_28.condition = condition;
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x0880d45cu, 0x08937a74u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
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
    int take_branch_30 = gpr[2] != 0u;
    if (take_branch_30) {
        fpr[12] = memory->read(memory->context, sp + 0x58u, 4u);
        goto block_44;
    }
    goto block_57;
    block_34: ;
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x314u, 2u, 0u & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 128u, 4u);
    (void)memory->read(memory->context, sp + 132u, 4u);
    (void)memory->read(memory->context, sp + 136u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_44: ;
    fpr[13] = memory->read(memory->context, sp + 0x5cu, 4u);
    memory->write(memory->context, sp + 0x68u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, sp + 0x60u, 4u);
    memory->write(memory->context, sp + 0x6cu, 4u, fpr[13]);
    memory->write(memory->context, sp + 0x70u, 4u, fpr[12]);
    gpr[5] = sp + (104u);
    gpr[31] = 0x08937accu;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_50[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_50;
    mhx_floating_registers floating_in_50;
    memcpy(floating_in_50.fpr, fpr, sizeof fpr);
    floating_in_50.condition = condition;
    mhx_floating_return floating_out_50;
    environment->call(memory->context, 0x08926478u, 0x08937accu, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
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
    fpr[12] = 0u;
    condition = mhx_float32(fpr[0]) <= mhx_float32(fpr[12]);
    int take_branch_55 = condition != 0u;
    if (take_branch_55) {
        fpr[12] = memory->read(memory->context, sp + 0x74u, 4u);
        goto block_68;
    }
    block_57: ;
    gpr[31] = 0x08937ae8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_57[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_57;
    mhx_floating_registers floating_in_57;
    memcpy(floating_in_57.fpr, fpr, sizeof fpr);
    floating_in_57.condition = condition;
    mhx_floating_return floating_out_57;
    environment->call(memory->context, 0x088073ccu, 0x08937ae8u, sp, arguments_57, &floating_in_57, &returned_57, &floating_out_57);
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
    gpr[5] = 0x41200000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08937af8u;
    fpr[12] = gpr[5];
    const uint32_t arguments_61[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_61;
    mhx_floating_registers floating_in_61;
    memcpy(floating_in_61.fpr, fpr, sizeof fpr);
    floating_in_61.condition = condition;
    mhx_floating_return floating_out_61;
    environment->call(memory->context, 0x088041e8u, 0x08937af8u, sp, arguments_61, &floating_in_61, &returned_61, &floating_out_61);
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
    int take_branch_63 = gpr[2] != 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_63) {
        goto block_87;
    }
    goto block_88;
    block_68: ;
    memory->write(memory->context, gpr[16] + 0x314u, 2u, 0u & 0xffffu);
    fpr[13] = memory->read(memory->context, sp + 0x78u, 4u);
    gpr[5] = fpr[12];
    gpr[4] = gpr[16] + (44u);
    fpr[14] = memory->read(memory->context, sp + 0x7cu, 4u);
    gpr[6] = fpr[13];
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[5]);
    gpr[5] = fpr[14];
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[6]);
    memory->write(memory->context, gpr[4] + 0x8u, 4u, gpr[5]);
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 128u, 4u);
    (void)memory->read(memory->context, sp + 132u, 4u);
    (void)memory->read(memory->context, sp + 136u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_87: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_88: ;
    (void)memory->read(memory->context, sp + 128u, 4u);
    (void)memory->read(memory->context, sp + 132u, 4u);
    (void)memory->read(memory->context, sp + 136u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088fc37c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 144u;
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
    memory->write(memory->context, sp + 128u, 4u, gpr[16]);
    memory->write(memory->context, sp + 132u, 4u, gpr[17]);
    memory->write(memory->context, sp + 136u, 4u, gpr[31]);
    gpr[31] = 0x088fc394u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_4[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_4;
    mhx_floating_registers floating_in_4;
    memcpy(floating_in_4.fpr, fpr, sizeof fpr);
    floating_in_4.condition = condition;
    mhx_floating_return floating_out_4;
    environment->call(memory->context, 0x08804000u, 0x088fc394u, sp, arguments_4, &floating_in_4, &returned_4, &floating_out_4);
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
    gpr[31] = 0x088fc39cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_6[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_6;
    mhx_floating_registers floating_in_6;
    memcpy(floating_in_6.fpr, fpr, sizeof fpr);
    floating_in_6.condition = condition;
    mhx_floating_return floating_out_6;
    environment->call(memory->context, 0x08804020u, 0x088fc39cu, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    memcpy(fpr, floating_out_6.fpr, sizeof floating_out_6.fpr);
    condition = floating_out_6.condition;
    gpr[1] = returned_6.at;
    gpr[2] = returned_6.v0;
    gpr[3] = returned_6.v1;
    gpr[4] = returned_6.a0;
    gpr[5] = returned_6.a1;
    gpr[6] = returned_6.a2;
    gpr[7] = returned_6.a3;
    gpr[8] = returned_6.t0;
    gpr[9] = returned_6.t1;
    gpr[10] = returned_6.t2;
    gpr[11] = returned_6.t3;
    gpr[12] = returned_6.t4;
    gpr[13] = returned_6.t5;
    gpr[14] = returned_6.t6;
    gpr[15] = returned_6.t7;
    gpr[24] = returned_6.t8;
    gpr[25] = returned_6.t9;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    memory->write(memory->context, gpr[16] + 0x120u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    memory->write(memory->context, gpr[16] + 0x124u, 4u, fpr[13]);
    gpr[4] = (memory->read(memory->context, gpr[16] + (799u), 1u) & 0xffu);
    int take_branch_14 = gpr[4] != 0u;
    memory->write(memory->context, gpr[16] + 0x128u, 4u, fpr[12]);
    if (take_branch_14) {
        goto block_31;
    }
    gpr[17] = gpr[16] + (68u);
    gpr[5] = gpr[16] + (56u);
    gpr[9] = sp + (116u);
    gpr[10] = sp + (48u);
    gpr[4] = gpr[16] | 0u;
    gpr[6] = gpr[17] | 0u;
    gpr[7] = 0u - 1u;
    gpr[11] = 0u | 0u;
    memory->write(memory->context, sp + 0x0u, 4u, 0u);
    gpr[31] = 0x088fc3e8u;
    gpr[8] = 0x80010000u;
    const uint32_t arguments_25[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_25;
    mhx_floating_registers floating_in_25;
    memcpy(floating_in_25.fpr, fpr, sizeof fpr);
    floating_in_25.condition = condition;
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x0880d45cu, 0x088fc3e8u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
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
    int take_branch_27 = gpr[2] != 0u;
    if (take_branch_27) {
        fpr[12] = memory->read(memory->context, sp + 0x58u, 4u);
        goto block_40;
    }
    goto block_53;
    block_31: ;
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 128u, 4u);
    (void)memory->read(memory->context, sp + 132u, 4u);
    (void)memory->read(memory->context, sp + 136u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_40: ;
    fpr[13] = memory->read(memory->context, sp + 0x5cu, 4u);
    memory->write(memory->context, sp + 0x68u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, sp + 0x60u, 4u);
    memory->write(memory->context, sp + 0x6cu, 4u, fpr[13]);
    memory->write(memory->context, sp + 0x70u, 4u, fpr[12]);
    gpr[5] = sp + (104u);
    gpr[31] = 0x088fc43cu;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_46[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_46;
    mhx_floating_registers floating_in_46;
    memcpy(floating_in_46.fpr, fpr, sizeof fpr);
    floating_in_46.condition = condition;
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x08926478u, 0x088fc43cu, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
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
    fpr[12] = 0u;
    condition = mhx_float32(fpr[0]) <= mhx_float32(fpr[12]);
    int take_branch_51 = condition != 0u;
    if (take_branch_51) {
        fpr[12] = memory->read(memory->context, sp + 0x74u, 4u);
        goto block_64;
    }
    block_53: ;
    gpr[31] = 0x088fc458u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_53[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_53;
    mhx_floating_registers floating_in_53;
    memcpy(floating_in_53.fpr, fpr, sizeof fpr);
    floating_in_53.condition = condition;
    mhx_floating_return floating_out_53;
    environment->call(memory->context, 0x088073ccu, 0x088fc458u, sp, arguments_53, &floating_in_53, &returned_53, &floating_out_53);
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
    gpr[5] = 0x41200000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088fc468u;
    fpr[12] = gpr[5];
    const uint32_t arguments_57[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_57;
    mhx_floating_registers floating_in_57;
    memcpy(floating_in_57.fpr, fpr, sizeof fpr);
    floating_in_57.condition = condition;
    mhx_floating_return floating_out_57;
    environment->call(memory->context, 0x088041e8u, 0x088fc468u, sp, arguments_57, &floating_in_57, &returned_57, &floating_out_57);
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
    int take_branch_59 = gpr[2] != 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_59) {
        goto block_83;
    }
    goto block_84;
    block_64: ;
    fpr[13] = memory->read(memory->context, sp + 0x78u, 4u);
    gpr[4] = gpr[16] + (44u);
    gpr[5] = fpr[12];
    fpr[14] = memory->read(memory->context, sp + 0x7cu, 4u);
    gpr[6] = fpr[13];
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[5]);
    gpr[5] = fpr[14];
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[6]);
    memory->write(memory->context, gpr[4] + 0x8u, 4u, gpr[5]);
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    (void)memory->read(memory->context, sp + 128u, 4u);
    (void)memory->read(memory->context, sp + 132u, 4u);
    (void)memory->read(memory->context, sp + 136u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_83: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_84: ;
    (void)memory->read(memory->context, sp + 128u, 4u);
    (void)memory->read(memory->context, sp + 132u, 4u);
    (void)memory->read(memory->context, sp + 136u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088c9c30(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_5 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    if (take_branch_5) {
        goto block_12;
    }
    int take_branch_7 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_7) {
        goto block_72;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x48u, 4u);
    goto block_19;
    block_12: ;
    int take_branch_12 = gpr[5] != 0u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_12) {
        goto block_30;
    }
    int take_branch_14 = gpr[4] != 0u;
    if (take_branch_14) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
        goto block_68;
    }
    goto block_72;
    block_19: ;
    fpr[13] = 0u;
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[13]);
    int take_branch_22 = condition == 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_22) {
        goto block_72;
    }
    gpr[31] = 0x088c9c98u;
    gpr[5] = 0u | 0xeu;
    const uint32_t arguments_24[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_24;
    mhx_floating_registers floating_in_24;
    memcpy(floating_in_24.fpr, fpr, sizeof fpr);
    floating_in_24.condition = condition;
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x088c76a8u, 0x088c9c98u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_72;
    block_30: ;
    gpr[31] = 0x088c9cb0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    mhx_floating_registers floating_in_30;
    memcpy(floating_in_30.fpr, fpr, sizeof fpr);
    floating_in_30.condition = condition;
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x0880e1d0u, 0x088c9cb0u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & 0x2u;
    int take_branch_34 = gpr[4] == 0u;
    if (take_branch_34) {
        goto block_72;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = 0u | 0xc000u;
    int take_branch_38 = gpr[4] != gpr[5];
    gpr[4] = 0x45480000u;
    if (take_branch_38) {
        goto block_45;
    }
    gpr[4] = 0x454b0000u;
    gpr[4] = gpr[4] | 0x2000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x2cu, 4u, fpr[12]);
    goto block_48;
    block_45: ;
    gpr[4] = gpr[4] | 0xa000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x2cu, 4u, fpr[12]);
    block_48: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088c9cfcu;
    gpr[5] = 0u | 0xcu;
    const uint32_t arguments_49[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_49;
    mhx_floating_registers floating_in_49;
    memcpy(floating_in_49.fpr, fpr, sizeof fpr);
    floating_in_49.condition = condition;
    mhx_floating_return floating_out_49;
    environment->call(memory->context, 0x088c76a8u, 0x088c9cfcu, sp, arguments_49, &floating_in_49, &returned_49, &floating_out_49);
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
    gpr[5] = 0x00030000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088c9d0cu;
    gpr[5] = gpr[5] + (143u);
    const uint32_t arguments_53[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_53;
    mhx_floating_registers floating_in_53;
    memcpy(floating_in_53.fpr, fpr, sizeof fpr);
    floating_in_53.condition = condition;
    mhx_floating_return floating_out_53;
    environment->call(memory->context, 0x08804544u, 0x088c9d0cu, sp, arguments_53, &floating_in_53, &returned_53, &floating_out_53);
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
    gpr[6] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = gpr[16] + (44u);
    gpr[31] = 0x088c9d1cu;
    gpr[4] = 0u | 0x54u;
    const uint32_t arguments_57[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_57;
    mhx_floating_registers floating_in_57;
    memcpy(floating_in_57.fpr, fpr, sizeof fpr);
    floating_in_57.condition = condition;
    mhx_floating_return floating_out_57;
    environment->call(memory->context, 0x0894dd34u, 0x088c9d1cu, sp, arguments_57, &floating_in_57, &returned_57, &floating_out_57);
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
    fpr[12] = 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x50u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_72;
    block_68: ;
    int take_branch_68 = gpr[4] == 0u;
    if (take_branch_68) {
        goto block_72;
    }
    gpr[31] = 0x088c9d50u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_70[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_70;
    mhx_floating_registers floating_in_70;
    memcpy(floating_in_70.fpr, fpr, sizeof fpr);
    floating_in_70.condition = condition;
    mhx_floating_return floating_out_70;
    environment->call(memory->context, 0x088cb528u, 0x088c9d50u, sp, arguments_70, &floating_in_70, &returned_70, &floating_out_70);
    memcpy(fpr, floating_out_70.fpr, sizeof floating_out_70.fpr);
    condition = floating_out_70.condition;
    gpr[1] = returned_70.at;
    gpr[2] = returned_70.v0;
    gpr[3] = returned_70.v1;
    gpr[4] = returned_70.a0;
    gpr[5] = returned_70.a1;
    gpr[6] = returned_70.a2;
    gpr[7] = returned_70.a3;
    gpr[8] = returned_70.t0;
    gpr[9] = returned_70.t1;
    gpr[10] = returned_70.t2;
    gpr[11] = returned_70.t3;
    gpr[12] = returned_70.t4;
    gpr[13] = returned_70.t5;
    gpr[14] = returned_70.t6;
    gpr[15] = returned_70.t7;
    gpr[24] = returned_70.t8;
    gpr[25] = returned_70.t9;
    block_72: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088bed60(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_5 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    if (take_branch_5) {
        goto block_12;
    }
    int take_branch_7 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_7) {
        goto block_59;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x48u, 4u);
    goto block_19;
    block_12: ;
    int take_branch_12 = gpr[5] != 0u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_12) {
        goto block_30;
    }
    int take_branch_14 = gpr[4] != 0u;
    if (take_branch_14) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
        goto block_55;
    }
    goto block_59;
    block_19: ;
    fpr[13] = 0u;
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[13]);
    int take_branch_22 = condition == 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_22) {
        goto block_59;
    }
    gpr[31] = 0x088bedc8u;
    gpr[5] = 0u | 0x17u;
    const uint32_t arguments_24[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_24;
    mhx_floating_registers floating_in_24;
    memcpy(floating_in_24.fpr, fpr, sizeof fpr);
    floating_in_24.condition = condition;
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x088bfbc4u, 0x088bedc8u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_59;
    block_30: ;
    gpr[31] = 0x088bede0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    mhx_floating_registers floating_in_30;
    memcpy(floating_in_30.fpr, fpr, sizeof fpr);
    floating_in_30.condition = condition;
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x0880e1d0u, 0x088bede0u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & 0x2u;
    int take_branch_34 = gpr[4] == 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_34) {
        goto block_59;
    }
    gpr[31] = 0x088bedf8u;
    gpr[5] = 0u | 0x15u;
    const uint32_t arguments_36[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_36;
    mhx_floating_registers floating_in_36;
    memcpy(floating_in_36.fpr, fpr, sizeof fpr);
    floating_in_36.condition = condition;
    mhx_floating_return floating_out_36;
    environment->call(memory->context, 0x088bfbc4u, 0x088bedf8u, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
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
    gpr[5] = 0x00030000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088bee08u;
    gpr[5] = gpr[5] + (143u);
    const uint32_t arguments_40[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_40;
    mhx_floating_registers floating_in_40;
    memcpy(floating_in_40.fpr, fpr, sizeof fpr);
    floating_in_40.condition = condition;
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x08804544u, 0x088bee08u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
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
    gpr[6] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = gpr[16] + (44u);
    gpr[31] = 0x088bee18u;
    gpr[4] = 0u | 0x56u;
    const uint32_t arguments_44[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_44;
    mhx_floating_registers floating_in_44;
    memcpy(floating_in_44.fpr, fpr, sizeof fpr);
    floating_in_44.condition = condition;
    mhx_floating_return floating_out_44;
    environment->call(memory->context, 0x0894dd34u, 0x088bee18u, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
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
    fpr[12] = 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x50u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_59;
    block_55: ;
    int take_branch_55 = gpr[4] == 0u;
    if (take_branch_55) {
        goto block_59;
    }
    gpr[31] = 0x088bee4cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_57[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_57;
    mhx_floating_registers floating_in_57;
    memcpy(floating_in_57.fpr, fpr, sizeof fpr);
    floating_in_57.condition = condition;
    mhx_floating_return floating_out_57;
    environment->call(memory->context, 0x088c3690u, 0x088bee4cu, sp, arguments_57, &floating_in_57, &returned_57, &floating_out_57);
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
    block_59: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088ea884(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    int take_branch_6 = gpr[5] == 0u;
    if (take_branch_6) {
        gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
        goto block_15;
    }
    int take_branch_8 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_8) {
        goto block_57;
    }
    int take_branch_10 = (gpr[4] ^ 0x80000000u) <= 0x80000000u;
    gpr[5] = 0u | 0xc000u;
    if (take_branch_10) {
        goto block_20;
    }
    goto block_34;
    block_15: ;
    int take_branch_15 = gpr[4] != 0u;
    gpr[4] = 0u | 0xfu;
    if (take_branch_15) {
        goto block_44;
    }
    goto block_57;
    block_20: ;
    gpr[31] = 0x088ea8dcu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_20[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_20;
    environment->call(memory->context, 0x088eaa60u, 0x088ea8dcu, sp, arguments_20, &returned_20);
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
    int take_branch_22 = gpr[2] == 0u;
    if (take_branch_22) {
        goto block_28;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_57;
    block_28: ;
    gpr[31] = 0x088ea8fcu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_28[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_28;
    environment->call(memory->context, 0x088eabf4u, 0x088ea8fcu, sp, arguments_28, &returned_28);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (2u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_57;
    block_34: ;
    gpr[31] = 0x088ea914u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_34[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_34;
    environment->call(memory->context, 0x088eab04u, 0x088ea914u, sp, arguments_34, &returned_34);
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
    int take_branch_36 = gpr[2] == 0u;
    if (take_branch_36) {
        goto block_57;
    }
    gpr[31] = 0x088ea924u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_38[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_38;
    environment->call(memory->context, 0x088eabf4u, 0x088ea924u, sp, arguments_38, &returned_38);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_57;
    block_44: ;
    memory->write(memory->context, gpr[16] + 0xe4u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x088ea94cu;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_48[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_48;
    environment->call(memory->context, 0x0880701cu, 0x088ea94cu, sp, arguments_48, &returned_48);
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
    gpr[5] = 0x00030000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088ea95cu;
    gpr[5] = gpr[5] + (239u);
    const uint32_t arguments_52[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_52;
    environment->call(memory->context, 0x08804544u, 0x088ea95cu, sp, arguments_52, &returned_52);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    block_57: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_088d5818(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_6 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    if (take_branch_6) {
        gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
        goto block_13;
    }
    int take_branch_8 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_8) {
        fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
        goto block_45;
    }
    gpr[17] = gpr[16] + (240u);
    goto block_18;
    block_13: ;
    int take_branch_13 = gpr[4] != 0u;
    if (take_branch_13) {
        goto block_38;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    goto block_45;
    block_18: ;
    gpr[31] = 0x088d5868u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_18[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_18;
    mhx_floating_registers floating_in_18;
    memcpy(floating_in_18.fpr, fpr, sizeof fpr);
    floating_in_18.condition = condition;
    mhx_floating_return floating_out_18;
    environment->call(memory->context, 0x089267d8u, 0x088d5868u, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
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
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x103u;
    gpr[31] = 0x088d5878u;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_22[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_22;
    mhx_floating_registers floating_in_22;
    memcpy(floating_in_22.fpr, fpr, sizeof fpr);
    floating_in_22.condition = condition;
    mhx_floating_return floating_out_22;
    environment->call(memory->context, 0x08807928u, 0x088d5878u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (109u), 1u) & 0xffu);
    int take_branch_25 = gpr[4] == 0u;
    if (take_branch_25) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
        goto block_33;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (204u), 4u);
    int take_branch_28 = gpr[4] == 0u;
    gpr[5] = 0x42340000u;
    if (take_branch_28) {
        goto block_32;
    }
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[4] + 0x1cu, 4u, fpr[12]);
    block_32: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    block_33: ;
    gpr[5] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[5] & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_44;
    block_38: ;
    gpr[31] = 0x088d58b8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_38[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_38;
    mhx_floating_registers floating_in_38;
    memcpy(floating_in_38.fpr, fpr, sizeof fpr);
    floating_in_38.condition = condition;
    mhx_floating_return floating_out_38;
    environment->call(memory->context, 0x08804000u, 0x088d58b8u, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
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
    gpr[31] = 0x088d58c0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_40[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_40;
    mhx_floating_registers floating_in_40;
    memcpy(floating_in_40.fpr, fpr, sizeof fpr);
    floating_in_40.condition = condition;
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x08804020u, 0x088d58c0u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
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
    gpr[31] = 0x088d58c8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_42[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_42;
    mhx_floating_registers floating_in_42;
    memcpy(floating_in_42.fpr, fpr, sizeof fpr);
    floating_in_42.condition = condition;
    mhx_floating_return floating_out_42;
    environment->call(memory->context, 0x08804040u, 0x088d58c8u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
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
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    block_45: ;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    memory->write(memory->context, gpr[16] + 0x120u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    memory->write(memory->context, gpr[16] + 0x124u, 4u, fpr[13]);
    memory->write(memory->context, gpr[16] + 0x128u, 4u, fpr[12]);
    gpr[31] = 0x088d58e8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_50[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_50;
    mhx_floating_registers floating_in_50;
    memcpy(floating_in_50.fpr, fpr, sizeof fpr);
    floating_in_50.condition = condition;
    mhx_floating_return floating_out_50;
    environment->call(memory->context, 0x088073ccu, 0x088d58e8u, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08868f48(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_5 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    if (take_branch_5) {
        gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
        goto block_12;
    }
    int take_branch_7 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_7) {
        goto block_70;
    }
    gpr[4] = gpr[16] | 0u;
    goto block_17;
    block_12: ;
    int take_branch_12 = gpr[4] != 0u;
    if (take_branch_12) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
        goto block_45;
    }
    goto block_70;
    block_17: ;
    gpr[5] = 0u | 0x1u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x08868f9cu;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_19[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_19;
    mhx_floating_registers floating_in_19;
    memcpy(floating_in_19.fpr, fpr, sizeof fpr);
    floating_in_19.condition = condition;
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x0880701cu, 0x08868f9cu, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[12] = 0u;
    gpr[4] = gpr[4] & 0x4u;
    int take_branch_24 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0x134u, 4u, fpr[12]);
    if (take_branch_24) {
        goto block_32;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x44u, 4u);
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    fpr[12] = fpr[12] ^ 0x80000000u;
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    gpr[4] = gpr[4] + (1u);
    goto block_43;
    block_32: ;
    gpr[4] = 0x3fe60000u;
    gpr[4] = gpr[4] | 0x6666u;
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    fpr[12] = gpr[4];
    gpr[5] = 0x00010000u;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08868fecu;
    gpr[5] = gpr[5] + (47u);
    const uint32_t arguments_39[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_39;
    mhx_floating_registers floating_in_39;
    memcpy(floating_in_39.fpr, fpr, sizeof fpr);
    floating_in_39.condition = condition;
    mhx_floating_return floating_out_39;
    environment->call(memory->context, 0x08804544u, 0x08868fecu, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    block_43: ;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    block_45: ;
    int take_branch_45 = gpr[4] == 0u;
    if (take_branch_45) {
        goto block_70;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = gpr[5] ^ 0x8000u;
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[5] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[5] & 0xffffu);
    gpr[5] = 0u | 0u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x08869028u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_54[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_54;
    mhx_floating_registers floating_in_54;
    memcpy(floating_in_54.fpr, fpr, sizeof fpr);
    floating_in_54.condition = condition;
    mhx_floating_return floating_out_54;
    environment->call(memory->context, 0x0880701cu, 0x08869028u, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = 0u | 0x4000u;
    int take_branch_58 = gpr[4] != gpr[5];
    gpr[4] = 0xbf950000u;
    if (take_branch_58) {
        goto block_65;
    }
    gpr[4] = 0x3f950000u;
    gpr[4] = gpr[4] | 0x5555u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    goto block_68;
    block_65: ;
    gpr[4] = gpr[4] | 0x5555u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    block_68: ;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    block_70: ;
    gpr[31] = 0x08869068u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_70[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_70;
    mhx_floating_registers floating_in_70;
    memcpy(floating_in_70.fpr, fpr, sizeof fpr);
    floating_in_70.condition = condition;
    mhx_floating_return floating_out_70;
    environment->call(memory->context, 0x08804000u, 0x08869068u, sp, arguments_70, &floating_in_70, &returned_70, &floating_out_70);
    memcpy(fpr, floating_out_70.fpr, sizeof floating_out_70.fpr);
    condition = floating_out_70.condition;
    gpr[1] = returned_70.at;
    gpr[2] = returned_70.v0;
    gpr[3] = returned_70.v1;
    gpr[4] = returned_70.a0;
    gpr[5] = returned_70.a1;
    gpr[6] = returned_70.a2;
    gpr[7] = returned_70.a3;
    gpr[8] = returned_70.t0;
    gpr[9] = returned_70.t1;
    gpr[10] = returned_70.t2;
    gpr[11] = returned_70.t3;
    gpr[12] = returned_70.t4;
    gpr[13] = returned_70.t5;
    gpr[14] = returned_70.t6;
    gpr[15] = returned_70.t7;
    gpr[24] = returned_70.t8;
    gpr[25] = returned_70.t9;
    gpr[31] = 0x08869070u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_72[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_72;
    mhx_floating_registers floating_in_72;
    memcpy(floating_in_72.fpr, fpr, sizeof fpr);
    floating_in_72.condition = condition;
    mhx_floating_return floating_out_72;
    environment->call(memory->context, 0x088040d8u, 0x08869070u, sp, arguments_72, &floating_in_72, &returned_72, &floating_out_72);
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
    gpr[31] = 0x08869078u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_74[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_74;
    mhx_floating_registers floating_in_74;
    memcpy(floating_in_74.fpr, fpr, sizeof fpr);
    floating_in_74.condition = condition;
    mhx_floating_return floating_out_74;
    environment->call(memory->context, 0x0880e1d0u, 0x08869078u, sp, arguments_74, &floating_in_74, &returned_74, &floating_out_74);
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
    gpr[5] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = gpr[5] & 0x2u;
    int take_branch_78 = gpr[5] == 0u;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    if (take_branch_78) {
        goto block_93;
    }
    fpr[12] = 0u;
    gpr[5] = gpr[4] & 0x4u;
    int take_branch_82 = gpr[5] == 0u;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    if (take_branch_82) {
        goto block_89;
    }
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088690a8u;
    gpr[5] = gpr[5] + (43u);
    const uint32_t arguments_86[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_86;
    mhx_floating_registers floating_in_86;
    memcpy(floating_in_86.fpr, fpr, sizeof fpr);
    floating_in_86.condition = condition;
    mhx_floating_return floating_out_86;
    environment->call(memory->context, 0x08804544u, 0x088690a8u, sp, arguments_86, &floating_in_86, &returned_86, &floating_out_86);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    block_89: ;
    gpr[5] = 0u - 5u;
    gpr[4] = gpr[4] & gpr[5];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    goto block_95;
    block_93: ;
    gpr[4] = gpr[4] | 0x4u;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    block_95: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0886b674(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 52u, 4u, gpr[16]);
    memory->write(memory->context, sp + 56u, 4u, gpr[17]);
    gpr[16] = gpr[4] | 0u;
    gpr[17] = sp + (16u);
    gpr[4] = gpr[17] | 0u;
    memory->write(memory->context, sp + 60u, 4u, gpr[31]);
    gpr[31] = 0x0886b698u;
    gpr[5] = gpr[16] | 0u;
    const uint32_t arguments_7[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_7;
    mhx_floating_registers floating_in_7;
    memcpy(floating_in_7.fpr, fpr, sizeof fpr);
    floating_in_7.condition = condition;
    mhx_floating_return floating_out_7;
    environment->call(memory->context, 0x08805928u, 0x0886b698u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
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
    gpr[4] = 0u | 0x81u;
    gpr[31] = 0x0886b6a4u;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0894cf58u, 0x0886b6a4u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    fpr[12] = memory->read(memory->context, gpr[16] + 0x80u, 4u);
    gpr[4] = 0x3f800000u;
    fpr[13] = gpr[4];
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[13]);
    int take_branch_17 = condition != 0u;
    gpr[4] = 0x3f000000u;
    if (take_branch_17) {
        goto block_29;
    }
    gpr[17] = sp + (28u);
    gpr[4] = gpr[17] | 0u;
    gpr[31] = 0x0886b6d0u;
    gpr[5] = gpr[16] | 0u;
    const uint32_t arguments_21[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_21;
    mhx_floating_registers floating_in_21;
    memcpy(floating_in_21.fpr, fpr, sizeof fpr);
    floating_in_21.condition = condition;
    mhx_floating_return floating_out_21;
    environment->call(memory->context, 0x08805928u, 0x0886b6d0u, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
    memcpy(fpr, floating_out_21.fpr, sizeof floating_out_21.fpr);
    condition = floating_out_21.condition;
    gpr[1] = returned_21.at;
    gpr[2] = returned_21.v0;
    gpr[3] = returned_21.v1;
    gpr[4] = returned_21.a0;
    gpr[5] = returned_21.a1;
    gpr[6] = returned_21.a2;
    gpr[7] = returned_21.a3;
    gpr[8] = returned_21.t0;
    gpr[9] = returned_21.t1;
    gpr[10] = returned_21.t2;
    gpr[11] = returned_21.t3;
    gpr[12] = returned_21.t4;
    gpr[13] = returned_21.t5;
    gpr[14] = returned_21.t6;
    gpr[15] = returned_21.t7;
    gpr[24] = returned_21.t8;
    gpr[25] = returned_21.t9;
    gpr[4] = gpr[17] | 0u;
    gpr[31] = 0x0886b6dcu;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_24[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_24;
    mhx_floating_registers floating_in_24;
    memcpy(floating_in_24.fpr, fpr, sizeof fpr);
    floating_in_24.condition = condition;
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x0886af04u, 0x0886b6dcu, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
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
    gpr[5] = 0x00010000u;
    goto block_42;
    block_29: ;
    fpr[13] = gpr[4];
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[13]);
    int take_branch_32 = condition != 0u;
    gpr[5] = 0x00010000u;
    if (take_branch_32) {
        goto block_42;
    }
    gpr[17] = sp + (40u);
    gpr[4] = gpr[17] | 0u;
    gpr[31] = 0x0886b70cu;
    gpr[5] = gpr[16] | 0u;
    const uint32_t arguments_36[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_36;
    mhx_floating_registers floating_in_36;
    memcpy(floating_in_36.fpr, fpr, sizeof fpr);
    floating_in_36.condition = condition;
    mhx_floating_return floating_out_36;
    environment->call(memory->context, 0x08805928u, 0x0886b70cu, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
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
    gpr[4] = gpr[17] | 0u;
    gpr[31] = 0x0886b718u;
    gpr[5] = 0u | 0x1u;
    const uint32_t arguments_39[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_39;
    mhx_floating_registers floating_in_39;
    memcpy(floating_in_39.fpr, fpr, sizeof fpr);
    floating_in_39.condition = condition;
    mhx_floating_return floating_out_39;
    environment->call(memory->context, 0x0886af04u, 0x0886b718u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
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
    gpr[5] = 0x00010000u;
    block_42: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0886b728u;
    gpr[5] = gpr[5] + (117u);
    const uint32_t arguments_43[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_43;
    mhx_floating_registers floating_in_43;
    memcpy(floating_in_43.fpr, fpr, sizeof fpr);
    floating_in_43.condition = condition;
    mhx_floating_return floating_out_43;
    environment->call(memory->context, 0x08804544u, 0x0886b728u, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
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
    gpr[4] = 0u | 0x3u;
    memory->write(memory->context, gpr[16] + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088561d8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 36u, 4u, gpr[16]);
    memory->write(memory->context, sp + 40u, 4u, gpr[17]);
    gpr[16] = gpr[4] | 0u;
    gpr[17] = 0u | 0x1u;
    memory->write(memory->context, sp + 44u, 4u, gpr[18]);
    gpr[18] = gpr[16] + (240u);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, sp + 0x20u, 4u, fpr[20]);
    memory->write(memory->context, sp + 48u, 4u, gpr[31]);
    gpr[31] = 0x08856208u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x089267d8u, 0x08856208u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x61u;
    gpr[31] = 0x08856218u;
    gpr[6] = gpr[18] | 0u;
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    mhx_floating_registers floating_in_14;
    memcpy(floating_in_14.fpr, fpr, sizeof fpr);
    floating_in_14.condition = condition;
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x08807928u, 0x08856218u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (204u), 4u);
    int take_branch_17 = gpr[4] == 0u;
    gpr[4] = 0u | 0x5u;
    if (take_branch_17) {
        goto block_55;
    }
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[20] = 0u;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[17] & 0xffu);
    fpr[13] = fpr[20];
    gpr[4] = gpr[4] | 0x1u;
    fpr[14] = fpr[20];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    fpr[15] = fpr[20];
    gpr[6] = 0x41000000u;
    gpr[5] = gpr[16] + (708u);
    fpr[12] = gpr[6];
    gpr[31] = 0x08856258u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    mhx_floating_registers floating_in_30;
    memcpy(floating_in_30.fpr, fpr, sizeof fpr);
    floating_in_30.condition = condition;
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x0880dbc0u, 0x08856258u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[13] = fpr[20];
    gpr[6] = 0x40c00000u;
    fpr[14] = fpr[20];
    gpr[4] = gpr[4] | 0x1u;
    fpr[15] = fpr[20];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    fpr[12] = gpr[6];
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = gpr[16] + (332u);
    gpr[4] = gpr[4] | 0x4u;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    gpr[31] = 0x08856290u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_44[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_44;
    mhx_floating_registers floating_in_44;
    memcpy(floating_in_44.fpr, fpr, sizeof fpr);
    floating_in_44.condition = condition;
    mhx_floating_return floating_out_44;
    environment->call(memory->context, 0x0880da5cu, 0x08856290u, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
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
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[17] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[17] & 0xffu);
    gpr[4] = 0u | 0x3du;
    gpr[17] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    int take_branch_50 = gpr[17] == 0u;
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[4] & 0xffu);
    if (take_branch_50) {
        goto block_63;
    }
    gpr[4] = 0x41200000u;
    goto block_101;
    block_55: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    fpr[20] = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_63: ;
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[20]);
    gpr[4] = gpr[5] + (16384u);
    gpr[6] = gpr[4] & 0x8000u;
    gpr[4] = 0x40000000u;
    fpr[12] = gpr[4];
    int take_branch_69 = gpr[6] == 0u;
    gpr[4] = gpr[16] + (68u);
    if (take_branch_69) {
        goto block_79;
    }
    gpr[6] = gpr[4] | 0u;
    gpr[4] = gpr[5] | 0u;
    gpr[31] = 0x08856304u;
    gpr[5] = gpr[6] | 0u;
    const uint32_t arguments_73[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_73;
    mhx_floating_registers floating_in_73;
    memcpy(floating_in_73.fpr, fpr, sizeof fpr);
    floating_in_73.condition = condition;
    mhx_floating_return floating_out_73;
    environment->call(memory->context, 0x08926514u, 0x08856304u, sp, arguments_73, &floating_in_73, &returned_73, &floating_out_73);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[20]);
    gpr[4] = gpr[4] & 0x8000u;
    goto block_85;
    block_79: ;
    gpr[6] = gpr[4] | 0u;
    gpr[4] = gpr[5] | 0u;
    gpr[31] = 0x08856324u;
    gpr[5] = gpr[6] | 0u;
    const uint32_t arguments_81[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_81;
    mhx_floating_registers floating_in_81;
    memcpy(floating_in_81.fpr, fpr, sizeof fpr);
    floating_in_81.condition = condition;
    mhx_floating_return floating_out_81;
    environment->call(memory->context, 0x08926514u, 0x08856324u, sp, arguments_81, &floating_in_81, &returned_81, &floating_out_81);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[4] = gpr[4] & 0x8000u;
    block_85: ;
    gpr[5] = 0xbe190000u;
    gpr[5] = gpr[5] | 0x999au;
    fpr[12] = gpr[5];
    int take_branch_88 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    if (take_branch_88) {
        goto block_93;
    }
    gpr[4] = 0u | 0x4000u;
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    goto block_95;
    block_93: ;
    gpr[4] = 0u | 0xc000u;
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    block_95: ;
    gpr[5] = 0x00020000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08856364u;
    gpr[5] = gpr[5] + (67u);
    const uint32_t arguments_97[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_97;
    mhx_floating_registers floating_in_97;
    memcpy(floating_in_97.fpr, fpr, sizeof fpr);
    floating_in_97.condition = condition;
    mhx_floating_return floating_out_97;
    environment->call(memory->context, 0x08804544u, 0x08856364u, sp, arguments_97, &floating_in_97, &returned_97, &floating_out_97);
    memcpy(fpr, floating_out_97.fpr, sizeof floating_out_97.fpr);
    condition = floating_out_97.condition;
    gpr[1] = returned_97.at;
    gpr[2] = returned_97.v0;
    gpr[3] = returned_97.v1;
    gpr[4] = returned_97.a0;
    gpr[5] = returned_97.a1;
    gpr[6] = returned_97.a2;
    gpr[7] = returned_97.a3;
    gpr[8] = returned_97.t0;
    gpr[9] = returned_97.t1;
    gpr[10] = returned_97.t2;
    gpr[11] = returned_97.t3;
    gpr[12] = returned_97.t4;
    gpr[13] = returned_97.t5;
    gpr[14] = returned_97.t6;
    gpr[15] = returned_97.t7;
    gpr[24] = returned_97.t8;
    gpr[25] = returned_97.t9;
    goto block_110;
    block_101: ;
    fpr[12] = gpr[4];
    gpr[5] = 0x40800000u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    gpr[4] = 0u | 0x1u;
    int take_branch_105 = gpr[17] != gpr[4];
    fpr[12] = gpr[5];
    if (take_branch_105) {
        goto block_109;
    }
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    goto block_110;
    block_109: ;
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    block_110: ;
    gpr[31] = 0x08856398u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_110[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_110;
    mhx_floating_registers floating_in_110;
    memcpy(floating_in_110.fpr, fpr, sizeof fpr);
    floating_in_110.condition = condition;
    mhx_floating_return floating_out_110;
    environment->call(memory->context, 0x088563b4u, 0x08856398u, sp, arguments_110, &floating_in_110, &returned_110, &floating_out_110);
    memcpy(fpr, floating_out_110.fpr, sizeof floating_out_110.fpr);
    condition = floating_out_110.condition;
    gpr[1] = returned_110.at;
    gpr[2] = returned_110.v0;
    gpr[3] = returned_110.v1;
    gpr[4] = returned_110.a0;
    gpr[5] = returned_110.a1;
    gpr[6] = returned_110.a2;
    gpr[7] = returned_110.a3;
    gpr[8] = returned_110.t0;
    gpr[9] = returned_110.t1;
    gpr[10] = returned_110.t2;
    gpr[11] = returned_110.t3;
    gpr[12] = returned_110.t4;
    gpr[13] = returned_110.t5;
    gpr[14] = returned_110.t6;
    gpr[15] = returned_110.t7;
    gpr[24] = returned_110.t8;
    gpr[25] = returned_110.t9;
    fpr[20] = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088e9454(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 28u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (152u), 4u);
    memory->write(memory->context, sp + 32u, 4u, gpr[17]);
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    int take_branch_6 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    if (take_branch_6) {
        gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
        goto block_13;
    }
    int take_branch_8 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_8) {
        gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        goto block_90;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    goto block_18;
    block_13: ;
    int take_branch_13 = gpr[4] != 0u;
    if (take_branch_13) {
        goto block_48;
    }
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    goto block_90;
    block_18: ;
    int take_branch_18 = gpr[4] == 0u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_18) {
        goto block_89;
    }
    memory->write(memory->context, gpr[16] + 0x98u, 4u, gpr[4]);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x1bu;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x088e94bcu;
    gpr[7] = 0u | 0u;
    const uint32_t arguments_24[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_24;
    mhx_floating_registers floating_in_24;
    memcpy(floating_in_24.fpr, fpr, sizeof fpr);
    floating_in_24.condition = condition;
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x0880701cu, 0x088e94bcu, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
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
    fpr[12] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    gpr[4] = 0x3f000000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    gpr[4] = memory->read(memory->context, gpr[16] + (160u), 4u);
    gpr[4] = gpr[4] < 0x00000001u;
    int take_branch_32 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0x30u, 4u, fpr[12]);
    if (take_branch_32) {
        goto block_41;
    }
    gpr[5] = 0x00010000u;
    gpr[6] = gpr[16] + (44u);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088e94f0u;
    gpr[5] = gpr[5] + (42u);
    const uint32_t arguments_37[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_37;
    mhx_floating_registers floating_in_37;
    memcpy(floating_in_37.fpr, fpr, sizeof fpr);
    floating_in_37.condition = condition;
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x0880462cu, 0x088e94f0u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
    memcpy(fpr, floating_out_37.fpr, sizeof floating_out_37.fpr);
    condition = floating_out_37.condition;
    gpr[1] = returned_37.at;
    gpr[2] = returned_37.v0;
    gpr[3] = returned_37.v1;
    gpr[4] = returned_37.a0;
    gpr[5] = returned_37.a1;
    gpr[6] = returned_37.a2;
    gpr[7] = returned_37.a3;
    gpr[8] = returned_37.t0;
    gpr[9] = returned_37.t1;
    gpr[10] = returned_37.t2;
    gpr[11] = returned_37.t3;
    gpr[12] = returned_37.t4;
    gpr[13] = returned_37.t5;
    gpr[14] = returned_37.t6;
    gpr[15] = returned_37.t7;
    gpr[24] = returned_37.t8;
    gpr[25] = returned_37.t9;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    goto block_90;
    block_41: ;
    gpr[31] = 0x088e9500u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_41[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_41;
    mhx_floating_registers floating_in_41;
    memcpy(floating_in_41.fpr, fpr, sizeof fpr);
    floating_in_41.condition = condition;
    mhx_floating_return floating_out_41;
    environment->call(memory->context, 0x088e9e30u, 0x088e9500u, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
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
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_48: ;
    gpr[31] = 0x088e951cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_48[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_48;
    mhx_floating_registers floating_in_48;
    memcpy(floating_in_48.fpr, fpr, sizeof fpr);
    floating_in_48.condition = condition;
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x08804000u, 0x088e951cu, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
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
    gpr[31] = 0x088e9524u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_50[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_50;
    mhx_floating_registers floating_in_50;
    memcpy(floating_in_50.fpr, fpr, sizeof fpr);
    floating_in_50.condition = condition;
    mhx_floating_return floating_out_50;
    environment->call(memory->context, 0x088040d8u, 0x088e9524u, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & 0x2u;
    int take_branch_54 = gpr[4] == 0u;
    if (take_branch_54) {
        gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        goto block_90;
    }
    memory->write(memory->context, gpr[16] + 0x98u, 4u, 0u);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x1cu;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x088e954cu;
    gpr[7] = 0u | 0u;
    const uint32_t arguments_60[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_60;
    mhx_floating_registers floating_in_60;
    memcpy(floating_in_60.fpr, fpr, sizeof fpr);
    floating_in_60.condition = condition;
    mhx_floating_return floating_out_60;
    environment->call(memory->context, 0x0880701cu, 0x088e954cu, sp, arguments_60, &floating_in_60, &returned_60, &floating_out_60);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (160u), 4u);
    gpr[17] = gpr[16] + (44u);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0xa0u, 4u, gpr[4]);
    fpr[12] = memory->read(memory->context, gpr[17] + 0x4u, 4u);
    fpr[13] = memory->read(memory->context, gpr[17] + 0x0u, 4u);
    gpr[4] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[17] + 0x8u, 4u);
    memory->write(memory->context, sp + 0x14u, 4u, gpr[4]);
    fpr[15] = memory->read(memory->context, sp + 0x14u, 4u);
    gpr[4] = fpr[13];
    gpr[6] = 0x41500000u;
    gpr[5] = fpr[14];
    fpr[16] = gpr[6];
    memory->write(memory->context, sp + 0x10u, 4u, gpr[4]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[15]) - mhx_float32(fpr[16]));
    memory->write(memory->context, sp + 0x18u, 4u, gpr[5]);
    gpr[5] = sp + (16u);
    gpr[4] = 0u | 0x11u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x088e95a4u;
    memory->write(memory->context, sp + 0x14u, 4u, fpr[12]);
    const uint32_t arguments_82[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_82;
    mhx_floating_registers floating_in_82;
    memcpy(floating_in_82.fpr, fpr, sizeof fpr);
    floating_in_82.condition = condition;
    mhx_floating_return floating_out_82;
    environment->call(memory->context, 0x0894dd34u, 0x088e95a4u, sp, arguments_82, &floating_in_82, &returned_82, &floating_out_82);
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
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[6] = gpr[17] | 0u;
    gpr[31] = 0x088e95b8u;
    gpr[5] = gpr[5] + (79u);
    const uint32_t arguments_87[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_87;
    mhx_floating_registers floating_in_87;
    memcpy(floating_in_87.fpr, fpr, sizeof fpr);
    floating_in_87.condition = condition;
    mhx_floating_return floating_out_87;
    environment->call(memory->context, 0x0880462cu, 0x088e95b8u, sp, arguments_87, &floating_in_87, &returned_87, &floating_out_87);
    memcpy(fpr, floating_out_87.fpr, sizeof floating_out_87.fpr);
    condition = floating_out_87.condition;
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
    block_89: ;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    block_90: ;
    gpr[4] = gpr[4] & 0x4u;
    int take_branch_91 = gpr[4] == 0u;
    if (take_branch_91) {
        goto block_106;
    }
    fpr[12] = 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    gpr[6] = 0x3fc00000u;
    gpr[5] = 0u | 0xc000u;
    fpr[12] = gpr[6];
    int take_branch_99 = gpr[4] != gpr[5];
    fpr[13] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    if (take_branch_99) {
        goto block_104;
    }
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x2cu, 4u, fpr[12]);
    goto block_106;
    block_104: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x2cu, 4u, fpr[12]);
    block_106: ;
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088b1a8c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[5] = 0u | 0xffu;
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_6 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[5] & 0xffffu);
    if (take_branch_6) {
        goto block_12;
    }
    int take_branch_8 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_8) {
        fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
        goto block_56;
    }
    gpr[4] = 0x40400000u;
    goto block_18;
    block_12: ;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    int take_branch_13 = gpr[4] != 0u;
    if (take_branch_13) {
        goto block_51;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    goto block_56;
    block_18: ;
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    fpr[13] = gpr[4];
    gpr[6] = 0u | 0x4000u;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x70u, 4u);
    int take_branch_22 = gpr[5] != gpr[6];
    gpr[4] = gpr[16] + (68u);
    if (take_branch_22) {
        goto block_32;
    }
    fpr[14] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = gpr[4] | 0u;
    gpr[4] = fpr[14];
    fpr[12] = fpr[13];
    gpr[31] = 0x088b1b04u;
    gpr[4] = gpr[4] & 0xffffu;
    const uint32_t arguments_28[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_28;
    mhx_floating_registers floating_in_28;
    memcpy(floating_in_28.fpr, fpr, sizeof fpr);
    floating_in_28.condition = condition;
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x08926514u, 0x088b1b04u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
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
    gpr[5] = gpr[16] + (44u);
    goto block_40;
    block_32: ;
    fpr[12] = fpr[12] ^ 0x80000000u;
    gpr[5] = gpr[4] | 0u;
    fpr[14] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[14];
    fpr[12] = fpr[13];
    gpr[31] = 0x088b1b28u;
    gpr[4] = gpr[4] & 0xffffu;
    const uint32_t arguments_37[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_37;
    mhx_floating_registers floating_in_37;
    memcpy(floating_in_37.fpr, fpr, sizeof fpr);
    floating_in_37.condition = condition;
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x08926514u, 0x088b1b28u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
    memcpy(fpr, floating_out_37.fpr, sizeof floating_out_37.fpr);
    condition = floating_out_37.condition;
    gpr[1] = returned_37.at;
    gpr[2] = returned_37.v0;
    gpr[3] = returned_37.v1;
    gpr[4] = returned_37.a0;
    gpr[5] = returned_37.a1;
    gpr[6] = returned_37.a2;
    gpr[7] = returned_37.a3;
    gpr[8] = returned_37.t0;
    gpr[9] = returned_37.t1;
    gpr[10] = returned_37.t2;
    gpr[11] = returned_37.t3;
    gpr[12] = returned_37.t4;
    gpr[13] = returned_37.t5;
    gpr[14] = returned_37.t6;
    gpr[15] = returned_37.t7;
    gpr[24] = returned_37.t8;
    gpr[25] = returned_37.t9;
    gpr[5] = gpr[16] + (44u);
    block_40: ;
    gpr[31] = 0x088b1b34u;
    gpr[4] = 0u | 0xe8u;
    const uint32_t arguments_40[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_40;
    mhx_floating_registers floating_in_40;
    memcpy(floating_in_40.fpr, fpr, sizeof fpr);
    floating_in_40.condition = condition;
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x0894cf58u, 0x088b1b34u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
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
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088b1b44u;
    gpr[5] = gpr[5] + (22u);
    const uint32_t arguments_44[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_44;
    mhx_floating_registers floating_in_44;
    memcpy(floating_in_44.fpr, fpr, sizeof fpr);
    floating_in_44.condition = condition;
    mhx_floating_return floating_out_44;
    environment->call(memory->context, 0x08804544u, 0x088b1b44u, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    goto block_55;
    block_51: ;
    gpr[31] = 0x088b1b60u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_51[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_51;
    mhx_floating_registers floating_in_51;
    memcpy(floating_in_51.fpr, fpr, sizeof fpr);
    floating_in_51.condition = condition;
    mhx_floating_return floating_out_51;
    environment->call(memory->context, 0x08804000u, 0x088b1b60u, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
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
    gpr[31] = 0x088b1b68u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_53[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_53;
    mhx_floating_registers floating_in_53;
    memcpy(floating_in_53.fpr, fpr, sizeof fpr);
    floating_in_53.condition = condition;
    mhx_floating_return floating_out_53;
    environment->call(memory->context, 0x08804020u, 0x088b1b68u, sp, arguments_53, &floating_in_53, &returned_53, &floating_out_53);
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
    block_55: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    block_56: ;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    memory->write(memory->context, gpr[16] + 0x120u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    memory->write(memory->context, gpr[16] + 0x124u, 4u, fpr[13]);
    memory->write(memory->context, gpr[16] + 0x128u, 4u, fpr[12]);
    gpr[31] = 0x088b1b88u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_61[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_61;
    mhx_floating_registers floating_in_61;
    memcpy(floating_in_61.fpr, fpr, sizeof fpr);
    floating_in_61.condition = condition;
    mhx_floating_return floating_out_61;
    environment->call(memory->context, 0x088073ccu, 0x088b1b88u, sp, arguments_61, &floating_in_61, &returned_61, &floating_out_61);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (799u), 1u) & 0xffu);
    int take_branch_64 = gpr[4] == 0u;
    gpr[5] = 0x41200000u;
    if (take_branch_64) {
        goto block_70;
    }
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    block_70: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088b1bb0u;
    fpr[12] = gpr[5];
    const uint32_t arguments_71[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_71;
    mhx_floating_registers floating_in_71;
    memcpy(floating_in_71.fpr, fpr, sizeof fpr);
    floating_in_71.condition = condition;
    mhx_floating_return floating_out_71;
    environment->call(memory->context, 0x088041e8u, 0x088b1bb0u, sp, arguments_71, &floating_in_71, &returned_71, &floating_out_71);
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
    int take_branch_73 = gpr[2] == 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_73) {
        goto block_78;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    block_78: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08889814(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_5 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    if (take_branch_5) {
        goto block_12;
    }
    int take_branch_7 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_7) {
        goto block_84;
    }
    gpr[4] = 0u | 0x1u;
    goto block_19;
    block_12: ;
    int take_branch_12 = gpr[5] != 0u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_12) {
        goto block_54;
    }
    int take_branch_14 = gpr[4] != 0u;
    if (take_branch_14) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
        goto block_74;
    }
    goto block_84;
    block_19: ;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (156u), 4u);
    gpr[5] = 0u | 0x4u;
    memory->write(memory->context, gpr[4] + 0x72u, 1u, gpr[5] & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (792u), 2u) & 0xffffu);
    gpr[5] = 0u | 0x4000u;
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    int take_branch_27 = gpr[4] != gpr[5];
    gpr[4] = 0x3f800000u;
    if (take_branch_27) {
        goto block_33;
    }
    gpr[4] = 0xbf800000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    goto block_35;
    block_33: ;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    block_35: ;
    fpr[12] = 0u;
    gpr[4] = 0x3f860000u;
    gpr[4] = gpr[4] | 0x6667u;
    memory->write(memory->context, gpr[16] + 0x50u, 4u, fpr[12]);
    fpr[12] = gpr[4];
    gpr[5] = 0u | 0x2au;
    gpr[4] = 0xbe190000u;
    gpr[4] = gpr[4] | 0x999au;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    fpr[12] = gpr[4];
    gpr[6] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088898dcu;
    gpr[7] = 0u | 0u;
    const uint32_t arguments_48[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_48;
    mhx_floating_registers floating_in_48;
    memcpy(floating_in_48.fpr, fpr, sizeof fpr);
    floating_in_48.condition = condition;
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x0880701cu, 0x088898dcu, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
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
    gpr[5] = 0x00030000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088898ecu;
    gpr[5] = gpr[5] + (16u);
    const uint32_t arguments_52[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_52;
    mhx_floating_registers floating_in_52;
    memcpy(floating_in_52.fpr, fpr, sizeof fpr);
    floating_in_52.condition = condition;
    mhx_floating_return floating_out_52;
    environment->call(memory->context, 0x08804544u, 0x088898ecu, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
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
    block_54: ;
    gpr[31] = 0x088898f4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_54[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_54;
    mhx_floating_registers floating_in_54;
    memcpy(floating_in_54.fpr, fpr, sizeof fpr);
    floating_in_54.condition = condition;
    mhx_floating_return floating_out_54;
    environment->call(memory->context, 0x088041b4u, 0x088898f4u, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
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
    gpr[31] = 0x088898fcu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_56[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_56;
    mhx_floating_registers floating_in_56;
    memcpy(floating_in_56.fpr, fpr, sizeof fpr);
    floating_in_56.condition = condition;
    mhx_floating_return floating_out_56;
    environment->call(memory->context, 0x0880e1d0u, 0x088898fcu, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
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
    gpr[4] = gpr[4] & 0x2u;
    int take_branch_60 = gpr[4] == 0u;
    gpr[4] = 0u | 0x2u;
    if (take_branch_60) {
        goto block_84;
    }
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x1cu;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x08889924u;
    gpr[7] = 0u | 0u;
    const uint32_t arguments_66[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_66;
    mhx_floating_registers floating_in_66;
    memcpy(floating_in_66.fpr, fpr, sizeof fpr);
    floating_in_66.condition = condition;
    mhx_floating_return floating_out_66;
    environment->call(memory->context, 0x0880701cu, 0x08889924u, sp, arguments_66, &floating_in_66, &returned_66, &floating_out_66);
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
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x50u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    goto block_84;
    block_74: ;
    int take_branch_74 = gpr[4] == 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_74) {
        goto block_84;
    }
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    gpr[31] = 0x08889950u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_77[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_77;
    mhx_floating_registers floating_in_77;
    memcpy(floating_in_77.fpr, fpr, sizeof fpr);
    floating_in_77.condition = condition;
    mhx_floating_return floating_out_77;
    environment->call(memory->context, 0x08886808u, 0x08889950u, sp, arguments_77, &floating_in_77, &returned_77, &floating_out_77);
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
    gpr[31] = 0x0888995cu;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_80[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_80;
    mhx_floating_registers floating_in_80;
    memcpy(floating_in_80.fpr, fpr, sizeof fpr);
    floating_in_80.condition = condition;
    mhx_floating_return floating_out_80;
    environment->call(memory->context, 0x088865d8u, 0x0888995cu, sp, arguments_80, &floating_in_80, &returned_80, &floating_out_80);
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
    gpr[31] = 0x08889964u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_82[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_82;
    mhx_floating_registers floating_in_82;
    memcpy(floating_in_82.fpr, fpr, sizeof fpr);
    floating_in_82.condition = condition;
    mhx_floating_return floating_out_82;
    environment->call(memory->context, 0x08886af4u, 0x08889964u, sp, arguments_82, &floating_in_82, &returned_82, &floating_out_82);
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
    block_84: ;
    gpr[31] = 0x0888996cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_84[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_84;
    mhx_floating_registers floating_in_84;
    memcpy(floating_in_84.fpr, fpr, sizeof fpr);
    floating_in_84.condition = condition;
    mhx_floating_return floating_out_84;
    environment->call(memory->context, 0x08807100u, 0x0888996cu, sp, arguments_84, &floating_in_84, &returned_84, &floating_out_84);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088ad19c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (152u), 4u);
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, sp + 28u, 4u, gpr[18]);
    fpr[20] = 0u;
    gpr[18] = 0u | 0x3u;
    memory->write(memory->context, sp + 24u, 4u, gpr[17]);
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    int take_branch_10 = gpr[4] == 0u;
    gpr[17] = 0u | 0x1u;
    if (take_branch_10) {
        goto block_30;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (156u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_14 = gpr[5] != gpr[6];
    if (take_branch_14) {
        gpr[4] = memory->read(memory->context, gpr[16] + (164u), 4u);
        goto block_31;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (149u), 1u) & 0xffu);
    int take_branch_17 = gpr[5] == 0u;
    if (take_branch_17) {
        gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
        goto block_24;
    }
    gpr[31] = 0x088ad1f0u;
    const uint32_t arguments_19[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_19;
    mhx_floating_registers floating_in_19;
    memcpy(floating_in_19.fpr, fpr, sizeof fpr);
    floating_in_19.condition = condition;
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x0894e5c4u, 0x088ad1f0u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (164u), 4u);
    goto block_31;
    block_24: ;
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_28 = gpr[6];
    gpr[31] = 0x088ad214u;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_28[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_28;
    mhx_floating_registers floating_in_28;
    memcpy(floating_in_28.fpr, fpr, sizeof fpr);
    floating_in_28.condition = condition;
    mhx_floating_return floating_out_28;
    environment->call(memory->context, target_28, 0x088ad214u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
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
    block_30: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (164u), 4u);
    block_31: ;
    int take_branch_31 = gpr[4] == 0u;
    if (take_branch_31) {
        gpr[4] = memory->read(memory->context, gpr[16] + (204u), 4u);
        goto block_45;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (168u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_35 = gpr[5] != gpr[6];
    if (take_branch_35) {
        gpr[4] = memory->read(memory->context, gpr[16] + (204u), 4u);
        goto block_45;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_42 = gpr[6];
    gpr[31] = 0x088ad24cu;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_42[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_42;
    mhx_floating_registers floating_in_42;
    memcpy(floating_in_42.fpr, fpr, sizeof fpr);
    floating_in_42.condition = condition;
    mhx_floating_return floating_out_42;
    environment->call(memory->context, target_42, 0x088ad24cu, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (204u), 4u);
    block_45: ;
    int take_branch_45 = gpr[4] == 0u;
    gpr[4] = gpr[4] + (24u);
    if (take_branch_45) {
        goto block_48;
    }
    memory->write(memory->context, gpr[4] + 0x0u, 4u, fpr[20]);
    block_48: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (124u), 4u);
    gpr[4] = gpr[4] + (720u);
    memory->write(memory->context, gpr[4] + 0xc0u, 1u, 0u & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (124u), 4u);
    gpr[4] = gpr[4] + (2880u);
    memory->write(memory->context, gpr[4] + 0xc0u, 1u, 0u & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (124u), 4u);
    gpr[4] = gpr[4] + (5040u);
    memory->write(memory->context, gpr[4] + 0xc0u, 1u, 0u & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (124u), 4u);
    gpr[4] = gpr[4] + (5280u);
    memory->write(memory->context, gpr[4] + 0xc0u, 1u, 0u & 0xffu);
    gpr[5] = memory->read(memory->context, gpr[16] + (132u), 4u);
    int take_branch_65 = gpr[5] == 0u;
    gpr[4] = 0u | 0u;
    if (take_branch_65) {
        goto block_99;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (136u), 4u);
    gpr[6] = memory->read(memory->context, gpr[5] + (8u), 4u);
    int take_branch_69 = gpr[4] != gpr[6];
    gpr[4] = 0u | 0u;
    if (take_branch_69) {
        goto block_99;
    }
    gpr[4] = memory->read(memory->context, gpr[5] + (128u), 4u);
    int take_branch_72 = gpr[4] == 0u;
    if (take_branch_72) {
        gpr[4] = memory->read(memory->context, gpr[5] + (196u), 4u);
        goto block_87;
    }
    gpr[6] = memory->read(memory->context, gpr[5] + (132u), 4u);
    gpr[7] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_76 = gpr[6] != gpr[7];
    if (take_branch_76) {
        gpr[4] = memory->read(memory->context, gpr[5] + (196u), 4u);
        goto block_87;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_83 = gpr[6];
    gpr[31] = 0x088ad2f0u;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_83[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_83;
    mhx_floating_registers floating_in_83;
    memcpy(floating_in_83.fpr, fpr, sizeof fpr);
    floating_in_83.condition = condition;
    mhx_floating_return floating_out_83;
    environment->call(memory->context, target_83, 0x088ad2f0u, sp, arguments_83, &floating_in_83, &returned_83, &floating_out_83);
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
    gpr[5] = memory->read(memory->context, gpr[16] + (132u), 4u);
    gpr[4] = memory->read(memory->context, gpr[5] + (196u), 4u);
    block_87: ;
    gpr[4] = memory->read(memory->context, gpr[4] + (124u), 4u);
    memory->write(memory->context, gpr[4] + 0xc0u, 1u, 0u & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (132u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (196u), 4u);
    gpr[5] = 0u | 0x2u;
    gpr[4] = memory->read(memory->context, gpr[4] + (124u), 4u);
    gpr[4] = gpr[4] + (1200u);
    memory->write(memory->context, gpr[4] + 0xc0u, 1u, 0u & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (132u), 4u);
    gpr[31] = 0x088ad324u;
    gpr[4] = memory->read(memory->context, gpr[4] + (196u), 4u);
    const uint32_t arguments_96[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_96;
    mhx_floating_registers floating_in_96;
    memcpy(floating_in_96.fpr, fpr, sizeof fpr);
    floating_in_96.condition = condition;
    mhx_floating_return floating_out_96;
    environment->call(memory->context, 0x08960420u, 0x088ad324u, sp, arguments_96, &floating_in_96, &returned_96, &floating_out_96);
    memcpy(fpr, floating_out_96.fpr, sizeof floating_out_96.fpr);
    condition = floating_out_96.condition;
    gpr[1] = returned_96.at;
    gpr[2] = returned_96.v0;
    gpr[3] = returned_96.v1;
    gpr[4] = returned_96.a0;
    gpr[5] = returned_96.a1;
    gpr[6] = returned_96.a2;
    gpr[7] = returned_96.a3;
    gpr[8] = returned_96.t0;
    gpr[9] = returned_96.t1;
    gpr[10] = returned_96.t2;
    gpr[11] = returned_96.t3;
    gpr[12] = returned_96.t4;
    gpr[13] = returned_96.t5;
    gpr[14] = returned_96.t6;
    gpr[15] = returned_96.t7;
    gpr[24] = returned_96.t8;
    gpr[25] = returned_96.t9;
    gpr[4] = 0u | 0u;
    block_99: ;
    gpr[31] = 0x088ad330u;
    gpr[5] = 0u | 0x3cu;
    const uint32_t arguments_99[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_99;
    mhx_floating_registers floating_in_99;
    memcpy(floating_in_99.fpr, fpr, sizeof fpr);
    floating_in_99.condition = condition;
    mhx_floating_return floating_out_99;
    environment->call(memory->context, 0x0894f7dcu, 0x088ad330u, sp, arguments_99, &floating_in_99, &returned_99, &floating_out_99);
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
    gpr[4] = 0x42700000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x94u, 1u, gpr[17] & 0xffu);
    gpr[4] = 0xbe190000u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    gpr[4] = gpr[4] | 0x999au;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[20]);
    fpr[12] = gpr[4];
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    gpr[31] = 0x088ad360u;
    gpr[5] = 0u | 0x2u;
    const uint32_t arguments_111[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_111;
    mhx_floating_registers floating_in_111;
    memcpy(floating_in_111.fpr, fpr, sizeof fpr);
    floating_in_111.condition = condition;
    mhx_floating_return floating_out_111;
    environment->call(memory->context, 0x08960420u, 0x088ad360u, sp, arguments_111, &floating_in_111, &returned_111, &floating_out_111);
    memcpy(fpr, floating_out_111.fpr, sizeof floating_out_111.fpr);
    condition = floating_out_111.condition;
    gpr[1] = returned_111.at;
    gpr[2] = returned_111.v0;
    gpr[3] = returned_111.v1;
    gpr[4] = returned_111.a0;
    gpr[5] = returned_111.a1;
    gpr[6] = returned_111.a2;
    gpr[7] = returned_111.a3;
    gpr[8] = returned_111.t0;
    gpr[9] = returned_111.t1;
    gpr[10] = returned_111.t2;
    gpr[11] = returned_111.t3;
    gpr[12] = returned_111.t4;
    gpr[13] = returned_111.t5;
    gpr[14] = returned_111.t6;
    gpr[15] = returned_111.t7;
    gpr[24] = returned_111.t8;
    gpr[25] = returned_111.t9;
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088ad370u;
    gpr[5] = gpr[5] + (130u);
    const uint32_t arguments_115[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_115;
    mhx_floating_registers floating_in_115;
    memcpy(floating_in_115.fpr, fpr, sizeof fpr);
    floating_in_115.condition = condition;
    mhx_floating_return floating_out_115;
    environment->call(memory->context, 0x08804544u, 0x088ad370u, sp, arguments_115, &floating_in_115, &returned_115, &floating_out_115);
    memcpy(fpr, floating_out_115.fpr, sizeof floating_out_115.fpr);
    condition = floating_out_115.condition;
    gpr[1] = returned_115.at;
    gpr[2] = returned_115.v0;
    gpr[3] = returned_115.v1;
    gpr[4] = returned_115.a0;
    gpr[5] = returned_115.a1;
    gpr[6] = returned_115.a2;
    gpr[7] = returned_115.a3;
    gpr[8] = returned_115.t0;
    gpr[9] = returned_115.t1;
    gpr[10] = returned_115.t2;
    gpr[11] = returned_115.t3;
    gpr[12] = returned_115.t4;
    gpr[13] = returned_115.t5;
    gpr[14] = returned_115.t6;
    gpr[15] = returned_115.t7;
    gpr[24] = returned_115.t8;
    gpr[25] = returned_115.t9;
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[4] & 0xffu);
    gpr[31] = 0x088ad380u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_119[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_119;
    mhx_floating_registers floating_in_119;
    memcpy(floating_in_119.fpr, fpr, sizeof fpr);
    floating_in_119.condition = condition;
    mhx_floating_return floating_out_119;
    environment->call(memory->context, 0x0880e1d0u, 0x088ad380u, sp, arguments_119, &floating_in_119, &returned_119, &floating_out_119);
    memcpy(fpr, floating_out_119.fpr, sizeof floating_out_119.fpr);
    condition = floating_out_119.condition;
    gpr[1] = returned_119.at;
    gpr[2] = returned_119.v0;
    gpr[3] = returned_119.v1;
    gpr[4] = returned_119.a0;
    gpr[5] = returned_119.a1;
    gpr[6] = returned_119.a2;
    gpr[7] = returned_119.a3;
    gpr[8] = returned_119.t0;
    gpr[9] = returned_119.t1;
    gpr[10] = returned_119.t2;
    gpr[11] = returned_119.t3;
    gpr[12] = returned_119.t4;
    gpr[13] = returned_119.t5;
    gpr[14] = returned_119.t6;
    gpr[15] = returned_119.t7;
    gpr[24] = returned_119.t8;
    gpr[25] = returned_119.t9;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & 0x2u;
    int take_branch_123 = gpr[4] == 0u;
    if (take_branch_123) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
        goto block_129;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (148u), 1u) & 0xffu);
    gpr[4] = gpr[4] | 0x80u;
    memory->write(memory->context, gpr[16] + 0x94u, 1u, gpr[4] & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
    block_129: ;
    int take_branch_129 = gpr[4] != gpr[18];
    gpr[4] = gpr[16] | 0u;
    if (take_branch_129) {
        goto block_137;
    }
    gpr[5] = 0u | 0x19u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x088ad3b8u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_133[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_133;
    mhx_floating_registers floating_in_133;
    memcpy(floating_in_133.fpr, fpr, sizeof fpr);
    floating_in_133.condition = condition;
    mhx_floating_return floating_out_133;
    environment->call(memory->context, 0x0880701cu, 0x088ad3b8u, sp, arguments_133, &floating_in_133, &returned_133, &floating_out_133);
    memcpy(fpr, floating_out_133.fpr, sizeof floating_out_133.fpr);
    condition = floating_out_133.condition;
    gpr[1] = returned_133.at;
    gpr[2] = returned_133.v0;
    gpr[3] = returned_133.v1;
    gpr[4] = returned_133.a0;
    gpr[5] = returned_133.a1;
    gpr[6] = returned_133.a2;
    gpr[7] = returned_133.a3;
    gpr[8] = returned_133.t0;
    gpr[9] = returned_133.t1;
    gpr[10] = returned_133.t2;
    gpr[11] = returned_133.t3;
    gpr[12] = returned_133.t4;
    gpr[13] = returned_133.t5;
    gpr[14] = returned_133.t6;
    gpr[15] = returned_133.t7;
    gpr[24] = returned_133.t8;
    gpr[25] = returned_133.t9;
    memory->write(memory->context, gpr[16] + 0x27u, 1u, gpr[17] & 0xffu);
    goto block_138;
    block_137: ;
    memory->write(memory->context, gpr[16] + 0x27u, 1u, 0u & 0xffu);
    block_138: ;
    gpr[4] = 0u | 0xbu;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0885d518(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[16] = gpr[4] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    int take_branch_6 = gpr[5] == 0u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_6) {
        goto block_15;
    }
    int take_branch_8 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_8) {
        goto block_113;
    }
    int take_branch_10 = (gpr[4] ^ 0x80000000u) <= 0x80000000u;
    gpr[4] = gpr[4] + (1u);
    if (take_branch_10) {
        goto block_22;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    goto block_24;
    block_15: ;
    int take_branch_15 = gpr[5] != 0u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000004u;
    if (take_branch_15) {
        goto block_62;
    }
    int take_branch_17 = gpr[4] != 0u;
    if (take_branch_17) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
        goto block_109;
    }
    goto block_113;
    block_22: ;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    block_24: ;
    int take_branch_24 = gpr[4] == 0u;
    if (take_branch_24) {
        goto block_113;
    }
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = 0u | 0x1u;
    gpr[4] = gpr[4] | 0x1u;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    gpr[5] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[16] | 0u;
    gpr[5] = gpr[5] | 0x4u;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[5] & 0xffffu);
    gpr[5] = 0u | 0xdu;
    gpr[31] = 0x0885d5acu;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_35[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_35;
    mhx_floating_registers floating_in_35;
    memcpy(floating_in_35.fpr, fpr, sizeof fpr);
    floating_in_35.condition = condition;
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x0880701cu, 0x0885d5acu, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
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
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[6] = 0u | 0x4000u;
    int take_branch_39 = gpr[5] != gpr[6];
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    if (take_branch_39) {
        goto block_45;
    }
    gpr[5] = 0x3f800000u;
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    goto block_48;
    block_45: ;
    gpr[5] = 0xbf800000u;
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    block_48: ;
    gpr[5] = 0x40210000u;
    gpr[5] = gpr[5] | 0xeb85u;
    fpr[12] = gpr[5];
    gpr[4] = gpr[4] + (1u);
    gpr[5] = 0xbe190000u;
    gpr[5] = gpr[5] | 0x999au;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0885d610u;
    gpr[5] = gpr[5] + (33u);
    const uint32_t arguments_60[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_60;
    mhx_floating_registers floating_in_60;
    memcpy(floating_in_60.fpr, fpr, sizeof fpr);
    floating_in_60.condition = condition;
    mhx_floating_return floating_out_60;
    environment->call(memory->context, 0x08804544u, 0x0885d610u, sp, arguments_60, &floating_in_60, &returned_60, &floating_out_60);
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
    block_62: ;
    gpr[31] = 0x0885d618u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_62[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_62;
    mhx_floating_registers floating_in_62;
    memcpy(floating_in_62.fpr, fpr, sizeof fpr);
    floating_in_62.condition = condition;
    mhx_floating_return floating_out_62;
    environment->call(memory->context, 0x08804000u, 0x0885d618u, sp, arguments_62, &floating_in_62, &returned_62, &floating_out_62);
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
    gpr[31] = 0x0885d620u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_64[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_64;
    mhx_floating_registers floating_in_64;
    memcpy(floating_in_64.fpr, fpr, sizeof fpr);
    floating_in_64.condition = condition;
    mhx_floating_return floating_out_64;
    environment->call(memory->context, 0x088040d8u, 0x0885d620u, sp, arguments_64, &floating_in_64, &returned_64, &floating_out_64);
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
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u - 3u;
    gpr[6] = 0u | 0x1u;
    gpr[7] = 0u - 2u;
    gpr[31] = 0x0885d638u;
    gpr[8] = 0u | 0x2u;
    const uint32_t arguments_70[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_70;
    mhx_floating_registers floating_in_70;
    memcpy(floating_in_70.fpr, fpr, sizeof fpr);
    floating_in_70.condition = condition;
    mhx_floating_return floating_out_70;
    environment->call(memory->context, 0x0880cdf8u, 0x0885d638u, sp, arguments_70, &floating_in_70, &returned_70, &floating_out_70);
    memcpy(fpr, floating_out_70.fpr, sizeof floating_out_70.fpr);
    condition = floating_out_70.condition;
    gpr[1] = returned_70.at;
    gpr[2] = returned_70.v0;
    gpr[3] = returned_70.v1;
    gpr[4] = returned_70.a0;
    gpr[5] = returned_70.a1;
    gpr[6] = returned_70.a2;
    gpr[7] = returned_70.a3;
    gpr[8] = returned_70.t0;
    gpr[9] = returned_70.t1;
    gpr[10] = returned_70.t2;
    gpr[11] = returned_70.t3;
    gpr[12] = returned_70.t4;
    gpr[13] = returned_70.t5;
    gpr[14] = returned_70.t6;
    gpr[15] = returned_70.t7;
    gpr[24] = returned_70.t8;
    gpr[25] = returned_70.t9;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & 0x2u;
    int take_branch_74 = gpr[4] == 0u;
    if (take_branch_74) {
        goto block_113;
    }
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = 0u - 2u;
    gpr[4] = gpr[4] & gpr[5];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = 0u - 5u;
    gpr[4] = gpr[4] & gpr[5];
    gpr[5] = memory->read(memory->context, gpr[16] + (120u), 4u);
    int take_branch_84 = gpr[5] == 0u;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    if (take_branch_84) {
        goto block_91;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0885d67cu;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_87[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_87;
    mhx_floating_registers floating_in_87;
    memcpy(floating_in_87.fpr, fpr, sizeof fpr);
    floating_in_87.condition = condition;
    mhx_floating_return floating_out_87;
    environment->call(memory->context, 0x0885d05cu, 0x0885d67cu, sp, arguments_87, &floating_in_87, &returned_87, &floating_out_87);
    memcpy(fpr, floating_out_87.fpr, sizeof floating_out_87.fpr);
    condition = floating_out_87.condition;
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    goto block_100;
    block_91: ;
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0xeu;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x0885d698u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_94[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_94;
    mhx_floating_registers floating_in_94;
    memcpy(floating_in_94.fpr, fpr, sizeof fpr);
    floating_in_94.condition = condition;
    mhx_floating_return floating_out_94;
    environment->call(memory->context, 0x0880701cu, 0x0885d698u, sp, arguments_94, &floating_in_94, &returned_94, &floating_out_94);
    memcpy(fpr, floating_out_94.fpr, sizeof floating_out_94.fpr);
    condition = floating_out_94.condition;
    gpr[1] = returned_94.at;
    gpr[2] = returned_94.v0;
    gpr[3] = returned_94.v1;
    gpr[4] = returned_94.a0;
    gpr[5] = returned_94.a1;
    gpr[6] = returned_94.a2;
    gpr[7] = returned_94.a3;
    gpr[8] = returned_94.t0;
    gpr[9] = returned_94.t1;
    gpr[10] = returned_94.t2;
    gpr[11] = returned_94.t3;
    gpr[12] = returned_94.t4;
    gpr[13] = returned_94.t5;
    gpr[14] = returned_94.t6;
    gpr[15] = returned_94.t7;
    gpr[24] = returned_94.t8;
    gpr[25] = returned_94.t9;
    gpr[5] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = gpr[5] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[5] & 0xffu);
    block_100: ;
    gpr[6] = gpr[4] | 0u;
    gpr[5] = gpr[16] + (44u);
    gpr[31] = 0x0885d6b8u;
    gpr[4] = 0u | 0x88u;
    const uint32_t arguments_102[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_102;
    mhx_floating_registers floating_in_102;
    memcpy(floating_in_102.fpr, fpr, sizeof fpr);
    floating_in_102.condition = condition;
    mhx_floating_return floating_out_102;
    environment->call(memory->context, 0x0894dd34u, 0x0885d6b8u, sp, arguments_102, &floating_in_102, &returned_102, &floating_out_102);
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
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0885d6c8u;
    gpr[5] = gpr[5] + (34u);
    const uint32_t arguments_106[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_106;
    mhx_floating_registers floating_in_106;
    memcpy(floating_in_106.fpr, fpr, sizeof fpr);
    floating_in_106.condition = condition;
    mhx_floating_return floating_out_106;
    environment->call(memory->context, 0x08804544u, 0x0885d6c8u, sp, arguments_106, &floating_in_106, &returned_106, &floating_out_106);
    memcpy(fpr, floating_out_106.fpr, sizeof floating_out_106.fpr);
    condition = floating_out_106.condition;
    gpr[1] = returned_106.at;
    gpr[2] = returned_106.v0;
    gpr[3] = returned_106.v1;
    gpr[4] = returned_106.a0;
    gpr[5] = returned_106.a1;
    gpr[6] = returned_106.a2;
    gpr[7] = returned_106.a3;
    gpr[8] = returned_106.t0;
    gpr[9] = returned_106.t1;
    gpr[10] = returned_106.t2;
    gpr[11] = returned_106.t3;
    gpr[12] = returned_106.t4;
    gpr[13] = returned_106.t5;
    gpr[14] = returned_106.t6;
    gpr[15] = returned_106.t7;
    gpr[24] = returned_106.t8;
    gpr[25] = returned_106.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    block_109: ;
    int take_branch_109 = gpr[4] == 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_109) {
        goto block_113;
    }
    gpr[31] = 0x0885d6dcu;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_111[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_111;
    mhx_floating_registers floating_in_111;
    memcpy(floating_in_111.fpr, fpr, sizeof fpr);
    floating_in_111.condition = condition;
    mhx_floating_return floating_out_111;
    environment->call(memory->context, 0x0885d05cu, 0x0885d6dcu, sp, arguments_111, &floating_in_111, &returned_111, &floating_out_111);
    memcpy(fpr, floating_out_111.fpr, sizeof floating_out_111.fpr);
    condition = floating_out_111.condition;
    gpr[1] = returned_111.at;
    gpr[2] = returned_111.v0;
    gpr[3] = returned_111.v1;
    gpr[4] = returned_111.a0;
    gpr[5] = returned_111.a1;
    gpr[6] = returned_111.a2;
    gpr[7] = returned_111.a3;
    gpr[8] = returned_111.t0;
    gpr[9] = returned_111.t1;
    gpr[10] = returned_111.t2;
    gpr[11] = returned_111.t3;
    gpr[12] = returned_111.t4;
    gpr[13] = returned_111.t5;
    gpr[14] = returned_111.t6;
    gpr[15] = returned_111.t7;
    gpr[24] = returned_111.t8;
    gpr[25] = returned_111.t9;
    block_113: ;
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088bcb30(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    int take_branch_6 = gpr[5] == 0u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_6) {
        goto block_41;
    }
    int take_branch_8 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_8) {
        goto block_92;
    }
    int take_branch_10 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    if (take_branch_10) {
        fpr[12] = memory->read(memory->context, gpr[16] + 0x48u, 4u);
        goto block_48;
    }
    gpr[31] = 0x088bcb68u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_12[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_12;
    mhx_floating_registers floating_in_12;
    memcpy(floating_in_12.fpr, fpr, sizeof fpr);
    floating_in_12.condition = condition;
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x088b9c98u, 0x088bcb68u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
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
    gpr[4] = 0x40530000u;
    gpr[4] = gpr[4] | 0x3333u;
    fpr[12] = gpr[4];
    gpr[5] = 0x00030000u;
    gpr[4] = 0xbe190000u;
    gpr[4] = gpr[4] | 0x999au;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    fpr[12] = gpr[4];
    gpr[5] = gpr[5] + (140u);
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    gpr[31] = 0x088bcb98u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_24[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_24;
    mhx_floating_registers floating_in_24;
    memcpy(floating_in_24.fpr, fpr, sizeof fpr);
    floating_in_24.condition = condition;
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x08804544u, 0x088bcb98u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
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
    gpr[5] = 0x00030000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088bcba8u;
    gpr[5] = gpr[5] + (160u);
    const uint32_t arguments_28[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_28;
    mhx_floating_registers floating_in_28;
    memcpy(floating_in_28.fpr, fpr, sizeof fpr);
    floating_in_28.condition = condition;
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x08804544u, 0x088bcba8u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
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
    gpr[31] = 0x088bcbb4u;
    gpr[5] = 0u | 0x7u;
    const uint32_t arguments_31[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_31;
    mhx_floating_registers floating_in_31;
    memcpy(floating_in_31.fpr, fpr, sizeof fpr);
    floating_in_31.condition = condition;
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x088b9c74u, 0x088bcbb4u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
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
    gpr[6] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = gpr[16] + (44u);
    gpr[31] = 0x088bcbc4u;
    gpr[4] = 0u | 0x54u;
    const uint32_t arguments_35[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_35;
    mhx_floating_registers floating_in_35;
    memcpy(floating_in_35.fpr, fpr, sizeof fpr);
    floating_in_35.condition = condition;
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x0894dd34u, 0x088bcbc4u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_92;
    block_41: ;
    int take_branch_41 = gpr[5] != 0u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000004u;
    if (take_branch_41) {
        goto block_62;
    }
    int take_branch_43 = gpr[4] != 0u;
    if (take_branch_43) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
        goto block_88;
    }
    goto block_92;
    block_48: ;
    fpr[13] = 0u;
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[13]);
    int take_branch_51 = condition == 0u;
    if (take_branch_51) {
        goto block_92;
    }
    gpr[31] = 0x088bcc0cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_53[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_53;
    mhx_floating_registers floating_in_53;
    memcpy(floating_in_53.fpr, fpr, sizeof fpr);
    floating_in_53.condition = condition;
    mhx_floating_return floating_out_53;
    environment->call(memory->context, 0x088b9c98u, 0x088bcc0cu, sp, arguments_53, &floating_in_53, &returned_53, &floating_out_53);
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
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088bcc18u;
    gpr[5] = 0u | 0x8u;
    const uint32_t arguments_56[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_56;
    mhx_floating_registers floating_in_56;
    memcpy(floating_in_56.fpr, fpr, sizeof fpr);
    floating_in_56.condition = condition;
    mhx_floating_return floating_out_56;
    environment->call(memory->context, 0x088b9c74u, 0x088bcc18u, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_92;
    block_62: ;
    gpr[31] = 0x088bcc30u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_62[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_62;
    mhx_floating_registers floating_in_62;
    memcpy(floating_in_62.fpr, fpr, sizeof fpr);
    floating_in_62.condition = condition;
    mhx_floating_return floating_out_62;
    environment->call(memory->context, 0x0880e1d0u, 0x088bcc30u, sp, arguments_62, &floating_in_62, &returned_62, &floating_out_62);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & 0x2u;
    int take_branch_66 = gpr[4] == 0u;
    if (take_branch_66) {
        goto block_92;
    }
    gpr[31] = 0x088bcc48u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_68[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_68;
    mhx_floating_registers floating_in_68;
    memcpy(floating_in_68.fpr, fpr, sizeof fpr);
    floating_in_68.condition = condition;
    mhx_floating_return floating_out_68;
    environment->call(memory->context, 0x088b9c98u, 0x088bcc48u, sp, arguments_68, &floating_in_68, &returned_68, &floating_out_68);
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
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088bcc54u;
    gpr[5] = 0u | 0x9u;
    const uint32_t arguments_71[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_71;
    mhx_floating_registers floating_in_71;
    memcpy(floating_in_71.fpr, fpr, sizeof fpr);
    floating_in_71.condition = condition;
    mhx_floating_return floating_out_71;
    environment->call(memory->context, 0x088b9c74u, 0x088bcc54u, sp, arguments_71, &floating_in_71, &returned_71, &floating_out_71);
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
    gpr[5] = 0x00030000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088bcc64u;
    gpr[5] = gpr[5] + (143u);
    const uint32_t arguments_75[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_75;
    mhx_floating_registers floating_in_75;
    memcpy(floating_in_75.fpr, fpr, sizeof fpr);
    floating_in_75.condition = condition;
    mhx_floating_return floating_out_75;
    environment->call(memory->context, 0x08804544u, 0x088bcc64u, sp, arguments_75, &floating_in_75, &returned_75, &floating_out_75);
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
    gpr[6] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = gpr[16] + (44u);
    gpr[31] = 0x088bcc74u;
    gpr[4] = 0u | 0x54u;
    const uint32_t arguments_79[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_79;
    mhx_floating_registers floating_in_79;
    memcpy(floating_in_79.fpr, fpr, sizeof fpr);
    floating_in_79.condition = condition;
    mhx_floating_return floating_out_79;
    environment->call(memory->context, 0x0894dd34u, 0x088bcc74u, sp, arguments_79, &floating_in_79, &returned_79, &floating_out_79);
    memcpy(fpr, floating_out_79.fpr, sizeof floating_out_79.fpr);
    condition = floating_out_79.condition;
    gpr[1] = returned_79.at;
    gpr[2] = returned_79.v0;
    gpr[3] = returned_79.v1;
    gpr[4] = returned_79.a0;
    gpr[5] = returned_79.a1;
    gpr[6] = returned_79.a2;
    gpr[7] = returned_79.a3;
    gpr[8] = returned_79.t0;
    gpr[9] = returned_79.t1;
    gpr[10] = returned_79.t2;
    gpr[11] = returned_79.t3;
    gpr[12] = returned_79.t4;
    gpr[13] = returned_79.t5;
    gpr[14] = returned_79.t6;
    gpr[15] = returned_79.t7;
    gpr[24] = returned_79.t8;
    gpr[25] = returned_79.t9;
    fpr[12] = 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_92;
    block_88: ;
    int take_branch_88 = gpr[4] == 0u;
    if (take_branch_88) {
        goto block_92;
    }
    gpr[31] = 0x088bcca0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_90[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_90;
    mhx_floating_registers floating_in_90;
    memcpy(floating_in_90.fpr, fpr, sizeof fpr);
    floating_in_90.condition = condition;
    mhx_floating_return floating_out_90;
    environment->call(memory->context, 0x088bce8cu, 0x088bcca0u, sp, arguments_90, &floating_in_90, &returned_90, &floating_out_90);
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
    block_92: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08824004(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    (void)memory;
    (void)sp;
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
        [20] = in->saved[4],
        [21] = in->saved[5],
        [31] = in->base.ra,
    };
    uint32_t visits_30 = 0u;
    memory->write(memory->context, sp + 8u, 4u, gpr[18]);
    memory->write(memory->context, sp + 12u, 4u, gpr[19]);
    gpr[19] = 0x089b0000u;
    gpr[18] = 0x08a30000u;
    memory->write(memory->context, sp + 0u, 4u, gpr[16]);
    memory->write(memory->context, sp + 4u, 4u, gpr[17]);
    memory->write(memory->context, sp + 16u, 4u, gpr[20]);
    gpr[20] = 0u | 0x0u;
    gpr[17] = 0u | 0x8000u;
    gpr[16] = 0u | 0x4000u;
    gpr[25] = 0u | 0x2000u;
    gpr[24] = 0u | 0x1000u;
    gpr[15] = 0u | 0x200u;
    gpr[14] = 0u | 0x100u;
    gpr[13] = 0u | 0x9u;
    gpr[12] = (memory->read(memory->context, gpr[4] + (4u), 1u) & 0xffu);
    gpr[3] = 0u | 0xau;
    gpr[2] = 0u | 0x1fu;
    gpr[11] = 0u | 0xbu;
    gpr[10] = 0u | 0x21u;
    gpr[9] = 0u | 0xcu;
    gpr[8] = 0u | 0x20u;
    gpr[7] = 0u | 0xdu;
    gpr[6] = 0u | 0xeu;
    gpr[5] = 0u | 0xfu;
    gpr[19] = gpr[19] - 16208u;
    gpr[18] = gpr[18] + (10048u);
    memory->write(memory->context, sp + 20u, 4u, gpr[21]);
    gpr[21] = gpr[20] + gpr[19];
    block_30: ;
    if (++visits_30 > 32u) abort();
    gpr[21] = (memory->read(memory->context, gpr[21] + (0u), 1u) & 0xffu);
    gpr[21] = gpr[21] + gpr[21];
    gpr[21] = gpr[21] + gpr[18];
    gpr[21] = (memory->read(memory->context, gpr[21] + (0u), 2u) & 0xffffu);
    int take_branch_34 = gpr[21] == gpr[17];
    if (take_branch_34) {
        goto block_53;
    }
    int take_branch_36 = gpr[21] == gpr[16];
    if (take_branch_36) {
        gpr[21] = gpr[4] + gpr[20];
        goto block_51;
    }
    int take_branch_38 = gpr[21] == gpr[25];
    if (take_branch_38) {
        goto block_59;
    }
    int take_branch_40 = gpr[21] == gpr[24];
    if (take_branch_40) {
        goto block_65;
    }
    int take_branch_42 = gpr[21] == gpr[15];
    if (take_branch_42) {
        gpr[21] = gpr[4] + gpr[20];
        goto block_73;
    }
    int take_branch_44 = gpr[21] == gpr[14];
    if (take_branch_44) {
        gpr[21] = gpr[4] + gpr[20];
        goto block_71;
    }
    int take_branch_46 = gpr[21] == 0u;
    gpr[21] = gpr[4] + gpr[20];
    if (take_branch_46) {
        goto block_75;
    }
    gpr[20] = gpr[20] + (1u);
    goto block_77;
    block_51: ;
    memory->write(memory->context, gpr[21] + 0x2du, 1u, gpr[13] & 0xffu);
    goto block_76;
    block_53: ;
    int take_branch_53 = gpr[12] != 0u;
    gpr[21] = gpr[4] + gpr[20];
    if (take_branch_53) {
        goto block_57;
    }
    memory->write(memory->context, gpr[21] + 0x2du, 1u, gpr[3] & 0xffu);
    goto block_76;
    block_57: ;
    memory->write(memory->context, gpr[21] + 0x2du, 1u, gpr[2] & 0xffu);
    goto block_76;
    block_59: ;
    int take_branch_59 = gpr[12] != 0u;
    gpr[21] = gpr[4] + gpr[20];
    if (take_branch_59) {
        goto block_63;
    }
    memory->write(memory->context, gpr[21] + 0x2du, 1u, gpr[11] & 0xffu);
    goto block_76;
    block_63: ;
    memory->write(memory->context, gpr[21] + 0x2du, 1u, gpr[10] & 0xffu);
    goto block_76;
    block_65: ;
    int take_branch_65 = gpr[12] != 0u;
    gpr[21] = gpr[4] + gpr[20];
    if (take_branch_65) {
        goto block_69;
    }
    memory->write(memory->context, gpr[21] + 0x2du, 1u, gpr[9] & 0xffu);
    goto block_76;
    block_69: ;
    memory->write(memory->context, gpr[21] + 0x2du, 1u, gpr[8] & 0xffu);
    goto block_76;
    block_71: ;
    memory->write(memory->context, gpr[21] + 0x2du, 1u, gpr[7] & 0xffu);
    goto block_76;
    block_73: ;
    memory->write(memory->context, gpr[21] + 0x2du, 1u, gpr[6] & 0xffu);
    goto block_76;
    block_75: ;
    memory->write(memory->context, gpr[21] + 0x2du, 1u, gpr[5] & 0xffu);
    block_76: ;
    gpr[20] = gpr[20] + (1u);
    block_77: ;
    gpr[21] = (gpr[20] ^ 0x80000000u) < 0x80000007u;
    int take_branch_78 = gpr[21] != 0u;
    gpr[21] = gpr[20] + gpr[19];
    if (take_branch_78) {
        goto block_30;
    }
    (void)memory->read(memory->context, sp + 0u, 4u);
    (void)memory->read(memory->context, sp + 4u, 4u);
    (void)memory->read(memory->context, sp + 8u, 4u);
    (void)memory->read(memory->context, sp + 12u, 4u);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_0882a3f8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    (void)memory;
    (void)sp;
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
        [20] = in->saved[4],
        [21] = in->saved[5],
        [31] = in->base.ra,
    };
    uint32_t visits_30 = 0u;
    memory->write(memory->context, sp + 8u, 4u, gpr[18]);
    memory->write(memory->context, sp + 12u, 4u, gpr[19]);
    gpr[19] = 0x089b0000u;
    gpr[18] = 0x08a30000u;
    memory->write(memory->context, sp + 0u, 4u, gpr[16]);
    memory->write(memory->context, sp + 4u, 4u, gpr[17]);
    memory->write(memory->context, sp + 16u, 4u, gpr[20]);
    gpr[20] = 0u | 0x0u;
    gpr[17] = 0u | 0x8000u;
    gpr[16] = 0u | 0x4000u;
    gpr[25] = 0u | 0x2000u;
    gpr[24] = 0u | 0x1000u;
    gpr[15] = 0u | 0x200u;
    gpr[14] = 0u | 0x100u;
    gpr[13] = 0u | 0x19u;
    gpr[12] = (memory->read(memory->context, gpr[4] + (5u), 1u) & 0xffu);
    gpr[3] = 0u | 0x1au;
    gpr[2] = 0u | 0x4au;
    gpr[11] = 0u | 0x1bu;
    gpr[10] = 0u | 0x4cu;
    gpr[9] = 0u | 0x1cu;
    gpr[8] = 0u | 0x4bu;
    gpr[7] = 0u | 0x3du;
    gpr[6] = 0u | 0x3eu;
    gpr[5] = 0u | 0x41u;
    gpr[19] = gpr[19] - 9764u;
    gpr[18] = gpr[18] + (10048u);
    memory->write(memory->context, sp + 20u, 4u, gpr[21]);
    gpr[21] = gpr[20] + gpr[19];
    block_30: ;
    if (++visits_30 > 32u) abort();
    gpr[21] = (memory->read(memory->context, gpr[21] + (0u), 1u) & 0xffu);
    gpr[21] = gpr[21] + gpr[21];
    gpr[21] = gpr[21] + gpr[18];
    gpr[21] = (memory->read(memory->context, gpr[21] + (0u), 2u) & 0xffffu);
    int take_branch_34 = gpr[21] == gpr[17];
    if (take_branch_34) {
        goto block_53;
    }
    int take_branch_36 = gpr[21] == gpr[16];
    if (take_branch_36) {
        gpr[21] = gpr[4] + gpr[20];
        goto block_51;
    }
    int take_branch_38 = gpr[21] == gpr[25];
    if (take_branch_38) {
        goto block_59;
    }
    int take_branch_40 = gpr[21] == gpr[24];
    if (take_branch_40) {
        goto block_65;
    }
    int take_branch_42 = gpr[21] == gpr[15];
    if (take_branch_42) {
        gpr[21] = gpr[4] + gpr[20];
        goto block_73;
    }
    int take_branch_44 = gpr[21] == gpr[14];
    if (take_branch_44) {
        gpr[21] = gpr[4] + gpr[20];
        goto block_71;
    }
    int take_branch_46 = gpr[21] == 0u;
    gpr[21] = gpr[4] + gpr[20];
    if (take_branch_46) {
        goto block_75;
    }
    gpr[20] = gpr[20] + (1u);
    goto block_77;
    block_51: ;
    memory->write(memory->context, gpr[21] + 0x83u, 1u, gpr[13] & 0xffu);
    goto block_76;
    block_53: ;
    int take_branch_53 = gpr[12] != 0u;
    gpr[21] = gpr[4] + gpr[20];
    if (take_branch_53) {
        goto block_57;
    }
    memory->write(memory->context, gpr[21] + 0x83u, 1u, gpr[3] & 0xffu);
    goto block_76;
    block_57: ;
    memory->write(memory->context, gpr[21] + 0x83u, 1u, gpr[2] & 0xffu);
    goto block_76;
    block_59: ;
    int take_branch_59 = gpr[12] != 0u;
    gpr[21] = gpr[4] + gpr[20];
    if (take_branch_59) {
        goto block_63;
    }
    memory->write(memory->context, gpr[21] + 0x83u, 1u, gpr[11] & 0xffu);
    goto block_76;
    block_63: ;
    memory->write(memory->context, gpr[21] + 0x83u, 1u, gpr[10] & 0xffu);
    goto block_76;
    block_65: ;
    int take_branch_65 = gpr[12] != 0u;
    gpr[21] = gpr[4] + gpr[20];
    if (take_branch_65) {
        goto block_69;
    }
    memory->write(memory->context, gpr[21] + 0x83u, 1u, gpr[9] & 0xffu);
    goto block_76;
    block_69: ;
    memory->write(memory->context, gpr[21] + 0x83u, 1u, gpr[8] & 0xffu);
    goto block_76;
    block_71: ;
    memory->write(memory->context, gpr[21] + 0x83u, 1u, gpr[7] & 0xffu);
    goto block_76;
    block_73: ;
    memory->write(memory->context, gpr[21] + 0x83u, 1u, gpr[6] & 0xffu);
    goto block_76;
    block_75: ;
    memory->write(memory->context, gpr[21] + 0x83u, 1u, gpr[5] & 0xffu);
    block_76: ;
    gpr[20] = gpr[20] + (1u);
    block_77: ;
    gpr[21] = (gpr[20] ^ 0x80000000u) < 0x80000007u;
    int take_branch_78 = gpr[21] != 0u;
    gpr[21] = gpr[20] + gpr[19];
    if (take_branch_78) {
        goto block_30;
    }
    (void)memory->read(memory->context, sp + 0u, 4u);
    (void)memory->read(memory->context, sp + 4u, 4u);
    (void)memory->read(memory->context, sp + 8u, 4u);
    (void)memory->read(memory->context, sp + 12u, 4u);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}
