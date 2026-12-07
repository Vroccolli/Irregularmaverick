#include "frame_pointer.h"
#include <stdlib.h>

uint32_t mhx_0887d55c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0887d570u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_3[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_3;
    mhx_floating_registers floating_in_3;
    memcpy(floating_in_3.fpr, fpr, sizeof fpr);
    floating_in_3.condition = condition;
    mhx_floating_return floating_out_3;
    environment->call(memory->context, 0x08804020u, 0x0887d570u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    int take_branch_6 = gpr[4] == 0u;
    if (take_branch_6) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (106u), 1u) & 0xffu);
        goto block_17;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[13] = 0u;
    memory->write(memory->context, gpr[4] + 0x2cu, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    memory->write(memory->context, gpr[4] + 0x30u, 4u, fpr[12]);
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    memory->write(memory->context, gpr[4] + 0x34u, 4u, fpr[13]);
    gpr[4] = (memory->read(memory->context, gpr[16] + (106u), 1u) & 0xffu);
    block_17: ;
    int take_branch_17 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    if (take_branch_17) {
        gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
        goto block_24;
    }
    int take_branch_19 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_19) {
        goto block_49;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x78u, 4u);
    goto block_29;
    block_24: ;
    int take_branch_24 = gpr[4] != 0u;
    gpr[4] = 0x40860000u;
    if (take_branch_24) {
        goto block_39;
    }
    goto block_49;
    block_29: ;
    gpr[4] = 0x41200000u;
    fpr[13] = gpr[4];
    fpr[14] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    condition = mhx_float32(fpr[14]) < mhx_float32(fpr[12]);
    int take_branch_35 = condition == 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_35) {
        goto block_49;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    goto block_49;
    block_39: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x78u, 4u);
    gpr[4] = gpr[4] | 0x6666u;
    fpr[13] = gpr[4];
    fpr[14] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    condition = mhx_float32(fpr[14]) < mhx_float32(fpr[12]);
    int take_branch_46 = condition == 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_46) {
        goto block_49;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_49: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08963fd4(const mhx_extended_environment *environment, const mhx_frame_pointer_inputs *in)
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
        [20] = in->saved[4],
        [21] = in->saved[5],
        [22] = in->saved[6],
        [23] = in->saved[7],
        [30] = in->saved[8],
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    uint32_t visits_53 = 0u;
    uint32_t visits_69 = 0u;
    uint32_t visits_78 = 0u;
    uint32_t visits_80 = 0u;
    uint32_t visits_94 = 0u;
    uint32_t visits_100 = 0u;
    uint32_t visits_158 = 0u;
    memory->write(memory->context, sp + 32u, 4u, gpr[19]);
    gpr[19] = gpr[4] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[19] + (0u), 2u) & 0xffffu);
    gpr[5] = gpr[4] << 6u;
    gpr[4] = gpr[4] << 4u;
    memory->write(memory->context, sp + 52u, 4u, gpr[30]);
    gpr[30] = gpr[19] + (16u);
    gpr[4] = gpr[5] + gpr[4];
    memory->write(memory->context, sp + 48u, 4u, gpr[23]);
    gpr[23] = (memory->read(memory->context, gpr[30] + (26u), 1u) & 0xffu);
    gpr[5] = gpr[30] + gpr[4];
    gpr[4] = (memory->read(memory->context, gpr[19] + (5u), 1u) & 0xffu);
    memory->write(memory->context, sp + 0x10u, 4u, gpr[5]);
    gpr[5] = gpr[4] & 0x80u;
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[17]);
    memory->write(memory->context, sp + 28u, 4u, gpr[18]);
    memory->write(memory->context, sp + 36u, 4u, gpr[20]);
    memory->write(memory->context, sp + 40u, 4u, gpr[21]);
    memory->write(memory->context, sp + 44u, 4u, gpr[22]);
    memory->write(memory->context, sp + 56u, 4u, gpr[31]);
    int take_branch_22 = gpr[5] != 0u;
    gpr[4] = gpr[4] | 0x80u;
    if (take_branch_22) {
        goto block_175;
    }
    gpr[5] = memory->read(memory->context, gpr[19] + (12u), 4u);
    int take_branch_25 = gpr[5] == 0u;
    memory->write(memory->context, gpr[19] + 0x5u, 1u, gpr[4] & 0xffu);
    if (take_branch_25) {
        goto block_30;
    }
    gpr[4] = gpr[19] + (12u);
    gpr[31] = 0x0896404cu;
    gpr[5] = gpr[19] | 0u;
    const uint32_t arguments_28[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_28;
    environment->call(memory->context, 0x089a4d18u, 0x0896404cu, sp, arguments_28, &returned_28);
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
    gpr[4] = memory->read(memory->context, gpr[19] + (8u), 4u);
    gpr[4] = gpr[4] < 0x000000ffu;
    int take_branch_32 = gpr[4] != 0u;
    gpr[4] = gpr[19] + (8u);
    if (take_branch_32) {
        goto block_52;
    }
    gpr[31] = 0x08964064u;
    gpr[5] = gpr[19] | 0u;
    const uint32_t arguments_34[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_34;
    environment->call(memory->context, 0x089a4d28u, 0x08964064u, sp, arguments_34, &returned_34);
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
    int take_branch_36 = (gpr[23] ^ 0x80000000u) > 0x80000000u;
    gpr[4] = (gpr[23] ^ 0x80000000u) < 0x80000002u;
    if (take_branch_36) {
        goto block_46;
    }
    int take_branch_38 = (gpr[23] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_38) {
        goto block_52;
    }
    gpr[4] = memory->read(memory->context, gpr[19] + (8u), 4u);
    gpr[5] = gpr[19] | 0u;
    gpr[31] = 0x08964084u;
    gpr[4] = gpr[4] + (32u);
    const uint32_t arguments_42[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_42;
    environment->call(memory->context, 0x089a4d38u, 0x08964084u, sp, arguments_42, &returned_42);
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
    goto block_52;
    block_46: ;
    int take_branch_46 = gpr[4] == 0u;
    if (take_branch_46) {
        goto block_52;
    }
    gpr[4] = memory->read(memory->context, gpr[19] + (8u), 4u);
    gpr[5] = gpr[19] | 0u;
    gpr[31] = 0x089640a4u;
    gpr[4] = gpr[4] + (8u);
    const uint32_t arguments_50[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_50;
    environment->call(memory->context, 0x089a4d48u, 0x089640a4u, sp, arguments_50, &returned_50);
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
    gpr[4] = memory->read(memory->context, gpr[30] + (48u), 4u);
    block_53: ;
    if (++visits_53 > 32u) abort();
    int take_branch_53 = gpr[4] == 0u;
    gpr[4] = gpr[30] + (32u);
    if (take_branch_53) {
        goto block_59;
    }
    gpr[4] = gpr[30] + (48u);
    gpr[31] = 0x089640bcu;
    gpr[5] = gpr[19] | 0u;
    const uint32_t arguments_56[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_56;
    environment->call(memory->context, 0x089a4d58u, 0x089640bcu, sp, arguments_56, &returned_56);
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
    gpr[4] = gpr[30] + (32u);
    block_59: ;
    gpr[31] = 0x089640c8u;
    gpr[5] = gpr[19] | 0u;
    const uint32_t arguments_59[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_59;
    environment->call(memory->context, 0x089a4d68u, 0x089640c8u, sp, arguments_59, &returned_59);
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
    gpr[22] = (memory->read(memory->context, gpr[30] + (36u), 1u) & 0xffu);
    gpr[4] = 0u | 0x1u;
    int take_branch_63 = gpr[23] != gpr[4];
    gpr[20] = memory->read(memory->context, gpr[30] + (32u), 4u);
    if (take_branch_63) {
        goto block_93;
    }
    gpr[4] = (memory->read(memory->context, gpr[30] + (57u), 1u) & 0xffu);
    int take_branch_66 = gpr[4] == 0u;
    gpr[17] = gpr[20] | 0u;
    if (take_branch_66) {
        goto block_93;
    }
    gpr[16] = 0u | 0x0u;
    block_69: ;
    if (++visits_69 > 32u) abort();
    gpr[4] = gpr[17] + (20u);
    gpr[31] = 0x089640f4u;
    gpr[5] = gpr[19] | 0u;
    const uint32_t arguments_70[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_70;
    environment->call(memory->context, 0x089a4d78u, 0x089640f4u, sp, arguments_70, &returned_70);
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
    gpr[16] = gpr[16] + (1u);
    gpr[4] = gpr[16] < gpr[22];
    int take_branch_74 = gpr[4] != 0u;
    gpr[17] = gpr[17] + (28u);
    if (take_branch_74) {
        goto block_69;
    }
    gpr[21] = 0u | 0x0u;
    gpr[18] = 0u | 0x0u;
    block_78: ;
    if (++visits_78 > 32u) abort();
    gpr[17] = gpr[20] | 0u;
    gpr[16] = 0u | 0x0u;
    block_80: ;
    if (++visits_80 > 32u) abort();
    gpr[4] = memory->read(memory->context, gpr[17] + (20u), 4u);
    gpr[5] = gpr[19] | 0u;
    gpr[31] = 0x08964124u;
    gpr[4] = gpr[4] + gpr[18];
    const uint32_t arguments_82[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_82;
    environment->call(memory->context, 0x089a4d88u, 0x08964124u, sp, arguments_82, &returned_82);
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
    gpr[16] = gpr[16] + (1u);
    gpr[4] = gpr[16] < gpr[22];
    int take_branch_86 = gpr[4] != 0u;
    gpr[17] = gpr[17] + (28u);
    if (take_branch_86) {
        goto block_80;
    }
    gpr[4] = (memory->read(memory->context, gpr[30] + (57u), 1u) & 0xffu);
    gpr[21] = gpr[21] + (1u);
    gpr[4] = gpr[21] < gpr[4];
    int take_branch_91 = gpr[4] != 0u;
    gpr[18] = gpr[18] + (4u);
    if (take_branch_91) {
        goto block_78;
    }
    block_93: ;
    gpr[4] = memory->read(memory->context, gpr[20] + (24u), 4u);
    block_94: ;
    if (++visits_94 > 32u) abort();
    int take_branch_94 = gpr[4] == 0u;
    gpr[4] = gpr[20] + (24u);
    if (take_branch_94) {
        goto block_106;
    }
    gpr[31] = 0x0896415cu;
    gpr[5] = gpr[19] | 0u;
    const uint32_t arguments_96[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_96;
    environment->call(memory->context, 0x089a4d98u, 0x0896415cu, sp, arguments_96, &returned_96);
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
    gpr[4] = memory->read(memory->context, gpr[20] + (24u), 4u);
    gpr[5] = memory->read(memory->context, gpr[4] - 8u, 4u);
    block_100: ;
    if (++visits_100 > 32u) abort();
    gpr[6] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[5] = gpr[5] - 1u;
    gpr[6] = gpr[6] + gpr[19];
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[6]);
    int take_branch_104 = gpr[5] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_104) {
        goto block_100;
    }
    block_106: ;
    int take_branch_106 = (gpr[23] ^ 0x80000000u) > 0x80000000u;
    gpr[4] = (gpr[23] ^ 0x80000000u) < 0x80000002u;
    if (take_branch_106) {
        goto block_126;
    }
    int take_branch_108 = (gpr[23] ^ 0x80000000u) < 0x80000000u;
    gpr[4] = gpr[20] + (4u);
    if (take_branch_108) {
        goto block_167;
    }
    gpr[31] = 0x08964194u;
    gpr[5] = gpr[19] | 0u;
    const uint32_t arguments_110[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_110;
    environment->call(memory->context, 0x089a4da8u, 0x08964194u, sp, arguments_110, &returned_110);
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
    gpr[4] = gpr[20] + (8u);
    gpr[31] = 0x089641a0u;
    gpr[5] = gpr[19] | 0u;
    const uint32_t arguments_113[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_113;
    environment->call(memory->context, 0x089a4db8u, 0x089641a0u, sp, arguments_113, &returned_113);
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
    gpr[4] = gpr[20] + (12u);
    gpr[31] = 0x089641acu;
    gpr[5] = gpr[19] | 0u;
    const uint32_t arguments_116[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_116;
    environment->call(memory->context, 0x089a4dc8u, 0x089641acu, sp, arguments_116, &returned_116);
    gpr[1] = returned_116.at;
    gpr[2] = returned_116.v0;
    gpr[3] = returned_116.v1;
    gpr[4] = returned_116.a0;
    gpr[5] = returned_116.a1;
    gpr[6] = returned_116.a2;
    gpr[7] = returned_116.a3;
    gpr[8] = returned_116.t0;
    gpr[9] = returned_116.t1;
    gpr[10] = returned_116.t2;
    gpr[11] = returned_116.t3;
    gpr[12] = returned_116.t4;
    gpr[13] = returned_116.t5;
    gpr[14] = returned_116.t6;
    gpr[15] = returned_116.t7;
    gpr[24] = returned_116.t8;
    gpr[25] = returned_116.t9;
    gpr[4] = gpr[20] + (16u);
    gpr[31] = 0x089641b8u;
    gpr[5] = gpr[19] | 0u;
    const uint32_t arguments_119[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_119;
    environment->call(memory->context, 0x089a4dd8u, 0x089641b8u, sp, arguments_119, &returned_119);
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
    gpr[4] = gpr[20] + (20u);
    gpr[31] = 0x089641c4u;
    gpr[5] = gpr[19] | 0u;
    const uint32_t arguments_122[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_122;
    environment->call(memory->context, 0x089a4de8u, 0x089641c4u, sp, arguments_122, &returned_122);
    gpr[1] = returned_122.at;
    gpr[2] = returned_122.v0;
    gpr[3] = returned_122.v1;
    gpr[4] = returned_122.a0;
    gpr[5] = returned_122.a1;
    gpr[6] = returned_122.a2;
    gpr[7] = returned_122.a3;
    gpr[8] = returned_122.t0;
    gpr[9] = returned_122.t1;
    gpr[10] = returned_122.t2;
    gpr[11] = returned_122.t3;
    gpr[12] = returned_122.t4;
    gpr[13] = returned_122.t5;
    gpr[14] = returned_122.t6;
    gpr[15] = returned_122.t7;
    gpr[24] = returned_122.t8;
    gpr[25] = returned_122.t9;
    gpr[20] = gpr[20] + (28u);
    goto block_167;
    block_126: ;
    int take_branch_126 = gpr[4] != 0u;
    gpr[4] = gpr[20] + (4u);
    if (take_branch_126) {
        goto block_134;
    }
    gpr[4] = (gpr[23] ^ 0x80000000u) < 0x80000004u;
    int take_branch_129 = gpr[4] != 0u;
    gpr[16] = gpr[20] | 0u;
    if (take_branch_129) {
        goto block_147;
    }
    gpr[22] = gpr[22] - 1u;
    goto block_168;
    block_134: ;
    gpr[31] = 0x089641f4u;
    gpr[5] = gpr[19] | 0u;
    const uint32_t arguments_134[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_134;
    environment->call(memory->context, 0x089a4da8u, 0x089641f4u, sp, arguments_134, &returned_134);
    gpr[1] = returned_134.at;
    gpr[2] = returned_134.v0;
    gpr[3] = returned_134.v1;
    gpr[4] = returned_134.a0;
    gpr[5] = returned_134.a1;
    gpr[6] = returned_134.a2;
    gpr[7] = returned_134.a3;
    gpr[8] = returned_134.t0;
    gpr[9] = returned_134.t1;
    gpr[10] = returned_134.t2;
    gpr[11] = returned_134.t3;
    gpr[12] = returned_134.t4;
    gpr[13] = returned_134.t5;
    gpr[14] = returned_134.t6;
    gpr[15] = returned_134.t7;
    gpr[24] = returned_134.t8;
    gpr[25] = returned_134.t9;
    gpr[4] = gpr[20] + (8u);
    gpr[31] = 0x08964200u;
    gpr[5] = gpr[19] | 0u;
    const uint32_t arguments_137[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_137;
    environment->call(memory->context, 0x089a4db8u, 0x08964200u, sp, arguments_137, &returned_137);
    gpr[1] = returned_137.at;
    gpr[2] = returned_137.v0;
    gpr[3] = returned_137.v1;
    gpr[4] = returned_137.a0;
    gpr[5] = returned_137.a1;
    gpr[6] = returned_137.a2;
    gpr[7] = returned_137.a3;
    gpr[8] = returned_137.t0;
    gpr[9] = returned_137.t1;
    gpr[10] = returned_137.t2;
    gpr[11] = returned_137.t3;
    gpr[12] = returned_137.t4;
    gpr[13] = returned_137.t5;
    gpr[14] = returned_137.t6;
    gpr[15] = returned_137.t7;
    gpr[24] = returned_137.t8;
    gpr[25] = returned_137.t9;
    gpr[4] = gpr[20] + (12u);
    gpr[31] = 0x0896420cu;
    gpr[5] = gpr[19] | 0u;
    const uint32_t arguments_140[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_140;
    environment->call(memory->context, 0x089a4dc8u, 0x0896420cu, sp, arguments_140, &returned_140);
    gpr[1] = returned_140.at;
    gpr[2] = returned_140.v0;
    gpr[3] = returned_140.v1;
    gpr[4] = returned_140.a0;
    gpr[5] = returned_140.a1;
    gpr[6] = returned_140.a2;
    gpr[7] = returned_140.a3;
    gpr[8] = returned_140.t0;
    gpr[9] = returned_140.t1;
    gpr[10] = returned_140.t2;
    gpr[11] = returned_140.t3;
    gpr[12] = returned_140.t4;
    gpr[13] = returned_140.t5;
    gpr[14] = returned_140.t6;
    gpr[15] = returned_140.t7;
    gpr[24] = returned_140.t8;
    gpr[25] = returned_140.t9;
    gpr[4] = gpr[20] + (16u);
    gpr[31] = 0x08964218u;
    gpr[5] = gpr[19] | 0u;
    const uint32_t arguments_143[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_143;
    environment->call(memory->context, 0x089a4df8u, 0x08964218u, sp, arguments_143, &returned_143);
    gpr[1] = returned_143.at;
    gpr[2] = returned_143.v0;
    gpr[3] = returned_143.v1;
    gpr[4] = returned_143.a0;
    gpr[5] = returned_143.a1;
    gpr[6] = returned_143.a2;
    gpr[7] = returned_143.a3;
    gpr[8] = returned_143.t0;
    gpr[9] = returned_143.t1;
    gpr[10] = returned_143.t2;
    gpr[11] = returned_143.t3;
    gpr[12] = returned_143.t4;
    gpr[13] = returned_143.t5;
    gpr[14] = returned_143.t6;
    gpr[15] = returned_143.t7;
    gpr[24] = returned_143.t8;
    gpr[25] = returned_143.t9;
    gpr[20] = gpr[20] + (28u);
    goto block_167;
    block_147: ;
    gpr[4] = gpr[16] + (4u);
    gpr[31] = 0x0896422cu;
    gpr[5] = gpr[19] | 0u;
    const uint32_t arguments_148[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_148;
    environment->call(memory->context, 0x089a4e08u, 0x0896422cu, sp, arguments_148, &returned_148);
    gpr[1] = returned_148.at;
    gpr[2] = returned_148.v0;
    gpr[3] = returned_148.v1;
    gpr[4] = returned_148.a0;
    gpr[5] = returned_148.a1;
    gpr[6] = returned_148.a2;
    gpr[7] = returned_148.a3;
    gpr[8] = returned_148.t0;
    gpr[9] = returned_148.t1;
    gpr[10] = returned_148.t2;
    gpr[11] = returned_148.t3;
    gpr[12] = returned_148.t4;
    gpr[13] = returned_148.t5;
    gpr[14] = returned_148.t6;
    gpr[15] = returned_148.t7;
    gpr[24] = returned_148.t8;
    gpr[25] = returned_148.t9;
    gpr[4] = gpr[16] + (8u);
    gpr[31] = 0x08964238u;
    gpr[5] = gpr[19] | 0u;
    const uint32_t arguments_151[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_151;
    environment->call(memory->context, 0x089a4e18u, 0x08964238u, sp, arguments_151, &returned_151);
    gpr[1] = returned_151.at;
    gpr[2] = returned_151.v0;
    gpr[3] = returned_151.v1;
    gpr[4] = returned_151.a0;
    gpr[5] = returned_151.a1;
    gpr[6] = returned_151.a2;
    gpr[7] = returned_151.a3;
    gpr[8] = returned_151.t0;
    gpr[9] = returned_151.t1;
    gpr[10] = returned_151.t2;
    gpr[11] = returned_151.t3;
    gpr[12] = returned_151.t4;
    gpr[13] = returned_151.t5;
    gpr[14] = returned_151.t6;
    gpr[15] = returned_151.t7;
    gpr[24] = returned_151.t8;
    gpr[25] = returned_151.t9;
    gpr[5] = 0u | 0x2u;
    int take_branch_154 = gpr[23] != gpr[5];
    gpr[4] = 0u | 0x0u;
    if (take_branch_154) {
        goto block_165;
    }
    gpr[5] = 0u | 0x0u;
    gpr[6] = gpr[5] + gpr[20];
    block_158: ;
    if (++visits_158 > 32u) abort();
    gpr[6] = ((memory->read(memory->context, gpr[6] + (16u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    int take_branch_159 = (gpr[6] ^ 0x80000000u) >= 0x80000000u;
    if (take_branch_159) {
        gpr[4] = gpr[4] + (1u);
        goto block_161;
    }
    block_161: ;
    gpr[5] = gpr[5] + (1u);
    gpr[6] = (gpr[5] ^ 0x80000000u) < 0x80000008u;
    int take_branch_163 = gpr[6] != 0u;
    gpr[6] = gpr[5] + gpr[20];
    if (take_branch_163) {
        goto block_158;
    }
    block_165: ;
    memory->write(memory->context, gpr[16] + 0xcu, 1u, gpr[4] & 0xffu);
    gpr[20] = gpr[16] + (28u);
    block_167: ;
    gpr[22] = gpr[22] - 1u;
    block_168: ;
    int take_branch_168 = gpr[22] != 0u;
    if (take_branch_168) {
        gpr[4] = memory->read(memory->context, gpr[20] + (24u), 4u);
        goto block_94;
    }
    gpr[4] = memory->read(memory->context, sp + (16u), 4u);
    gpr[30] = gpr[30] + (80u);
    gpr[4] = gpr[30] < gpr[4];
    int take_branch_173 = gpr[4] != 0u;
    if (take_branch_173) {
        gpr[4] = memory->read(memory->context, gpr[30] + (48u), 4u);
        goto block_53;
    }
    block_175: ;
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    return gpr[2];
}

uint32_t mhx_0882a0a4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_81 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (1u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    int take_branch_7 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    if (take_branch_7) {
        goto block_14;
    }
    int take_branch_9 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_9) {
        goto block_100;
    }
    gpr[6] = memory->read(memory->context, gpr[16] + (292u), 4u);
    goto block_22;
    block_14: ;
    int take_branch_14 = gpr[5] != 0u;
    if (take_branch_14) {
        gpr[5] = memory->read(memory->context, gpr[16] + (60u), 4u);
        goto block_61;
    }
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    int take_branch_17 = gpr[4] != 0u;
    if (take_branch_17) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (108u), 1u) & 0xffu);
        goto block_71;
    }
    goto block_100;
    block_22: ;
    gpr[5] = gpr[6] << 4u;
    gpr[7] = gpr[6] + gpr[5];
    gpr[5] = gpr[5] + gpr[7];
    gpr[7] = gpr[5] + gpr[7];
    fpr[12] = gpr[7];
    gpr[5] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
    int take_branch_28 = (gpr[7] ^ 0x80000000u) >= 0x80000000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    if (take_branch_28) {
        goto block_33;
    }
    gpr[7] = 0x4f800000u;
    fpr[13] = gpr[7];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    block_33: ;
    gpr[7] = 0x43960000u;
    fpr[13] = gpr[7];
    memory->write(memory->context, gpr[16] + 0x8u, 4u, fpr[12]);
    fpr[14] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[16] + 0x20u, 4u, fpr[14]);
    int take_branch_38 = gpr[5] != 0u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    if (take_branch_38) {
        goto block_42;
    }
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    goto block_52;
    block_42: ;
    gpr[7] = 0u | 0x1u;
    int take_branch_43 = gpr[5] != gpr[7];
    if (take_branch_43) {
        gpr[5] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
        goto block_47;
    }
    memory->write(memory->context, gpr[16] + 0x14u, 4u, fpr[12]);
    goto block_52;
    block_47: ;
    gpr[7] = 0u | 0x4u;
    int take_branch_48 = gpr[5] == gpr[7];
    if (take_branch_48) {
        memory->write(memory->context, gpr[16] + 0x1cu, 4u, fpr[12]);
        goto block_52;
    }
    memory->write(memory->context, gpr[16] + 0x18u, 4u, fpr[12]);
    goto block_52;
    block_52: ;
    int take_branch_52 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (1u);
    if (take_branch_52) {
        goto block_58;
    }
    gpr[5] = 0u | 0x6u;
    memory->write(memory->context, gpr[16] + 0x1u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x124u, 4u, gpr[5]);
    gpr[6] = 0u | 0x6u;
    block_58: ;
    gpr[4] = gpr[6] - 1u;
    memory->write(memory->context, gpr[16] + 0x124u, 4u, gpr[4]);
    goto block_100;
    block_61: ;
    gpr[6] = 0x2a000000u;
    gpr[5] = gpr[5] - gpr[6];
    gpr[6] = memory->read(memory->context, gpr[16] + (292u), 4u);
    int take_branch_64 = gpr[6] != 0u;
    memory->write(memory->context, gpr[16] + 0x3cu, 4u, gpr[5]);
    if (take_branch_64) {
        goto block_68;
    }
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x1u, 1u, gpr[4] & 0xffu);
    block_68: ;
    gpr[4] = gpr[6] - 1u;
    memory->write(memory->context, gpr[16] + 0x124u, 4u, gpr[4]);
    goto block_100;
    block_71: ;
    gpr[5] = 0x08a20000u;
    gpr[5] = memory->read(memory->context, gpr[5] + (31232u), 4u);
    gpr[6] = 0x089f0000u;
    memory->write(memory->context, gpr[5] + 0x328u, 1u, gpr[4] & 0xffu);
    gpr[31] = 0x0882a1d8u;
    gpr[4] = gpr[6] + (8928u);
    const uint32_t arguments_75[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_75;
    mhx_floating_registers floating_in_75;
    memcpy(floating_in_75.fpr, fpr, sizeof fpr);
    floating_in_75.condition = condition;
    mhx_floating_return floating_out_75;
    environment->call(memory->context, 0x08917338u, 0x0882a1d8u, sp, arguments_75, &floating_in_75, &returned_75, &floating_out_75);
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
    gpr[17] = 0x08a20000u;
    gpr[18] = 0u | 0x0u;
    gpr[17] = gpr[17] + (30760u);
    gpr[4] = gpr[16] + gpr[18];
    block_81: ;
    if (++visits_81 > 32u) abort();
    gpr[6] = ((memory->read(memory->context, gpr[4] + (114u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[4] = gpr[17] | 0u;
    gpr[31] = 0x0882a1f8u;
    gpr[5] = gpr[18] | 0u;
    const uint32_t arguments_83[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_83;
    mhx_floating_registers floating_in_83;
    memcpy(floating_in_83.fpr, fpr, sizeof fpr);
    floating_in_83.condition = condition;
    mhx_floating_return floating_out_83;
    environment->call(memory->context, 0x088215a8u, 0x0882a1f8u, sp, arguments_83, &floating_in_83, &returned_83, &floating_out_83);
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
    gpr[18] = gpr[18] + (1u);
    gpr[18] = gpr[18] & 0xffu;
    gpr[4] = (gpr[18] ^ 0x80000000u) < 0x80000004u;
    int take_branch_88 = gpr[4] != 0u;
    gpr[4] = gpr[16] + gpr[18];
    if (take_branch_88) {
        goto block_81;
    }
    gpr[5] = 0x08a30000u;
    gpr[4] = 0u | 0x1u;
    gpr[5] = gpr[5] + (9184u);
    memory->write(memory->context, gpr[5] + 0x2u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[5] + 0x3u, 1u, gpr[4] & 0xffu);
    gpr[4] = 0x08a20000u;
    gpr[6] = 0u | 0x6u;
    gpr[4] = gpr[4] + (30784u);
    memory->write(memory->context, gpr[4] + 0x10u, 1u, gpr[6] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x0u, 1u, 0u & 0xffu);
    block_100: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0893e50c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 28u, 4u, gpr[17]);
    gpr[17] = (memory->read(memory->context, gpr[4] + (38u), 1u) & 0xffu);
    gpr[5] = 0x4f000000u;
    memory->write(memory->context, sp + 0x14u, 4u, fpr[22]);
    memory->write(memory->context, sp + 24u, 4u, gpr[16]);
    fpr[22] = gpr[5];
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, sp + 32u, 4u, gpr[18]);
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    int take_branch_11 = (gpr[17] ^ 0x80000000u) > 0x80000000u;
    gpr[18] = 0x089f0000u;
    if (take_branch_11) {
        goto block_17;
    }
    int take_branch_13 = (gpr[17] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_13) {
        fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
        goto block_110;
    }
    gpr[4] = gpr[17] + (1u);
    goto block_23;
    block_17: ;
    gpr[4] = (gpr[17] ^ 0x80000000u) < 0x80000002u;
    int take_branch_18 = gpr[4] != 0u;
    if (take_branch_18) {
        goto block_55;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    goto block_110;
    block_23: ;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    gpr[4] = 0x3f800000u;
    fpr[20] = gpr[4];
    gpr[17] = 0u | 0x4000u;
    gpr[4] = 0x08a20000u;
    gpr[4] = gpr[4] + (30784u);
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[20]);
    gpr[31] = 0x0893e58cu;
    gpr[4] = gpr[4] + (56u);
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    mhx_floating_registers floating_in_30;
    memcpy(floating_in_30.fpr, fpr, sizeof fpr);
    floating_in_30.condition = condition;
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x08922efcu, 0x0893e58cu, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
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
    gpr[5] = gpr[2] & 0x1u;
    gpr[4] = 0u | 0xc000u;
    int take_branch_34 = gpr[5] != 0u;
    if (take_branch_34) {
        gpr[17] = gpr[4] | 0u;
        goto block_36;
    }
    block_36: ;
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[17] & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    int take_branch_38 = gpr[5] == gpr[4];
    gpr[4] = 0xbf800000u;
    if (take_branch_38) {
        goto block_42;
    }
    fpr[20] = gpr[4];
    goto block_42;
    block_42: ;
    gpr[4] = 0x3f330000u;
    gpr[4] = gpr[4] | 0x3333u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[20]);
    gpr[4] = 0xbe190000u;
    gpr[4] = gpr[4] | 0x999au;
    memory->write(memory->context, gpr[16] + 0x4cu, 4u, fpr[12]);
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    gpr[4] = 0x42f00000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    goto block_109;
    block_55: ;
    gpr[31] = 0x0893e5f0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_55[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_55;
    mhx_floating_registers floating_in_55;
    memcpy(floating_in_55.fpr, fpr, sizeof fpr);
    floating_in_55.condition = condition;
    mhx_floating_return floating_out_55;
    environment->call(memory->context, 0x088041b4u, 0x0893e5f0u, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = (memory->read(memory->context, gpr[16] + (100u), 2u) & 0xffffu);
    gpr[7] = (memory->read(memory->context, gpr[16] + (96u), 2u) & 0xffffu);
    fpr[12] = gpr[5];
    gpr[6] = gpr[4] & 0x2u;
    fpr[14] = gpr[7];
    gpr[5] = 0x44000000u;
    gpr[4] = 0u | 0xc000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    fpr[14] = mhx_bits32((float)mhx_signed_word(fpr[14]));
    int take_branch_67 = gpr[6] == 0u;
    fpr[15] = gpr[5];
    if (take_branch_67) {
        goto block_82;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (39u), 1u) & 0xffu);
    int take_branch_70 = gpr[5] != 0u;
    if (take_branch_70) {
        fpr[13] = memory->read(memory->context, gpr[18] + 0xfffff680u, 4u);
        goto block_83;
    }
    fpr[13] = memory->read(memory->context, gpr[16] + 0x44u, 4u);
    gpr[6] = 0x3f000000u;
    fpr[16] = gpr[6];
    gpr[5] = gpr[5] + (1u);
    gpr[6] = 0x3f800000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[16]));
    fpr[17] = gpr[6];
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[17]);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[13]);
    block_82: ;
    fpr[13] = memory->read(memory->context, gpr[18] + 0xfffff680u, 4u);
    block_83: ;
    gpr[6] = 0x44800000u;
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    fpr[16] = gpr[6];
    int take_branch_86 = gpr[5] != gpr[4];
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[16]));
    if (take_branch_86) {
        goto block_99;
    }
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    memory->write(memory->context, gpr[16] + 0x64u, 2u, gpr[4] & 0xffffu);
    fpr[16] = memory->read(memory->context, gpr[18] + 0xfffff680u, 4u);
    fpr[15] = mhx_bits32(mhx_float32(fpr[16]) * mhx_float32(fpr[15]));
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[15]));
    fpr[14] = (uint32_t)(int32_t)mhx_float32(fpr[14]);
    gpr[4] = fpr[14];
    memory->write(memory->context, gpr[16] + 0x60u, 2u, gpr[4] & 0xffffu);
    goto block_109;
    block_99: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    memory->write(memory->context, gpr[16] + 0x64u, 2u, gpr[4] & 0xffffu);
    fpr[16] = memory->read(memory->context, gpr[18] + 0xfffff680u, 4u);
    fpr[15] = mhx_bits32(mhx_float32(fpr[16]) * mhx_float32(fpr[15]));
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[15]));
    fpr[14] = (uint32_t)(int32_t)mhx_float32(fpr[14]);
    gpr[4] = fpr[14];
    memory->write(memory->context, gpr[16] + 0x60u, 2u, gpr[4] & 0xffffu);
    block_109: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    block_110: ;
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[22]);
    int take_branch_112 = condition == 0u;
    fpr[13] = memory->read(memory->context, gpr[18] + 0xfffff680u, 4u);
    if (take_branch_112) {
        goto block_117;
    }
    fpr[14] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[14];
    goto block_122;
    block_117: ;
    fpr[14] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[22]));
    gpr[4] = 0x80000000u;
    fpr[14] = (uint32_t)(int32_t)mhx_float32(fpr[14]);
    gpr[5] = fpr[14];
    gpr[4] = gpr[5] + gpr[4];
    block_122: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    int take_branch_123 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    if (take_branch_123) {
        goto block_131;
    }
    gpr[5] = 0x41200000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0893e710u;
    fpr[12] = gpr[5];
    const uint32_t arguments_127[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_127;
    mhx_floating_registers floating_in_127;
    memcpy(floating_in_127.fpr, fpr, sizeof fpr);
    floating_in_127.condition = condition;
    mhx_floating_return floating_out_127;
    environment->call(memory->context, 0x088041e8u, 0x0893e710u, sp, arguments_127, &floating_in_127, &returned_127, &floating_out_127);
    memcpy(fpr, floating_out_127.fpr, sizeof floating_out_127.fpr);
    condition = floating_out_127.condition;
    gpr[1] = returned_127.at;
    gpr[2] = returned_127.v0;
    gpr[3] = returned_127.v1;
    gpr[4] = returned_127.a0;
    gpr[5] = returned_127.a1;
    gpr[6] = returned_127.a2;
    gpr[7] = returned_127.a3;
    gpr[8] = returned_127.t0;
    gpr[9] = returned_127.t1;
    gpr[10] = returned_127.t2;
    gpr[11] = returned_127.t3;
    gpr[12] = returned_127.t4;
    gpr[13] = returned_127.t5;
    gpr[14] = returned_127.t6;
    gpr[15] = returned_127.t7;
    gpr[24] = returned_127.t8;
    gpr[25] = returned_127.t9;
    int take_branch_129 = gpr[2] == 0u;
    if (take_branch_129) {
        goto block_133;
    }
    block_131: ;
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_133: ;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x14u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08957964(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
    memory->write(memory->context, sp + 0x1cu, 4u, fpr[20]);
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    int take_branch_6 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    if (take_branch_6) {
        goto block_13;
    }
    int take_branch_8 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_8) {
        goto block_97;
    }
    gpr[4] = 0x08a20000u;
    goto block_20;
    block_13: ;
    int take_branch_13 = gpr[5] != 0u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_13) {
        goto block_55;
    }
    int take_branch_15 = gpr[4] != 0u;
    if (take_branch_15) {
        gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
        goto block_89;
    }
    goto block_97;
    block_20: ;
    fpr[20] = 0u;
    gpr[4] = gpr[4] + (30784u);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x40u, 4u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x44u, 4u);
    gpr[4] = fpr[12];
    memory->write(memory->context, sp + 0x18u, 4u, fpr[20]);
    gpr[5] = fpr[13];
    memory->write(memory->context, sp + 0x10u, 4u, gpr[4]);
    memory->write(memory->context, sp + 0x14u, 4u, gpr[5]);
    gpr[5] = sp + (16u);
    gpr[4] = 0u | 0x11fu;
    gpr[31] = 0x089579e8u;
    gpr[6] = 0u | 0x4000u;
    const uint32_t arguments_31[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_31;
    mhx_floating_registers floating_in_31;
    memcpy(floating_in_31.fpr, fpr, sizeof fpr);
    floating_in_31.condition = condition;
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x0894d068u, 0x089579e8u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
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
    gpr[4] = gpr[2] | 0u;
    int take_branch_34 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0x70u, 4u, gpr[2]);
    if (take_branch_34) {
        goto block_52;
    }
    gpr[4] = memory->read(memory->context, gpr[4] + (204u), 4u);
    gpr[5] = 0u | 0x1u;
    memory->write(memory->context, gpr[4] + 0x20u, 4u, gpr[5]);
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    gpr[5] = 0x00010000u;
    gpr[4] = memory->read(memory->context, gpr[4] + (8u), 4u);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, gpr[16] + 0x74u, 4u, gpr[4]);
    gpr[4] = 0x089f0000u;
    gpr[4] = gpr[4] + (8928u);
    gpr[31] = 0x08957a24u;
    gpr[5] = gpr[5] + (100u);
    const uint32_t arguments_46[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_46;
    mhx_floating_registers floating_in_46;
    memcpy(floating_in_46.fpr, fpr, sizeof fpr);
    floating_in_46.condition = condition;
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x089165dcu, 0x08957a24u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    goto block_97;
    block_52: ;
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    goto block_97;
    block_55: ;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_63 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_63) {
        goto block_71;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000033u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_79;
    block_71: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000033u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_79: ;
    int take_branch_79 = gpr[4] == 0u;
    gpr[4] = 0x089f0000u;
    if (take_branch_79) {
        goto block_97;
    }
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[4] + (8928u);
    gpr[31] = 0x08957ab8u;
    gpr[5] = gpr[5] + (101u);
    const uint32_t arguments_83[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_83;
    mhx_floating_registers floating_in_83;
    memcpy(floating_in_83.fpr, fpr, sizeof fpr);
    floating_in_83.condition = condition;
    mhx_floating_return floating_out_83;
    environment->call(memory->context, 0x089165dcu, 0x08957ab8u, sp, arguments_83, &floating_in_83, &returned_83, &floating_out_83);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    goto block_97;
    block_89: ;
    int take_branch_89 = gpr[4] == 0u;
    if (take_branch_89) {
        gpr[4] = 0u | 0x2u;
        goto block_96;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (116u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_93 = gpr[5] == gpr[4];
    if (take_branch_93) {
        goto block_97;
    }
    gpr[4] = 0u | 0x2u;
    block_96: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_97: ;
    fpr[20] = memory->read(memory->context, sp + 0x1cu, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088856ec(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (144u), 2u) & 0xffffu);
    gpr[5] = 0x089f0000u;
    fpr[12] = gpr[4];
    fpr[13] = memory->read(memory->context, gpr[5] + 0xfffff680u, 4u);
    gpr[4] = 0x43800000u;
    fpr[14] = gpr[4];
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[14]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = (memory->read(memory->context, gpr[16] + (146u), 2u) & 0xffffu);
    fpr[15] = gpr[4];
    gpr[4] = fpr[12];
    memory->write(memory->context, gpr[16] + 0x90u, 2u, gpr[4] & 0xffffu);
    gpr[6] = 0x43000000u;
    fpr[16] = memory->read(memory->context, gpr[5] + 0xfffff680u, 4u);
    fpr[14] = gpr[6];
    fpr[15] = mhx_bits32((float)mhx_signed_word(fpr[15]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[16]) * mhx_float32(fpr[14]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[13]));
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[5] = fpr[13];
    int take_branch_28 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    memory->write(memory->context, gpr[16] + 0x92u, 2u, gpr[5] & 0xffffu);
    if (take_branch_28) {
        goto block_34;
    }
    int take_branch_30 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_30) {
        goto block_93;
    }
    gpr[4] = gpr[16] | 0u;
    goto block_42;
    block_34: ;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    int take_branch_35 = gpr[5] != 0u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_35) {
        goto block_49;
    }
    int take_branch_37 = gpr[4] != 0u;
    if (take_branch_37) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
        goto block_81;
    }
    goto block_93;
    block_42: ;
    gpr[5] = 0u | 0xeu;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x088857a4u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_44[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_44;
    mhx_floating_registers floating_in_44;
    memcpy(floating_in_44.fpr, fpr, sizeof fpr);
    floating_in_44.condition = condition;
    mhx_floating_return floating_out_44;
    environment->call(memory->context, 0x0880701cu, 0x088857a4u, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    block_49: ;
    gpr[31] = 0x088857b8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_49[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_49;
    mhx_floating_registers floating_in_49;
    memcpy(floating_in_49.fpr, fpr, sizeof fpr);
    floating_in_49.condition = condition;
    mhx_floating_return floating_out_49;
    environment->call(memory->context, 0x088040d8u, 0x088857b8u, sp, arguments_49, &floating_in_49, &returned_49, &floating_out_49);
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
    fpr[12] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    gpr[4] = 0xc3340000u;
    fpr[20] = gpr[4];
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[20]);
    int take_branch_56 = condition == 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_56) {
        goto block_93;
    }
    gpr[5] = 0u | 0xfu;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x088857e4u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_60[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_60;
    mhx_floating_registers floating_in_60;
    memcpy(floating_in_60.fpr, fpr, sizeof fpr);
    floating_in_60.condition = condition;
    mhx_floating_return floating_out_60;
    environment->call(memory->context, 0x0880701cu, 0x088857e4u, sp, arguments_60, &floating_in_60, &returned_60, &floating_out_60);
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
    gpr[4] = 0x08a20000u;
    fpr[12] = 0u;
    gpr[4] = gpr[4] + (30784u);
    memory->write(memory->context, gpr[4] + 0xd0u, 4u, fpr[12]);
    gpr[5] = 0x40800000u;
    fpr[12] = gpr[5];
    gpr[5] = 0x41200000u;
    memory->write(memory->context, gpr[4] + 0xd4u, 4u, fpr[12]);
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[4] + 0xd8u, 4u, fpr[12]);
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0888581cu;
    gpr[5] = gpr[5] + (59u);
    const uint32_t arguments_74[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_74;
    mhx_floating_registers floating_in_74;
    memcpy(floating_in_74.fpr, fpr, sizeof fpr);
    floating_in_74.condition = condition;
    mhx_floating_return floating_out_74;
    environment->call(memory->context, 0x08804544u, 0x0888581cu, sp, arguments_74, &floating_in_74, &returned_74, &floating_out_74);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x30u, 4u, fpr[20]);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_93;
    block_81: ;
    int take_branch_81 = gpr[4] == 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_81) {
        goto block_93;
    }
    gpr[5] = 0u | 0x8u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x08885848u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_85[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_85;
    mhx_floating_registers floating_in_85;
    memcpy(floating_in_85.fpr, fpr, sizeof fpr);
    floating_in_85.condition = condition;
    mhx_floating_return floating_out_85;
    environment->call(memory->context, 0x0880701cu, 0x08885848u, sp, arguments_85, &floating_in_85, &returned_85, &floating_out_85);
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
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    gpr[4] = 0x42200000u;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x1cu, 4u, fpr[12]);
    block_93: ;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088b54f4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_47 = 0u;
    uint32_t visits_87 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    memory->write(memory->context, sp + 24u, 4u, gpr[17]);
    memory->write(memory->context, sp + 28u, 4u, gpr[18]);
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    int take_branch_9 = gpr[5] == 0u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_9) {
        goto block_18;
    }
    int take_branch_11 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_11) {
        goto block_207;
    }
    int take_branch_13 = (gpr[4] ^ 0x80000000u) <= 0x80000000u;
    gpr[17] = 0u | 0x0u;
    if (take_branch_13) {
        goto block_26;
    }
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    goto block_114;
    block_18: ;
    int take_branch_18 = gpr[5] != 0u;
    if (take_branch_18) {
        fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
        goto block_147;
    }
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000004u;
    int take_branch_21 = gpr[4] != 0u;
    if (take_branch_21) {
        fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
        goto block_177;
    }
    goto block_207;
    block_26: ;
    gpr[31] = 0x088b5564u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_26[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_26;
    mhx_floating_registers floating_in_26;
    memcpy(floating_in_26.fpr, fpr, sizeof fpr);
    floating_in_26.condition = condition;
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x08805638u, 0x088b5564u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
    memcpy(fpr, floating_out_26.fpr, sizeof floating_out_26.fpr);
    condition = floating_out_26.condition;
    gpr[1] = returned_26.at;
    gpr[2] = returned_26.v0;
    gpr[3] = returned_26.v1;
    gpr[4] = returned_26.a0;
    gpr[5] = returned_26.a1;
    gpr[6] = returned_26.a2;
    gpr[7] = returned_26.a3;
    gpr[8] = returned_26.t0;
    gpr[9] = returned_26.t1;
    gpr[10] = returned_26.t2;
    gpr[11] = returned_26.t3;
    gpr[12] = returned_26.t4;
    gpr[13] = returned_26.t5;
    gpr[14] = returned_26.t6;
    gpr[15] = returned_26.t7;
    gpr[24] = returned_26.t8;
    gpr[25] = returned_26.t9;
    gpr[18] = gpr[2] | 0u;
    int take_branch_29 = gpr[18] == 0u;
    fpr[20] = 0u;
    if (take_branch_29) {
        goto block_54;
    }
    gpr[31] = 0x088b5578u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_31[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_31;
    mhx_floating_registers floating_in_31;
    memcpy(floating_in_31.fpr, fpr, sizeof fpr);
    floating_in_31.condition = condition;
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x0880cd58u, 0x088b5578u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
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
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 20056u;
    memory->write(memory->context, gpr[18] + 0xb0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[18] + 0x320u, 4u, fpr[20]);
    memory->write(memory->context, gpr[18] + 0x324u, 4u, fpr[20]);
    memory->write(memory->context, gpr[18] + 0x328u, 4u, fpr[20]);
    memory->write(memory->context, gpr[18] + 0x32cu, 4u, fpr[20]);
    memory->write(memory->context, gpr[18] + 0x330u, 4u, 0u);
    memory->write(memory->context, gpr[18] + 0x358u, 1u, 0u & 0xffu);
    gpr[17] = 0x089d0000u;
    memory->write(memory->context, gpr[18] + 0x359u, 1u, 0u & 0xffu);
    gpr[4] = 0u | 0x0u;
    gpr[5] = gpr[18] | 0u;
    gpr[17] = gpr[17] - 11336u;
    block_47: ;
    if (++visits_47 > 32u) abort();
    memory->write(memory->context, gpr[5] + 0x334u, 4u, 0u);
    gpr[4] = gpr[4] + (1u);
    gpr[6] = gpr[4] < 0x00000008u;
    int take_branch_50 = gpr[6] != 0u;
    gpr[5] = gpr[5] + (4u);
    if (take_branch_50) {
        goto block_47;
    }
    memory->write(memory->context, gpr[18] + 0xb0u, 4u, gpr[17]);
    gpr[17] = gpr[18] | 0u;
    block_54: ;
    int take_branch_54 = gpr[17] == 0u;
    memory->write(memory->context, gpr[16] + 0x84u, 4u, gpr[17]);
    if (take_branch_54) {
        goto block_65;
    }
    memory->write(memory->context, gpr[17] + 0x6bu, 1u, 0u & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (132u), 4u);
    memory->write(memory->context, gpr[4] + 0x70u, 4u, gpr[16]);
    gpr[4] = memory->read(memory->context, gpr[16] + (8u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (132u), 4u);
    memory->write(memory->context, gpr[5] + 0x74u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[16] + (132u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (8u), 4u);
    memory->write(memory->context, gpr[16] + 0x90u, 4u, gpr[4]);
    block_65: ;
    gpr[18] = 0u | 0x0u;
    gpr[31] = 0x088b5604u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_66[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_66;
    mhx_floating_registers floating_in_66;
    memcpy(floating_in_66.fpr, fpr, sizeof fpr);
    floating_in_66.condition = condition;
    mhx_floating_return floating_out_66;
    environment->call(memory->context, 0x08805638u, 0x088b5604u, sp, arguments_66, &floating_in_66, &returned_66, &floating_out_66);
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
    gpr[17] = gpr[2] | 0u;
    int take_branch_69 = gpr[17] == 0u;
    if (take_branch_69) {
        goto block_94;
    }
    gpr[31] = 0x088b5618u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_71[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_71;
    mhx_floating_registers floating_in_71;
    memcpy(floating_in_71.fpr, fpr, sizeof fpr);
    floating_in_71.condition = condition;
    mhx_floating_return floating_out_71;
    environment->call(memory->context, 0x0880cd58u, 0x088b5618u, sp, arguments_71, &floating_in_71, &returned_71, &floating_out_71);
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
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 20056u;
    memory->write(memory->context, gpr[17] + 0xb0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[17] + 0x320u, 4u, fpr[20]);
    memory->write(memory->context, gpr[17] + 0x324u, 4u, fpr[20]);
    memory->write(memory->context, gpr[17] + 0x328u, 4u, fpr[20]);
    memory->write(memory->context, gpr[17] + 0x32cu, 4u, fpr[20]);
    memory->write(memory->context, gpr[17] + 0x330u, 4u, 0u);
    memory->write(memory->context, gpr[17] + 0x358u, 1u, 0u & 0xffu);
    gpr[18] = 0x089d0000u;
    memory->write(memory->context, gpr[17] + 0x359u, 1u, 0u & 0xffu);
    gpr[4] = 0u | 0x0u;
    gpr[5] = gpr[17] | 0u;
    gpr[18] = gpr[18] - 11336u;
    block_87: ;
    if (++visits_87 > 32u) abort();
    memory->write(memory->context, gpr[5] + 0x334u, 4u, 0u);
    gpr[4] = gpr[4] + (1u);
    gpr[6] = gpr[4] < 0x00000008u;
    int take_branch_90 = gpr[6] != 0u;
    gpr[5] = gpr[5] + (4u);
    if (take_branch_90) {
        goto block_87;
    }
    memory->write(memory->context, gpr[17] + 0xb0u, 4u, gpr[18]);
    gpr[18] = gpr[17] | 0u;
    block_94: ;
    int take_branch_94 = gpr[18] == 0u;
    memory->write(memory->context, gpr[16] + 0x94u, 4u, gpr[18]);
    if (take_branch_94) {
        goto block_106;
    }
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[18] + 0x6bu, 1u, gpr[4] & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (148u), 4u);
    memory->write(memory->context, gpr[4] + 0x70u, 4u, gpr[16]);
    gpr[4] = memory->read(memory->context, gpr[16] + (8u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (148u), 4u);
    memory->write(memory->context, gpr[5] + 0x74u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[16] + (148u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (8u), 4u);
    memory->write(memory->context, gpr[16] + 0x98u, 4u, gpr[4]);
    block_106: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[20]);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    gpr[31] = 0x088b56b4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_110[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_110;
    mhx_floating_registers floating_in_110;
    memcpy(floating_in_110.fpr, fpr, sizeof fpr);
    floating_in_110.condition = condition;
    mhx_floating_return floating_out_110;
    environment->call(memory->context, 0x08807100u, 0x088b56b4u, sp, arguments_110, &floating_in_110, &returned_110, &floating_out_110);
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
    goto block_207;
    block_114: ;
    gpr[5] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[5] + 0xfffff680u, 4u);
    gpr[5] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    fpr[12] = gpr[5];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_121 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_121) {
        goto block_129;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[5] = fpr[12];
    gpr[5] = gpr[5] < 0x0000003du;
    gpr[5] = gpr[5] ^ 0x1u;
    gpr[5] = gpr[5] & 0xffu;
    goto block_137;
    block_129: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[5] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[6] = fpr[12];
    gpr[5] = gpr[6] + gpr[5];
    gpr[5] = gpr[5] < 0x0000003du;
    gpr[5] = gpr[5] ^ 0x1u;
    gpr[5] = gpr[5] & 0xffu;
    block_137: ;
    int take_branch_137 = gpr[5] == 0u;
    if (take_branch_137) {
        goto block_143;
    }
    fpr[12] = 0u;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    block_143: ;
    gpr[31] = 0x088b5738u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_143[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_143;
    mhx_floating_registers floating_in_143;
    memcpy(floating_in_143.fpr, fpr, sizeof fpr);
    floating_in_143.condition = condition;
    mhx_floating_return floating_out_143;
    environment->call(memory->context, 0x08807100u, 0x088b5738u, sp, arguments_143, &floating_in_143, &returned_143, &floating_out_143);
    memcpy(fpr, floating_out_143.fpr, sizeof floating_out_143.fpr);
    condition = floating_out_143.condition;
    gpr[1] = returned_143.at;
    gpr[2] = returned_143.v0;
    gpr[3] = returned_143.v1;
    gpr[4] = returned_143.a0;
    gpr[5] = returned_143.a1;
    gpr[6] = returned_143.a2;
    gpr[7] = returned_143.a3;
    gpr[8] = returned_143.t0;
    gpr[9] = returned_143.t1;
    gpr[10] = returned_143.t2;
    gpr[11] = returned_143.t3;
    gpr[12] = returned_143.t4;
    gpr[13] = returned_143.t5;
    gpr[14] = returned_143.t6;
    gpr[15] = returned_143.t7;
    gpr[24] = returned_143.t8;
    gpr[25] = returned_143.t9;
    goto block_207;
    block_147: ;
    gpr[5] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[5] + 0xfffff680u, 4u);
    gpr[5] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    fpr[12] = gpr[5];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_154 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_154) {
        goto block_162;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[5] = fpr[12];
    gpr[5] = gpr[5] < 0x0000001fu;
    gpr[5] = gpr[5] ^ 0x1u;
    gpr[5] = gpr[5] & 0xffu;
    goto block_170;
    block_162: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[5] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[6] = fpr[12];
    gpr[5] = gpr[6] + gpr[5];
    gpr[5] = gpr[5] < 0x0000001fu;
    gpr[5] = gpr[5] ^ 0x1u;
    gpr[5] = gpr[5] & 0xffu;
    block_170: ;
    int take_branch_170 = gpr[5] == 0u;
    if (take_branch_170) {
        goto block_207;
    }
    fpr[12] = 0u;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_207;
    block_177: ;
    gpr[4] = 0x089f0000u;
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    fpr[13] = gpr[4];
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_184 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    if (take_branch_184) {
        goto block_192;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x0000000bu;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_200;
    block_192: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x0000000bu;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_200: ;
    int take_branch_200 = gpr[4] == 0u;
    if (take_branch_200) {
        goto block_207;
    }
    fpr[12] = 0u;
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    block_207: ;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088690d4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 36u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 0x20u, 4u, fpr[20]);
    memory->write(memory->context, sp + 40u, 4u, gpr[31]);
    int take_branch_6 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    if (take_branch_6) {
        goto block_13;
    }
    int take_branch_8 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_8) {
        goto block_105;
    }
    gpr[6] = 0x41100000u;
    goto block_19;
    block_13: ;
    int take_branch_13 = gpr[5] != 0u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_13) {
        goto block_46;
    }
    int take_branch_15 = gpr[4] != 0u;
    if (take_branch_15) {
        goto block_74;
    }
    goto block_105;
    block_19: ;
    fpr[20] = 0u;
    fpr[12] = gpr[6];
    gpr[5] = gpr[16] + (708u);
    gpr[6] = 0x40800000u;
    fpr[13] = fpr[20];
    gpr[4] = gpr[16] | 0u;
    fpr[15] = fpr[20];
    gpr[31] = 0x08869144u;
    fpr[14] = gpr[6];
    const uint32_t arguments_26[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_26;
    mhx_floating_registers floating_in_26;
    memcpy(floating_in_26.fpr, fpr, sizeof fpr);
    floating_in_26.condition = condition;
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x0880dbc0u, 0x08869144u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
    memcpy(fpr, floating_out_26.fpr, sizeof floating_out_26.fpr);
    condition = floating_out_26.condition;
    gpr[1] = returned_26.at;
    gpr[2] = returned_26.v0;
    gpr[3] = returned_26.v1;
    gpr[4] = returned_26.a0;
    gpr[5] = returned_26.a1;
    gpr[6] = returned_26.a2;
    gpr[7] = returned_26.a3;
    gpr[8] = returned_26.t0;
    gpr[9] = returned_26.t1;
    gpr[10] = returned_26.t2;
    gpr[11] = returned_26.t3;
    gpr[12] = returned_26.t4;
    gpr[13] = returned_26.t5;
    gpr[14] = returned_26.t6;
    gpr[15] = returned_26.t7;
    gpr[24] = returned_26.t8;
    gpr[25] = returned_26.t9;
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x7u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x08869158u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_31[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_31;
    mhx_floating_registers floating_in_31;
    memcpy(floating_in_31.fpr, fpr, sizeof fpr);
    floating_in_31.condition = condition;
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x0880701cu, 0x08869158u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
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
    fpr[12] = memory->read(memory->context, gpr[16] + 0x44u, 4u);
    gpr[4] = 0x3f000000u;
    fpr[13] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x134u, 4u, fpr[20]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[13]));
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[5] = gpr[5] + (44u);
    gpr[31] = 0x08869180u;
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    const uint32_t arguments_41[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_41;
    mhx_floating_registers floating_in_41;
    memcpy(floating_in_41.fpr, fpr, sizeof fpr);
    floating_in_41.condition = condition;
    mhx_floating_return floating_out_41;
    environment->call(memory->context, 0x08804544u, 0x08869180u, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    block_46: ;
    gpr[31] = 0x08869194u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_46[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_46;
    mhx_floating_registers floating_in_46;
    memcpy(floating_in_46.fpr, fpr, sizeof fpr);
    floating_in_46.condition = condition;
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x08804000u, 0x08869194u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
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
    gpr[31] = 0x0886919cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_48[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_48;
    mhx_floating_registers floating_in_48;
    memcpy(floating_in_48.fpr, fpr, sizeof fpr);
    floating_in_48.condition = condition;
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x088040d8u, 0x0886919cu, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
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
    gpr[31] = 0x088691a4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_50[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_50;
    mhx_floating_registers floating_in_50;
    memcpy(floating_in_50.fpr, fpr, sizeof fpr);
    floating_in_50.condition = condition;
    mhx_floating_return floating_out_50;
    environment->call(memory->context, 0x0880e1d0u, 0x088691a4u, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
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
    gpr[5] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = gpr[5] & 0x2u;
    int take_branch_54 = gpr[5] == 0u;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    if (take_branch_54) {
        goto block_62;
    }
    fpr[12] = 0u;
    gpr[5] = 0u - 5u;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    gpr[4] = gpr[4] & gpr[5];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    goto block_64;
    block_62: ;
    gpr[4] = gpr[4] | 0x4u;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    block_64: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    int take_branch_65 = gpr[4] == 0u;
    if (take_branch_65) {
        goto block_105;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[5] = 0x3f800000u;
    fpr[12] = gpr[5];
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_105;
    block_74: ;
    gpr[31] = 0x08869204u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_74[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_74;
    mhx_floating_registers floating_in_74;
    memcpy(floating_in_74.fpr, fpr, sizeof fpr);
    floating_in_74.condition = condition;
    mhx_floating_return floating_out_74;
    environment->call(memory->context, 0x088040d8u, 0x08869204u, sp, arguments_74, &floating_in_74, &returned_74, &floating_out_74);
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
    gpr[31] = 0x0886920cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_76[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_76;
    mhx_floating_registers floating_in_76;
    memcpy(floating_in_76.fpr, fpr, sizeof fpr);
    floating_in_76.condition = condition;
    mhx_floating_return floating_out_76;
    environment->call(memory->context, 0x0880e1d0u, 0x0886920cu, sp, arguments_76, &floating_in_76, &returned_76, &floating_out_76);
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
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_86 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_86) {
        goto block_93;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_100;
    block_93: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_100: ;
    int take_branch_100 = gpr[4] == 0u;
    gpr[4] = 0u | 0x2u;
    if (take_branch_100) {
        goto block_105;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    block_105: ;
    fpr[20] = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0881a760(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 112u;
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
    memory->write(memory->context, sp + 80u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 0x4cu, 4u, fpr[20]);
    memory->write(memory->context, sp + 84u, 4u, gpr[17]);
    memory->write(memory->context, sp + 88u, 4u, gpr[18]);
    memory->write(memory->context, sp + 92u, 4u, gpr[19]);
    memory->write(memory->context, sp + 96u, 4u, gpr[20]);
    memory->write(memory->context, sp + 100u, 4u, gpr[31]);
    int take_branch_10 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    if (take_branch_10) {
        goto block_17;
    }
    int take_branch_12 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_12) {
        goto block_189;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    goto block_24;
    block_17: ;
    int take_branch_17 = gpr[5] != 0u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_17) {
        goto block_69;
    }
    int take_branch_19 = gpr[4] != 0u;
    if (take_branch_19) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
        goto block_136;
    }
    goto block_189;
    block_24: ;
    int take_branch_24 = gpr[4] == 0u;
    gpr[17] = 0u | 0x1u;
    if (take_branch_24) {
        goto block_189;
    }
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[17] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0881a7d8u;
    gpr[5] = 0u | 0x2u;
    const uint32_t arguments_28[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_28;
    mhx_floating_registers floating_in_28;
    memcpy(floating_in_28.fpr, fpr, sizeof fpr);
    floating_in_28.condition = condition;
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x08819aacu, 0x0881a7d8u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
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
    fpr[12] = 0u;
    gpr[4] = gpr[16] + (44u);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    gpr[5] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    gpr[4] = fpr[13];
    memory->write(memory->context, sp + 0x20u, 4u, gpr[5]);
    memory->write(memory->context, sp + 0x24u, 4u, gpr[4]);
    fpr[15] = memory->read(memory->context, sp + 0x20u, 4u);
    gpr[4] = fpr[14];
    fpr[12] = memory->read(memory->context, sp + 0x24u, 4u);
    gpr[5] = 0x3f800000u;
    memory->write(memory->context, sp + 0x28u, 4u, gpr[4]);
    fpr[16] = gpr[5];
    gpr[4] = 0x41400000u;
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[16]));
    fpr[13] = gpr[4];
    gpr[18] = sp + (32u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    gpr[4] = 0u | 0x3cu;
    gpr[5] = gpr[18] | 0u;
    memory->write(memory->context, sp + 0x20u, 4u, fpr[15]);
    gpr[6] = 0u | 0x4000u;
    gpr[31] = 0x0881a844u;
    memory->write(memory->context, sp + 0x24u, 4u, fpr[12]);
    const uint32_t arguments_55[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_55;
    mhx_floating_registers floating_in_55;
    memcpy(floating_in_55.fpr, fpr, sizeof fpr);
    floating_in_55.condition = condition;
    mhx_floating_return floating_out_55;
    environment->call(memory->context, 0x0894d068u, 0x0881a844u, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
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
    gpr[4] = memory->read(memory->context, gpr[2] + (204u), 4u);
    gpr[5] = 0x089f0000u;
    memory->write(memory->context, gpr[4] + 0x20u, 4u, gpr[17]);
    gpr[31] = 0x0881a858u;
    gpr[4] = gpr[5] + (8928u);
    const uint32_t arguments_60[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_60;
    mhx_floating_registers floating_in_60;
    memcpy(floating_in_60.fpr, fpr, sizeof fpr);
    floating_in_60.condition = condition;
    mhx_floating_return floating_out_60;
    environment->call(memory->context, 0x08917470u, 0x0881a858u, sp, arguments_60, &floating_in_60, &returned_60, &floating_out_60);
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
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[6] = gpr[18] | 0u;
    gpr[31] = 0x0881a86cu;
    gpr[5] = gpr[5] + (141u);
    const uint32_t arguments_65[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_65;
    mhx_floating_registers floating_in_65;
    memcpy(floating_in_65.fpr, fpr, sizeof fpr);
    floating_in_65.condition = condition;
    mhx_floating_return floating_out_65;
    environment->call(memory->context, 0x0880462cu, 0x0881a86cu, sp, arguments_65, &floating_in_65, &returned_65, &floating_out_65);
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
    goto block_189;
    block_69: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[20] = gpr[4];
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_74 = condition == 0u;
    if (take_branch_74) {
        fpr[13] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
        goto block_82;
    }
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[13];
    gpr[4] = gpr[4] < 0x00000008u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_89;
    block_82: ;
    gpr[4] = 0x80000000u;
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[5] = fpr[13];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000008u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_89: ;
    int take_branch_89 = gpr[4] == 0u;
    if (take_branch_89) {
        goto block_105;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (120u), 1u) & 0xffu);
    int take_branch_92 = gpr[4] != 0u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_92) {
        goto block_105;
    }
    memory->write(memory->context, gpr[16] + 0x78u, 1u, gpr[4] & 0xffu);
    gpr[5] = 0x08a20000u;
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[5] = gpr[5] + (30784u);
    gpr[5] = (memory->read(memory->context, gpr[5] + (12u), 1u) & 0xffu);
    gpr[6] = 0x089b0000u;
    gpr[6] = gpr[6] - 22084u;
    gpr[5] = gpr[5] + gpr[6];
    gpr[31] = 0x0881a900u;
    gpr[5] = (memory->read(memory->context, gpr[5] + (0u), 1u) & 0xffu);
    const uint32_t arguments_102[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_102;
    mhx_floating_registers floating_in_102;
    memcpy(floating_in_102.fpr, fpr, sizeof fpr);
    floating_in_102.condition = condition;
    mhx_floating_return floating_out_102;
    environment->call(memory->context, 0x08960420u, 0x0881a900u, sp, arguments_102, &floating_in_102, &returned_102, &floating_out_102);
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
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    block_105: ;
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_107 = condition == 0u;
    if (take_branch_107) {
        fpr[13] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
        goto block_115;
    }
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[13];
    gpr[4] = gpr[4] < 0x00000010u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_122;
    block_115: ;
    gpr[4] = 0x80000000u;
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[5] = fpr[13];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000010u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_122: ;
    int take_branch_122 = gpr[4] == 0u;
    gpr[4] = 0x089f0000u;
    if (take_branch_122) {
        goto block_132;
    }
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0881a964u;
    gpr[5] = 0u | 0x3u;
    const uint32_t arguments_127[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_127;
    mhx_floating_registers floating_in_127;
    memcpy(floating_in_127.fpr, fpr, sizeof fpr);
    floating_in_127.condition = condition;
    mhx_floating_return floating_out_127;
    environment->call(memory->context, 0x08819aacu, 0x0881a964u, sp, arguments_127, &floating_in_127, &returned_127, &floating_out_127);
    memcpy(fpr, floating_out_127.fpr, sizeof floating_out_127.fpr);
    condition = floating_out_127.condition;
    gpr[1] = returned_127.at;
    gpr[2] = returned_127.v0;
    gpr[3] = returned_127.v1;
    gpr[4] = returned_127.a0;
    gpr[5] = returned_127.a1;
    gpr[6] = returned_127.a2;
    gpr[7] = returned_127.a3;
    gpr[8] = returned_127.t0;
    gpr[9] = returned_127.t1;
    gpr[10] = returned_127.t2;
    gpr[11] = returned_127.t3;
    gpr[12] = returned_127.t4;
    gpr[13] = returned_127.t5;
    gpr[14] = returned_127.t6;
    gpr[15] = returned_127.t7;
    gpr[24] = returned_127.t8;
    gpr[25] = returned_127.t9;
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    goto block_189;
    block_132: ;
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    goto block_189;
    block_136: ;
    int take_branch_136 = gpr[4] == 0u;
    gpr[4] = 0u | 0x4000u;
    if (take_branch_136) {
        goto block_189;
    }
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[4] & 0xffffu);
    gpr[31] = 0x0881a994u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_139[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_139;
    mhx_floating_registers floating_in_139;
    memcpy(floating_in_139.fpr, fpr, sizeof fpr);
    floating_in_139.condition = condition;
    mhx_floating_return floating_out_139;
    environment->call(memory->context, 0x08819a50u, 0x0881a994u, sp, arguments_139, &floating_in_139, &returned_139, &floating_out_139);
    memcpy(fpr, floating_out_139.fpr, sizeof floating_out_139.fpr);
    condition = floating_out_139.condition;
    gpr[1] = returned_139.at;
    gpr[2] = returned_139.v0;
    gpr[3] = returned_139.v1;
    gpr[4] = returned_139.a0;
    gpr[5] = returned_139.a1;
    gpr[6] = returned_139.a2;
    gpr[7] = returned_139.a3;
    gpr[8] = returned_139.t0;
    gpr[9] = returned_139.t1;
    gpr[10] = returned_139.t2;
    gpr[11] = returned_139.t3;
    gpr[12] = returned_139.t4;
    gpr[13] = returned_139.t5;
    gpr[14] = returned_139.t6;
    gpr[15] = returned_139.t7;
    gpr[24] = returned_139.t8;
    gpr[25] = returned_139.t9;
    memory->write(memory->context, sp + 0x2cu, 2u, 0u & 0xffffu);
    gpr[4] = 0u - 240u;
    memory->write(memory->context, sp + 0x2eu, 2u, 0u & 0xffffu);
    gpr[5] = 0u | 0x88u;
    memory->write(memory->context, sp + 0x34u, 2u, gpr[4] & 0xffffu);
    gpr[17] = 0u - 1u;
    memory->write(memory->context, sp + 0x36u, 2u, gpr[5] & 0xffffu);
    gpr[18] = 0u | 0x100u;
    memory->write(memory->context, sp + 0x30u, 4u, gpr[17]);
    gpr[4] = 0u | 0x20u;
    memory->write(memory->context, sp + 0x3cu, 2u, gpr[18] & 0xffffu);
    memory->write(memory->context, sp + 0x3eu, 2u, gpr[4] & 0xffffu);
    gpr[4] = 0u | 0xa8u;
    memory->write(memory->context, sp + 0x44u, 2u, 0u & 0xffffu);
    memory->write(memory->context, sp + 0x46u, 2u, gpr[4] & 0xffffu);
    gpr[19] = sp + (44u);
    gpr[20] = sp + (60u);
    memory->write(memory->context, sp + 0x40u, 4u, gpr[17]);
    gpr[4] = gpr[19] | 0u;
    gpr[5] = gpr[20] | 0u;
    gpr[6] = 0u | 0xf0u;
    gpr[7] = 0u | 0x8u;
    gpr[31] = 0x0881a9f4u;
    gpr[8] = 0u | 0u;
    const uint32_t arguments_163[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_163;
    mhx_floating_registers floating_in_163;
    memcpy(floating_in_163.fpr, fpr, sizeof fpr);
    floating_in_163.condition = condition;
    mhx_floating_return floating_out_163;
    environment->call(memory->context, 0x08819010u, 0x0881a9f4u, sp, arguments_163, &floating_in_163, &returned_163, &floating_out_163);
    memcpy(fpr, floating_out_163.fpr, sizeof floating_out_163.fpr);
    condition = floating_out_163.condition;
    gpr[1] = returned_163.at;
    gpr[2] = returned_163.v0;
    gpr[3] = returned_163.v1;
    gpr[4] = returned_163.a0;
    gpr[5] = returned_163.a1;
    gpr[6] = returned_163.a2;
    gpr[7] = returned_163.a3;
    gpr[8] = returned_163.t0;
    gpr[9] = returned_163.t1;
    gpr[10] = returned_163.t2;
    gpr[11] = returned_163.t3;
    gpr[12] = returned_163.t4;
    gpr[13] = returned_163.t5;
    gpr[14] = returned_163.t6;
    gpr[15] = returned_163.t7;
    gpr[24] = returned_163.t8;
    gpr[25] = returned_163.t9;
    memory->write(memory->context, gpr[16] + 0x70u, 4u, gpr[2]);
    gpr[4] = 0u | 0x60u;
    memory->write(memory->context, sp + 0x2cu, 2u, 0u & 0xffffu);
    gpr[5] = 0u | 0x1e0u;
    memory->write(memory->context, sp + 0x2eu, 2u, gpr[4] & 0xffffu);
    gpr[4] = 0u | 0xa0u;
    memory->write(memory->context, sp + 0x34u, 2u, gpr[5] & 0xffffu);
    memory->write(memory->context, sp + 0x36u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, sp + 0x30u, 4u, gpr[17]);
    gpr[4] = 0u | 0x80u;
    memory->write(memory->context, sp + 0x3cu, 2u, gpr[18] & 0xffffu);
    gpr[5] = 0u | 0x2d0u;
    memory->write(memory->context, sp + 0x3eu, 2u, gpr[4] & 0xffffu);
    gpr[4] = 0u | 0xc0u;
    memory->write(memory->context, sp + 0x44u, 2u, gpr[5] & 0xffffu);
    memory->write(memory->context, sp + 0x46u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, sp + 0x40u, 4u, gpr[17]);
    gpr[4] = gpr[19] | 0u;
    gpr[5] = gpr[20] | 0u;
    gpr[6] = 0u | 0xf0u;
    gpr[7] = 0u | 0x7u;
    gpr[31] = 0x0881aa50u;
    gpr[8] = 0u | 0u;
    const uint32_t arguments_186[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_186;
    mhx_floating_registers floating_in_186;
    memcpy(floating_in_186.fpr, fpr, sizeof fpr);
    floating_in_186.condition = condition;
    mhx_floating_return floating_out_186;
    environment->call(memory->context, 0x08819010u, 0x0881aa50u, sp, arguments_186, &floating_in_186, &returned_186, &floating_out_186);
    memcpy(fpr, floating_out_186.fpr, sizeof floating_out_186.fpr);
    condition = floating_out_186.condition;
    gpr[1] = returned_186.at;
    gpr[2] = returned_186.v0;
    gpr[3] = returned_186.v1;
    gpr[4] = returned_186.a0;
    gpr[5] = returned_186.a1;
    gpr[6] = returned_186.a2;
    gpr[7] = returned_186.a3;
    gpr[8] = returned_186.t0;
    gpr[9] = returned_186.t1;
    gpr[10] = returned_186.t2;
    gpr[11] = returned_186.t3;
    gpr[12] = returned_186.t4;
    gpr[13] = returned_186.t5;
    gpr[14] = returned_186.t6;
    gpr[15] = returned_186.t7;
    gpr[24] = returned_186.t8;
    gpr[25] = returned_186.t9;
    memory->write(memory->context, gpr[16] + 0x74u, 4u, gpr[2]);
    block_189: ;
    fpr[20] = memory->read(memory->context, sp + 0x4cu, 4u);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
    (void)memory->read(memory->context, sp + 92u, 4u);
    (void)memory->read(memory->context, sp + 96u, 4u);
    (void)memory->read(memory->context, sp + 100u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08864808(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x08864820u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_4[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_4;
    mhx_floating_registers floating_in_4;
    memcpy(floating_in_4.fpr, fpr, sizeof fpr);
    floating_in_4.condition = condition;
    mhx_floating_return floating_out_4;
    environment->call(memory->context, 0x0880e1d0u, 0x08864820u, sp, arguments_4, &floating_in_4, &returned_4, &floating_out_4);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & 0x2u;
    int take_branch_8 = gpr[4] == 0u;
    gpr[4] = 0u | 0x2u;
    if (take_branch_8) {
        goto block_20;
    }
    gpr[31] = 0x08864838u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x088058acu, 0x08864838u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[2] & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    int take_branch_15 = gpr[4] != gpr[5];
    gpr[5] = 0x00010000u;
    if (take_branch_15) {
        goto block_38;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    goto block_51;
    block_20: ;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    gpr[4] = 0u | 0x1eu;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0xe4u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x12u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x0886487cu;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_27[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_27;
    mhx_floating_registers floating_in_27;
    memcpy(floating_in_27.fpr, fpr, sizeof fpr);
    floating_in_27.condition = condition;
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x0880701cu, 0x0886487cu, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, gpr[16] + 0xe4u, 1u, 0u & 0xffu);
    gpr[4] = gpr[4] | 0x4u;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_38: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088648acu;
    gpr[5] = gpr[5] + (131u);
    const uint32_t arguments_39[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_39;
    mhx_floating_registers floating_in_39;
    memcpy(floating_in_39.fpr, fpr, sizeof fpr);
    floating_in_39.condition = condition;
    mhx_floating_return floating_out_39;
    environment->call(memory->context, 0x08804544u, 0x088648acu, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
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
    gpr[4] = 0u | 0x3u;
    fpr[14] = 0u;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    memory->write(memory->context, gpr[16] + 0x14u, 4u, fpr[14]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    goto block_123;
    block_51: ;
    int take_branch_51 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    if (take_branch_51) {
        goto block_58;
    }
    int take_branch_53 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_53) {
        goto block_123;
    }
    fpr[12] = 0u;
    goto block_65;
    block_58: ;
    int take_branch_58 = gpr[5] != 0u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_58) {
        goto block_68;
    }
    int take_branch_60 = gpr[4] != 0u;
    gpr[17] = 0u | 0x1u;
    if (take_branch_60) {
        goto block_98;
    }
    goto block_123;
    block_65: ;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    block_68: ;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_76 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_76) {
        goto block_84;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x0000005au;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_92;
    block_84: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x0000005au;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_92: ;
    int take_branch_92 = gpr[4] == 0u;
    if (take_branch_92) {
        goto block_123;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_123;
    block_98: ;
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x6u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x088649a4u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_101[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_101;
    mhx_floating_registers floating_in_101;
    memcpy(floating_in_101.fpr, fpr, sizeof fpr);
    floating_in_101.condition = condition;
    mhx_floating_return floating_out_101;
    environment->call(memory->context, 0x0880701cu, 0x088649a4u, sp, arguments_101, &floating_in_101, &returned_101, &floating_out_101);
    memcpy(fpr, floating_out_101.fpr, sizeof floating_out_101.fpr);
    condition = floating_out_101.condition;
    gpr[1] = returned_101.at;
    gpr[2] = returned_101.v0;
    gpr[3] = returned_101.v1;
    gpr[4] = returned_101.a0;
    gpr[5] = returned_101.a1;
    gpr[6] = returned_101.a2;
    gpr[7] = returned_101.a3;
    gpr[8] = returned_101.t0;
    gpr[9] = returned_101.t1;
    gpr[10] = returned_101.t2;
    gpr[11] = returned_101.t3;
    gpr[12] = returned_101.t4;
    gpr[13] = returned_101.t5;
    gpr[14] = returned_101.t6;
    gpr[15] = returned_101.t7;
    gpr[24] = returned_101.t8;
    gpr[25] = returned_101.t9;
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088649b4u;
    gpr[5] = gpr[5] + (131u);
    const uint32_t arguments_105[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_105;
    mhx_floating_registers floating_in_105;
    memcpy(floating_in_105.fpr, fpr, sizeof fpr);
    floating_in_105.condition = condition;
    mhx_floating_return floating_out_105;
    environment->call(memory->context, 0x08804544u, 0x088649b4u, sp, arguments_105, &floating_in_105, &returned_105, &floating_out_105);
    memcpy(fpr, floating_out_105.fpr, sizeof floating_out_105.fpr);
    condition = floating_out_105.condition;
    gpr[1] = returned_105.at;
    gpr[2] = returned_105.v0;
    gpr[3] = returned_105.v1;
    gpr[4] = returned_105.a0;
    gpr[5] = returned_105.a1;
    gpr[6] = returned_105.a2;
    gpr[7] = returned_105.a3;
    gpr[8] = returned_105.t0;
    gpr[9] = returned_105.t1;
    gpr[10] = returned_105.t2;
    gpr[11] = returned_105.t3;
    gpr[12] = returned_105.t4;
    gpr[13] = returned_105.t5;
    gpr[14] = returned_105.t6;
    gpr[15] = returned_105.t7;
    gpr[24] = returned_105.t8;
    gpr[25] = returned_105.t9;
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[31] = 0x088649c0u;
    gpr[5] = 0u | 0x9u;
    const uint32_t arguments_108[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_108;
    mhx_floating_registers floating_in_108;
    memcpy(floating_in_108.fpr, fpr, sizeof fpr);
    floating_in_108.condition = condition;
    mhx_floating_return floating_out_108;
    environment->call(memory->context, 0x08963d88u, 0x088649c0u, sp, arguments_108, &floating_in_108, &returned_108, &floating_out_108);
    memcpy(fpr, floating_out_108.fpr, sizeof floating_out_108.fpr);
    condition = floating_out_108.condition;
    gpr[1] = returned_108.at;
    gpr[2] = returned_108.v0;
    gpr[3] = returned_108.v1;
    gpr[4] = returned_108.a0;
    gpr[5] = returned_108.a1;
    gpr[6] = returned_108.a2;
    gpr[7] = returned_108.a3;
    gpr[8] = returned_108.t0;
    gpr[9] = returned_108.t1;
    gpr[10] = returned_108.t2;
    gpr[11] = returned_108.t3;
    gpr[12] = returned_108.t4;
    gpr[13] = returned_108.t5;
    gpr[14] = returned_108.t6;
    gpr[15] = returned_108.t7;
    gpr[24] = returned_108.t8;
    gpr[25] = returned_108.t9;
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x7fu;
    gpr[6] = gpr[2] | 0u;
    gpr[31] = 0x088649d4u;
    gpr[7] = 0u | 0u;
    const uint32_t arguments_113[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_113;
    mhx_floating_registers floating_in_113;
    memcpy(floating_in_113.fpr, fpr, sizeof fpr);
    floating_in_113.condition = condition;
    mhx_floating_return floating_out_113;
    environment->call(memory->context, 0x08951e9cu, 0x088649d4u, sp, arguments_113, &floating_in_113, &returned_113, &floating_out_113);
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
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088649e4u;
    gpr[5] = gpr[5] + (78u);
    const uint32_t arguments_117[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_117;
    mhx_floating_registers floating_in_117;
    memcpy(floating_in_117.fpr, fpr, sizeof fpr);
    floating_in_117.condition = condition;
    mhx_floating_return floating_out_117;
    environment->call(memory->context, 0x08804544u, 0x088649e4u, sp, arguments_117, &floating_in_117, &returned_117, &floating_out_117);
    memcpy(fpr, floating_out_117.fpr, sizeof floating_out_117.fpr);
    condition = floating_out_117.condition;
    gpr[1] = returned_117.at;
    gpr[2] = returned_117.v0;
    gpr[3] = returned_117.v1;
    gpr[4] = returned_117.a0;
    gpr[5] = returned_117.a1;
    gpr[6] = returned_117.a2;
    gpr[7] = returned_117.a3;
    gpr[8] = returned_117.t0;
    gpr[9] = returned_117.t1;
    gpr[10] = returned_117.t2;
    gpr[11] = returned_117.t3;
    gpr[12] = returned_117.t4;
    gpr[13] = returned_117.t5;
    gpr[14] = returned_117.t6;
    gpr[15] = returned_117.t7;
    gpr[24] = returned_117.t8;
    gpr[25] = returned_117.t9;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[17] & 0xffu);
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    block_123: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08934dc0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    uint32_t visits_98 = 0u;
    uint32_t visits_151 = 0u;
    memory->write(memory->context, sp + 64u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] | 0x1u;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = 0u - 5u;
    gpr[4] = gpr[4] & gpr[6];
    gpr[6] = 0x40f00000u;
    memory->write(memory->context, sp + 0x30u, 4u, fpr[20]);
    fpr[20] = gpr[6];
    memory->write(memory->context, sp + 0x34u, 4u, fpr[22]);
    gpr[6] = 0x41700000u;
    fpr[22] = gpr[6];
    memory->write(memory->context, sp + 0x38u, 4u, fpr[24]);
    fpr[24] = 0u;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    gpr[6] = 0x41200000u;
    memory->write(memory->context, sp + 0x3cu, 4u, fpr[26]);
    fpr[14] = fpr[24];
    fpr[15] = fpr[24];
    gpr[5] = gpr[16] + (332u);
    fpr[16] = fpr[24];
    gpr[4] = gpr[16] | 0u;
    fpr[12] = fpr[20];
    memory->write(memory->context, sp + 68u, 4u, gpr[17]);
    fpr[26] = gpr[6];
    memory->write(memory->context, sp + 72u, 4u, gpr[18]);
    fpr[13] = fpr[22];
    memory->write(memory->context, sp + 76u, 4u, gpr[19]);
    fpr[17] = fpr[24];
    memory->write(memory->context, sp + 80u, 4u, gpr[31]);
    gpr[31] = 0x08934e4cu;
    fpr[18] = fpr[26];
    const uint32_t arguments_33[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_33;
    mhx_floating_registers floating_in_33;
    memcpy(floating_in_33.fpr, fpr, sizeof fpr);
    floating_in_33.condition = condition;
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x0880da90u, 0x08934e4cu, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] | 0x1u;
    memory->write(memory->context, gpr[16] + 0x324u, 2u, gpr[4] & 0xffffu);
    gpr[4] = ((memory->read(memory->context, gpr[16] + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[7] = 0x41f00000u;
    gpr[4] = gpr[4] | 0x4u;
    fpr[13] = fpr[22];
    fpr[14] = fpr[26];
    gpr[5] = gpr[16] + (804u);
    fpr[12] = gpr[7];
    memory->write(memory->context, gpr[16] + 0x324u, 2u, gpr[4] & 0xffffu);
    gpr[6] = gpr[16] + (44u);
    gpr[31] = 0x08934e84u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_47[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_47;
    mhx_floating_registers floating_in_47;
    memcpy(floating_in_47.fpr, fpr, sizeof fpr);
    floating_in_47.condition = condition;
    mhx_floating_return floating_out_47;
    environment->call(memory->context, 0x0880b30cu, 0x08934e84u, sp, arguments_47, &floating_in_47, &returned_47, &floating_out_47);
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
    gpr[31] = 0x08934e8cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_49[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_49;
    mhx_floating_registers floating_in_49;
    memcpy(floating_in_49.fpr, fpr, sizeof fpr);
    floating_in_49.condition = condition;
    mhx_floating_return floating_out_49;
    environment->call(memory->context, 0x08806918u, 0x08934e8cu, sp, arguments_49, &floating_in_49, &returned_49, &floating_out_49);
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
    gpr[31] = 0x08934e94u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_51[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_51;
    mhx_floating_registers floating_in_51;
    memcpy(floating_in_51.fpr, fpr, sizeof fpr);
    floating_in_51.condition = condition;
    mhx_floating_return floating_out_51;
    environment->call(memory->context, 0x08806dd4u, 0x08934e94u, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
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
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x08934ea8u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_56[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_56;
    mhx_floating_registers floating_in_56;
    memcpy(floating_in_56.fpr, fpr, sizeof fpr);
    floating_in_56.condition = condition;
    mhx_floating_return floating_out_56;
    environment->call(memory->context, 0x0880701cu, 0x08934ea8u, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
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
    gpr[31] = 0x08934eb0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_58[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_58;
    mhx_floating_registers floating_in_58;
    memcpy(floating_in_58.fpr, fpr, sizeof fpr);
    floating_in_58.condition = condition;
    mhx_floating_return floating_out_58;
    environment->call(memory->context, 0x08807100u, 0x08934eb0u, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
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
    gpr[17] = 0u | 0x1u;
    gpr[4] = 0u | 0x4000u;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    gpr[5] = 0u | 0xc000u;
    gpr[4] = 0xbcaf0000u;
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[5] & 0xffffu);
    gpr[4] = gpr[4] | 0x8af9u;
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[24]);
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[24]);
    gpr[4] = 0x40660000u;
    gpr[4] = gpr[4] | 0x6666u;
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    fpr[12] = gpr[4];
    gpr[18] = 0u | 0x0u;
    memory->write(memory->context, gpr[16] + 0x5cu, 4u, fpr[12]);
    gpr[31] = 0x08934efcu;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_77[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_77;
    mhx_floating_registers floating_in_77;
    memcpy(floating_in_77.fpr, fpr, sizeof fpr);
    floating_in_77.condition = condition;
    mhx_floating_return floating_out_77;
    environment->call(memory->context, 0x08805638u, 0x08934efcu, sp, arguments_77, &floating_in_77, &returned_77, &floating_out_77);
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
    gpr[19] = gpr[2] | 0u;
    int take_branch_80 = gpr[19] == 0u;
    if (take_branch_80) {
        goto block_105;
    }
    gpr[31] = 0x08934f10u;
    gpr[4] = gpr[19] | 0u;
    const uint32_t arguments_82[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_82;
    mhx_floating_registers floating_in_82;
    memcpy(floating_in_82.fpr, fpr, sizeof fpr);
    floating_in_82.condition = condition;
    mhx_floating_return floating_out_82;
    environment->call(memory->context, 0x0880cd58u, 0x08934f10u, sp, arguments_82, &floating_in_82, &returned_82, &floating_out_82);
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
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 20056u;
    memory->write(memory->context, gpr[19] + 0xb0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[19] + 0x320u, 4u, fpr[24]);
    memory->write(memory->context, gpr[19] + 0x324u, 4u, fpr[24]);
    memory->write(memory->context, gpr[19] + 0x328u, 4u, fpr[24]);
    memory->write(memory->context, gpr[19] + 0x32cu, 4u, fpr[24]);
    memory->write(memory->context, gpr[19] + 0x330u, 4u, 0u);
    memory->write(memory->context, gpr[19] + 0x358u, 1u, 0u & 0xffu);
    gpr[18] = 0x089d0000u;
    memory->write(memory->context, gpr[19] + 0x359u, 1u, 0u & 0xffu);
    gpr[4] = 0u | 0x0u;
    gpr[5] = gpr[19] | 0u;
    gpr[18] = gpr[18] - 13544u;
    block_98: ;
    if (++visits_98 > 32u) abort();
    memory->write(memory->context, gpr[5] + 0x334u, 4u, 0u);
    gpr[4] = gpr[4] + (1u);
    gpr[6] = gpr[4] < 0x00000008u;
    int take_branch_101 = gpr[6] != 0u;
    gpr[5] = gpr[5] + (4u);
    if (take_branch_101) {
        goto block_98;
    }
    memory->write(memory->context, gpr[19] + 0xb0u, 4u, gpr[18]);
    gpr[18] = gpr[19] | 0u;
    block_105: ;
    int take_branch_105 = gpr[18] == 0u;
    gpr[4] = 0u | 0x4u;
    if (take_branch_105) {
        goto block_128;
    }
    gpr[5] = 0u | 0x70u;
    memory->write(memory->context, gpr[18] + 0x68u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[18] + 0x69u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[18] + 0x6au, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[18] + 0x6bu, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[18] + 0x70u, 4u, gpr[16]);
    gpr[4] = memory->read(memory->context, gpr[16] + (8u), 4u);
    gpr[5] = 0x40a00000u;
    memory->write(memory->context, gpr[18] + 0x74u, 4u, gpr[4]);
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[18] + 0x78u, 4u, fpr[12]);
    memory->write(memory->context, gpr[18] + 0x7cu, 4u, fpr[22]);
    memory->write(memory->context, gpr[18] + 0x80u, 4u, fpr[20]);
    memory->write(memory->context, gpr[18] + 0x84u, 4u, fpr[24]);
    memory->write(memory->context, gpr[18] + 0x90u, 2u, 0u & 0xffffu);
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[18] + 0x94u, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[18] + 0x92u, 2u, gpr[4] & 0xffffu);
    gpr[4] = memory->read(memory->context, gpr[18] + (8u), 4u);
    memory->write(memory->context, gpr[18] + 0x95u, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0xa8u, 4u, gpr[4]);
    block_128: ;
    memory->write(memory->context, gpr[16] + 0x70u, 4u, gpr[18]);
    gpr[19] = 0u | 0x0u;
    gpr[31] = 0x08934fd0u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_130[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_130;
    mhx_floating_registers floating_in_130;
    memcpy(floating_in_130.fpr, fpr, sizeof fpr);
    floating_in_130.condition = condition;
    mhx_floating_return floating_out_130;
    environment->call(memory->context, 0x08805638u, 0x08934fd0u, sp, arguments_130, &floating_in_130, &returned_130, &floating_out_130);
    memcpy(fpr, floating_out_130.fpr, sizeof floating_out_130.fpr);
    condition = floating_out_130.condition;
    gpr[1] = returned_130.at;
    gpr[2] = returned_130.v0;
    gpr[3] = returned_130.v1;
    gpr[4] = returned_130.a0;
    gpr[5] = returned_130.a1;
    gpr[6] = returned_130.a2;
    gpr[7] = returned_130.a3;
    gpr[8] = returned_130.t0;
    gpr[9] = returned_130.t1;
    gpr[10] = returned_130.t2;
    gpr[11] = returned_130.t3;
    gpr[12] = returned_130.t4;
    gpr[13] = returned_130.t5;
    gpr[14] = returned_130.t6;
    gpr[15] = returned_130.t7;
    gpr[24] = returned_130.t8;
    gpr[25] = returned_130.t9;
    gpr[18] = gpr[2] | 0u;
    int take_branch_133 = gpr[18] == 0u;
    if (take_branch_133) {
        goto block_158;
    }
    gpr[31] = 0x08934fe4u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_135[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_135;
    mhx_floating_registers floating_in_135;
    memcpy(floating_in_135.fpr, fpr, sizeof fpr);
    floating_in_135.condition = condition;
    mhx_floating_return floating_out_135;
    environment->call(memory->context, 0x0880cd58u, 0x08934fe4u, sp, arguments_135, &floating_in_135, &returned_135, &floating_out_135);
    memcpy(fpr, floating_out_135.fpr, sizeof floating_out_135.fpr);
    condition = floating_out_135.condition;
    gpr[1] = returned_135.at;
    gpr[2] = returned_135.v0;
    gpr[3] = returned_135.v1;
    gpr[4] = returned_135.a0;
    gpr[5] = returned_135.a1;
    gpr[6] = returned_135.a2;
    gpr[7] = returned_135.a3;
    gpr[8] = returned_135.t0;
    gpr[9] = returned_135.t1;
    gpr[10] = returned_135.t2;
    gpr[11] = returned_135.t3;
    gpr[12] = returned_135.t4;
    gpr[13] = returned_135.t5;
    gpr[14] = returned_135.t6;
    gpr[15] = returned_135.t7;
    gpr[24] = returned_135.t8;
    gpr[25] = returned_135.t9;
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 20056u;
    memory->write(memory->context, gpr[18] + 0xb0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[18] + 0x320u, 4u, fpr[24]);
    memory->write(memory->context, gpr[18] + 0x324u, 4u, fpr[24]);
    memory->write(memory->context, gpr[18] + 0x328u, 4u, fpr[24]);
    memory->write(memory->context, gpr[18] + 0x32cu, 4u, fpr[24]);
    memory->write(memory->context, gpr[18] + 0x330u, 4u, 0u);
    memory->write(memory->context, gpr[18] + 0x358u, 1u, 0u & 0xffu);
    gpr[19] = 0x089d0000u;
    memory->write(memory->context, gpr[18] + 0x359u, 1u, 0u & 0xffu);
    gpr[4] = 0u | 0x0u;
    gpr[5] = gpr[18] | 0u;
    gpr[19] = gpr[19] - 13544u;
    block_151: ;
    if (++visits_151 > 32u) abort();
    memory->write(memory->context, gpr[5] + 0x334u, 4u, 0u);
    gpr[4] = gpr[4] + (1u);
    gpr[6] = gpr[4] < 0x00000008u;
    int take_branch_154 = gpr[6] != 0u;
    gpr[5] = gpr[5] + (4u);
    if (take_branch_154) {
        goto block_151;
    }
    memory->write(memory->context, gpr[18] + 0xb0u, 4u, gpr[19]);
    gpr[19] = gpr[18] | 0u;
    block_158: ;
    int take_branch_158 = gpr[19] == 0u;
    gpr[4] = 0u | 0x4u;
    if (take_branch_158) {
        goto block_183;
    }
    gpr[5] = 0u | 0x70u;
    memory->write(memory->context, gpr[19] + 0x68u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[19] + 0x69u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[19] + 0x6au, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[19] + 0x6bu, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[19] + 0x70u, 4u, gpr[16]);
    gpr[4] = memory->read(memory->context, gpr[16] + (8u), 4u);
    gpr[5] = 0x40a00000u;
    memory->write(memory->context, gpr[19] + 0x74u, 4u, gpr[4]);
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[19] + 0x78u, 4u, fpr[12]);
    gpr[4] = 0xc1700000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[19] + 0x80u, 4u, fpr[20]);
    memory->write(memory->context, gpr[19] + 0x7cu, 4u, fpr[12]);
    memory->write(memory->context, gpr[19] + 0x84u, 4u, fpr[24]);
    memory->write(memory->context, gpr[19] + 0x90u, 2u, 0u & 0xffffu);
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[19] + 0x94u, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[19] + 0x92u, 2u, gpr[4] & 0xffffu);
    gpr[4] = memory->read(memory->context, gpr[19] + (8u), 4u);
    memory->write(memory->context, gpr[19] + 0x95u, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0xacu, 4u, gpr[4]);
    block_183: ;
    memory->write(memory->context, gpr[16] + 0x74u, 4u, gpr[19]);
    memory->write(memory->context, gpr[16] + 0x78u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x94u, 2u, 0u & 0xffffu);
    gpr[19] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    int take_branch_187 = (gpr[19] ^ 0x80000000u) > 0x80000000u;
    memory->write(memory->context, gpr[16] + 0x98u, 2u, 0u & 0xffffu);
    if (take_branch_187) {
        goto block_195;
    }
    int take_branch_189 = (gpr[19] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_189) {
        memory->write(memory->context, gpr[16] + 0x9cu, 4u, 0u);
        goto block_213;
    }
    memory->write(memory->context, gpr[16] + 0x92u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x93u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x9au, 1u, 0u & 0xffu);
    goto block_212;
    block_195: ;
    gpr[4] = (gpr[19] ^ 0x80000000u) < 0x80000002u;
    int take_branch_196 = gpr[4] != 0u;
    gpr[4] = 0u | 0x4u;
    if (take_branch_196) {
        goto block_204;
    }
    gpr[4] = (gpr[19] ^ 0x80000000u) < 0x80000003u;
    int take_branch_199 = gpr[4] != 0u;
    gpr[4] = 0u | 0x2u;
    if (take_branch_199) {
        goto block_208;
    }
    memory->write(memory->context, gpr[16] + 0x9cu, 4u, 0u);
    goto block_213;
    block_204: ;
    memory->write(memory->context, gpr[16] + 0x92u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x93u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x9au, 1u, gpr[17] & 0xffu);
    goto block_212;
    block_208: ;
    memory->write(memory->context, gpr[16] + 0x92u, 1u, gpr[4] & 0xffu);
    gpr[5] = 0u | 0x7u;
    memory->write(memory->context, gpr[16] + 0x93u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x9au, 1u, gpr[5] & 0xffu);
    block_212: ;
    memory->write(memory->context, gpr[16] + 0x9cu, 4u, 0u);
    block_213: ;
    gpr[4] = 0x41800000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, 0u & 0xffu);
    fpr[20] = memory->read(memory->context, sp + 0x30u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x34u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0x38u, 4u);
    fpr[26] = memory->read(memory->context, sp + 0x3cu, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    (void)memory->read(memory->context, sp + 80u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_089419e0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 36u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (39u), 1u) & 0xffu);
    gpr[5] = 0x4f000000u;
    memory->write(memory->context, sp + 0x1cu, 4u, fpr[20]);
    fpr[20] = gpr[5];
    memory->write(memory->context, sp + 0x20u, 4u, fpr[22]);
    memory->write(memory->context, sp + 40u, 4u, gpr[17]);
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    int take_branch_10 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    gpr[17] = 0x089f0000u;
    if (take_branch_10) {
        goto block_16;
    }
    int take_branch_12 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_12) {
        fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
        goto block_66;
    }
    gpr[4] = 0u | 0x1u;
    goto block_24;
    block_16: ;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    int take_branch_17 = gpr[5] != 0u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_17) {
        goto block_42;
    }
    int take_branch_19 = gpr[4] != 0u;
    if (take_branch_19) {
        gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        goto block_57;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    goto block_66;
    block_24: ;
    gpr[5] = (memory->read(memory->context, gpr[16] + (119u), 1u) & 0xffu);
    int take_branch_25 = gpr[5] != 0u;
    memory->write(memory->context, gpr[16] + 0x27u, 1u, gpr[4] & 0xffu);
    if (take_branch_25) {
        goto block_31;
    }
    gpr[4] = 0x43700000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    goto block_34;
    block_31: ;
    gpr[4] = 0x41800000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    block_34: ;
    fpr[12] = 0u;
    gpr[4] = gpr[16] | 0u;
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    gpr[5] = 0u | 0x2du;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x08941a88u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_40[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_40;
    mhx_floating_registers floating_in_40;
    memcpy(floating_in_40.fpr, fpr, sizeof fpr);
    floating_in_40.condition = condition;
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x0880701cu, 0x08941a88u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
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
    block_42: ;
    gpr[31] = 0x08941a90u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_42[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_42;
    mhx_floating_registers floating_in_42;
    memcpy(floating_in_42.fpr, fpr, sizeof fpr);
    floating_in_42.condition = condition;
    mhx_floating_return floating_out_42;
    environment->call(memory->context, 0x088040d8u, 0x08941a90u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & 0x2u;
    int take_branch_46 = gpr[4] == 0u;
    if (take_branch_46) {
        gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        goto block_57;
    }
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[12] = 0u;
    gpr[5] = 0u - 5u;
    gpr[4] = gpr[4] & gpr[5];
    gpr[5] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    block_57: ;
    gpr[4] = gpr[4] & 0x2u;
    int take_branch_58 = gpr[4] != 0u;
    if (take_branch_58) {
        fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
        goto block_66;
    }
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = 0u | 0x1u;
    gpr[4] = gpr[4] | 0x4u;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, gpr[5] & 0xffu);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    block_66: ;
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_68 = condition == 0u;
    if (take_branch_68) {
        fpr[13] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
        goto block_76;
    }
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[13];
    gpr[4] = gpr[4] < 0x00000009u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_83;
    block_76: ;
    gpr[4] = 0x80000000u;
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[5] = fpr[13];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000009u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_83: ;
    int take_branch_83 = gpr[4] == 0u;
    if (take_branch_83) {
        fpr[13] = memory->read(memory->context, gpr[17] + 0xfffff680u, 4u);
        goto block_89;
    }
    gpr[31] = 0x08941b3cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_85[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_85;
    mhx_floating_registers floating_in_85;
    memcpy(floating_in_85.fpr, fpr, sizeof fpr);
    floating_in_85.condition = condition;
    mhx_floating_return floating_out_85;
    environment->call(memory->context, 0x08942a38u, 0x08941b3cu, sp, arguments_85, &floating_in_85, &returned_85, &floating_out_85);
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
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    fpr[13] = memory->read(memory->context, gpr[17] + 0xfffff680u, 4u);
    block_89: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_92 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    if (take_branch_92) {
        goto block_99;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_106;
    block_99: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_106: ;
    int take_branch_106 = gpr[4] == 0u;
    if (take_branch_106) {
        fpr[12] = memory->read(memory->context, gpr[16] + 0x14u, 4u);
        goto block_145;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (148u), 4u);
    int take_branch_109 = gpr[4] == 0u;
    gpr[17] = gpr[16] + (44u);
    if (take_branch_109) {
        goto block_123;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (144u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_113 = gpr[5] != gpr[6];
    if (take_branch_113) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (118u), 1u) & 0xffu);
        goto block_124;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_120 = gpr[6];
    gpr[31] = 0x08941bc8u;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_120[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_120;
    mhx_floating_registers floating_in_120;
    memcpy(floating_in_120.fpr, fpr, sizeof fpr);
    floating_in_120.condition = condition;
    mhx_floating_return floating_out_120;
    environment->call(memory->context, target_120, 0x08941bc8u, sp, arguments_120, &floating_in_120, &returned_120, &floating_out_120);
    memcpy(fpr, floating_out_120.fpr, sizeof floating_out_120.fpr);
    condition = floating_out_120.condition;
    gpr[1] = returned_120.at;
    gpr[2] = returned_120.v0;
    gpr[3] = returned_120.v1;
    gpr[4] = returned_120.a0;
    gpr[5] = returned_120.a1;
    gpr[6] = returned_120.a2;
    gpr[7] = returned_120.a3;
    gpr[8] = returned_120.t0;
    gpr[9] = returned_120.t1;
    gpr[10] = returned_120.t2;
    gpr[11] = returned_120.t3;
    gpr[12] = returned_120.t4;
    gpr[13] = returned_120.t5;
    gpr[14] = returned_120.t6;
    gpr[15] = returned_120.t7;
    gpr[24] = returned_120.t8;
    gpr[25] = returned_120.t9;
    memory->write(memory->context, gpr[16] + 0x94u, 4u, 0u);
    block_123: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (118u), 1u) & 0xffu);
    block_124: ;
    gpr[5] = 0u | 0x1u;
    int take_branch_125 = gpr[4] != gpr[5];
    gpr[4] = 0u | 0x3u;
    if (take_branch_125) {
        goto block_138;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (119u), 1u) & 0xffu);
    int take_branch_128 = gpr[4] != 0u;
    gpr[4] = gpr[17] | 0u;
    if (take_branch_128) {
        goto block_135;
    }
    gpr[31] = 0x08941bf0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_130[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_130;
    mhx_floating_registers floating_in_130;
    memcpy(floating_in_130.fpr, fpr, sizeof fpr);
    floating_in_130.condition = condition;
    mhx_floating_return floating_out_130;
    environment->call(memory->context, 0x089405bcu, 0x08941bf0u, sp, arguments_130, &floating_in_130, &returned_130, &floating_out_130);
    memcpy(fpr, floating_out_130.fpr, sizeof floating_out_130.fpr);
    condition = floating_out_130.condition;
    gpr[1] = returned_130.at;
    gpr[2] = returned_130.v0;
    gpr[3] = returned_130.v1;
    gpr[4] = returned_130.a0;
    gpr[5] = returned_130.a1;
    gpr[6] = returned_130.a2;
    gpr[7] = returned_130.a3;
    gpr[8] = returned_130.t0;
    gpr[9] = returned_130.t1;
    gpr[10] = returned_130.t2;
    gpr[11] = returned_130.t3;
    gpr[12] = returned_130.t4;
    gpr[13] = returned_130.t5;
    gpr[14] = returned_130.t6;
    gpr[15] = returned_130.t7;
    gpr[24] = returned_130.t8;
    gpr[25] = returned_130.t9;
    gpr[4] = 0u | 0x3u;
    goto block_138;
    block_135: ;
    gpr[31] = 0x08941c04u;
    gpr[5] = 0u | 0x3u;
    const uint32_t arguments_135[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_135;
    mhx_floating_registers floating_in_135;
    memcpy(floating_in_135.fpr, fpr, sizeof fpr);
    floating_in_135.condition = condition;
    mhx_floating_return floating_out_135;
    environment->call(memory->context, 0x08946f10u, 0x08941c04u, sp, arguments_135, &floating_in_135, &returned_135, &floating_out_135);
    memcpy(fpr, floating_out_135.fpr, sizeof floating_out_135.fpr);
    condition = floating_out_135.condition;
    gpr[1] = returned_135.at;
    gpr[2] = returned_135.v0;
    gpr[3] = returned_135.v1;
    gpr[4] = returned_135.a0;
    gpr[5] = returned_135.a1;
    gpr[6] = returned_135.a2;
    gpr[7] = returned_135.a3;
    gpr[8] = returned_135.t0;
    gpr[9] = returned_135.t1;
    gpr[10] = returned_135.t2;
    gpr[11] = returned_135.t3;
    gpr[12] = returned_135.t4;
    gpr[13] = returned_135.t5;
    gpr[14] = returned_135.t6;
    gpr[15] = returned_135.t7;
    gpr[24] = returned_135.t8;
    gpr[25] = returned_135.t9;
    gpr[4] = 0u | 0x3u;
    block_138: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    gpr[4] = 0u | 0x1u;
    gpr[5] = gpr[17] | 0u;
    gpr[31] = 0x08941c1cu;
    gpr[6] = 0u | 0x4000u;
    const uint32_t arguments_141[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_141;
    mhx_floating_registers floating_in_141;
    memcpy(floating_in_141.fpr, fpr, sizeof fpr);
    floating_in_141.condition = condition;
    mhx_floating_return floating_out_141;
    environment->call(memory->context, 0x08952de8u, 0x08941c1cu, sp, arguments_141, &floating_in_141, &returned_141, &floating_out_141);
    memcpy(fpr, floating_out_141.fpr, sizeof floating_out_141.fpr);
    condition = floating_out_141.condition;
    gpr[1] = returned_141.at;
    gpr[2] = returned_141.v0;
    gpr[3] = returned_141.v1;
    gpr[4] = returned_141.a0;
    gpr[5] = returned_141.a1;
    gpr[6] = returned_141.a2;
    gpr[7] = returned_141.a3;
    gpr[8] = returned_141.t0;
    gpr[9] = returned_141.t1;
    gpr[10] = returned_141.t2;
    gpr[11] = returned_141.t3;
    gpr[12] = returned_141.t4;
    gpr[13] = returned_141.t5;
    gpr[14] = returned_141.t6;
    gpr[15] = returned_141.t7;
    gpr[24] = returned_141.t8;
    gpr[25] = returned_141.t9;
    goto block_205;
    block_145: ;
    fpr[13] = memory->read(memory->context, gpr[17] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_149 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x14u, 4u, fpr[12]);
    if (take_branch_149) {
        goto block_157;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x0000000fu;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_165;
    block_157: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x0000000fu;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_165: ;
    int take_branch_165 = gpr[4] == 0u;
    if (take_branch_165) {
        goto block_205;
    }
    fpr[12] = 0u;
    gpr[4] = gpr[16] + (44u);
    memory->write(memory->context, gpr[16] + 0x14u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    gpr[5] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    gpr[4] = fpr[13];
    memory->write(memory->context, sp + 0x10u, 4u, gpr[5]);
    memory->write(memory->context, sp + 0x14u, 4u, gpr[4]);
    gpr[5] = fpr[14];
    gpr[4] = 0x08a20000u;
    gpr[4] = gpr[4] + (30784u);
    memory->write(memory->context, sp + 0x18u, 4u, gpr[5]);
    gpr[16] = gpr[4] + (56u);
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    gpr[31] = 0x08941cc4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_183[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_183;
    mhx_floating_registers floating_in_183;
    memcpy(floating_in_183.fpr, fpr, sizeof fpr);
    floating_in_183.condition = condition;
    mhx_floating_return floating_out_183;
    environment->call(memory->context, 0x08922efcu, 0x08941cc4u, sp, arguments_183, &floating_in_183, &returned_183, &floating_out_183);
    memcpy(fpr, floating_out_183.fpr, sizeof floating_out_183.fpr);
    condition = floating_out_183.condition;
    gpr[1] = returned_183.at;
    gpr[2] = returned_183.v0;
    gpr[3] = returned_183.v1;
    gpr[4] = returned_183.a0;
    gpr[5] = returned_183.a1;
    gpr[6] = returned_183.a2;
    gpr[7] = returned_183.a3;
    gpr[8] = returned_183.t0;
    gpr[9] = returned_183.t1;
    gpr[10] = returned_183.t2;
    gpr[11] = returned_183.t3;
    gpr[12] = returned_183.t4;
    gpr[13] = returned_183.t5;
    gpr[14] = returned_183.t6;
    gpr[15] = returned_183.t7;
    gpr[24] = returned_183.t8;
    gpr[25] = returned_183.t9;
    gpr[4] = gpr[2] & 0x1fu;
    gpr[17] = 0u | 0xfu;
    gpr[4] = gpr[17] - gpr[4];
    fpr[12] = gpr[4];
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    fpr[22] = memory->read(memory->context, sp + 0x14u, 4u);
    gpr[4] = gpr[16] | 0u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[12]));
    gpr[31] = 0x08941cecu;
    memory->write(memory->context, sp + 0x10u, 4u, fpr[12]);
    const uint32_t arguments_193[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_193;
    mhx_floating_registers floating_in_193;
    memcpy(floating_in_193.fpr, fpr, sizeof fpr);
    floating_in_193.condition = condition;
    mhx_floating_return floating_out_193;
    environment->call(memory->context, 0x08922efcu, 0x08941cecu, sp, arguments_193, &floating_in_193, &returned_193, &floating_out_193);
    memcpy(fpr, floating_out_193.fpr, sizeof floating_out_193.fpr);
    condition = floating_out_193.condition;
    gpr[1] = returned_193.at;
    gpr[2] = returned_193.v0;
    gpr[3] = returned_193.v1;
    gpr[4] = returned_193.a0;
    gpr[5] = returned_193.a1;
    gpr[6] = returned_193.a2;
    gpr[7] = returned_193.a3;
    gpr[8] = returned_193.t0;
    gpr[9] = returned_193.t1;
    gpr[10] = returned_193.t2;
    gpr[11] = returned_193.t3;
    gpr[12] = returned_193.t4;
    gpr[13] = returned_193.t5;
    gpr[14] = returned_193.t6;
    gpr[15] = returned_193.t7;
    gpr[24] = returned_193.t8;
    gpr[25] = returned_193.t9;
    gpr[4] = gpr[2] & 0x1fu;
    gpr[4] = gpr[17] - gpr[4];
    fpr[12] = gpr[4];
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    gpr[5] = sp + (16u);
    gpr[4] = 0u | 0u;
    gpr[6] = 0u | 0x4000u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[22]) + mhx_float32(fpr[12]));
    gpr[31] = 0x08941d14u;
    memory->write(memory->context, sp + 0x14u, 4u, fpr[12]);
    const uint32_t arguments_203[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_203;
    mhx_floating_registers floating_in_203;
    memcpy(floating_in_203.fpr, fpr, sizeof fpr);
    floating_in_203.condition = condition;
    mhx_floating_return floating_out_203;
    environment->call(memory->context, 0x08952de8u, 0x08941d14u, sp, arguments_203, &floating_in_203, &returned_203, &floating_out_203);
    memcpy(fpr, floating_out_203.fpr, sizeof floating_out_203.fpr);
    condition = floating_out_203.condition;
    gpr[1] = returned_203.at;
    gpr[2] = returned_203.v0;
    gpr[3] = returned_203.v1;
    gpr[4] = returned_203.a0;
    gpr[5] = returned_203.a1;
    gpr[6] = returned_203.a2;
    gpr[7] = returned_203.a3;
    gpr[8] = returned_203.t0;
    gpr[9] = returned_203.t1;
    gpr[10] = returned_203.t2;
    gpr[11] = returned_203.t3;
    gpr[12] = returned_203.t4;
    gpr[13] = returned_203.t5;
    gpr[14] = returned_203.t6;
    gpr[15] = returned_203.t7;
    gpr[24] = returned_203.t8;
    gpr[25] = returned_203.t9;
    block_205: ;
    fpr[20] = memory->read(memory->context, sp + 0x1cu, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_089446ec(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 36u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (39u), 1u) & 0xffu);
    gpr[5] = 0x4f000000u;
    memory->write(memory->context, sp + 0x1cu, 4u, fpr[20]);
    fpr[20] = gpr[5];
    memory->write(memory->context, sp + 0x20u, 4u, fpr[22]);
    memory->write(memory->context, sp + 40u, 4u, gpr[17]);
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    int take_branch_10 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    gpr[17] = 0x089f0000u;
    if (take_branch_10) {
        goto block_16;
    }
    int take_branch_12 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_12) {
        fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
        goto block_61;
    }
    gpr[4] = 0u | 0x1u;
    goto block_24;
    block_16: ;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    int take_branch_17 = gpr[5] != 0u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_17) {
        goto block_37;
    }
    int take_branch_19 = gpr[4] != 0u;
    if (take_branch_19) {
        gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        goto block_52;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    goto block_61;
    block_24: ;
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x27u, 1u, gpr[4] & 0xffu);
    gpr[4] = 0x43700000u;
    fpr[13] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0xe0u, 2u, 0u & 0xffffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x2du;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x08944780u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_35[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_35;
    mhx_floating_registers floating_in_35;
    memcpy(floating_in_35.fpr, fpr, sizeof fpr);
    floating_in_35.condition = condition;
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x0880701cu, 0x08944780u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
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
    gpr[31] = 0x08944788u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_37[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_37;
    mhx_floating_registers floating_in_37;
    memcpy(floating_in_37.fpr, fpr, sizeof fpr);
    floating_in_37.condition = condition;
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x088040d8u, 0x08944788u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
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
    gpr[4] = gpr[4] & 0x2u;
    int take_branch_41 = gpr[4] == 0u;
    if (take_branch_41) {
        gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        goto block_52;
    }
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[12] = 0u;
    gpr[5] = 0u - 5u;
    gpr[4] = gpr[4] & gpr[5];
    gpr[5] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    block_52: ;
    gpr[4] = gpr[4] & 0x2u;
    int take_branch_53 = gpr[4] != 0u;
    if (take_branch_53) {
        fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
        goto block_61;
    }
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = 0u | 0x1u;
    gpr[4] = gpr[4] | 0x4u;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, gpr[5] & 0xffu);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    block_61: ;
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_63 = condition == 0u;
    if (take_branch_63) {
        fpr[13] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
        goto block_71;
    }
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[13];
    gpr[4] = gpr[4] < 0x00000009u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_78;
    block_71: ;
    gpr[4] = 0x80000000u;
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[5] = fpr[13];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000009u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_78: ;
    int take_branch_78 = gpr[4] == 0u;
    if (take_branch_78) {
        fpr[13] = memory->read(memory->context, gpr[17] + 0xfffff680u, 4u);
        goto block_84;
    }
    gpr[31] = 0x08944834u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_80[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_80;
    mhx_floating_registers floating_in_80;
    memcpy(floating_in_80.fpr, fpr, sizeof fpr);
    floating_in_80.condition = condition;
    mhx_floating_return floating_out_80;
    environment->call(memory->context, 0x08945044u, 0x08944834u, sp, arguments_80, &floating_in_80, &returned_80, &floating_out_80);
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
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    fpr[13] = memory->read(memory->context, gpr[17] + 0xfffff680u, 4u);
    block_84: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    int take_branch_86 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    if (take_branch_86) {
        goto block_141;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (148u), 4u);
    int take_branch_89 = gpr[4] == 0u;
    if (take_branch_89) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (118u), 1u) & 0xffu);
        goto block_104;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (144u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_93 = gpr[5] != gpr[6];
    if (take_branch_93) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (118u), 1u) & 0xffu);
        goto block_104;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_100 = gpr[6];
    gpr[31] = 0x08944884u;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_100[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_100;
    mhx_floating_registers floating_in_100;
    memcpy(floating_in_100.fpr, fpr, sizeof fpr);
    floating_in_100.condition = condition;
    mhx_floating_return floating_out_100;
    environment->call(memory->context, target_100, 0x08944884u, sp, arguments_100, &floating_in_100, &returned_100, &floating_out_100);
    memcpy(fpr, floating_out_100.fpr, sizeof floating_out_100.fpr);
    condition = floating_out_100.condition;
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
    memory->write(memory->context, gpr[16] + 0x94u, 4u, 0u);
    gpr[4] = (memory->read(memory->context, gpr[16] + (118u), 1u) & 0xffu);
    block_104: ;
    gpr[5] = 0u | 0x1u;
    int take_branch_105 = gpr[4] != gpr[5];
    gpr[4] = 0u | 0x3u;
    if (take_branch_105) {
        goto block_110;
    }
    gpr[31] = 0x089448a0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_107[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_107;
    mhx_floating_registers floating_in_107;
    memcpy(floating_in_107.fpr, fpr, sizeof fpr);
    floating_in_107.condition = condition;
    mhx_floating_return floating_out_107;
    environment->call(memory->context, 0x089434b8u, 0x089448a0u, sp, arguments_107, &floating_in_107, &returned_107, &floating_out_107);
    memcpy(fpr, floating_out_107.fpr, sizeof floating_out_107.fpr);
    condition = floating_out_107.condition;
    gpr[1] = returned_107.at;
    gpr[2] = returned_107.v0;
    gpr[3] = returned_107.v1;
    gpr[4] = returned_107.a0;
    gpr[5] = returned_107.a1;
    gpr[6] = returned_107.a2;
    gpr[7] = returned_107.a3;
    gpr[8] = returned_107.t0;
    gpr[9] = returned_107.t1;
    gpr[10] = returned_107.t2;
    gpr[11] = returned_107.t3;
    gpr[12] = returned_107.t4;
    gpr[13] = returned_107.t5;
    gpr[14] = returned_107.t6;
    gpr[15] = returned_107.t7;
    gpr[24] = returned_107.t8;
    gpr[25] = returned_107.t9;
    gpr[4] = 0u | 0x3u;
    block_110: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    gpr[4] = 0u | 0x6u;
    gpr[31] = 0x089448b4u;
    gpr[5] = 0u | 0x1eu;
    const uint32_t arguments_112[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_112;
    mhx_floating_registers floating_in_112;
    memcpy(floating_in_112.fpr, fpr, sizeof fpr);
    floating_in_112.condition = condition;
    mhx_floating_return floating_out_112;
    environment->call(memory->context, 0x0880689cu, 0x089448b4u, sp, arguments_112, &floating_in_112, &returned_112, &floating_out_112);
    memcpy(fpr, floating_out_112.fpr, sizeof floating_out_112.fpr);
    condition = floating_out_112.condition;
    gpr[1] = returned_112.at;
    gpr[2] = returned_112.v0;
    gpr[3] = returned_112.v1;
    gpr[4] = returned_112.a0;
    gpr[5] = returned_112.a1;
    gpr[6] = returned_112.a2;
    gpr[7] = returned_112.a3;
    gpr[8] = returned_112.t0;
    gpr[9] = returned_112.t1;
    gpr[10] = returned_112.t2;
    gpr[11] = returned_112.t3;
    gpr[12] = returned_112.t4;
    gpr[13] = returned_112.t5;
    gpr[14] = returned_112.t6;
    gpr[15] = returned_112.t7;
    gpr[24] = returned_112.t8;
    gpr[25] = returned_112.t9;
    gpr[4] = memory->read(memory->context, gpr[2] + (12u), 4u);
    gpr[4] = gpr[4] + (8u);
    gpr[5] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[4] + (4u), 4u);
    uint32_t target_118 = gpr[6];
    gpr[31] = 0x089448ccu;
    gpr[4] = gpr[2] + gpr[5];
    const uint32_t arguments_118[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_118;
    mhx_floating_registers floating_in_118;
    memcpy(floating_in_118.fpr, fpr, sizeof fpr);
    floating_in_118.condition = condition;
    mhx_floating_return floating_out_118;
    environment->call(memory->context, target_118, 0x089448ccu, sp, arguments_118, &floating_in_118, &returned_118, &floating_out_118);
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
    gpr[17] = gpr[2] | 0u;
    int take_branch_121 = gpr[17] == 0u;
    if (take_branch_121) {
        goto block_202;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[31] = 0x089448e4u;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_124[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_124;
    mhx_floating_registers floating_in_124;
    memcpy(floating_in_124.fpr, fpr, sizeof fpr);
    floating_in_124.condition = condition;
    mhx_floating_return floating_out_124;
    environment->call(memory->context, 0x08963d88u, 0x089448e4u, sp, arguments_124, &floating_in_124, &returned_124, &floating_out_124);
    memcpy(fpr, floating_out_124.fpr, sizeof floating_out_124.fpr);
    condition = floating_out_124.condition;
    gpr[1] = returned_124.at;
    gpr[2] = returned_124.v0;
    gpr[3] = returned_124.v1;
    gpr[4] = returned_124.a0;
    gpr[5] = returned_124.a1;
    gpr[6] = returned_124.a2;
    gpr[7] = returned_124.a3;
    gpr[8] = returned_124.t0;
    gpr[9] = returned_124.t1;
    gpr[10] = returned_124.t2;
    gpr[11] = returned_124.t3;
    gpr[12] = returned_124.t4;
    gpr[13] = returned_124.t5;
    gpr[14] = returned_124.t6;
    gpr[15] = returned_124.t7;
    gpr[24] = returned_124.t8;
    gpr[25] = returned_124.t9;
    gpr[4] = 0u | 0x6u;
    gpr[5] = 0u | 0x1eu;
    memory->write(memory->context, gpr[17] + 0x68u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[17] + 0x69u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[17] + 0x6au, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[17] + 0x6bu, 1u, 0u & 0xffu);
    fpr[12] = 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[17] + 0x66u, 2u, gpr[4] & 0xffffu);
    fpr[13] = memory->read(memory->context, gpr[2] + 0x30u, 4u);
    memory->write(memory->context, gpr[17] + 0x2cu, 4u, fpr[13]);
    fpr[13] = memory->read(memory->context, gpr[2] + 0x34u, 4u);
    memory->write(memory->context, gpr[17] + 0x34u, 4u, fpr[12]);
    memory->write(memory->context, gpr[17] + 0x30u, 4u, fpr[13]);
    goto block_202;
    block_141: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x14u, 4u);
    fpr[13] = memory->read(memory->context, gpr[17] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_146 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x14u, 4u, fpr[12]);
    if (take_branch_146) {
        goto block_154;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x0000000fu;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_162;
    block_154: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x0000000fu;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_162: ;
    int take_branch_162 = gpr[4] == 0u;
    if (take_branch_162) {
        goto block_202;
    }
    fpr[12] = 0u;
    gpr[4] = gpr[16] + (44u);
    memory->write(memory->context, gpr[16] + 0x14u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    gpr[5] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    gpr[4] = fpr[13];
    memory->write(memory->context, sp + 0x10u, 4u, gpr[5]);
    memory->write(memory->context, sp + 0x14u, 4u, gpr[4]);
    gpr[5] = fpr[14];
    gpr[4] = 0x08a20000u;
    gpr[4] = gpr[4] + (30784u);
    memory->write(memory->context, sp + 0x18u, 4u, gpr[5]);
    gpr[16] = gpr[4] + (56u);
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    gpr[31] = 0x089449c4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_180[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_180;
    mhx_floating_registers floating_in_180;
    memcpy(floating_in_180.fpr, fpr, sizeof fpr);
    floating_in_180.condition = condition;
    mhx_floating_return floating_out_180;
    environment->call(memory->context, 0x08922efcu, 0x089449c4u, sp, arguments_180, &floating_in_180, &returned_180, &floating_out_180);
    memcpy(fpr, floating_out_180.fpr, sizeof floating_out_180.fpr);
    condition = floating_out_180.condition;
    gpr[1] = returned_180.at;
    gpr[2] = returned_180.v0;
    gpr[3] = returned_180.v1;
    gpr[4] = returned_180.a0;
    gpr[5] = returned_180.a1;
    gpr[6] = returned_180.a2;
    gpr[7] = returned_180.a3;
    gpr[8] = returned_180.t0;
    gpr[9] = returned_180.t1;
    gpr[10] = returned_180.t2;
    gpr[11] = returned_180.t3;
    gpr[12] = returned_180.t4;
    gpr[13] = returned_180.t5;
    gpr[14] = returned_180.t6;
    gpr[15] = returned_180.t7;
    gpr[24] = returned_180.t8;
    gpr[25] = returned_180.t9;
    gpr[4] = gpr[2] & 0x1fu;
    gpr[17] = 0u | 0xfu;
    gpr[4] = gpr[17] - gpr[4];
    fpr[12] = gpr[4];
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    fpr[22] = memory->read(memory->context, sp + 0x14u, 4u);
    gpr[4] = gpr[16] | 0u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[12]));
    gpr[31] = 0x089449ecu;
    memory->write(memory->context, sp + 0x10u, 4u, fpr[12]);
    const uint32_t arguments_190[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_190;
    mhx_floating_registers floating_in_190;
    memcpy(floating_in_190.fpr, fpr, sizeof fpr);
    floating_in_190.condition = condition;
    mhx_floating_return floating_out_190;
    environment->call(memory->context, 0x08922efcu, 0x089449ecu, sp, arguments_190, &floating_in_190, &returned_190, &floating_out_190);
    memcpy(fpr, floating_out_190.fpr, sizeof floating_out_190.fpr);
    condition = floating_out_190.condition;
    gpr[1] = returned_190.at;
    gpr[2] = returned_190.v0;
    gpr[3] = returned_190.v1;
    gpr[4] = returned_190.a0;
    gpr[5] = returned_190.a1;
    gpr[6] = returned_190.a2;
    gpr[7] = returned_190.a3;
    gpr[8] = returned_190.t0;
    gpr[9] = returned_190.t1;
    gpr[10] = returned_190.t2;
    gpr[11] = returned_190.t3;
    gpr[12] = returned_190.t4;
    gpr[13] = returned_190.t5;
    gpr[14] = returned_190.t6;
    gpr[15] = returned_190.t7;
    gpr[24] = returned_190.t8;
    gpr[25] = returned_190.t9;
    gpr[4] = gpr[2] & 0x1fu;
    gpr[4] = gpr[17] - gpr[4];
    fpr[12] = gpr[4];
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    gpr[5] = sp + (16u);
    gpr[4] = 0u | 0u;
    gpr[6] = 0u | 0x4000u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[22]) + mhx_float32(fpr[12]));
    gpr[31] = 0x08944a14u;
    memory->write(memory->context, sp + 0x14u, 4u, fpr[12]);
    const uint32_t arguments_200[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_200;
    mhx_floating_registers floating_in_200;
    memcpy(floating_in_200.fpr, fpr, sizeof fpr);
    floating_in_200.condition = condition;
    mhx_floating_return floating_out_200;
    environment->call(memory->context, 0x08952de8u, 0x08944a14u, sp, arguments_200, &floating_in_200, &returned_200, &floating_out_200);
    memcpy(fpr, floating_out_200.fpr, sizeof floating_out_200.fpr);
    condition = floating_out_200.condition;
    gpr[1] = returned_200.at;
    gpr[2] = returned_200.v0;
    gpr[3] = returned_200.v1;
    gpr[4] = returned_200.a0;
    gpr[5] = returned_200.a1;
    gpr[6] = returned_200.a2;
    gpr[7] = returned_200.a3;
    gpr[8] = returned_200.t0;
    gpr[9] = returned_200.t1;
    gpr[10] = returned_200.t2;
    gpr[11] = returned_200.t3;
    gpr[12] = returned_200.t4;
    gpr[13] = returned_200.t5;
    gpr[14] = returned_200.t6;
    gpr[15] = returned_200.t7;
    gpr[24] = returned_200.t8;
    gpr[25] = returned_200.t9;
    block_202: ;
    fpr[20] = memory->read(memory->context, sp + 0x1cu, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0888997c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_6 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    if (take_branch_6) {
        goto block_13;
    }
    int take_branch_8 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_8) {
        goto block_128;
    }
    gpr[4] = 0u | 0x1u;
    goto block_20;
    block_13: ;
    int take_branch_13 = gpr[5] != 0u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_13) {
        goto block_66;
    }
    int take_branch_15 = gpr[4] != 0u;
    if (take_branch_15) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (118u), 1u) & 0xffu);
        goto block_81;
    }
    goto block_128;
    block_20: ;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (156u), 4u);
    gpr[5] = 0u | 0x4u;
    memory->write(memory->context, gpr[4] + 0x72u, 1u, gpr[5] & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (792u), 2u) & 0xffffu);
    gpr[5] = 0u | 0x4000u;
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    int take_branch_28 = gpr[4] != gpr[5];
    gpr[4] = 0x3f800000u;
    if (take_branch_28) {
        goto block_34;
    }
    gpr[4] = 0xbf800000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    goto block_36;
    block_34: ;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    block_36: ;
    gpr[4] = 0x3f860000u;
    fpr[20] = 0u;
    gpr[4] = gpr[4] | 0x6667u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x50u, 4u, fpr[20]);
    gpr[4] = 0xbe190000u;
    gpr[4] = gpr[4] | 0x999au;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    fpr[12] = gpr[4];
    gpr[5] = 0u | 0x2bu;
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    gpr[4] = gpr[16] | 0u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x08889a48u;
    gpr[7] = 0u | 0u;
    const uint32_t arguments_49[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_49;
    mhx_floating_registers floating_in_49;
    memcpy(floating_in_49.fpr, fpr, sizeof fpr);
    floating_in_49.condition = condition;
    mhx_floating_return floating_out_49;
    environment->call(memory->context, 0x0880701cu, 0x08889a48u, sp, arguments_49, &floating_in_49, &returned_49, &floating_out_49);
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
    gpr[4] = gpr[16] + (240u);
    gpr[5] = gpr[16] | 0u;
    gpr[6] = 0u | 0x2bu;
    gpr[31] = 0x08889a5cu;
    gpr[7] = 0u | 0x4000u;
    const uint32_t arguments_54[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_54;
    mhx_floating_registers floating_in_54;
    memcpy(floating_in_54.fpr, fpr, sizeof fpr);
    floating_in_54.condition = condition;
    mhx_floating_return floating_out_54;
    environment->call(memory->context, 0x0894def8u, 0x08889a5cu, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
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
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[20]);
    gpr[5] = 0x00010000u;
    memory->write(memory->context, gpr[16] + 0x76u, 1u, 0u & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08889a74u;
    gpr[5] = gpr[5] + (108u);
    const uint32_t arguments_60[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_60;
    mhx_floating_registers floating_in_60;
    memcpy(floating_in_60.fpr, fpr, sizeof fpr);
    floating_in_60.condition = condition;
    mhx_floating_return floating_out_60;
    environment->call(memory->context, 0x08804544u, 0x08889a74u, sp, arguments_60, &floating_in_60, &returned_60, &floating_out_60);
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
    gpr[31] = 0x08889a84u;
    gpr[5] = gpr[5] + (17u);
    const uint32_t arguments_64[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_64;
    mhx_floating_registers floating_in_64;
    memcpy(floating_in_64.fpr, fpr, sizeof fpr);
    floating_in_64.condition = condition;
    mhx_floating_return floating_out_64;
    environment->call(memory->context, 0x08804544u, 0x08889a84u, sp, arguments_64, &floating_in_64, &returned_64, &floating_out_64);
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
    block_66: ;
    gpr[31] = 0x08889a8cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_66[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_66;
    mhx_floating_registers floating_in_66;
    memcpy(floating_in_66.fpr, fpr, sizeof fpr);
    floating_in_66.condition = condition;
    mhx_floating_return floating_out_66;
    environment->call(memory->context, 0x088041b4u, 0x08889a8cu, sp, arguments_66, &floating_in_66, &returned_66, &floating_out_66);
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
    gpr[31] = 0x08889a94u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_68[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_68;
    mhx_floating_registers floating_in_68;
    memcpy(floating_in_68.fpr, fpr, sizeof fpr);
    floating_in_68.condition = condition;
    mhx_floating_return floating_out_68;
    environment->call(memory->context, 0x0880e1d0u, 0x08889a94u, sp, arguments_68, &floating_in_68, &returned_68, &floating_out_68);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & 0x2u;
    int take_branch_72 = gpr[4] == 0u;
    gpr[4] = 0u | 0x2u;
    if (take_branch_72) {
        goto block_80;
    }
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x50u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    block_80: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (118u), 1u) & 0xffu);
    block_81: ;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000004u;
    int take_branch_82 = gpr[4] == 0u;
    if (take_branch_82) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
        goto block_119;
    }
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_92 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_92) {
        goto block_100;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000012u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_108;
    block_100: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000012u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_108: ;
    int take_branch_108 = gpr[4] == 0u;
    gpr[5] = 0x00030000u;
    if (take_branch_108) {
        goto block_118;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08889b40u;
    gpr[5] = gpr[5] + (17u);
    const uint32_t arguments_111[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_111;
    mhx_floating_registers floating_in_111;
    memcpy(floating_in_111.fpr, fpr, sizeof fpr);
    floating_in_111.condition = condition;
    mhx_floating_return floating_out_111;
    environment->call(memory->context, 0x08804544u, 0x08889b40u, sp, arguments_111, &floating_in_111, &returned_111, &floating_out_111);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (118u), 1u) & 0xffu);
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x76u, 1u, gpr[4] & 0xffu);
    block_118: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    block_119: ;
    int take_branch_119 = gpr[4] == 0u;
    if (take_branch_119) {
        goto block_128;
    }
    gpr[31] = 0x08889b68u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_121[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_121;
    mhx_floating_registers floating_in_121;
    memcpy(floating_in_121.fpr, fpr, sizeof fpr);
    floating_in_121.condition = condition;
    mhx_floating_return floating_out_121;
    environment->call(memory->context, 0x08886808u, 0x08889b68u, sp, arguments_121, &floating_in_121, &returned_121, &floating_out_121);
    memcpy(fpr, floating_out_121.fpr, sizeof floating_out_121.fpr);
    condition = floating_out_121.condition;
    gpr[1] = returned_121.at;
    gpr[2] = returned_121.v0;
    gpr[3] = returned_121.v1;
    gpr[4] = returned_121.a0;
    gpr[5] = returned_121.a1;
    gpr[6] = returned_121.a2;
    gpr[7] = returned_121.a3;
    gpr[8] = returned_121.t0;
    gpr[9] = returned_121.t1;
    gpr[10] = returned_121.t2;
    gpr[11] = returned_121.t3;
    gpr[12] = returned_121.t4;
    gpr[13] = returned_121.t5;
    gpr[14] = returned_121.t6;
    gpr[15] = returned_121.t7;
    gpr[24] = returned_121.t8;
    gpr[25] = returned_121.t9;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08889b74u;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_124[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_124;
    mhx_floating_registers floating_in_124;
    memcpy(floating_in_124.fpr, fpr, sizeof fpr);
    floating_in_124.condition = condition;
    mhx_floating_return floating_out_124;
    environment->call(memory->context, 0x088865d8u, 0x08889b74u, sp, arguments_124, &floating_in_124, &returned_124, &floating_out_124);
    memcpy(fpr, floating_out_124.fpr, sizeof floating_out_124.fpr);
    condition = floating_out_124.condition;
    gpr[1] = returned_124.at;
    gpr[2] = returned_124.v0;
    gpr[3] = returned_124.v1;
    gpr[4] = returned_124.a0;
    gpr[5] = returned_124.a1;
    gpr[6] = returned_124.a2;
    gpr[7] = returned_124.a3;
    gpr[8] = returned_124.t0;
    gpr[9] = returned_124.t1;
    gpr[10] = returned_124.t2;
    gpr[11] = returned_124.t3;
    gpr[12] = returned_124.t4;
    gpr[13] = returned_124.t5;
    gpr[14] = returned_124.t6;
    gpr[15] = returned_124.t7;
    gpr[24] = returned_124.t8;
    gpr[25] = returned_124.t9;
    gpr[31] = 0x08889b7cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_126[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_126;
    mhx_floating_registers floating_in_126;
    memcpy(floating_in_126.fpr, fpr, sizeof fpr);
    floating_in_126.condition = condition;
    mhx_floating_return floating_out_126;
    environment->call(memory->context, 0x08886af4u, 0x08889b7cu, sp, arguments_126, &floating_in_126, &returned_126, &floating_out_126);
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
    block_128: ;
    gpr[31] = 0x08889b84u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_128[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_128;
    mhx_floating_registers floating_in_128;
    memcpy(floating_in_128.fpr, fpr, sizeof fpr);
    floating_in_128.condition = condition;
    mhx_floating_return floating_out_128;
    environment->call(memory->context, 0x08807100u, 0x08889b84u, sp, arguments_128, &floating_in_128, &returned_128, &floating_out_128);
    memcpy(fpr, floating_out_128.fpr, sizeof floating_out_128.fpr);
    condition = floating_out_128.condition;
    gpr[1] = returned_128.at;
    gpr[2] = returned_128.v0;
    gpr[3] = returned_128.v1;
    gpr[4] = returned_128.a0;
    gpr[5] = returned_128.a1;
    gpr[6] = returned_128.a2;
    gpr[7] = returned_128.a3;
    gpr[8] = returned_128.t0;
    gpr[9] = returned_128.t1;
    gpr[10] = returned_128.t2;
    gpr[11] = returned_128.t3;
    gpr[12] = returned_128.t4;
    gpr[13] = returned_128.t5;
    gpr[14] = returned_128.t6;
    gpr[15] = returned_128.t7;
    gpr[24] = returned_128.t8;
    gpr[25] = returned_128.t9;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088a1e50(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_20 = 0u;
    uint32_t visits_21 = 0u;
    memory->write(memory->context, sp + 44u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 0x1cu, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x20u, 4u, fpr[22]);
    memory->write(memory->context, sp + 0x24u, 4u, fpr[24]);
    memory->write(memory->context, sp + 0x28u, 4u, fpr[26]);
    memory->write(memory->context, sp + 48u, 4u, gpr[17]);
    memory->write(memory->context, sp + 52u, 4u, gpr[18]);
    memory->write(memory->context, sp + 56u, 4u, gpr[31]);
    int take_branch_11 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    gpr[5] = memory->read(memory->context, gpr[16] + (168u), 4u);
    if (take_branch_11) {
        goto block_17;
    }
    int take_branch_13 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_13) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu);
        goto block_21;
    }
    goto block_37;
    block_17: ;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    int take_branch_18 = gpr[4] != 0u;
    if (take_branch_18) {
        gpr[4] = (memory->read(memory->context, gpr[5] + (108u), 1u) & 0xffu);
        goto block_26;
    }
    block_20: ;
    if (++visits_20 > 32u) abort();
    gpr[4] = (memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu);
    block_21: ;
    if (++visits_21 > 32u) abort();
    int take_branch_21 = gpr[4] != 0u;
    gpr[4] = gpr[16] + (44u);
    if (take_branch_21) {
        goto block_50;
    }
    gpr[17] = 0x089f0000u;
    goto block_148;
    block_26: ;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[4] & 0xffu);
    fpr[20] = memory->read(memory->context, sp + 0x1cu, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x20u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0x24u, 4u);
    fpr[26] = memory->read(memory->context, sp + 0x28u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_37: ;
    gpr[31] = 0x088a1eecu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_37[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_37;
    mhx_floating_registers floating_in_37;
    memcpy(floating_in_37.fpr, fpr, sizeof fpr);
    floating_in_37.condition = condition;
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x08804000u, 0x088a1eecu, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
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
    gpr[31] = 0x088a1ef4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_39[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_39;
    mhx_floating_registers floating_in_39;
    memcpy(floating_in_39.fpr, fpr, sizeof fpr);
    floating_in_39.condition = condition;
    mhx_floating_return floating_out_39;
    environment->call(memory->context, 0x08804020u, 0x088a1ef4u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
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
    gpr[31] = 0x088a1efcu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_41[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_41;
    mhx_floating_registers floating_in_41;
    memcpy(floating_in_41.fpr, fpr, sizeof fpr);
    floating_in_41.condition = condition;
    mhx_floating_return floating_out_41;
    environment->call(memory->context, 0x0880e1d0u, 0x088a1efcu, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu);
    int take_branch_44 = gpr[4] == 0u;
    if (take_branch_44) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu);
        goto block_21;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_20;
    block_50: ;
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    gpr[5] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    gpr[4] = fpr[13];
    memory->write(memory->context, sp + 0x10u, 4u, gpr[5]);
    memory->write(memory->context, sp + 0x14u, 4u, gpr[4]);
    gpr[5] = fpr[14];
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 0x18u, 4u, gpr[5]);
    gpr[18] = 0u | 0x0u;
    gpr[5] = gpr[4] & 0x2u;
    int take_branch_62 = gpr[5] == 0u;
    gpr[17] = 0u | 0x0u;
    if (take_branch_62) {
        goto block_76;
    }
    fpr[12] = memory->read(memory->context, sp + 0x14u, 4u);
    gpr[4] = 0x40a00000u;
    fpr[13] = gpr[4];
    gpr[6] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    gpr[18] = 0u | 0x1u;
    gpr[17] = 0u | 0xa00u;
    gpr[5] = sp + (16u);
    gpr[4] = 0u | 0x43u;
    gpr[31] = 0x088a1f7cu;
    memory->write(memory->context, sp + 0x14u, 4u, fpr[12]);
    const uint32_t arguments_73[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_73;
    mhx_floating_registers floating_in_73;
    memcpy(floating_in_73.fpr, fpr, sizeof fpr);
    floating_in_73.condition = condition;
    mhx_floating_return floating_out_73;
    environment->call(memory->context, 0x0894dd34u, 0x088a1f7cu, sp, arguments_73, &floating_in_73, &returned_73, &floating_out_73);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    block_76: ;
    gpr[5] = gpr[4] & 0x1u;
    int take_branch_77 = gpr[5] == 0u;
    gpr[5] = gpr[4] & 0x4u;
    if (take_branch_77) {
        goto block_92;
    }
    fpr[12] = memory->read(memory->context, sp + 0x14u, 4u);
    gpr[4] = 0x40a00000u;
    fpr[13] = gpr[4];
    gpr[6] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    gpr[18] = 0u | 0x1u;
    gpr[17] = 0u | 0x200u;
    gpr[5] = sp + (16u);
    gpr[4] = 0u | 0x41u;
    gpr[31] = 0x088a1fb8u;
    memory->write(memory->context, sp + 0x14u, 4u, fpr[12]);
    const uint32_t arguments_88[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_88;
    mhx_floating_registers floating_in_88;
    memcpy(floating_in_88.fpr, fpr, sizeof fpr);
    floating_in_88.condition = condition;
    mhx_floating_return floating_out_88;
    environment->call(memory->context, 0x0894dd34u, 0x088a1fb8u, sp, arguments_88, &floating_in_88, &returned_88, &floating_out_88);
    memcpy(fpr, floating_out_88.fpr, sizeof floating_out_88.fpr);
    condition = floating_out_88.condition;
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = gpr[4] & 0x4u;
    block_92: ;
    int take_branch_92 = gpr[5] == 0u;
    gpr[4] = gpr[4] & 0x8u;
    if (take_branch_92) {
        goto block_107;
    }
    fpr[12] = memory->read(memory->context, sp + 0x10u, 4u);
    gpr[4] = 0x40a00000u;
    fpr[13] = gpr[4];
    gpr[18] = 0u | 0x1u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    gpr[17] = 0u | 0x600u;
    gpr[5] = sp + (16u);
    gpr[6] = 0u | 0xc000u;
    gpr[4] = 0u | 0x42u;
    gpr[31] = 0x088a1ff4u;
    memory->write(memory->context, sp + 0x10u, 4u, fpr[12]);
    const uint32_t arguments_103[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_103;
    mhx_floating_registers floating_in_103;
    memcpy(floating_in_103.fpr, fpr, sizeof fpr);
    floating_in_103.condition = condition;
    mhx_floating_return floating_out_103;
    environment->call(memory->context, 0x0894dd34u, 0x088a1ff4u, sp, arguments_103, &floating_in_103, &returned_103, &floating_out_103);
    memcpy(fpr, floating_out_103.fpr, sizeof floating_out_103.fpr);
    condition = floating_out_103.condition;
    gpr[1] = returned_103.at;
    gpr[2] = returned_103.v0;
    gpr[3] = returned_103.v1;
    gpr[4] = returned_103.a0;
    gpr[5] = returned_103.a1;
    gpr[6] = returned_103.a2;
    gpr[7] = returned_103.a3;
    gpr[8] = returned_103.t0;
    gpr[9] = returned_103.t1;
    gpr[10] = returned_103.t2;
    gpr[11] = returned_103.t3;
    gpr[12] = returned_103.t4;
    gpr[13] = returned_103.t5;
    gpr[14] = returned_103.t6;
    gpr[15] = returned_103.t7;
    gpr[24] = returned_103.t8;
    gpr[25] = returned_103.t9;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & 0x8u;
    block_107: ;
    int take_branch_107 = gpr[4] == 0u;
    if (take_branch_107) {
        goto block_120;
    }
    fpr[12] = memory->read(memory->context, sp + 0x10u, 4u);
    gpr[4] = 0x40a00000u;
    fpr[13] = gpr[4];
    gpr[18] = 0u | 0x1u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    gpr[17] = 0u | 0xe00u;
    gpr[5] = sp + (16u);
    gpr[4] = 0u | 0x42u;
    gpr[6] = 0u | 0x4000u;
    gpr[31] = 0x088a2030u;
    memory->write(memory->context, sp + 0x10u, 4u, fpr[12]);
    const uint32_t arguments_118[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_118;
    mhx_floating_registers floating_in_118;
    memcpy(floating_in_118.fpr, fpr, sizeof fpr);
    floating_in_118.condition = condition;
    mhx_floating_return floating_out_118;
    environment->call(memory->context, 0x0894dd34u, 0x088a2030u, sp, arguments_118, &floating_in_118, &returned_118, &floating_out_118);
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
    int take_branch_120 = gpr[18] == 0u;
    if (take_branch_120) {
        goto block_191;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[18] = memory->read(memory->context, gpr[4] + (128u), 4u);
    fpr[20] = memory->read(memory->context, gpr[18] + 0x30u, 4u);
    fpr[22] = memory->read(memory->context, gpr[18] + 0x34u, 4u);
    fpr[24] = memory->read(memory->context, gpr[18] + 0x38u, 4u);
    fpr[26] = memory->read(memory->context, gpr[18] + 0x3cu, 4u);
    gpr[31] = 0x088a2058u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_128[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_128;
    mhx_floating_registers floating_in_128;
    memcpy(floating_in_128.fpr, fpr, sizeof fpr);
    floating_in_128.condition = condition;
    mhx_floating_return floating_out_128;
    environment->call(memory->context, 0x089267d8u, 0x088a2058u, sp, arguments_128, &floating_in_128, &returned_128, &floating_out_128);
    memcpy(fpr, floating_out_128.fpr, sizeof floating_out_128.fpr);
    condition = floating_out_128.condition;
    gpr[1] = returned_128.at;
    gpr[2] = returned_128.v0;
    gpr[3] = returned_128.v1;
    gpr[4] = returned_128.a0;
    gpr[5] = returned_128.a1;
    gpr[6] = returned_128.a2;
    gpr[7] = returned_128.a3;
    gpr[8] = returned_128.t0;
    gpr[9] = returned_128.t1;
    gpr[10] = returned_128.t2;
    gpr[11] = returned_128.t3;
    gpr[12] = returned_128.t4;
    gpr[13] = returned_128.t5;
    gpr[14] = returned_128.t6;
    gpr[15] = returned_128.t7;
    gpr[24] = returned_128.t8;
    gpr[25] = returned_128.t9;
    memory->write(memory->context, gpr[18] + 0x30u, 4u, fpr[20]);
    memory->write(memory->context, gpr[18] + 0x34u, 4u, fpr[22]);
    memory->write(memory->context, gpr[18] + 0x38u, 4u, fpr[24]);
    gpr[6] = gpr[17] << 16u;
    memory->write(memory->context, gpr[18] + 0x3cu, 4u, fpr[26]);
    gpr[6] = ((gpr[6] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[4] = gpr[18] | 0u;
    gpr[31] = 0x088a207cu;
    gpr[5] = gpr[18] | 0u;
    const uint32_t arguments_137[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_137;
    mhx_floating_registers floating_in_137;
    memcpy(floating_in_137.fpr, fpr, sizeof fpr);
    floating_in_137.condition = condition;
    mhx_floating_return floating_out_137;
    environment->call(memory->context, 0x08927e18u, 0x088a207cu, sp, arguments_137, &floating_in_137, &returned_137, &floating_out_137);
    memcpy(fpr, floating_out_137.fpr, sizeof floating_out_137.fpr);
    condition = floating_out_137.condition;
    gpr[1] = returned_137.at;
    gpr[2] = returned_137.v0;
    gpr[3] = returned_137.v1;
    gpr[4] = returned_137.a0;
    gpr[5] = returned_137.a1;
    gpr[6] = returned_137.a2;
    gpr[7] = returned_137.a3;
    gpr[8] = returned_137.t0;
    gpr[9] = returned_137.t1;
    gpr[10] = returned_137.t2;
    gpr[11] = returned_137.t3;
    gpr[12] = returned_137.t4;
    gpr[13] = returned_137.t5;
    gpr[14] = returned_137.t6;
    gpr[15] = returned_137.t7;
    gpr[24] = returned_137.t8;
    gpr[25] = returned_137.t9;
    gpr[4] = 0x41800000u;
    fpr[12] = gpr[4];
    gpr[5] = 0x00010000u;
    memory->write(memory->context, gpr[16] + 0x18u, 4u, fpr[12]);
    gpr[5] = gpr[5] + (47u);
    gpr[31] = 0x088a2098u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_144[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_144;
    mhx_floating_registers floating_in_144;
    memcpy(floating_in_144.fpr, fpr, sizeof fpr);
    floating_in_144.condition = condition;
    mhx_floating_return floating_out_144;
    environment->call(memory->context, 0x08804544u, 0x088a2098u, sp, arguments_144, &floating_in_144, &returned_144, &floating_out_144);
    memcpy(fpr, floating_out_144.fpr, sizeof floating_out_144.fpr);
    condition = floating_out_144.condition;
    gpr[1] = returned_144.at;
    gpr[2] = returned_144.v0;
    gpr[3] = returned_144.v1;
    gpr[4] = returned_144.a0;
    gpr[5] = returned_144.a1;
    gpr[6] = returned_144.a2;
    gpr[7] = returned_144.a3;
    gpr[8] = returned_144.t0;
    gpr[9] = returned_144.t1;
    gpr[10] = returned_144.t2;
    gpr[11] = returned_144.t3;
    gpr[12] = returned_144.t4;
    gpr[13] = returned_144.t5;
    gpr[14] = returned_144.t6;
    gpr[15] = returned_144.t7;
    gpr[24] = returned_144.t8;
    gpr[25] = returned_144.t9;
    goto block_191;
    block_148: ;
    fpr[12] = memory->read(memory->context, gpr[17] + 0xfffff680u, 4u);
    gpr[4] = 0x43000000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[13]));
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[5] = memory->read(memory->context, gpr[4] + (128u), 4u);
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = gpr[5] | 0u;
    gpr[6] = fpr[12];
    gpr[6] = gpr[6] & 0xffffu;
    gpr[6] = gpr[6] << 16u;
    gpr[31] = 0x088a20d4u;
    gpr[6] = ((gpr[6] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    const uint32_t arguments_159[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_159;
    mhx_floating_registers floating_in_159;
    memcpy(floating_in_159.fpr, fpr, sizeof fpr);
    floating_in_159.condition = condition;
    mhx_floating_return floating_out_159;
    environment->call(memory->context, 0x08927e18u, 0x088a20d4u, sp, arguments_159, &floating_in_159, &returned_159, &floating_out_159);
    memcpy(fpr, floating_out_159.fpr, sizeof floating_out_159.fpr);
    condition = floating_out_159.condition;
    gpr[1] = returned_159.at;
    gpr[2] = returned_159.v0;
    gpr[3] = returned_159.v1;
    gpr[4] = returned_159.a0;
    gpr[5] = returned_159.a1;
    gpr[6] = returned_159.a2;
    gpr[7] = returned_159.a3;
    gpr[8] = returned_159.t0;
    gpr[9] = returned_159.t1;
    gpr[10] = returned_159.t2;
    gpr[11] = returned_159.t3;
    gpr[12] = returned_159.t4;
    gpr[13] = returned_159.t5;
    gpr[14] = returned_159.t6;
    gpr[15] = returned_159.t7;
    gpr[24] = returned_159.t8;
    gpr[25] = returned_159.t9;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x1cu, 4u);
    gpr[4] = 0x4f000000u;
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_166 = condition == 0u;
    if (take_branch_166) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
        goto block_173;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_179;
    block_173: ;
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_179: ;
    int take_branch_179 = gpr[4] == 0u;
    gpr[5] = 0x00030000u;
    if (take_branch_179) {
        goto block_188;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088a2130u;
    gpr[5] = gpr[5] + (177u);
    const uint32_t arguments_182[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_182;
    mhx_floating_registers floating_in_182;
    memcpy(floating_in_182.fpr, fpr, sizeof fpr);
    floating_in_182.condition = condition;
    mhx_floating_return floating_out_182;
    environment->call(memory->context, 0x08804544u, 0x088a2130u, sp, arguments_182, &floating_in_182, &returned_182, &floating_out_182);
    memcpy(fpr, floating_out_182.fpr, sizeof floating_out_182.fpr);
    condition = floating_out_182.condition;
    gpr[1] = returned_182.at;
    gpr[2] = returned_182.v0;
    gpr[3] = returned_182.v1;
    gpr[4] = returned_182.a0;
    gpr[5] = returned_182.a1;
    gpr[6] = returned_182.a2;
    gpr[7] = returned_182.a3;
    gpr[8] = returned_182.t0;
    gpr[9] = returned_182.t1;
    gpr[10] = returned_182.t2;
    gpr[11] = returned_182.t3;
    gpr[12] = returned_182.t4;
    gpr[13] = returned_182.t5;
    gpr[14] = returned_182.t6;
    gpr[15] = returned_182.t7;
    gpr[24] = returned_182.t8;
    gpr[25] = returned_182.t9;
    gpr[4] = 0x41400000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x1cu, 4u, fpr[12]);
    goto block_191;
    block_188: ;
    fpr[12] = memory->read(memory->context, gpr[17] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x1cu, 4u, fpr[12]);
    block_191: ;
    fpr[20] = memory->read(memory->context, sp + 0x1cu, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x20u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0x24u, 4u);
    fpr[26] = memory->read(memory->context, sp + 0x28u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088bd1c4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_112 = 0u;
    gpr[5] = (memory->read(memory->context, gpr[4] + (120u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    int take_branch_7 = gpr[5] == 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_7) {
        goto block_135;
    }
    memory->write(memory->context, gpr[16] + 0x78u, 1u, 0u & 0xffu);
    gpr[31] = 0x088bd1f4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x088072d4u, 0x088bd1f4u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[31] = 0x088bd200u;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_13[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_13;
    mhx_floating_registers floating_in_13;
    memcpy(floating_in_13.fpr, fpr, sizeof fpr);
    floating_in_13.condition = condition;
    mhx_floating_return floating_out_13;
    environment->call(memory->context, 0x0896454cu, 0x088bd200u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (118u), 2u) & 0xffffu);
    gpr[5] = 0x089b0000u;
    gpr[4] = gpr[4] << 3u;
    gpr[5] = gpr[5] + (12080u);
    gpr[4] = gpr[4] + gpr[5];
    gpr[4] = (memory->read(memory->context, gpr[4] + (4u), 1u) & 0xffu);
    gpr[17] = 0u | 0xau;
    int take_branch_22 = gpr[4] == 0u;
    if (take_branch_22) {
        gpr[17] = 0u | 0xfu;
        goto block_24;
    }
    block_24: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (122u), 1u) & 0xffu);
    int take_branch_25 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    if (take_branch_25) {
        goto block_35;
    }
    int take_branch_27 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    gpr[5] = 0x00030000u;
    if (take_branch_27) {
        goto block_60;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088bd244u;
    gpr[5] = gpr[5] + (147u);
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    mhx_floating_registers floating_in_30;
    memcpy(floating_in_30.fpr, fpr, sizeof fpr);
    floating_in_30.condition = condition;
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x08804544u, 0x088bd244u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    goto block_61;
    block_35: ;
    int take_branch_35 = gpr[5] != 0u;
    gpr[5] = 0x00030000u;
    if (take_branch_35) {
        goto block_43;
    }
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    int take_branch_38 = gpr[4] != 0u;
    gpr[5] = 0x00030000u;
    if (take_branch_38) {
        goto block_53;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    goto block_61;
    block_43: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088bd27cu;
    gpr[5] = gpr[5] + (162u);
    const uint32_t arguments_44[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_44;
    mhx_floating_registers floating_in_44;
    memcpy(floating_in_44.fpr, fpr, sizeof fpr);
    floating_in_44.condition = condition;
    mhx_floating_return floating_out_44;
    environment->call(memory->context, 0x08804544u, 0x088bd27cu, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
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
    gpr[31] = 0x088bd28cu;
    gpr[5] = gpr[5] + (148u);
    const uint32_t arguments_48[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_48;
    mhx_floating_registers floating_in_48;
    memcpy(floating_in_48.fpr, fpr, sizeof fpr);
    floating_in_48.condition = condition;
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x08804544u, 0x088bd28cu, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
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
    goto block_61;
    block_53: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088bd2a4u;
    gpr[5] = gpr[5] + (163u);
    const uint32_t arguments_54[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_54;
    mhx_floating_registers floating_in_54;
    memcpy(floating_in_54.fpr, fpr, sizeof fpr);
    floating_in_54.condition = condition;
    mhx_floating_return floating_out_54;
    environment->call(memory->context, 0x08804544u, 0x088bd2a4u, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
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
    gpr[5] = 0x00030000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088bd2b4u;
    gpr[5] = gpr[5] + (149u);
    const uint32_t arguments_58[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_58;
    mhx_floating_registers floating_in_58;
    memcpy(floating_in_58.fpr, fpr, sizeof fpr);
    floating_in_58.condition = condition;
    mhx_floating_return floating_out_58;
    environment->call(memory->context, 0x08804544u, 0x088bd2b4u, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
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
    block_60: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    block_61: ;
    gpr[31] = 0x088bd2c0u;
    gpr[5] = gpr[17] & 0xffffu;
    const uint32_t arguments_61[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_61;
    mhx_floating_registers floating_in_61;
    memcpy(floating_in_61.fpr, fpr, sizeof fpr);
    floating_in_61.condition = condition;
    mhx_floating_return floating_out_61;
    environment->call(memory->context, 0x08963d88u, 0x088bd2c0u, sp, arguments_61, &floating_in_61, &returned_61, &floating_out_61);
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
    gpr[17] = gpr[2] | 0u;
    gpr[18] = 0u | 0x0u;
    gpr[31] = 0x088bd2d0u;
    gpr[4] = 0u | 0x140u;
    const uint32_t arguments_65[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_65;
    mhx_floating_registers floating_in_65;
    memcpy(floating_in_65.fpr, fpr, sizeof fpr);
    floating_in_65.condition = condition;
    mhx_floating_return floating_out_65;
    environment->call(memory->context, 0x088052c8u, 0x088bd2d0u, sp, arguments_65, &floating_in_65, &returned_65, &floating_out_65);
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
    gpr[19] = gpr[2] | 0u;
    int take_branch_68 = gpr[19] == 0u;
    if (take_branch_68) {
        goto block_76;
    }
    gpr[31] = 0x088bd2e4u;
    gpr[4] = gpr[19] | 0u;
    const uint32_t arguments_70[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_70;
    mhx_floating_registers floating_in_70;
    memcpy(floating_in_70.fpr, fpr, sizeof fpr);
    floating_in_70.condition = condition;
    mhx_floating_return floating_out_70;
    environment->call(memory->context, 0x088074acu, 0x088bd2e4u, sp, arguments_70, &floating_in_70, &returned_70, &floating_out_70);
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
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 11096u;
    memory->write(memory->context, gpr[19] + 0xb0u, 4u, gpr[4]);
    gpr[18] = gpr[19] | 0u;
    block_76: ;
    int take_branch_76 = gpr[18] == 0u;
    if (take_branch_76) {
        gpr[18] = 0u | 0x0u;
        goto block_92;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[18] + 0x66u, 2u, gpr[4] & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (122u), 1u) & 0xffu);
    memory->write(memory->context, gpr[18] + 0x6bu, 1u, gpr[4] & 0xffu);
    fpr[12] = memory->read(memory->context, gpr[17] + 0x30u, 4u);
    memory->write(memory->context, gpr[18] + 0x2cu, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[17] + 0x34u, 4u);
    memory->write(memory->context, gpr[18] + 0x30u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[17] + 0x38u, 4u);
    memory->write(memory->context, gpr[18] + 0x70u, 4u, gpr[16]);
    memory->write(memory->context, gpr[18] + 0x34u, 4u, fpr[12]);
    gpr[4] = memory->read(memory->context, gpr[16] + (8u), 4u);
    memory->write(memory->context, gpr[18] + 0x74u, 4u, gpr[4]);
    gpr[18] = 0u | 0x0u;
    block_92: ;
    gpr[31] = 0x088bd33cu;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_92[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_92;
    mhx_floating_registers floating_in_92;
    memcpy(floating_in_92.fpr, fpr, sizeof fpr);
    floating_in_92.condition = condition;
    mhx_floating_return floating_out_92;
    environment->call(memory->context, 0x08805638u, 0x088bd33cu, sp, arguments_92, &floating_in_92, &returned_92, &floating_out_92);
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
    gpr[19] = gpr[2] | 0u;
    int take_branch_95 = gpr[19] == 0u;
    if (take_branch_95) {
        goto block_121;
    }
    gpr[31] = 0x088bd350u;
    gpr[4] = gpr[19] | 0u;
    const uint32_t arguments_97[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_97;
    mhx_floating_registers floating_in_97;
    memcpy(floating_in_97.fpr, fpr, sizeof fpr);
    floating_in_97.condition = condition;
    mhx_floating_return floating_out_97;
    environment->call(memory->context, 0x0880cd58u, 0x088bd350u, sp, arguments_97, &floating_in_97, &returned_97, &floating_out_97);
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
    gpr[4] = 0x089d0000u;
    fpr[12] = 0u;
    gpr[4] = gpr[4] - 20056u;
    memory->write(memory->context, gpr[19] + 0xb0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[19] + 0x320u, 4u, fpr[12]);
    memory->write(memory->context, gpr[19] + 0x324u, 4u, fpr[12]);
    memory->write(memory->context, gpr[19] + 0x328u, 4u, fpr[12]);
    memory->write(memory->context, gpr[19] + 0x32cu, 4u, fpr[12]);
    memory->write(memory->context, gpr[19] + 0x330u, 4u, 0u);
    memory->write(memory->context, gpr[19] + 0x358u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[19] + 0x359u, 1u, 0u & 0xffu);
    gpr[4] = 0u | 0x0u;
    gpr[5] = gpr[19] | 0u;
    block_112: ;
    if (++visits_112 > 32u) abort();
    memory->write(memory->context, gpr[5] + 0x334u, 4u, 0u);
    gpr[4] = gpr[4] + (1u);
    gpr[6] = gpr[4] < 0x00000008u;
    int take_branch_115 = gpr[6] != 0u;
    gpr[5] = gpr[5] + (4u);
    if (take_branch_115) {
        goto block_112;
    }
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 11064u;
    memory->write(memory->context, gpr[19] + 0xb0u, 4u, gpr[4]);
    gpr[18] = gpr[19] | 0u;
    block_121: ;
    int take_branch_121 = gpr[18] == 0u;
    if (take_branch_121) {
        goto block_133;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    fpr[12] = 0u;
    memory->write(memory->context, gpr[18] + 0x66u, 2u, gpr[4] & 0xffffu);
    fpr[13] = memory->read(memory->context, gpr[17] + 0x30u, 4u);
    memory->write(memory->context, gpr[18] + 0x2cu, 4u, fpr[13]);
    fpr[13] = memory->read(memory->context, gpr[17] + 0x34u, 4u);
    memory->write(memory->context, gpr[18] + 0x34u, 4u, fpr[12]);
    memory->write(memory->context, gpr[18] + 0x30u, 4u, fpr[13]);
    gpr[4] = (memory->read(memory->context, gpr[16] + (122u), 1u) & 0xffu);
    memory->write(memory->context, gpr[18] + 0x6bu, 1u, gpr[4] & 0xffu);
    block_133: ;
    gpr[31] = 0x088bd3e0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_133[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_133;
    mhx_floating_registers floating_in_133;
    memcpy(floating_in_133.fpr, fpr, sizeof fpr);
    floating_in_133.condition = condition;
    mhx_floating_return floating_out_133;
    environment->call(memory->context, 0x088b9dc8u, 0x088bd3e0u, sp, arguments_133, &floating_in_133, &returned_133, &floating_out_133);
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
    block_135: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0886bf28(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_128 = 0u;
    memory->write(memory->context, sp + 44u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 0x28u, 4u, fpr[20]);
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    memory->write(memory->context, sp + 48u, 4u, gpr[17]);
    memory->write(memory->context, sp + 52u, 4u, gpr[18]);
    memory->write(memory->context, sp + 56u, 4u, gpr[31]);
    int take_branch_9 = gpr[5] == 0u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_9) {
        goto block_18;
    }
    int take_branch_11 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_11) {
        goto block_198;
    }
    int take_branch_13 = (gpr[4] ^ 0x80000000u) <= 0x80000000u;
    gpr[4] = 0x08a20000u;
    if (take_branch_13) {
        goto block_24;
    }
    goto block_198;
    block_18: ;
    int take_branch_18 = gpr[5] != 0u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000004u;
    if (take_branch_18) {
        goto block_92;
    }
    int take_branch_20 = gpr[4] != 0u;
    if (take_branch_20) {
        goto block_140;
    }
    goto block_198;
    block_24: ;
    gpr[4] = gpr[4] + (30784u);
    gpr[31] = 0x0886bf94u;
    gpr[4] = gpr[4] + (56u);
    const uint32_t arguments_25[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_25;
    mhx_floating_registers floating_in_25;
    memcpy(floating_in_25.fpr, fpr, sizeof fpr);
    floating_in_25.condition = condition;
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x08922efcu, 0x0886bf94u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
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
    gpr[5] = 0x3fd50000u;
    gpr[4] = gpr[2] & 0xfu;
    gpr[5] = gpr[5] | 0x5555u;
    gpr[4] = gpr[4] < 0x0000000du;
    fpr[20] = gpr[5];
    int take_branch_32 = gpr[4] == 0u;
    gpr[17] = gpr[16] + (68u);
    if (take_branch_32) {
        goto block_45;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[4] = 0u | 0x6000u;
    gpr[6] = 0u | 0x4000u;
    int take_branch_37 = gpr[5] == gpr[6];
    if (take_branch_37) {
        gpr[4] = 0u | 0xa000u;
        goto block_39;
    }
    block_39: ;
    fpr[12] = fpr[20];
    gpr[31] = 0x0886bfd0u;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_40[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_40;
    mhx_floating_registers floating_in_40;
    memcpy(floating_in_40.fpr, fpr, sizeof fpr);
    floating_in_40.condition = condition;
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x08926514u, 0x0886bfd0u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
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
    gpr[17] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[17] = gpr[17] + (1u);
    goto block_90;
    block_45: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    memory->write(memory->context, sp + 0x10u, 4u, fpr[12]);
    gpr[31] = 0x0886bff0u;
    fpr[12] = fpr[13];
    const uint32_t arguments_48[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_48;
    mhx_floating_registers floating_in_48;
    memcpy(floating_in_48.fpr, fpr, sizeof fpr);
    floating_in_48.condition = condition;
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x08992534u, 0x0886bff0u, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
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
    gpr[4] = 0x089b0000u;
    gpr[7] = memory->read(memory->context, gpr[4] + (5620u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (5616u), 4u);
    gpr[5] = gpr[3] | 0u;
    gpr[31] = 0x0886c008u;
    gpr[4] = gpr[2] | 0u;
    const uint32_t arguments_54[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_54;
    mhx_floating_registers floating_in_54;
    memcpy(floating_in_54.fpr, fpr, sizeof fpr);
    floating_in_54.condition = condition;
    mhx_floating_return floating_out_54;
    environment->call(memory->context, 0x089928c8u, 0x0886c008u, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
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
    gpr[5] = gpr[3] | 0u;
    gpr[31] = 0x0886c014u;
    gpr[4] = gpr[2] | 0u;
    const uint32_t arguments_57[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_57;
    mhx_floating_registers floating_in_57;
    memcpy(floating_in_57.fpr, fpr, sizeof fpr);
    floating_in_57.condition = condition;
    mhx_floating_return floating_out_57;
    environment->call(memory->context, 0x089931c4u, 0x0886c014u, sp, arguments_57, &floating_in_57, &returned_57, &floating_out_57);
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
    fpr[12] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    gpr[4] = 0x08a20000u;
    gpr[18] = memory->read(memory->context, gpr[4] + (31232u), 4u);
    memory->write(memory->context, sp + 0x14u, 4u, fpr[0]);
    memory->write(memory->context, sp + 0x18u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[18] + 0x2cu, 4u);
    fpr[13] = memory->read(memory->context, gpr[18] + 0x30u, 4u);
    memory->write(memory->context, sp + 0x1cu, 4u, fpr[12]);
    gpr[31] = 0x0886c03cu;
    fpr[12] = fpr[13];
    const uint32_t arguments_67[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_67;
    mhx_floating_registers floating_in_67;
    memcpy(floating_in_67.fpr, fpr, sizeof fpr);
    floating_in_67.condition = condition;
    mhx_floating_return floating_out_67;
    environment->call(memory->context, 0x08992534u, 0x0886c03cu, sp, arguments_67, &floating_in_67, &returned_67, &floating_out_67);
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
    gpr[4] = 0x089b0000u;
    gpr[7] = memory->read(memory->context, gpr[4] + (5628u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (5624u), 4u);
    gpr[5] = gpr[3] | 0u;
    gpr[31] = 0x0886c054u;
    gpr[4] = gpr[2] | 0u;
    const uint32_t arguments_73[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_73;
    mhx_floating_registers floating_in_73;
    memcpy(floating_in_73.fpr, fpr, sizeof fpr);
    floating_in_73.condition = condition;
    mhx_floating_return floating_out_73;
    environment->call(memory->context, 0x089928c8u, 0x0886c054u, sp, arguments_73, &floating_in_73, &returned_73, &floating_out_73);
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
    gpr[5] = gpr[3] | 0u;
    gpr[31] = 0x0886c060u;
    gpr[4] = gpr[2] | 0u;
    const uint32_t arguments_76[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_76;
    mhx_floating_registers floating_in_76;
    memcpy(floating_in_76.fpr, fpr, sizeof fpr);
    floating_in_76.condition = condition;
    mhx_floating_return floating_out_76;
    environment->call(memory->context, 0x089931c4u, 0x0886c060u, sp, arguments_76, &floating_in_76, &returned_76, &floating_out_76);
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
    fpr[12] = memory->read(memory->context, gpr[18] + 0x34u, 4u);
    memory->write(memory->context, sp + 0x20u, 4u, fpr[0]);
    memory->write(memory->context, sp + 0x24u, 4u, fpr[12]);
    gpr[4] = sp + (16u);
    gpr[31] = 0x0886c078u;
    gpr[5] = sp + (28u);
    const uint32_t arguments_82[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_82;
    mhx_floating_registers floating_in_82;
    memcpy(floating_in_82.fpr, fpr, sizeof fpr);
    floating_in_82.condition = condition;
    mhx_floating_return floating_out_82;
    environment->call(memory->context, 0x08805448u, 0x0886c078u, sp, arguments_82, &floating_in_82, &returned_82, &floating_out_82);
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
    fpr[12] = fpr[20];
    gpr[4] = gpr[2] | 0u;
    gpr[31] = 0x0886c088u;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_86[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_86;
    mhx_floating_registers floating_in_86;
    memcpy(floating_in_86.fpr, fpr, sizeof fpr);
    floating_in_86.condition = condition;
    mhx_floating_return floating_out_86;
    environment->call(memory->context, 0x08926514u, 0x0886c088u, sp, arguments_86, &floating_in_86, &returned_86, &floating_out_86);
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
    gpr[17] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[17] = gpr[17] + (1u);
    block_90: ;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[17] & 0xffu);
    goto block_198;
    block_92: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    int take_branch_93 = gpr[4] == 0u;
    if (take_branch_93) {
        gpr[4] = 0u | 0x3u;
        goto block_106;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (116u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_97 = gpr[5] != gpr[6];
    if (take_branch_97) {
        gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        goto block_114;
    }
    memory->write(memory->context, gpr[4] + 0x78u, 4u, 0u);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0886c0c4u;
    gpr[5] = 0u | 0x3u;
    const uint32_t arguments_101[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_101;
    mhx_floating_registers floating_in_101;
    memcpy(floating_in_101.fpr, fpr, sizeof fpr);
    floating_in_101.condition = condition;
    mhx_floating_return floating_out_101;
    environment->call(memory->context, 0x0880786cu, 0x0886c0c4u, sp, arguments_101, &floating_in_101, &returned_101, &floating_out_101);
    memcpy(fpr, floating_out_101.fpr, sizeof floating_out_101.fpr);
    condition = floating_out_101.condition;
    gpr[1] = returned_101.at;
    gpr[2] = returned_101.v0;
    gpr[3] = returned_101.v1;
    gpr[4] = returned_101.a0;
    gpr[5] = returned_101.a1;
    gpr[6] = returned_101.a2;
    gpr[7] = returned_101.a3;
    gpr[8] = returned_101.t0;
    gpr[9] = returned_101.t1;
    gpr[10] = returned_101.t2;
    gpr[11] = returned_101.t3;
    gpr[12] = returned_101.t4;
    gpr[13] = returned_101.t5;
    gpr[14] = returned_101.t6;
    gpr[15] = returned_101.t7;
    gpr[24] = returned_101.t8;
    gpr[25] = returned_101.t9;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    goto block_114;
    block_106: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    fpr[20] = memory->read(memory->context, sp + 0x28u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_114: ;
    gpr[5] = 0u | 0x1u;
    gpr[6] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[5] & 0xffu);
    gpr[4] = gpr[4] | 0x1u;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    gpr[4] = gpr[6] | 0x1u;
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[18] = 0u | 0x0u;
    gpr[5] = (memory->read(memory->context, gpr[4] + (104u), 2u) & 0xffffu);
    gpr[5] = (gpr[18] ^ 0x80000000u) < (gpr[5] ^ 0x80000000u);
    int take_branch_125 = gpr[5] == 0u;
    gpr[17] = 0x08000000u;
    if (take_branch_125) {
        goto block_136;
    }
    gpr[5] = gpr[18] & 0xffffu;
    block_128: ;
    if (++visits_128 > 32u) abort();
    gpr[31] = 0x0886c130u;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_128[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_128;
    mhx_floating_registers floating_in_128;
    memcpy(floating_in_128.fpr, fpr, sizeof fpr);
    floating_in_128.condition = condition;
    mhx_floating_return floating_out_128;
    environment->call(memory->context, 0x08963ea4u, 0x0886c130u, sp, arguments_128, &floating_in_128, &returned_128, &floating_out_128);
    memcpy(fpr, floating_out_128.fpr, sizeof floating_out_128.fpr);
    condition = floating_out_128.condition;
    gpr[1] = returned_128.at;
    gpr[2] = returned_128.v0;
    gpr[3] = returned_128.v1;
    gpr[4] = returned_128.a0;
    gpr[5] = returned_128.a1;
    gpr[6] = returned_128.a2;
    gpr[7] = returned_128.a3;
    gpr[8] = returned_128.t0;
    gpr[9] = returned_128.t1;
    gpr[10] = returned_128.t2;
    gpr[11] = returned_128.t3;
    gpr[12] = returned_128.t4;
    gpr[13] = returned_128.t5;
    gpr[14] = returned_128.t6;
    gpr[15] = returned_128.t7;
    gpr[24] = returned_128.t8;
    gpr[25] = returned_128.t9;
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[18] = gpr[18] + (1u);
    gpr[5] = (memory->read(memory->context, gpr[4] + (104u), 2u) & 0xffffu);
    gpr[5] = (gpr[18] ^ 0x80000000u) < (gpr[5] ^ 0x80000000u);
    int take_branch_134 = gpr[5] != 0u;
    gpr[5] = gpr[18] & 0xffffu;
    if (take_branch_134) {
        goto block_128;
    }
    block_136: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_198;
    block_140: ;
    gpr[31] = 0x0886c160u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_140[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_140;
    mhx_floating_registers floating_in_140;
    memcpy(floating_in_140.fpr, fpr, sizeof fpr);
    floating_in_140.condition = condition;
    mhx_floating_return floating_out_140;
    environment->call(memory->context, 0x08804000u, 0x0886c160u, sp, arguments_140, &floating_in_140, &returned_140, &floating_out_140);
    memcpy(fpr, floating_out_140.fpr, sizeof floating_out_140.fpr);
    condition = floating_out_140.condition;
    gpr[1] = returned_140.at;
    gpr[2] = returned_140.v0;
    gpr[3] = returned_140.v1;
    gpr[4] = returned_140.a0;
    gpr[5] = returned_140.a1;
    gpr[6] = returned_140.a2;
    gpr[7] = returned_140.a3;
    gpr[8] = returned_140.t0;
    gpr[9] = returned_140.t1;
    gpr[10] = returned_140.t2;
    gpr[11] = returned_140.t3;
    gpr[12] = returned_140.t4;
    gpr[13] = returned_140.t5;
    gpr[14] = returned_140.t6;
    gpr[15] = returned_140.t7;
    gpr[24] = returned_140.t8;
    gpr[25] = returned_140.t9;
    gpr[31] = 0x0886c168u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_142[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_142;
    mhx_floating_registers floating_in_142;
    memcpy(floating_in_142.fpr, fpr, sizeof fpr);
    floating_in_142.condition = condition;
    mhx_floating_return floating_out_142;
    environment->call(memory->context, 0x08804020u, 0x0886c168u, sp, arguments_142, &floating_in_142, &returned_142, &floating_out_142);
    memcpy(fpr, floating_out_142.fpr, sizeof floating_out_142.fpr);
    condition = floating_out_142.condition;
    gpr[1] = returned_142.at;
    gpr[2] = returned_142.v0;
    gpr[3] = returned_142.v1;
    gpr[4] = returned_142.a0;
    gpr[5] = returned_142.a1;
    gpr[6] = returned_142.a2;
    gpr[7] = returned_142.a3;
    gpr[8] = returned_142.t0;
    gpr[9] = returned_142.t1;
    gpr[10] = returned_142.t2;
    gpr[11] = returned_142.t3;
    gpr[12] = returned_142.t4;
    gpr[13] = returned_142.t5;
    gpr[14] = returned_142.t6;
    gpr[15] = returned_142.t7;
    gpr[24] = returned_142.t8;
    gpr[25] = returned_142.t9;
    gpr[31] = 0x0886c170u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_144[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_144;
    mhx_floating_registers floating_in_144;
    memcpy(floating_in_144.fpr, fpr, sizeof fpr);
    floating_in_144.condition = condition;
    mhx_floating_return floating_out_144;
    environment->call(memory->context, 0x0880e168u, 0x0886c170u, sp, arguments_144, &floating_in_144, &returned_144, &floating_out_144);
    memcpy(fpr, floating_out_144.fpr, sizeof floating_out_144.fpr);
    condition = floating_out_144.condition;
    gpr[1] = returned_144.at;
    gpr[2] = returned_144.v0;
    gpr[3] = returned_144.v1;
    gpr[4] = returned_144.a0;
    gpr[5] = returned_144.a1;
    gpr[6] = returned_144.a2;
    gpr[7] = returned_144.a3;
    gpr[8] = returned_144.t0;
    gpr[9] = returned_144.t1;
    gpr[10] = returned_144.t2;
    gpr[11] = returned_144.t3;
    gpr[12] = returned_144.t4;
    gpr[13] = returned_144.t5;
    gpr[14] = returned_144.t6;
    gpr[15] = returned_144.t7;
    gpr[24] = returned_144.t8;
    gpr[25] = returned_144.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu);
    int take_branch_147 = gpr[4] == 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_147) {
        goto block_198;
    }
    fpr[20] = 0u;
    gpr[5] = 0u | 0x7u;
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[5] & 0xffu);
    gpr[4] = 0u | 0x1u;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x44u, 4u);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_159 = condition != 0u;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    if (take_branch_159) {
        goto block_165;
    }
    gpr[4] = 0x3f800000u;
    fpr[13] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[13]);
    goto block_168;
    block_165: ;
    gpr[4] = 0xbf800000u;
    fpr[13] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[13]);
    block_168: ;
    gpr[4] = 0xbd990000u;
    gpr[4] = gpr[4] | 0x999au;
    fpr[13] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[20]);
    gpr[4] = 0x3ecc0000u;
    gpr[4] = gpr[4] | 0xcccdu;
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[13]);
    fpr[13] = gpr[4];
    gpr[31] = 0x0886c1f0u;
    memory->write(memory->context, gpr[16] + 0x80u, 4u, fpr[13]);
    const uint32_t arguments_176[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_176;
    mhx_floating_registers floating_in_176;
    memcpy(floating_in_176.fpr, fpr, sizeof fpr);
    floating_in_176.condition = condition;
    mhx_floating_return floating_out_176;
    environment->call(memory->context, 0x08992534u, 0x0886c1f0u, sp, arguments_176, &floating_in_176, &returned_176, &floating_out_176);
    memcpy(fpr, floating_out_176.fpr, sizeof floating_out_176.fpr);
    condition = floating_out_176.condition;
    gpr[1] = returned_176.at;
    gpr[2] = returned_176.v0;
    gpr[3] = returned_176.v1;
    gpr[4] = returned_176.a0;
    gpr[5] = returned_176.a1;
    gpr[6] = returned_176.a2;
    gpr[7] = returned_176.a3;
    gpr[8] = returned_176.t0;
    gpr[9] = returned_176.t1;
    gpr[10] = returned_176.t2;
    gpr[11] = returned_176.t3;
    gpr[12] = returned_176.t4;
    gpr[13] = returned_176.t5;
    gpr[14] = returned_176.t6;
    gpr[15] = returned_176.t7;
    gpr[24] = returned_176.t8;
    gpr[25] = returned_176.t9;
    gpr[4] = 0x089b0000u;
    gpr[7] = memory->read(memory->context, gpr[4] + (5636u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (5632u), 4u);
    gpr[5] = gpr[3] | 0u;
    gpr[31] = 0x0886c208u;
    gpr[4] = gpr[2] | 0u;
    const uint32_t arguments_182[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_182;
    mhx_floating_registers floating_in_182;
    memcpy(floating_in_182.fpr, fpr, sizeof fpr);
    floating_in_182.condition = condition;
    mhx_floating_return floating_out_182;
    environment->call(memory->context, 0x089928c8u, 0x0886c208u, sp, arguments_182, &floating_in_182, &returned_182, &floating_out_182);
    memcpy(fpr, floating_out_182.fpr, sizeof floating_out_182.fpr);
    condition = floating_out_182.condition;
    gpr[1] = returned_182.at;
    gpr[2] = returned_182.v0;
    gpr[3] = returned_182.v1;
    gpr[4] = returned_182.a0;
    gpr[5] = returned_182.a1;
    gpr[6] = returned_182.a2;
    gpr[7] = returned_182.a3;
    gpr[8] = returned_182.t0;
    gpr[9] = returned_182.t1;
    gpr[10] = returned_182.t2;
    gpr[11] = returned_182.t3;
    gpr[12] = returned_182.t4;
    gpr[13] = returned_182.t5;
    gpr[14] = returned_182.t6;
    gpr[15] = returned_182.t7;
    gpr[24] = returned_182.t8;
    gpr[25] = returned_182.t9;
    gpr[5] = gpr[3] | 0u;
    gpr[31] = 0x0886c214u;
    gpr[4] = gpr[2] | 0u;
    const uint32_t arguments_185[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_185;
    mhx_floating_registers floating_in_185;
    memcpy(floating_in_185.fpr, fpr, sizeof fpr);
    floating_in_185.condition = condition;
    mhx_floating_return floating_out_185;
    environment->call(memory->context, 0x089931c4u, 0x0886c214u, sp, arguments_185, &floating_in_185, &returned_185, &floating_out_185);
    memcpy(fpr, floating_out_185.fpr, sizeof floating_out_185.fpr);
    condition = floating_out_185.condition;
    gpr[1] = returned_185.at;
    gpr[2] = returned_185.v0;
    gpr[3] = returned_185.v1;
    gpr[4] = returned_185.a0;
    gpr[5] = returned_185.a1;
    gpr[6] = returned_185.a2;
    gpr[7] = returned_185.a3;
    gpr[8] = returned_185.t0;
    gpr[9] = returned_185.t1;
    gpr[10] = returned_185.t2;
    gpr[11] = returned_185.t3;
    gpr[12] = returned_185.t4;
    gpr[13] = returned_185.t5;
    gpr[14] = returned_185.t6;
    gpr[15] = returned_185.t7;
    gpr[24] = returned_185.t8;
    gpr[25] = returned_185.t9;
    memory->write(memory->context, gpr[16] + 0x30u, 4u, fpr[0]);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x6u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x0886c22cu;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_191[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_191;
    mhx_floating_registers floating_in_191;
    memcpy(floating_in_191.fpr, fpr, sizeof fpr);
    floating_in_191.condition = condition;
    mhx_floating_return floating_out_191;
    environment->call(memory->context, 0x0880701cu, 0x0886c22cu, sp, arguments_191, &floating_in_191, &returned_191, &floating_out_191);
    memcpy(fpr, floating_out_191.fpr, sizeof floating_out_191.fpr);
    condition = floating_out_191.condition;
    gpr[1] = returned_191.at;
    gpr[2] = returned_191.v0;
    gpr[3] = returned_191.v1;
    gpr[4] = returned_191.a0;
    gpr[5] = returned_191.a1;
    gpr[6] = returned_191.a2;
    gpr[7] = returned_191.a3;
    gpr[8] = returned_191.t0;
    gpr[9] = returned_191.t1;
    gpr[10] = returned_191.t2;
    gpr[11] = returned_191.t3;
    gpr[12] = returned_191.t4;
    gpr[13] = returned_191.t5;
    gpr[14] = returned_191.t6;
    gpr[15] = returned_191.t7;
    gpr[24] = returned_191.t8;
    gpr[25] = returned_191.t9;
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0886c23cu;
    gpr[5] = gpr[5] + (54u);
    const uint32_t arguments_195[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_195;
    mhx_floating_registers floating_in_195;
    memcpy(floating_in_195.fpr, fpr, sizeof fpr);
    floating_in_195.condition = condition;
    mhx_floating_return floating_out_195;
    environment->call(memory->context, 0x08804544u, 0x0886c23cu, sp, arguments_195, &floating_in_195, &returned_195, &floating_out_195);
    memcpy(fpr, floating_out_195.fpr, sizeof floating_out_195.fpr);
    condition = floating_out_195.condition;
    gpr[1] = returned_195.at;
    gpr[2] = returned_195.v0;
    gpr[3] = returned_195.v1;
    gpr[4] = returned_195.a0;
    gpr[5] = returned_195.a1;
    gpr[6] = returned_195.a2;
    gpr[7] = returned_195.a3;
    gpr[8] = returned_195.t0;
    gpr[9] = returned_195.t1;
    gpr[10] = returned_195.t2;
    gpr[11] = returned_195.t3;
    gpr[12] = returned_195.t4;
    gpr[13] = returned_195.t5;
    gpr[14] = returned_195.t6;
    gpr[15] = returned_195.t7;
    gpr[24] = returned_195.t8;
    gpr[25] = returned_195.t9;
    memory->write(memory->context, gpr[16] + 0x18u, 4u, fpr[20]);
    block_198: ;
    fpr[20] = memory->read(memory->context, sp + 0x28u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0886a0d0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 160u;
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
    fpr[13] = memory->read(memory->context, gpr[4] + 0x2cu, 4u);
    fpr[14] = memory->read(memory->context, gpr[4] + 0x30u, 4u);
    memory->write(memory->context, sp + 0x30u, 4u, fpr[13]);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x34u, 4u);
    fpr[12] = 0u;
    memory->write(memory->context, sp + 0x34u, 4u, fpr[14]);
    gpr[5] = gpr[5] & 0xffu;
    memory->write(memory->context, sp + 144u, 4u, gpr[31]);
    int take_branch_9 = (gpr[5] ^ 0x80000000u) > 0x80000000u;
    memory->write(memory->context, sp + 0x38u, 4u, fpr[13]);
    if (take_branch_9) {
        goto block_17;
    }
    int take_branch_11 = (gpr[5] ^ 0x80000000u) < 0x80000000u;
    gpr[5] = 0xc0000000u;
    if (take_branch_11) {
        goto block_32;
    }
    memory->write(memory->context, sp + 0x3cu, 4u, fpr[12]);
    fpr[13] = gpr[5];
    memory->write(memory->context, sp + 0x40u, 4u, fpr[13]);
    goto block_32;
    block_17: ;
    gpr[6] = (gpr[5] ^ 0x80000000u) < 0x80000002u;
    int take_branch_18 = gpr[6] != 0u;
    gpr[5] = (gpr[5] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_18) {
        goto block_24;
    }
    int take_branch_20 = gpr[5] != 0u;
    gpr[5] = 0xc0000000u;
    if (take_branch_20) {
        goto block_29;
    }
    memory->write(memory->context, sp + 0x44u, 4u, fpr[12]);
    goto block_33;
    block_24: ;
    gpr[5] = 0x40000000u;
    fpr[13] = gpr[5];
    memory->write(memory->context, sp + 0x40u, 4u, fpr[12]);
    memory->write(memory->context, sp + 0x3cu, 4u, fpr[13]);
    goto block_32;
    block_29: ;
    fpr[13] = gpr[5];
    memory->write(memory->context, sp + 0x40u, 4u, fpr[12]);
    memory->write(memory->context, sp + 0x3cu, 4u, fpr[13]);
    block_32: ;
    memory->write(memory->context, sp + 0x44u, 4u, fpr[12]);
    block_33: ;
    gpr[5] = sp + (48u);
    gpr[6] = sp + (60u);
    gpr[9] = sp + (72u);
    gpr[10] = sp + (84u);
    gpr[11] = sp + (140u);
    gpr[7] = 0u - 1u;
    gpr[8] = 0u | 0x3u;
    gpr[31] = 0x0886a178u;
    memory->write(memory->context, sp + 0x0u, 4u, 0u);
    const uint32_t arguments_40[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_40;
    mhx_floating_registers floating_in_40;
    memcpy(floating_in_40.fpr, fpr, sizeof fpr);
    floating_in_40.condition = condition;
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x0880d45cu, 0x0886a178u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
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
    (void)memory->read(memory->context, sp + 144u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0887a448(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    memory->write(memory->context, sp + 40u, 4u, gpr[31]);
    int take_branch_6 = gpr[4] == 0u;
    gpr[17] = 0u | 0x0u;
    if (take_branch_6) {
        goto block_49;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (8u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (116u), 4u);
    int take_branch_10 = gpr[5] != gpr[6];
    if (take_branch_10) {
        goto block_49;
    }
    gpr[5] = (memory->read(memory->context, gpr[4] + (36u), 1u) & 0xffu);
    gpr[6] = 0u | 0x2u;
    int take_branch_14 = gpr[5] != gpr[6];
    gpr[6] = 0u | 0x3u;
    if (take_branch_14) {
        goto block_18;
    }
    int take_branch_16 = gpr[5] == gpr[6];
    if (take_branch_16) {
        goto block_49;
    }
    block_18: ;
    gpr[5] = (memory->read(memory->context, gpr[4] + (788u), 2u) & 0xffffu);
    int take_branch_19 = gpr[5] == 0u;
    if (take_branch_19) {
        goto block_49;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    int take_branch_22 = (gpr[5] ^ 0x80000000u) > 0x80000000u;
    gpr[17] = 0u | 0x1u;
    if (take_branch_22) {
        goto block_38;
    }
    int take_branch_24 = (gpr[5] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_24) {
        goto block_49;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (196u), 4u);
    fpr[12] = 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    fpr[13] = fpr[12];
    fpr[14] = fpr[12];
    gpr[5] = 0u | 0u;
    gpr[31] = 0x0887a4d0u;
    gpr[7] = 0u | 0x5u;
    const uint32_t arguments_32[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_32;
    mhx_floating_registers floating_in_32;
    memcpy(floating_in_32.fpr, fpr, sizeof fpr);
    floating_in_32.condition = condition;
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x08962dc4u, 0x0887a4d0u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_49;
    block_38: ;
    gpr[5] = (gpr[5] ^ 0x80000000u) < 0x80000002u;
    int take_branch_39 = gpr[5] == 0u;
    if (take_branch_39) {
        goto block_49;
    }
    gpr[4] = memory->read(memory->context, gpr[4] + (128u), 4u);
    int take_branch_42 = gpr[4] == 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_42) {
        goto block_49;
    }
    gpr[31] = 0x0887a500u;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_44[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_44;
    mhx_floating_registers floating_in_44;
    memcpy(floating_in_44.fpr, fpr, sizeof fpr);
    floating_in_44.condition = condition;
    mhx_floating_return floating_out_44;
    environment->call(memory->context, 0x0880786cu, 0x0887a500u, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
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
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    block_49: ;
    int take_branch_49 = gpr[17] != 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_49) {
        goto block_53;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x70u, 4u, 0u);
    block_53: ;
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08921f18(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    uint32_t gpr[32] = {
        [2] = in->base.registers.v0,
        [4] = in->base.registers.a0,
        [5] = in->base.registers.a1,
        [6] = in->base.registers.a2,
        [7] = in->base.registers.a3,
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    gpr[10] = gpr[9] | 0u;
    gpr[9] = gpr[6] & 0xffu;
    gpr[2] = gpr[7] | 0u;
    gpr[11] = gpr[8] | 0u;
    gpr[6] = gpr[5] | 0u;
    gpr[7] = gpr[4] | 0u;
    gpr[8] = gpr[10] & 0xffu;
    gpr[5] = gpr[2] | 0u;
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    int take_branch_10 = (gpr[8] ^ 0x80000000u) > 0x80000000u;
    gpr[4] = gpr[11] | 0u;
    if (take_branch_10) {
        goto block_24;
    }
    int take_branch_12 = (gpr[8] ^ 0x80000000u) < 0x80000000u;
    gpr[10] = gpr[4] | 0u;
    if (take_branch_12) {
        goto block_34;
    }
    gpr[8] = gpr[5] | 0u;
    gpr[4] = gpr[7] | 0u;
    gpr[5] = gpr[6] | 0u;
    gpr[7] = gpr[8] | 0u;
    gpr[6] = gpr[9] | 0u;
    gpr[31] = 0x08921f6cu;
    gpr[8] = gpr[10] | 0u;
    const uint32_t arguments_19[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x08921facu, 0x08921f6cu, sp, arguments_19, &returned_19);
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
    (void)memory->read(memory->context, sp + 32u, 4u);
    return gpr[2];
    block_24: ;
    gpr[8] = (gpr[8] ^ 0x80000000u) < 0x80000002u;
    int take_branch_25 = gpr[8] == 0u;
    gpr[10] = gpr[4] | 0u;
    if (take_branch_25) {
        goto block_34;
    }
    gpr[8] = gpr[5] | 0u;
    gpr[4] = gpr[7] | 0u;
    gpr[5] = gpr[6] | 0u;
    gpr[7] = gpr[8] | 0u;
    gpr[6] = gpr[9] | 0u;
    gpr[31] = 0x08921fa0u;
    gpr[8] = gpr[10] | 0u;
    const uint32_t arguments_32[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_32;
    environment->call(memory->context, 0x0892212cu, 0x08921fa0u, sp, arguments_32, &returned_32);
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
    block_34: ;
    (void)memory->read(memory->context, sp + 32u, 4u);
    return gpr[2];
}

uint32_t mhx_088e7540(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    memory->write(memory->context, sp + 0x20u, 4u, in->floating.fpr[20]);
    uint32_t value_6 = (value_4 ^ 0x80000000u) < 0x80000002u;
    memory->write(memory->context, sp + 0x24u, 4u, in->floating.fpr[22]);
    memory->write(memory->context, sp + 0x28u, 4u, in->floating.fpr[24]);
    memory->write(memory->context, sp + 48u, 4u, in->base.base.ra);
    int take_branch_9 = value_6 == 0u;
    uint32_t value_11 = (value_4 ^ 0x80000000u) < 0x80000003u;
    if (take_branch_9) {
        int take_branch_46 = value_11 != 0u;
        uint32_t value_48 = (value_4 ^ 0x80000000u) < 0x80000004u;
        if (take_branch_46) {
            uint32_t value_82 = memory->read(memory->context, sp + 0x20u, 4u);
            uint32_t value_83 = memory->read(memory->context, sp + 0x24u, 4u);
            uint32_t value_84 = memory->read(memory->context, sp + 0x28u, 4u);
            (void)memory->read(memory->context, sp + 44u, 4u);
            (void)memory->read(memory->context, sp + 48u, 4u);
            in->floating.fpr[20] = value_82;
            in->floating.fpr[22] = value_83;
            in->floating.fpr[24] = value_84;
            return in->base.base.registers.v0;
        }
        int take_branch_48 = value_48 == 0u;
        if (take_branch_48) {
            uint32_t value_82 = memory->read(memory->context, sp + 0x20u, 4u);
            uint32_t value_83 = memory->read(memory->context, sp + 0x24u, 4u);
            uint32_t value_84 = memory->read(memory->context, sp + 0x28u, 4u);
            (void)memory->read(memory->context, sp + 44u, 4u);
            (void)memory->read(memory->context, sp + 48u, 4u);
            in->floating.fpr[20] = value_82;
            in->floating.fpr[22] = value_83;
            in->floating.fpr[24] = value_84;
            return in->base.base.registers.v0;
        }
        uint32_t value_51 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_52 = 0u;
        uint32_t value_53 = 0u - 5u;
        uint32_t value_54 = value_51 | 0x1u;
        memory->write(memory->context, value_3 + 0x14cu, 2u, value_54 & 0xffffu);
        uint32_t value_56 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_57 = value_52;
        uint32_t value_58 = value_3 + (332u);
        uint32_t value_59 = value_52;
        uint32_t value_60 = value_56 & value_53;
        uint32_t value_61 = 0x40a00000u;
        uint32_t value_62 = value_61;
        memory->write(memory->context, value_3 + 0x14cu, 2u, value_60 & 0xffffu);
        uint32_t value_64 = 0x40900000u;
        uint32_t value_65 = value_62;
        uint32_t value_66 = value_64;
        uint32_t value_67 = value_3 | 0u;
        uint32_t value_69 = value_66;
        const uint32_t arguments_67[4] = { value_67, value_58, value_64, in->base.base.registers.a3 };
        mhx_call_registers returned_67;
        const mhx_floating_registers floating_in_67 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_65, value_57, value_69, value_59,
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                value_52, in->floating.fpr[21], value_62, in->floating.fpr[23],
                value_66, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_67;
        environment->call(memory->context, 0x0880da5cu, 0x088e7654u, sp, arguments_67, &floating_in_67, &returned_67, &floating_out_67);
        uint32_t value_70 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_71 = value_62;
        uint32_t value_72 = value_3 + (708u);
        uint32_t value_73 = value_52;
        uint32_t value_74 = value_70 | 0x1u;
        uint32_t value_75 = value_66;
        memory->write(memory->context, value_3 + 0x2c4u, 2u, value_74 & 0xffffu);
        uint32_t value_77 = value_52;
        uint32_t value_79 = value_3 | 0u;
        const uint32_t arguments_77[4] = { value_79, value_72, returned_67.a2, returned_67.a3 };
        mhx_call_registers returned_77;
        const mhx_floating_registers floating_in_77 = {
            {
                floating_out_67.fpr[0], floating_out_67.fpr[1], floating_out_67.fpr[2], floating_out_67.fpr[3],
                floating_out_67.fpr[4], floating_out_67.fpr[5], floating_out_67.fpr[6], floating_out_67.fpr[7],
                floating_out_67.fpr[8], floating_out_67.fpr[9], floating_out_67.fpr[10], floating_out_67.fpr[11],
                value_71, value_73, value_75, value_77,
                floating_out_67.fpr[16], floating_out_67.fpr[17], floating_out_67.fpr[18], floating_out_67.fpr[19],
                value_52, in->floating.fpr[21], value_62, in->floating.fpr[23],
                value_66, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_67.condition,
        };
        mhx_floating_return floating_out_77;
        environment->call(memory->context, 0x0880dbc0u, 0x088e767cu, sp, arguments_77, &floating_in_77, &returned_77, &floating_out_77);
        uint32_t value_80 = 0u | 0x1u;
        memory->write(memory->context, value_3 + 0x31du, 1u, value_80 & 0xffu);
        uint32_t value_82 = memory->read(memory->context, sp + 0x20u, 4u);
        uint32_t value_83 = memory->read(memory->context, sp + 0x24u, 4u);
        uint32_t value_84 = memory->read(memory->context, sp + 0x28u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        in->floating.fpr[0] = floating_out_77.fpr[0];
        in->floating.fpr[1] = floating_out_77.fpr[1];
        in->floating.fpr[2] = floating_out_77.fpr[2];
        in->floating.fpr[3] = floating_out_77.fpr[3];
        in->floating.fpr[4] = floating_out_77.fpr[4];
        in->floating.fpr[5] = floating_out_77.fpr[5];
        in->floating.fpr[6] = floating_out_77.fpr[6];
        in->floating.fpr[7] = floating_out_77.fpr[7];
        in->floating.fpr[8] = floating_out_77.fpr[8];
        in->floating.fpr[9] = floating_out_77.fpr[9];
        in->floating.fpr[10] = floating_out_77.fpr[10];
        in->floating.fpr[11] = floating_out_77.fpr[11];
        in->floating.fpr[12] = floating_out_77.fpr[12];
        in->floating.fpr[13] = floating_out_77.fpr[13];
        in->floating.fpr[14] = floating_out_77.fpr[14];
        in->floating.fpr[15] = floating_out_77.fpr[15];
        in->floating.fpr[16] = floating_out_77.fpr[16];
        in->floating.fpr[17] = floating_out_77.fpr[17];
        in->floating.fpr[18] = floating_out_77.fpr[18];
        in->floating.fpr[19] = floating_out_77.fpr[19];
        in->floating.fpr[20] = value_82;
        in->floating.fpr[22] = value_83;
        in->floating.fpr[24] = value_84;
        in->floating.condition = floating_out_77.condition;
        return returned_77.v0;
    }
    int take_branch_11 = (value_4 ^ 0x80000000u) < 0x80000000u;
    if (take_branch_11) {
        uint32_t value_82 = memory->read(memory->context, sp + 0x20u, 4u);
        uint32_t value_83 = memory->read(memory->context, sp + 0x24u, 4u);
        uint32_t value_84 = memory->read(memory->context, sp + 0x28u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        in->floating.fpr[20] = value_82;
        in->floating.fpr[22] = value_83;
        in->floating.fpr[24] = value_84;
        return in->base.base.registers.v0;
    }
    int take_branch_13 = (value_4 ^ 0x80000000u) <= 0x80000000u;
    if (take_branch_13) {
        uint32_t value_82 = memory->read(memory->context, sp + 0x20u, 4u);
        uint32_t value_83 = memory->read(memory->context, sp + 0x24u, 4u);
        uint32_t value_84 = memory->read(memory->context, sp + 0x28u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        in->floating.fpr[20] = value_82;
        in->floating.fpr[22] = value_83;
        in->floating.fpr[24] = value_84;
        return in->base.base.registers.v0;
    }
    uint32_t value_16 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_17 = 0u;
    uint32_t value_18 = 0x40a00000u;
    uint32_t value_19 = value_17;
    uint32_t value_20 = value_16 | 0x1u;
    uint32_t value_21 = value_18;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_20 & 0xffffu);
    uint32_t value_23 = value_17;
    uint32_t value_24 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_25 = value_21;
    uint32_t value_26 = 0x40900000u;
    uint32_t value_27 = value_24 | 0x4u;
    uint32_t value_28 = value_26;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_27 & 0xffffu);
    uint32_t value_30 = value_28;
    uint32_t value_31 = value_3 + (332u);
    uint32_t value_33 = value_3 | 0u;
    const uint32_t arguments_31[4] = { value_33, value_31, value_26, in->base.base.registers.a3 };
    mhx_call_registers returned_31;
    const mhx_floating_registers floating_in_31 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_25, value_19, value_30, value_23,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            value_17, in->floating.fpr[21], value_21, in->floating.fpr[23],
            value_28, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x0880da5cu, 0x088e75c4u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
    uint32_t value_34 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_35 = value_21;
    uint32_t value_36 = value_3 + (708u);
    uint32_t value_37 = value_17;
    uint32_t value_38 = value_34 | 0x1u;
    uint32_t value_39 = value_28;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_38 & 0xffffu);
    uint32_t value_41 = value_17;
    uint32_t value_43 = value_3 | 0u;
    const uint32_t arguments_41[4] = { value_43, value_36, returned_31.a2, returned_31.a3 };
    mhx_call_registers returned_41;
    const mhx_floating_registers floating_in_41 = {
        {
            floating_out_31.fpr[0], floating_out_31.fpr[1], floating_out_31.fpr[2], floating_out_31.fpr[3],
            floating_out_31.fpr[4], floating_out_31.fpr[5], floating_out_31.fpr[6], floating_out_31.fpr[7],
            floating_out_31.fpr[8], floating_out_31.fpr[9], floating_out_31.fpr[10], floating_out_31.fpr[11],
            value_35, value_37, value_39, value_41,
            floating_out_31.fpr[16], floating_out_31.fpr[17], floating_out_31.fpr[18], floating_out_31.fpr[19],
            value_17, in->floating.fpr[21], value_21, in->floating.fpr[23],
            value_28, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_31.condition,
    };
    mhx_floating_return floating_out_41;
    environment->call(memory->context, 0x0880dbc0u, 0x088e75ecu, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
    uint32_t value_44 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_44 & 0xffu);
    uint32_t value_82 = memory->read(memory->context, sp + 0x20u, 4u);
    uint32_t value_83 = memory->read(memory->context, sp + 0x24u, 4u);
    uint32_t value_84 = memory->read(memory->context, sp + 0x28u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    in->floating.fpr[0] = floating_out_41.fpr[0];
    in->floating.fpr[1] = floating_out_41.fpr[1];
    in->floating.fpr[2] = floating_out_41.fpr[2];
    in->floating.fpr[3] = floating_out_41.fpr[3];
    in->floating.fpr[4] = floating_out_41.fpr[4];
    in->floating.fpr[5] = floating_out_41.fpr[5];
    in->floating.fpr[6] = floating_out_41.fpr[6];
    in->floating.fpr[7] = floating_out_41.fpr[7];
    in->floating.fpr[8] = floating_out_41.fpr[8];
    in->floating.fpr[9] = floating_out_41.fpr[9];
    in->floating.fpr[10] = floating_out_41.fpr[10];
    in->floating.fpr[11] = floating_out_41.fpr[11];
    in->floating.fpr[12] = floating_out_41.fpr[12];
    in->floating.fpr[13] = floating_out_41.fpr[13];
    in->floating.fpr[14] = floating_out_41.fpr[14];
    in->floating.fpr[15] = floating_out_41.fpr[15];
    in->floating.fpr[16] = floating_out_41.fpr[16];
    in->floating.fpr[17] = floating_out_41.fpr[17];
    in->floating.fpr[18] = floating_out_41.fpr[18];
    in->floating.fpr[19] = floating_out_41.fpr[19];
    in->floating.fpr[20] = value_82;
    in->floating.fpr[22] = value_83;
    in->floating.fpr[24] = value_84;
    in->floating.condition = floating_out_41.condition;
    return returned_41.v0;
}

uint32_t mhx_0887d630(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 52u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (106u), 1u) & 0xffu);
    memory->write(memory->context, sp + 0x30u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 56u, 4u, in->base.base.ra);
    int take_branch_6 = (value_4 ^ 0x80000000u) > 0x80000000u;
    uint32_t value_8 = (value_4 ^ 0x80000000u) < 0x80000002u;
    if (take_branch_6) {
        int take_branch_48 = value_8 != 0u;
        uint32_t value_50 = (value_4 ^ 0x80000000u) < 0x80000003u;
        if (take_branch_48) {
            uint32_t value_55 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
            uint32_t value_56 = 0u;
            uint32_t value_57 = 0x41000000u;
            uint32_t value_58 = value_56;
            uint32_t value_59 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
            uint32_t value_60 = value_57;
            memory->write(memory->context, value_3 + 0x62u, 2u, value_55 & 0xffffu);
            uint32_t value_62 = value_56;
            uint32_t value_63 = 0x40b00000u;
            uint32_t value_64 = value_56;
            uint32_t value_65 = value_59 | 0x1u;
            uint32_t value_66 = value_63;
            memory->write(memory->context, value_3 + 0x14cu, 2u, value_65 & 0xffffu);
            uint32_t value_68 = value_56;
            uint32_t value_69 = 0x40400000u;
            uint32_t value_70 = value_3 + (332u);
            uint32_t value_71 = value_69;
            uint32_t value_73 = value_3 | 0u;
            const uint32_t arguments_71[4] = { value_73, value_70, value_69, in->base.base.registers.a3 };
            mhx_call_registers returned_71;
            const mhx_floating_registers floating_in_71 = {
                {
                    in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                    in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                    in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                    value_60, value_66, value_58, value_62,
                    value_64, value_68, value_71, in->floating.fpr[19],
                    value_56, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                in->floating.condition,
            };
            mhx_floating_return floating_out_71;
            environment->call(memory->context, 0x0880da90u, 0x0887d754u, sp, arguments_71, &floating_in_71, &returned_71, &floating_out_71);
            uint32_t value_74 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
            uint32_t value_75 = value_56;
            uint32_t value_76 = 0x41600000u;
            uint32_t value_77 = value_56;
            uint32_t value_78 = value_74 | 0x1u;
            uint32_t value_79 = value_76;
            memory->write(memory->context, value_3 + 0x2c4u, 2u, value_78 & 0xffffu);
            uint32_t value_81 = value_56;
            uint32_t value_82 = 0x41280000u;
            uint32_t value_83 = value_56;
            uint32_t value_84 = value_3 + (708u);
            uint32_t value_85 = value_82;
            uint32_t value_87 = value_3 | 0u;
            const uint32_t arguments_85[4] = { value_87, value_84, value_82, returned_71.a3 };
            mhx_call_registers returned_85;
            const mhx_floating_registers floating_in_85 = {
                {
                    floating_out_71.fpr[0], floating_out_71.fpr[1], floating_out_71.fpr[2], floating_out_71.fpr[3],
                    floating_out_71.fpr[4], floating_out_71.fpr[5], floating_out_71.fpr[6], floating_out_71.fpr[7],
                    floating_out_71.fpr[8], floating_out_71.fpr[9], floating_out_71.fpr[10], floating_out_71.fpr[11],
                    value_79, value_85, value_75, value_77,
                    value_81, value_83, floating_out_71.fpr[18], floating_out_71.fpr[19],
                    value_56, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_71.condition,
            };
            mhx_floating_return floating_out_85;
            environment->call(memory->context, 0x0880dbfcu, 0x0887d78cu, sp, arguments_85, &floating_in_85, &returned_85, &floating_out_85);
            memory->write(memory->context, value_3 + 0x328u, 4u, value_56);
            uint32_t value_123 = memory->read(memory->context, sp + 0x30u, 4u);
            (void)memory->read(memory->context, sp + 52u, 4u);
            (void)memory->read(memory->context, sp + 56u, 4u);
            in->floating.fpr[0] = floating_out_85.fpr[0];
            in->floating.fpr[1] = floating_out_85.fpr[1];
            in->floating.fpr[2] = floating_out_85.fpr[2];
            in->floating.fpr[3] = floating_out_85.fpr[3];
            in->floating.fpr[4] = floating_out_85.fpr[4];
            in->floating.fpr[5] = floating_out_85.fpr[5];
            in->floating.fpr[6] = floating_out_85.fpr[6];
            in->floating.fpr[7] = floating_out_85.fpr[7];
            in->floating.fpr[8] = floating_out_85.fpr[8];
            in->floating.fpr[9] = floating_out_85.fpr[9];
            in->floating.fpr[10] = floating_out_85.fpr[10];
            in->floating.fpr[11] = floating_out_85.fpr[11];
            in->floating.fpr[12] = floating_out_85.fpr[12];
            in->floating.fpr[13] = floating_out_85.fpr[13];
            in->floating.fpr[14] = floating_out_85.fpr[14];
            in->floating.fpr[15] = floating_out_85.fpr[15];
            in->floating.fpr[16] = floating_out_85.fpr[16];
            in->floating.fpr[17] = floating_out_85.fpr[17];
            in->floating.fpr[18] = floating_out_85.fpr[18];
            in->floating.fpr[19] = floating_out_85.fpr[19];
            in->floating.fpr[20] = value_123;
            in->floating.condition = floating_out_85.condition;
            return returned_85.v0;
        }
        int take_branch_50 = value_50 != 0u;
        if (take_branch_50) {
            uint32_t value_52 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
            uint32_t value_90 = 0u;
            uint32_t value_91 = 0x41000000u;
            uint32_t value_92 = value_90;
            uint32_t value_93 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
            uint32_t value_94 = value_91;
            memory->write(memory->context, value_3 + 0x62u, 2u, value_52 & 0xffffu);
            uint32_t value_96 = value_90;
            uint32_t value_97 = 0x40b00000u;
            uint32_t value_98 = value_90;
            uint32_t value_99 = value_93 | 0x1u;
            uint32_t value_100 = value_97;
            memory->write(memory->context, value_3 + 0x14cu, 2u, value_99 & 0xffffu);
            uint32_t value_102 = value_90;
            uint32_t value_103 = 0x40400000u;
            uint32_t value_104 = value_3 + (332u);
            uint32_t value_105 = value_103;
            uint32_t value_107 = value_3 | 0u;
            const uint32_t arguments_105[4] = { value_107, value_104, value_103, in->base.base.registers.a3 };
            mhx_call_registers returned_105;
            const mhx_floating_registers floating_in_105 = {
                {
                    in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                    in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                    in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                    value_94, value_100, value_92, value_96,
                    value_98, value_102, value_105, in->floating.fpr[19],
                    value_90, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                in->floating.condition,
            };
            mhx_floating_return floating_out_105;
            environment->call(memory->context, 0x0880da90u, 0x0887d7dcu, sp, arguments_105, &floating_in_105, &returned_105, &floating_out_105);
            uint32_t value_108 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
            uint32_t value_109 = value_90;
            uint32_t value_110 = 0x41600000u;
            uint32_t value_111 = value_90;
            uint32_t value_112 = value_108 | 0x1u;
            uint32_t value_113 = value_110;
            memory->write(memory->context, value_3 + 0x2c4u, 2u, value_112 & 0xffffu);
            uint32_t value_115 = value_90;
            uint32_t value_116 = 0x41280000u;
            uint32_t value_117 = value_90;
            uint32_t value_118 = value_3 + (708u);
            uint32_t value_119 = value_116;
            uint32_t value_121 = value_3 | 0u;
            const uint32_t arguments_119[4] = { value_121, value_118, value_116, returned_105.a3 };
            mhx_call_registers returned_119;
            const mhx_floating_registers floating_in_119 = {
                {
                    floating_out_105.fpr[0], floating_out_105.fpr[1], floating_out_105.fpr[2], floating_out_105.fpr[3],
                    floating_out_105.fpr[4], floating_out_105.fpr[5], floating_out_105.fpr[6], floating_out_105.fpr[7],
                    floating_out_105.fpr[8], floating_out_105.fpr[9], floating_out_105.fpr[10], floating_out_105.fpr[11],
                    value_113, value_119, value_109, value_111,
                    value_115, value_117, floating_out_105.fpr[18], floating_out_105.fpr[19],
                    value_90, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_105.condition,
            };
            mhx_floating_return floating_out_119;
            environment->call(memory->context, 0x0880dbfcu, 0x0887d814u, sp, arguments_119, &floating_in_119, &returned_119, &floating_out_119);
            memory->write(memory->context, value_3 + 0x328u, 4u, value_90);
            uint32_t value_123 = memory->read(memory->context, sp + 0x30u, 4u);
            (void)memory->read(memory->context, sp + 52u, 4u);
            (void)memory->read(memory->context, sp + 56u, 4u);
            in->floating.fpr[0] = floating_out_119.fpr[0];
            in->floating.fpr[1] = floating_out_119.fpr[1];
            in->floating.fpr[2] = floating_out_119.fpr[2];
            in->floating.fpr[3] = floating_out_119.fpr[3];
            in->floating.fpr[4] = floating_out_119.fpr[4];
            in->floating.fpr[5] = floating_out_119.fpr[5];
            in->floating.fpr[6] = floating_out_119.fpr[6];
            in->floating.fpr[7] = floating_out_119.fpr[7];
            in->floating.fpr[8] = floating_out_119.fpr[8];
            in->floating.fpr[9] = floating_out_119.fpr[9];
            in->floating.fpr[10] = floating_out_119.fpr[10];
            in->floating.fpr[11] = floating_out_119.fpr[11];
            in->floating.fpr[12] = floating_out_119.fpr[12];
            in->floating.fpr[13] = floating_out_119.fpr[13];
            in->floating.fpr[14] = floating_out_119.fpr[14];
            in->floating.fpr[15] = floating_out_119.fpr[15];
            in->floating.fpr[16] = floating_out_119.fpr[16];
            in->floating.fpr[17] = floating_out_119.fpr[17];
            in->floating.fpr[18] = floating_out_119.fpr[18];
            in->floating.fpr[19] = floating_out_119.fpr[19];
            in->floating.fpr[20] = value_123;
            in->floating.condition = floating_out_119.condition;
            return returned_119.v0;
        }
        uint32_t value_123 = memory->read(memory->context, sp + 0x30u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
        (void)memory->read(memory->context, sp + 56u, 4u);
        in->floating.fpr[20] = value_123;
        return in->base.base.registers.v0;
    }
    int take_branch_8 = (value_4 ^ 0x80000000u) < 0x80000000u;
    uint32_t value_10 = 0u | 0xc000u;
    if (take_branch_8) {
        uint32_t value_123 = memory->read(memory->context, sp + 0x30u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
        (void)memory->read(memory->context, sp + 56u, 4u);
        in->floating.fpr[20] = value_123;
        return in->base.base.registers.v0;
    }
    uint32_t value_11 = 0u;
    memory->write(memory->context, value_3 + 0x66u, 2u, value_10 & 0xffffu);
    uint32_t value_13 = value_11;
    uint32_t value_14 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_15 = value_11;
    uint32_t value_16 = 0x41000000u;
    uint32_t value_17 = value_11;
    uint32_t value_18 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_19 = value_16;
    memory->write(memory->context, value_3 + 0x62u, 2u, value_14 & 0xffffu);
    uint32_t value_21 = value_11;
    uint32_t value_22 = 0x41280000u;
    uint32_t value_23 = value_18 | 0x1u;
    uint32_t value_24 = value_22;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_23 & 0xffffu);
    uint32_t value_26 = 0x3f800000u;
    uint32_t value_27 = value_3 + (332u);
    uint32_t value_28 = value_26;
    uint32_t value_30 = value_3 | 0u;
    const uint32_t arguments_28[4] = { value_30, value_27, value_26, in->base.base.registers.a3 };
    mhx_call_registers returned_28;
    const mhx_floating_registers floating_in_28 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_19, value_24, value_13, value_15,
            value_17, value_21, value_28, in->floating.fpr[19],
            value_11, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x0880da90u, 0x0887d6a8u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    uint32_t value_31 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_32 = value_11;
    uint32_t value_33 = 0x41600000u;
    uint32_t value_34 = value_11;
    uint32_t value_35 = value_31 | 0x1u;
    uint32_t value_36 = value_33;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_35 & 0xffffu);
    uint32_t value_38 = value_11;
    uint32_t value_39 = 0x41a00000u;
    uint32_t value_40 = value_11;
    uint32_t value_41 = value_3 + (708u);
    uint32_t value_42 = value_39;
    uint32_t value_44 = value_3 | 0u;
    const uint32_t arguments_42[4] = { value_44, value_41, value_39, returned_28.a3 };
    mhx_call_registers returned_42;
    const mhx_floating_registers floating_in_42 = {
        {
            floating_out_28.fpr[0], floating_out_28.fpr[1], floating_out_28.fpr[2], floating_out_28.fpr[3],
            floating_out_28.fpr[4], floating_out_28.fpr[5], floating_out_28.fpr[6], floating_out_28.fpr[7],
            floating_out_28.fpr[8], floating_out_28.fpr[9], floating_out_28.fpr[10], floating_out_28.fpr[11],
            value_36, value_42, value_32, value_34,
            value_38, value_40, floating_out_28.fpr[18], floating_out_28.fpr[19],
            value_11, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_28.condition,
    };
    mhx_floating_return floating_out_42;
    environment->call(memory->context, 0x0880dbfcu, 0x0887d6e0u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
    uint32_t value_45 = 0x41200000u;
    uint32_t value_46 = value_45;
    memory->write(memory->context, value_3 + 0x328u, 4u, value_46);
    uint32_t value_123 = memory->read(memory->context, sp + 0x30u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    in->floating.fpr[0] = floating_out_42.fpr[0];
    in->floating.fpr[1] = floating_out_42.fpr[1];
    in->floating.fpr[2] = floating_out_42.fpr[2];
    in->floating.fpr[3] = floating_out_42.fpr[3];
    in->floating.fpr[4] = floating_out_42.fpr[4];
    in->floating.fpr[5] = floating_out_42.fpr[5];
    in->floating.fpr[6] = floating_out_42.fpr[6];
    in->floating.fpr[7] = floating_out_42.fpr[7];
    in->floating.fpr[8] = floating_out_42.fpr[8];
    in->floating.fpr[9] = floating_out_42.fpr[9];
    in->floating.fpr[10] = floating_out_42.fpr[10];
    in->floating.fpr[11] = floating_out_42.fpr[11];
    in->floating.fpr[12] = value_46;
    in->floating.fpr[13] = floating_out_42.fpr[13];
    in->floating.fpr[14] = floating_out_42.fpr[14];
    in->floating.fpr[15] = floating_out_42.fpr[15];
    in->floating.fpr[16] = floating_out_42.fpr[16];
    in->floating.fpr[17] = floating_out_42.fpr[17];
    in->floating.fpr[18] = floating_out_42.fpr[18];
    in->floating.fpr[19] = floating_out_42.fpr[19];
    in->floating.fpr[20] = value_123;
    in->floating.condition = floating_out_42.condition;
    return returned_42.v0;
}

uint32_t mhx_0897bb30(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 80u;
    uint32_t gpr[32] = {
        [2] = in->base.registers.v0,
        [4] = in->base.registers.a0,
        [5] = in->base.registers.a1,
        [6] = in->base.registers.a2,
        [7] = in->base.registers.a3,
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 0x20u, 4u, gpr[11]);
    memory->write(memory->context, sp + 0x24u, 4u, gpr[10]);
    memory->write(memory->context, sp + 0x28u, 4u, gpr[9]);
    memory->write(memory->context, sp + 0x2cu, 4u, gpr[8]);
    memory->write(memory->context, sp + 0x30u, 4u, gpr[7]);
    memory->write(memory->context, sp + 0x38u, 4u, gpr[5]);
    memory->write(memory->context, sp + 0x34u, 4u, gpr[6]);
    gpr[5] = memory->read(memory->context, sp + (80u), 4u);
    memory->write(memory->context, sp + 0x3cu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (84u), 4u);
    memory->write(memory->context, sp + 0x1cu, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, sp + (88u), 4u);
    memory->write(memory->context, sp + 0x18u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (92u), 4u);
    memory->write(memory->context, sp + 0x14u, 4u, gpr[5]);
    memory->write(memory->context, sp + 0x10u, 4u, gpr[4]);
    gpr[4] = 0x08a30000u;
    gpr[5] = 0u | 0x1cu;
    memory->write(memory->context, sp + 64u, 4u, gpr[31]);
    gpr[31] = 0x0897bb88u;
    gpr[4] = gpr[4] - 19504u;
    const uint32_t arguments_20[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_20;
    environment->call(memory->context, 0x08925928u, 0x0897bb88u, sp, arguments_20, &returned_20);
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
    gpr[3] = memory->read(memory->context, sp + (16u), 4u);
    gpr[12] = memory->read(memory->context, sp + (20u), 4u);
    gpr[13] = memory->read(memory->context, sp + (24u), 4u);
    gpr[14] = memory->read(memory->context, sp + (28u), 4u);
    gpr[4] = memory->read(memory->context, sp + (32u), 4u);
    gpr[5] = memory->read(memory->context, sp + (36u), 4u);
    gpr[6] = memory->read(memory->context, sp + (40u), 4u);
    gpr[7] = memory->read(memory->context, sp + (44u), 4u);
    gpr[8] = memory->read(memory->context, sp + (48u), 4u);
    gpr[9] = memory->read(memory->context, sp + (52u), 4u);
    gpr[10] = memory->read(memory->context, sp + (56u), 4u);
    int take_branch_33 = gpr[2] == 0u;
    gpr[11] = memory->read(memory->context, sp + (60u), 4u);
    if (take_branch_33) {
        goto block_85;
    }
    gpr[24] = gpr[2] | 0u;
    gpr[25] = gpr[9] | gpr[10];
    int take_branch_37 = (gpr[25] ^ 0x80000000u) < 0x80000000u;
    gpr[15] = gpr[6] | gpr[5];
    if (take_branch_37) {
        goto block_45;
    }
    gpr[9] = gpr[9] << 8u;
    gpr[24] = 0xc0000000u;
    gpr[9] = gpr[9] | gpr[24];
    gpr[9] = gpr[9] | gpr[10];
    memory->write(memory->context, gpr[2] + 0x0u, 4u, gpr[9]);
    gpr[24] = gpr[2] + (4u);
    block_45: ;
    gpr[9] = gpr[7] | gpr[8];
    int take_branch_46 = (gpr[9] ^ 0x80000000u) < 0x80000000u;
    gpr[7] = gpr[7] << 8u;
    if (take_branch_46) {
        goto block_53;
    }
    gpr[9] = 0xc6000000u;
    gpr[7] = gpr[7] | gpr[9];
    gpr[7] = gpr[7] | gpr[8];
    memory->write(memory->context, gpr[24] + 0x0u, 4u, gpr[7]);
    gpr[24] = gpr[24] + (4u);
    block_53: ;
    int take_branch_53 = (gpr[15] ^ 0x80000000u) < 0x80000000u;
    gpr[5] = gpr[5] << 8u;
    if (take_branch_53) {
        goto block_67;
    }
    gpr[7] = 0xc7000000u;
    gpr[5] = gpr[5] | gpr[7];
    gpr[5] = gpr[5] | gpr[6];
    memory->write(memory->context, gpr[24] + 0x0u, 4u, gpr[5]);
    int take_branch_59 = (gpr[15] ^ 0x80000000u) < 0x80000000u;
    gpr[24] = gpr[24] + (4u);
    if (take_branch_59) {
        goto block_67;
    }
    gpr[5] = gpr[14] << 16u;
    gpr[6] = 0xc8000000u;
    gpr[5] = gpr[5] | gpr[6];
    gpr[4] = gpr[5] | gpr[4];
    memory->write(memory->context, gpr[24] + 0x0u, 4u, gpr[4]);
    gpr[24] = gpr[24] + (4u);
    block_67: ;
    gpr[4] = gpr[12] | gpr[13];
    gpr[4] = gpr[4] | gpr[3];
    int take_branch_69 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    gpr[4] = gpr[12] << 8u;
    if (take_branch_69) {
        goto block_78;
    }
    gpr[5] = gpr[3] << 16u;
    gpr[6] = 0xc9000000u;
    gpr[4] = gpr[4] | gpr[13];
    gpr[5] = gpr[5] | gpr[6];
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[24] + 0x0u, 4u, gpr[4]);
    gpr[24] = gpr[24] + (4u);
    block_78: ;
    int take_branch_78 = gpr[24] == gpr[2];
    gpr[4] = 0x08a30000u;
    if (take_branch_78) {
        goto block_85;
    }
    gpr[5] = gpr[2] | 0u;
    gpr[6] = gpr[24] | 0u;
    gpr[7] = gpr[11] | 0u;
    gpr[31] = 0x0897bc84u;
    gpr[4] = gpr[4] + (10320u);
    const uint32_t arguments_83[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_83;
    environment->call(memory->context, 0x0895cf00u, 0x0897bc84u, sp, arguments_83, &returned_83);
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
    block_85: ;
    (void)memory->read(memory->context, sp + 64u, 4u);
    return gpr[2];
}

uint32_t mhx_08964abc(const mhx_extended_cop1_environment *environment, mhx_frame_pointer_cop1_inputs *in)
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
        [18] = in->base.saved[2],
        [19] = in->base.saved[3],
        [20] = in->base.saved[4],
        [21] = in->base.saved[5],
        [22] = in->base.saved[6],
        [23] = in->base.saved[7],
        [30] = in->base.saved[8],
        [8] = in->base.extra[0],
        [9] = in->base.extra[1],
        [10] = in->base.extra[2],
        [11] = in->base.extra[3],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    uint32_t visits_43 = 0u;
    memory->write(memory->context, sp + 40u, 4u, gpr[18]);
    gpr[18] = (memory->read(memory->context, gpr[4] + (104u), 2u) & 0xffffu);
    gpr[6] = memory->read(memory->context, gpr[4] + (120u), 4u);
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    memory->write(memory->context, sp + 44u, 4u, gpr[19]);
    gpr[18] = gpr[18] - 1u;
    gpr[16] = memory->read(memory->context, gpr[4] + (124u), 4u);
    gpr[19] = gpr[4] | 0u;
    gpr[7] = gpr[18] << 6u;
    gpr[8] = gpr[18] << 4u;
    gpr[4] = 0x3f800000u;
    memory->write(memory->context, sp + 0x14u, 4u, fpr[20]);
    gpr[7] = gpr[7] + gpr[8];
    fpr[20] = gpr[4];
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    gpr[17] = gpr[6] + gpr[7];
    gpr[4] = 0x4f800000u;
    memory->write(memory->context, sp + 0x18u, 4u, fpr[22]);
    gpr[6] = gpr[18] << 8u;
    fpr[22] = gpr[4];
    gpr[7] = gpr[18] << 4u;
    memory->write(memory->context, sp + 48u, 4u, gpr[20]);
    memory->write(memory->context, sp + 56u, 4u, gpr[22]);
    memory->write(memory->context, sp + 60u, 4u, gpr[23]);
    gpr[6] = gpr[6] - gpr[7];
    gpr[4] = 0x3c800000u;
    gpr[22] = 0x01000000u;
    gpr[20] = 0x089f0000u;
    gpr[23] = 0xe7000000u;
    memory->write(memory->context, sp + 0x1cu, 4u, fpr[24]);
    memory->write(memory->context, sp + 52u, 4u, gpr[21]);
    memory->write(memory->context, sp + 64u, 4u, gpr[30]);
    fpr[24] = gpr[4];
    gpr[17] = gpr[17] + (16u);
    gpr[16] = gpr[16] + gpr[6];
    gpr[21] = 0u | 0x10u;
    memory->write(memory->context, sp + 0x10u, 4u, gpr[5]);
    gpr[22] = gpr[22] - 1u;
    gpr[20] = gpr[20] - 2416u;
    gpr[23] = gpr[23] + (1u);
    gpr[30] = 0x1e000000u;
    memory->write(memory->context, sp + 68u, 4u, gpr[31]);
    block_43: ;
    if (++visits_43 > 32u) abort();
    gpr[4] = memory->read(memory->context, gpr[17] + (68u), 4u);
    int take_branch_44 = gpr[4] != 0u;
    gpr[4] = gpr[4] >> 24u;
    if (take_branch_44) {
        goto block_53;
    }
    gpr[4] = 0x00400000u;
    gpr[4] = gpr[4] + (16448u);
    memory->write(memory->context, gpr[16] + 0x18u, 4u, fpr[20]);
    memory->write(memory->context, gpr[16] + 0x1cu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[17] + (32u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (24u), 4u);
    goto block_64;
    block_53: ;
    fpr[12] = gpr[4];
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    int take_branch_55 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_55) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[22]));
        goto block_57;
    }
    block_57: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[24]));
    memory->write(memory->context, gpr[16] + 0x18u, 4u, fpr[12]);
    gpr[4] = memory->read(memory->context, gpr[17] + (68u), 4u);
    gpr[4] = gpr[4] & gpr[22];
    memory->write(memory->context, gpr[16] + 0x1cu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[17] + (32u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (24u), 4u);
    block_64: ;
    int take_branch_64 = gpr[4] == 0u;
    if (take_branch_64) {
        memory->write(memory->context, gpr[16] + 0x44u, 2u, 0u & 0xffffu);
        goto block_75;
    }
    gpr[4] = memory->read(memory->context, gpr[4] - 8u, 4u);
    memory->write(memory->context, gpr[16] + 0x44u, 2u, gpr[4] & 0xffffu);
    gpr[4] = memory->read(memory->context, gpr[17] + (32u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (24u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] - 4u, 4u);
    memory->write(memory->context, gpr[16] + 0x48u, 4u, gpr[4]);
    gpr[5] = memory->read(memory->context, gpr[17] + (28u), 4u);
    gpr[4] = gpr[5] & 0x400u;
    goto block_78;
    block_75: ;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, 0u);
    gpr[5] = memory->read(memory->context, gpr[17] + (28u), 4u);
    gpr[4] = gpr[5] & 0x400u;
    block_78: ;
    int take_branch_78 = gpr[4] == 0u;
    gpr[4] = gpr[5] & 0x1u;
    if (take_branch_78) {
        goto block_85;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (4u), 4u);
    gpr[4] = gpr[4] | 0x10u;
    memory->write(memory->context, gpr[16] + 0x4u, 4u, gpr[4]);
    gpr[5] = memory->read(memory->context, gpr[17] + (28u), 4u);
    gpr[4] = gpr[5] & 0x1u;
    block_85: ;
    int take_branch_85 = gpr[4] == 0u;
    gpr[4] = gpr[5] & 0x2u;
    if (take_branch_85) {
        goto block_105;
    }
    gpr[4] = gpr[5] & 0x20u;
    int take_branch_88 = gpr[4] == 0u;
    gpr[4] = 0x089d0000u;
    if (take_branch_88) {
        goto block_98;
    }
    gpr[5] = (memory->read(memory->context, gpr[17] + (38u), 2u) & 0xffffu);
    gpr[4] = gpr[19] | 0u;
    gpr[6] = gpr[5] & 0xffffu;
    gpr[7] = 0u | 0x0u;
    gpr[31] = 0x08964c3cu;
    gpr[5] = gpr[18] | 0u;
    const uint32_t arguments_94[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_94;
    mhx_floating_registers floating_in_94;
    memcpy(floating_in_94.fpr, fpr, sizeof fpr);
    floating_in_94.condition = condition;
    mhx_floating_return floating_out_94;
    environment->call(memory->context, 0x089637e8u, 0x08964c3cu, sp, arguments_94, &floating_in_94, &returned_94, &floating_out_94);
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
    gpr[5] = memory->read(memory->context, gpr[17] + (28u), 4u);
    goto block_104;
    block_98: ;
    gpr[7] = memory->read(memory->context, gpr[4] - 27452u, 4u);
    gpr[6] = memory->read(memory->context, gpr[4] - 27456u, 4u);
    gpr[4] = gpr[19] | 0u;
    gpr[31] = 0x08964c58u;
    gpr[5] = gpr[18] | 0u;
    const uint32_t arguments_101[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_101;
    mhx_floating_registers floating_in_101;
    memcpy(floating_in_101.fpr, fpr, sizeof fpr);
    floating_in_101.condition = condition;
    mhx_floating_return floating_out_101;
    environment->call(memory->context, 0x089637e8u, 0x08964c58u, sp, arguments_101, &floating_in_101, &returned_101, &floating_out_101);
    memcpy(fpr, floating_out_101.fpr, sizeof floating_out_101.fpr);
    condition = floating_out_101.condition;
    gpr[1] = returned_101.at;
    gpr[2] = returned_101.v0;
    gpr[3] = returned_101.v1;
    gpr[4] = returned_101.a0;
    gpr[5] = returned_101.a1;
    gpr[6] = returned_101.a2;
    gpr[7] = returned_101.a3;
    gpr[8] = returned_101.t0;
    gpr[9] = returned_101.t1;
    gpr[10] = returned_101.t2;
    gpr[11] = returned_101.t3;
    gpr[12] = returned_101.t4;
    gpr[13] = returned_101.t5;
    gpr[14] = returned_101.t6;
    gpr[15] = returned_101.t7;
    gpr[24] = returned_101.t8;
    gpr[25] = returned_101.t9;
    gpr[5] = memory->read(memory->context, gpr[17] + (28u), 4u);
    block_104: ;
    gpr[4] = gpr[5] & 0x2u;
    block_105: ;
    int take_branch_105 = gpr[4] == 0u;
    gpr[4] = gpr[5] & 0x100u;
    if (take_branch_105) {
        goto block_113;
    }
    gpr[4] = gpr[19] | 0u;
    gpr[5] = gpr[18] | 0u;
    gpr[31] = 0x08964c78u;
    gpr[6] = 0u | 0x40u;
    const uint32_t arguments_109[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_109;
    mhx_floating_registers floating_in_109;
    memcpy(floating_in_109.fpr, fpr, sizeof fpr);
    floating_in_109.condition = condition;
    mhx_floating_return floating_out_109;
    environment->call(memory->context, 0x089639c8u, 0x08964c78u, sp, arguments_109, &floating_in_109, &returned_109, &floating_out_109);
    memcpy(fpr, floating_out_109.fpr, sizeof floating_out_109.fpr);
    condition = floating_out_109.condition;
    gpr[1] = returned_109.at;
    gpr[2] = returned_109.v0;
    gpr[3] = returned_109.v1;
    gpr[4] = returned_109.a0;
    gpr[5] = returned_109.a1;
    gpr[6] = returned_109.a2;
    gpr[7] = returned_109.a3;
    gpr[8] = returned_109.t0;
    gpr[9] = returned_109.t1;
    gpr[10] = returned_109.t2;
    gpr[11] = returned_109.t3;
    gpr[12] = returned_109.t4;
    gpr[13] = returned_109.t5;
    gpr[14] = returned_109.t6;
    gpr[15] = returned_109.t7;
    gpr[24] = returned_109.t8;
    gpr[25] = returned_109.t9;
    gpr[5] = memory->read(memory->context, gpr[17] + (28u), 4u);
    gpr[4] = gpr[5] & 0x100u;
    block_113: ;
    int take_branch_113 = gpr[4] == 0u;
    gpr[4] = gpr[5] & 0x80u;
    if (take_branch_113) {
        goto block_120;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (4u), 4u);
    gpr[4] = gpr[4] | 0x40u;
    memory->write(memory->context, gpr[16] + 0x4u, 4u, gpr[4]);
    gpr[5] = memory->read(memory->context, gpr[17] + (28u), 4u);
    gpr[4] = gpr[5] & 0x80u;
    block_120: ;
    int take_branch_120 = gpr[4] == 0u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_120) {
        goto block_152;
    }
    gpr[5] = memory->read(memory->context, gpr[17] + (48u), 4u);
    memory->write(memory->context, gpr[16] + 0xc0u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0xc2u, 1u, 0u & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[17] + (52u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0xc1u, 1u, gpr[4] & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[17] + (53u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0xc3u, 1u, gpr[4] & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[5] + (4u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0xccu, 4u, gpr[4]);
    gpr[4] = (memory->read(memory->context, gpr[17] + (53u), 1u) & 0xffu);
    gpr[5] = memory->read(memory->context, gpr[19] + (140u), 4u);
    gpr[4] = gpr[4] << 5u;
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = (memory->read(memory->context, gpr[4] + (10u), 1u) & 0xffu);
    gpr[4] = gpr[21] << (gpr[4] & 31u);
    gpr[4] = gpr[4] - 1u;
    memory->write(memory->context, gpr[16] + 0xc8u, 2u, gpr[4] & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[17] + (53u), 1u) & 0xffu);
    gpr[5] = memory->read(memory->context, gpr[19] + (140u), 4u);
    gpr[4] = gpr[4] << 5u;
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = (memory->read(memory->context, gpr[4] + (11u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0xc4u, 2u, 0u & 0xffffu);
    gpr[4] = gpr[21] << (gpr[4] & 31u);
    gpr[4] = gpr[4] - 1u;
    memory->write(memory->context, gpr[16] + 0xcau, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0xc6u, 2u, 0u & 0xffffu);
    gpr[4] = memory->read(memory->context, gpr[17] + (28u), 4u);
    gpr[5] = gpr[4] & 0x8u;
    goto block_155;
    block_152: ;
    memory->write(memory->context, gpr[16] + 0xc0u, 1u, 0u & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[17] + (28u), 4u);
    gpr[5] = gpr[4] & 0x8u;
    block_155: ;
    int take_branch_155 = gpr[5] == 0u;
    gpr[4] = gpr[4] & 0x10u;
    if (take_branch_155) {
        goto block_162;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (4u), 4u);
    gpr[4] = gpr[4] | 0x4u;
    memory->write(memory->context, gpr[16] + 0x4u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[17] + (28u), 4u);
    gpr[4] = gpr[4] & 0x10u;
    block_162: ;
    int take_branch_162 = gpr[4] == 0u;
    if (take_branch_162) {
        gpr[4] = (memory->read(memory->context, gpr[17] + (24u), 1u) & 0xffu);
        goto block_168;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (4u), 4u);
    gpr[4] = gpr[4] | 0x20u;
    memory->write(memory->context, gpr[16] + 0x4u, 4u, gpr[4]);
    gpr[4] = (memory->read(memory->context, gpr[17] + (24u), 1u) & 0xffu);
    block_168: ;
    gpr[4] = gpr[4] & 0x2u;
    int take_branch_169 = gpr[4] == 0u;
    if (take_branch_169) {
        gpr[17] = gpr[17] - 80u;
        goto block_209;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (4u), 4u);
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[16] + 0x4u, 4u, gpr[4]);
    gpr[4] = 0x17000000u;
    gpr[5] = 0xdf000000u;
    memory->write(memory->context, gpr[16] + 0x58u, 4u, gpr[4]);
    gpr[5] = gpr[5] + (682u);
    memory->write(memory->context, gpr[16] + 0x60u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x64u, 4u, gpr[5]);
    gpr[4] = memory->read(memory->context, gpr[20] + (11264u), 4u);
    gpr[4] = gpr[4] << 9u;
    gpr[5] = 0u - gpr[4];
    gpr[4] = gpr[4] << 2u;
    gpr[5] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] << 1u;
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] + gpr[20];
    gpr[4] = memory->read(memory->context, gpr[4] + (304u), 4u);
    gpr[5] = 0xe0000000u;
    gpr[4] = gpr[4] & gpr[22];
    gpr[4] = gpr[4] | gpr[5];
    gpr[5] = 0xe2000000u;
    gpr[5] = gpr[5] - 1u;
    memory->write(memory->context, gpr[16] + 0x68u, 4u, gpr[4]);
    gpr[4] = 0x21000000u;
    memory->write(memory->context, gpr[16] + 0x6cu, 4u, gpr[5]);
    gpr[4] = gpr[4] + (1u);
    gpr[5] = 0x24000000u;
    gpr[5] = gpr[5] + (1u);
    memory->write(memory->context, gpr[16] + 0x70u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x7cu, 4u, gpr[5]);
    gpr[4] = 0xdd010000u;
    memory->write(memory->context, gpr[16] + 0x80u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x84u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x98u, 4u, gpr[30]);
    memory->write(memory->context, gpr[16] + 0x9cu, 4u, gpr[23]);
    gpr[17] = gpr[17] - 80u;
    block_209: ;
    gpr[18] = gpr[18] - 1u;
    int take_branch_210 = (gpr[18] ^ 0x80000000u) >= 0x80000000u;
    gpr[16] = gpr[16] - 240u;
    if (take_branch_210) {
        goto block_43;
    }
    gpr[2] = memory->read(memory->context, sp + (16u), 4u);
    fpr[20] = memory->read(memory->context, sp + 0x14u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x18u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0x1cu, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08931cf8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_6 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    if (take_branch_6) {
        goto block_18;
    }
    int take_branch_8 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    gpr[5] = 0xc02a0000u;
    if (take_branch_8) {
        goto block_94;
    }
    fpr[12] = 0u;
    gpr[5] = gpr[5] | 0xaaabu;
    fpr[13] = gpr[5];
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[13]);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x14u, 4u, fpr[12]);
    goto block_94;
    block_18: ;
    int take_branch_18 = gpr[5] != 0u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_18) {
        goto block_24;
    }
    int take_branch_20 = gpr[4] != 0u;
    if (take_branch_20) {
        goto block_72;
    }
    goto block_94;
    block_24: ;
    gpr[31] = 0x08931d60u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_24[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_24;
    mhx_floating_registers floating_in_24;
    memcpy(floating_in_24.fpr, fpr, sizeof fpr);
    floating_in_24.condition = condition;
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x08804020u, 0x08931d60u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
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
    gpr[4] = 0x43f00000u;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    fpr[12] = gpr[4];
    gpr[4] = 0x4f000000u;
    fpr[20] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_33 = condition != 0u;
    if (take_branch_33) {
        memory->write(memory->context, gpr[16] + 0x30u, 4u, fpr[12]);
        goto block_35;
    }
    block_35: ;
    gpr[31] = 0x08931d8cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_35[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_35;
    mhx_floating_registers floating_in_35;
    memcpy(floating_in_35.fpr, fpr, sizeof fpr);
    floating_in_35.condition = condition;
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x0880b9b4u, 0x08931d8cu, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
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
    int take_branch_37 = gpr[2] == 0u;
    if (take_branch_37) {
        fpr[12] = 0u;
        goto block_45;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x14u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[16] + 0x14u, 4u, fpr[12]);
    goto block_46;
    block_45: ;
    memory->write(memory->context, gpr[16] + 0x14u, 4u, fpr[12]);
    block_46: ;
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_48 = condition == 0u;
    if (take_branch_48) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
        goto block_56;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000079u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_63;
    block_56: ;
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000079u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_63: ;
    int take_branch_63 = gpr[4] == 0u;
    gpr[4] = 0x3faa0000u;
    if (take_branch_63) {
        goto block_94;
    }
    gpr[4] = gpr[4] | 0xaaabu;
    gpr[5] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    gpr[4] = gpr[5] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_94;
    block_72: ;
    gpr[31] = 0x08931e20u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_72[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_72;
    mhx_floating_registers floating_in_72;
    memcpy(floating_in_72.fpr, fpr, sizeof fpr);
    floating_in_72.condition = condition;
    mhx_floating_return floating_out_72;
    environment->call(memory->context, 0x08804020u, 0x08931e20u, sp, arguments_72, &floating_in_72, &returned_72, &floating_out_72);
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
    gpr[4] = 0x44180000u;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    gpr[4] = gpr[4] | 0x8000u;
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) <= mhx_float32(fpr[12]);
    int take_branch_80 = condition == 0u;
    if (take_branch_80) {
        memory->write(memory->context, gpr[16] + 0x30u, 4u, fpr[12]);
        goto block_82;
    }
    block_82: ;
    gpr[31] = 0x08931e48u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_82[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_82;
    mhx_floating_registers floating_in_82;
    memcpy(floating_in_82.fpr, fpr, sizeof fpr);
    floating_in_82.condition = condition;
    mhx_floating_return floating_out_82;
    environment->call(memory->context, 0x0880b9b4u, 0x08931e48u, sp, arguments_82, &floating_in_82, &returned_82, &floating_out_82);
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
    int take_branch_84 = gpr[2] != 0u;
    gpr[4] = 0xbfaa0000u;
    if (take_branch_84) {
        goto block_94;
    }
    fpr[12] = 0u;
    gpr[4] = gpr[4] | 0xaaabu;
    gpr[5] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    fpr[13] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[13]);
    gpr[4] = gpr[5] - 1u;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x14u, 4u, fpr[12]);
    block_94: ;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0893c184(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    gpr[4] = gpr[4] & 0xf0u;
    gpr[5] = 0x089c0000u;
    gpr[4] = ((gpr[4] ^ 0x80000000u) >> 4u) - (0x80000000u >> 4u);
    gpr[4] = gpr[4] << 2u;
    gpr[5] = gpr[5] - 18344u;
    gpr[4] = gpr[4] + gpr[5];
    memory->write(memory->context, sp + 40u, 4u, gpr[18]);
    gpr[18] = memory->read(memory->context, gpr[4] + (0u), 4u);
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x14u, 4u, fpr[22]);
    memory->write(memory->context, sp + 0x18u, 4u, fpr[24]);
    memory->write(memory->context, sp + 0x1cu, 4u, fpr[26]);
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    gpr[31] = 0x0893c1d4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_18[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_18;
    mhx_floating_registers floating_in_18;
    memcpy(floating_in_18.fpr, fpr, sizeof fpr);
    floating_in_18.condition = condition;
    mhx_floating_return floating_out_18;
    environment->call(memory->context, 0x08806918u, 0x0893c1d4u, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    gpr[4] = gpr[4] & 0xfu;
    gpr[5] = gpr[4] + gpr[4];
    gpr[4] = gpr[4] + gpr[5];
    gpr[17] = 0u | 0x1u;
    gpr[4] = gpr[4] << 2u;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[17] & 0xffu);
    gpr[4] = gpr[18] + gpr[4];
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    gpr[5] = 0xbe190000u;
    gpr[4] = gpr[5] | 0x999au;
    memory->write(memory->context, gpr[16] + 0x4cu, 4u, fpr[12]);
    fpr[12] = gpr[4];
    gpr[4] = 0x08a20000u;
    gpr[18] = gpr[4] + (30784u);
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    gpr[18] = gpr[18] + (56u);
    fpr[20] = memory->read(memory->context, gpr[16] + 0x44u, 4u);
    gpr[31] = 0x0893c234u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_42[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_42;
    mhx_floating_registers floating_in_42;
    memcpy(floating_in_42.fpr, fpr, sizeof fpr);
    floating_in_42.condition = condition;
    mhx_floating_return floating_out_42;
    environment->call(memory->context, 0x08922efcu, 0x0893c234u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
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
    gpr[5] = 0x3f000000u;
    gpr[4] = gpr[2] & 0xffu;
    fpr[22] = gpr[5];
    fpr[12] = gpr[4];
    gpr[6] = 0x3b800000u;
    gpr[5] = 0x3f800000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    fpr[24] = gpr[6];
    int take_branch_52 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    fpr[26] = gpr[5];
    if (take_branch_52) {
        goto block_57;
    }
    gpr[4] = 0x4f800000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    block_57: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[22]));
    gpr[4] = gpr[18] | 0u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[24]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[26]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    gpr[31] = 0x0893c288u;
    fpr[20] = memory->read(memory->context, gpr[16] + 0x48u, 4u);
    const uint32_t arguments_63[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_63;
    mhx_floating_registers floating_in_63;
    memcpy(floating_in_63.fpr, fpr, sizeof fpr);
    floating_in_63.condition = condition;
    mhx_floating_return floating_out_63;
    environment->call(memory->context, 0x08922efcu, 0x0893c288u, sp, arguments_63, &floating_in_63, &returned_63, &floating_out_63);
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
    gpr[4] = gpr[2] & 0xffu;
    fpr[12] = gpr[4];
    int take_branch_67 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    if (take_branch_67) {
        goto block_72;
    }
    gpr[4] = 0x4f800000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    block_72: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[22]));
    gpr[4] = gpr[18] | 0u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[24]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[26]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    gpr[31] = 0x0893c2c4u;
    fpr[20] = memory->read(memory->context, gpr[16] + 0x4cu, 4u);
    const uint32_t arguments_78[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_78;
    mhx_floating_registers floating_in_78;
    memcpy(floating_in_78.fpr, fpr, sizeof fpr);
    floating_in_78.condition = condition;
    mhx_floating_return floating_out_78;
    environment->call(memory->context, 0x08922efcu, 0x0893c2c4u, sp, arguments_78, &floating_in_78, &returned_78, &floating_out_78);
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
    gpr[4] = gpr[2] & 0xffu;
    fpr[12] = gpr[4];
    int take_branch_82 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    if (take_branch_82) {
        goto block_87;
    }
    gpr[4] = 0x4f800000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    block_87: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[22]));
    gpr[4] = gpr[18] | 0u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[24]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[26]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x4cu, 4u, fpr[12]);
    gpr[31] = 0x0893c300u;
    fpr[20] = memory->read(memory->context, gpr[16] + 0x54u, 4u);
    const uint32_t arguments_93[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_93;
    mhx_floating_registers floating_in_93;
    memcpy(floating_in_93.fpr, fpr, sizeof fpr);
    floating_in_93.condition = condition;
    mhx_floating_return floating_out_93;
    environment->call(memory->context, 0x08922efcu, 0x0893c300u, sp, arguments_93, &floating_in_93, &returned_93, &floating_out_93);
    memcpy(fpr, floating_out_93.fpr, sizeof floating_out_93.fpr);
    condition = floating_out_93.condition;
    gpr[1] = returned_93.at;
    gpr[2] = returned_93.v0;
    gpr[3] = returned_93.v1;
    gpr[4] = returned_93.a0;
    gpr[5] = returned_93.a1;
    gpr[6] = returned_93.a2;
    gpr[7] = returned_93.a3;
    gpr[8] = returned_93.t0;
    gpr[9] = returned_93.t1;
    gpr[10] = returned_93.t2;
    gpr[11] = returned_93.t3;
    gpr[12] = returned_93.t4;
    gpr[13] = returned_93.t5;
    gpr[14] = returned_93.t6;
    gpr[15] = returned_93.t7;
    gpr[24] = returned_93.t8;
    gpr[25] = returned_93.t9;
    gpr[4] = gpr[2] & 0xffu;
    fpr[12] = gpr[4];
    int take_branch_97 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    if (take_branch_97) {
        goto block_102;
    }
    gpr[4] = 0x4f800000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    block_102: ;
    gpr[4] = 0x3ca30000u;
    gpr[4] = gpr[4] | 0xd70au;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[13]));
    gpr[4] = 0x3d230000u;
    gpr[4] = gpr[4] | 0xd70au;
    fpr[14] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[24]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[14]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x14u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0x18u, 4u);
    fpr[26] = memory->read(memory->context, sp + 0x1cu, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08876e50(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_46 = 0u;
    memory->write(memory->context, sp + 28u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (124u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x14u, 4u, fpr[22]);
    memory->write(memory->context, sp + 0x18u, 4u, fpr[24]);
    memory->write(memory->context, sp + 32u, 4u, gpr[17]);
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    int take_branch_12 = gpr[6] == gpr[5];
    fpr[12] = memory->read(memory->context, gpr[16] + 0x8cu, 4u);
    if (take_branch_12) {
        goto block_16;
    }
    gpr[5] = 0u | 0x3u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[5] & 0xffu);
    block_16: ;
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_18 = condition == 0u;
    if (take_branch_18) {
        gpr[5] = (memory->read(memory->context, gpr[4] + (98u), 2u) & 0xffffu);
        goto block_26;
    }
    gpr[31] = 0x08876ea8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_20[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_20;
    mhx_floating_registers floating_in_20;
    memcpy(floating_in_20.fpr, fpr, sizeof fpr);
    floating_in_20.condition = condition;
    mhx_floating_return floating_out_20;
    environment->call(memory->context, 0x08804020u, 0x08876ea8u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x8cu, 4u);
    gpr[5] = (memory->read(memory->context, gpr[4] + (98u), 2u) & 0xffffu);
    block_26: ;
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_28 = condition != 0u;
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[5] & 0xffffu);
    if (take_branch_28) {
        goto block_112;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (124u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_32 = gpr[5] != gpr[6];
    fpr[24] = 0u;
    if (take_branch_32) {
        goto block_37;
    }
    fpr[12] = memory->read(memory->context, gpr[4] + 0x84u, 4u);
    memory->write(memory->context, gpr[16] + 0x84u, 4u, fpr[12]);
    goto block_38;
    block_37: ;
    memory->write(memory->context, gpr[16] + 0x84u, 4u, fpr[24]);
    block_38: ;
    gpr[4] = 0x08a20000u;
    gpr[17] = gpr[4] + (30784u);
    gpr[4] = 0x3dcc0000u;
    gpr[4] = gpr[4] | 0xcccdu;
    fpr[20] = gpr[4];
    gpr[17] = gpr[17] + (56u);
    gpr[4] = 0x4f800000u;
    fpr[22] = gpr[4];
    block_46: ;
    if (++visits_46 > 32u) abort();
    gpr[31] = 0x08876f10u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_46[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_46;
    mhx_floating_registers floating_in_46;
    memcpy(floating_in_46.fpr, fpr, sizeof fpr);
    floating_in_46.condition = condition;
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x08922efcu, 0x08876f10u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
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
    gpr[4] = gpr[2] & 0x3u;
    fpr[12] = gpr[4];
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    int take_branch_51 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_51) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[22]));
        goto block_53;
    }
    block_53: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[20]));
    gpr[4] = gpr[17] | 0u;
    gpr[31] = 0x08876f34u;
    memory->write(memory->context, gpr[16] + 0x4cu, 4u, fpr[12]);
    const uint32_t arguments_55[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_55;
    mhx_floating_registers floating_in_55;
    memcpy(floating_in_55.fpr, fpr, sizeof fpr);
    floating_in_55.condition = condition;
    mhx_floating_return floating_out_55;
    environment->call(memory->context, 0x08922efcu, 0x08876f34u, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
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
    gpr[4] = gpr[2] & 0x1u;
    int take_branch_58 = gpr[4] == 0u;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x4cu, 4u);
    if (take_branch_58) {
        goto block_62;
    }
    fpr[12] = fpr[12] ^ 0x80000000u;
    memory->write(memory->context, gpr[16] + 0x4cu, 4u, fpr[12]);
    block_62: ;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x84u, 4u);
    condition = mhx_float32(fpr[13]) == mhx_float32(fpr[12]);
    int take_branch_65 = condition != 0u;
    if (take_branch_65) {
        goto block_46;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (124u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_70 = gpr[5] == gpr[6];
    if (take_branch_70) {
        memory->write(memory->context, gpr[4] + 0x84u, 4u, fpr[12]);
        goto block_72;
    }
    block_72: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x8cu, 4u);
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x30u, 4u, fpr[12]);
    gpr[5] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[6] & 0xffu);
    gpr[4] = gpr[5] | 0x1u;
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0xcu;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x08876fa8u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_84[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_84;
    mhx_floating_registers floating_in_84;
    memcpy(floating_in_84.fpr, fpr, sizeof fpr);
    floating_in_84.condition = condition;
    mhx_floating_return floating_out_84;
    environment->call(memory->context, 0x0880701cu, 0x08876fa8u, sp, arguments_84, &floating_in_84, &returned_84, &floating_out_84);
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
    gpr[4] = 0x3ff30000u;
    gpr[4] = gpr[4] | 0x3333u;
    fpr[12] = gpr[4];
    gpr[5] = 0u | 0xc000u;
    gpr[4] = 0xbe4c0000u;
    gpr[4] = gpr[4] | 0xcccdu;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    fpr[12] = gpr[4];
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    int take_branch_95 = gpr[4] != gpr[5];
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    if (take_branch_95) {
        goto block_102;
    }
    gpr[4] = 0xbfc60000u;
    gpr[4] = gpr[4] | 0x6666u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    goto block_106;
    block_102: ;
    gpr[4] = 0x3fc60000u;
    gpr[4] = gpr[4] | 0x6666u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    block_106: ;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[24]);
    gpr[5] = 0x00010000u;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08877010u;
    gpr[5] = gpr[5] + (27u);
    const uint32_t arguments_110[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_110;
    mhx_floating_registers floating_in_110;
    memcpy(floating_in_110.fpr, fpr, sizeof fpr);
    floating_in_110.condition = condition;
    mhx_floating_return floating_out_110;
    environment->call(memory->context, 0x08804544u, 0x08877010u, sp, arguments_110, &floating_in_110, &returned_110, &floating_out_110);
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
    block_112: ;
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

uint32_t mhx_0892e900(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x14u, 4u, fpr[22]);
    memory->write(memory->context, sp + 0x18u, 4u, fpr[24]);
    memory->write(memory->context, sp + 0x1cu, 4u, fpr[26]);
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    memory->write(memory->context, sp + 40u, 4u, gpr[18]);
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    gpr[31] = 0x0892e92cu;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_9[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_9;
    mhx_floating_registers floating_in_9;
    memcpy(floating_in_9.fpr, fpr, sizeof fpr);
    floating_in_9.condition = condition;
    mhx_floating_return floating_out_9;
    environment->call(memory->context, 0x08806918u, 0x0892e92cu, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    gpr[5] = gpr[4] + gpr[4];
    gpr[4] = gpr[4] + gpr[5];
    gpr[5] = 0x089c0000u;
    gpr[17] = 0u | 0x1u;
    gpr[4] = gpr[4] << 2u;
    gpr[5] = gpr[5] - 22648u;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[17] & 0xffu);
    gpr[4] = gpr[4] + gpr[5];
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    gpr[5] = 0xbe190000u;
    gpr[4] = gpr[5] | 0x999au;
    memory->write(memory->context, gpr[16] + 0x4cu, 4u, fpr[12]);
    fpr[12] = gpr[4];
    gpr[4] = 0x08a20000u;
    gpr[18] = gpr[4] + (30784u);
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    gpr[18] = gpr[18] + (56u);
    fpr[20] = memory->read(memory->context, gpr[16] + 0x44u, 4u);
    gpr[31] = 0x0892e990u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_34[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_34;
    mhx_floating_registers floating_in_34;
    memcpy(floating_in_34.fpr, fpr, sizeof fpr);
    floating_in_34.condition = condition;
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x08922efcu, 0x0892e990u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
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
    gpr[5] = 0x3f000000u;
    gpr[4] = gpr[2] & 0xffu;
    fpr[22] = gpr[5];
    fpr[12] = gpr[4];
    gpr[6] = 0x3b800000u;
    gpr[5] = 0x3f800000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    fpr[24] = gpr[6];
    int take_branch_44 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    fpr[26] = gpr[5];
    if (take_branch_44) {
        goto block_49;
    }
    gpr[4] = 0x4f800000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    block_49: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[22]));
    gpr[4] = gpr[18] | 0u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[24]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[26]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    gpr[31] = 0x0892e9e4u;
    fpr[20] = memory->read(memory->context, gpr[16] + 0x48u, 4u);
    const uint32_t arguments_55[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_55;
    mhx_floating_registers floating_in_55;
    memcpy(floating_in_55.fpr, fpr, sizeof fpr);
    floating_in_55.condition = condition;
    mhx_floating_return floating_out_55;
    environment->call(memory->context, 0x08922efcu, 0x0892e9e4u, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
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
    gpr[4] = gpr[2] & 0xffu;
    fpr[12] = gpr[4];
    int take_branch_59 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    if (take_branch_59) {
        goto block_64;
    }
    gpr[4] = 0x4f800000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    block_64: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[22]));
    gpr[4] = gpr[18] | 0u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[24]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[26]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    gpr[31] = 0x0892ea20u;
    fpr[20] = memory->read(memory->context, gpr[16] + 0x4cu, 4u);
    const uint32_t arguments_70[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_70;
    mhx_floating_registers floating_in_70;
    memcpy(floating_in_70.fpr, fpr, sizeof fpr);
    floating_in_70.condition = condition;
    mhx_floating_return floating_out_70;
    environment->call(memory->context, 0x08922efcu, 0x0892ea20u, sp, arguments_70, &floating_in_70, &returned_70, &floating_out_70);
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
    gpr[4] = gpr[2] & 0xffu;
    fpr[12] = gpr[4];
    int take_branch_74 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    if (take_branch_74) {
        goto block_79;
    }
    gpr[4] = 0x4f800000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    block_79: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[22]));
    gpr[4] = gpr[18] | 0u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[24]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[26]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x4cu, 4u, fpr[12]);
    gpr[31] = 0x0892ea5cu;
    fpr[20] = memory->read(memory->context, gpr[16] + 0x54u, 4u);
    const uint32_t arguments_85[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_85;
    mhx_floating_registers floating_in_85;
    memcpy(floating_in_85.fpr, fpr, sizeof fpr);
    floating_in_85.condition = condition;
    mhx_floating_return floating_out_85;
    environment->call(memory->context, 0x08922efcu, 0x0892ea5cu, sp, arguments_85, &floating_in_85, &returned_85, &floating_out_85);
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
    gpr[4] = gpr[2] & 0xffu;
    fpr[12] = gpr[4];
    int take_branch_89 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    if (take_branch_89) {
        goto block_94;
    }
    gpr[4] = 0x4f800000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    block_94: ;
    gpr[4] = 0x3ca30000u;
    gpr[4] = gpr[4] | 0xd70au;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[13]));
    gpr[4] = 0x3d230000u;
    gpr[4] = gpr[4] | 0xd70au;
    fpr[14] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[24]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[14]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x14u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0x18u, 4u);
    fpr[26] = memory->read(memory->context, sp + 0x1cu, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08930cec(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x14u, 4u, fpr[22]);
    memory->write(memory->context, sp + 0x18u, 4u, fpr[24]);
    memory->write(memory->context, sp + 0x1cu, 4u, fpr[26]);
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    memory->write(memory->context, sp + 40u, 4u, gpr[18]);
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    gpr[31] = 0x08930d18u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_9[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_9;
    mhx_floating_registers floating_in_9;
    memcpy(floating_in_9.fpr, fpr, sizeof fpr);
    floating_in_9.condition = condition;
    mhx_floating_return floating_out_9;
    environment->call(memory->context, 0x08806918u, 0x08930d18u, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    gpr[5] = gpr[4] + gpr[4];
    gpr[4] = gpr[4] + gpr[5];
    gpr[5] = 0x089c0000u;
    gpr[17] = 0u | 0x1u;
    gpr[4] = gpr[4] << 2u;
    gpr[5] = gpr[5] - 21984u;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[17] & 0xffu);
    gpr[4] = gpr[4] + gpr[5];
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    gpr[5] = 0xbe190000u;
    gpr[4] = gpr[5] | 0x999au;
    memory->write(memory->context, gpr[16] + 0x4cu, 4u, fpr[12]);
    fpr[12] = gpr[4];
    gpr[4] = 0x08a20000u;
    gpr[18] = gpr[4] + (30784u);
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    gpr[18] = gpr[18] + (56u);
    fpr[20] = memory->read(memory->context, gpr[16] + 0x44u, 4u);
    gpr[31] = 0x08930d7cu;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_34[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_34;
    mhx_floating_registers floating_in_34;
    memcpy(floating_in_34.fpr, fpr, sizeof fpr);
    floating_in_34.condition = condition;
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x08922efcu, 0x08930d7cu, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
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
    gpr[5] = 0x3f000000u;
    gpr[4] = gpr[2] & 0xffu;
    fpr[22] = gpr[5];
    fpr[12] = gpr[4];
    gpr[6] = 0x3b800000u;
    gpr[5] = 0x3f800000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    fpr[24] = gpr[6];
    int take_branch_44 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    fpr[26] = gpr[5];
    if (take_branch_44) {
        goto block_49;
    }
    gpr[4] = 0x4f800000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    block_49: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[22]));
    gpr[4] = gpr[18] | 0u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[24]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[26]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    gpr[31] = 0x08930dd0u;
    fpr[20] = memory->read(memory->context, gpr[16] + 0x48u, 4u);
    const uint32_t arguments_55[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_55;
    mhx_floating_registers floating_in_55;
    memcpy(floating_in_55.fpr, fpr, sizeof fpr);
    floating_in_55.condition = condition;
    mhx_floating_return floating_out_55;
    environment->call(memory->context, 0x08922efcu, 0x08930dd0u, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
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
    gpr[4] = gpr[2] & 0xffu;
    fpr[12] = gpr[4];
    int take_branch_59 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    if (take_branch_59) {
        goto block_64;
    }
    gpr[4] = 0x4f800000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    block_64: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[22]));
    gpr[4] = gpr[18] | 0u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[24]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[26]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    gpr[31] = 0x08930e0cu;
    fpr[20] = memory->read(memory->context, gpr[16] + 0x4cu, 4u);
    const uint32_t arguments_70[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_70;
    mhx_floating_registers floating_in_70;
    memcpy(floating_in_70.fpr, fpr, sizeof fpr);
    floating_in_70.condition = condition;
    mhx_floating_return floating_out_70;
    environment->call(memory->context, 0x08922efcu, 0x08930e0cu, sp, arguments_70, &floating_in_70, &returned_70, &floating_out_70);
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
    gpr[4] = gpr[2] & 0xffu;
    fpr[12] = gpr[4];
    int take_branch_74 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    if (take_branch_74) {
        goto block_79;
    }
    gpr[4] = 0x4f800000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    block_79: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[22]));
    gpr[4] = gpr[18] | 0u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[24]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[26]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x4cu, 4u, fpr[12]);
    gpr[31] = 0x08930e48u;
    fpr[20] = memory->read(memory->context, gpr[16] + 0x54u, 4u);
    const uint32_t arguments_85[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_85;
    mhx_floating_registers floating_in_85;
    memcpy(floating_in_85.fpr, fpr, sizeof fpr);
    floating_in_85.condition = condition;
    mhx_floating_return floating_out_85;
    environment->call(memory->context, 0x08922efcu, 0x08930e48u, sp, arguments_85, &floating_in_85, &returned_85, &floating_out_85);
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
    gpr[4] = gpr[2] & 0xffu;
    fpr[12] = gpr[4];
    int take_branch_89 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    if (take_branch_89) {
        goto block_94;
    }
    gpr[4] = 0x4f800000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    block_94: ;
    gpr[4] = 0x3ca30000u;
    gpr[4] = gpr[4] | 0xd70au;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[13]));
    gpr[4] = 0x3d230000u;
    gpr[4] = gpr[4] | 0xd70au;
    fpr[14] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[24]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[14]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x14u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0x18u, 4u);
    fpr[26] = memory->read(memory->context, sp + 0x1cu, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_089335a0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x14u, 4u, fpr[22]);
    memory->write(memory->context, sp + 0x18u, 4u, fpr[24]);
    memory->write(memory->context, sp + 0x1cu, 4u, fpr[26]);
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    memory->write(memory->context, sp + 40u, 4u, gpr[18]);
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    gpr[31] = 0x089335ccu;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_9[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_9;
    mhx_floating_registers floating_in_9;
    memcpy(floating_in_9.fpr, fpr, sizeof fpr);
    floating_in_9.condition = condition;
    mhx_floating_return floating_out_9;
    environment->call(memory->context, 0x08806918u, 0x089335ccu, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    gpr[5] = gpr[4] + gpr[4];
    gpr[4] = gpr[4] + gpr[5];
    gpr[5] = 0x089c0000u;
    gpr[17] = 0u | 0x1u;
    gpr[4] = gpr[4] << 2u;
    gpr[5] = gpr[5] - 21408u;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[17] & 0xffu);
    gpr[4] = gpr[4] + gpr[5];
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    gpr[5] = 0xbe190000u;
    gpr[4] = gpr[5] | 0x999au;
    memory->write(memory->context, gpr[16] + 0x4cu, 4u, fpr[12]);
    fpr[12] = gpr[4];
    gpr[4] = 0x08a20000u;
    gpr[18] = gpr[4] + (30784u);
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    gpr[18] = gpr[18] + (56u);
    fpr[20] = memory->read(memory->context, gpr[16] + 0x44u, 4u);
    gpr[31] = 0x08933630u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_34[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_34;
    mhx_floating_registers floating_in_34;
    memcpy(floating_in_34.fpr, fpr, sizeof fpr);
    floating_in_34.condition = condition;
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x08922efcu, 0x08933630u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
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
    gpr[5] = 0x3f000000u;
    gpr[4] = gpr[2] & 0xffu;
    fpr[22] = gpr[5];
    fpr[12] = gpr[4];
    gpr[6] = 0x3b800000u;
    gpr[5] = 0x3f800000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    fpr[24] = gpr[6];
    int take_branch_44 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    fpr[26] = gpr[5];
    if (take_branch_44) {
        goto block_49;
    }
    gpr[4] = 0x4f800000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    block_49: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[22]));
    gpr[4] = gpr[18] | 0u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[24]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[26]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    gpr[31] = 0x08933684u;
    fpr[20] = memory->read(memory->context, gpr[16] + 0x48u, 4u);
    const uint32_t arguments_55[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_55;
    mhx_floating_registers floating_in_55;
    memcpy(floating_in_55.fpr, fpr, sizeof fpr);
    floating_in_55.condition = condition;
    mhx_floating_return floating_out_55;
    environment->call(memory->context, 0x08922efcu, 0x08933684u, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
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
    gpr[4] = gpr[2] & 0xffu;
    fpr[12] = gpr[4];
    int take_branch_59 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    if (take_branch_59) {
        goto block_64;
    }
    gpr[4] = 0x4f800000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    block_64: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[22]));
    gpr[4] = gpr[18] | 0u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[24]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[26]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    gpr[31] = 0x089336c0u;
    fpr[20] = memory->read(memory->context, gpr[16] + 0x4cu, 4u);
    const uint32_t arguments_70[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_70;
    mhx_floating_registers floating_in_70;
    memcpy(floating_in_70.fpr, fpr, sizeof fpr);
    floating_in_70.condition = condition;
    mhx_floating_return floating_out_70;
    environment->call(memory->context, 0x08922efcu, 0x089336c0u, sp, arguments_70, &floating_in_70, &returned_70, &floating_out_70);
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
    gpr[4] = gpr[2] & 0xffu;
    fpr[12] = gpr[4];
    int take_branch_74 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    if (take_branch_74) {
        goto block_79;
    }
    gpr[4] = 0x4f800000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    block_79: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[22]));
    gpr[4] = gpr[18] | 0u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[24]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[26]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x4cu, 4u, fpr[12]);
    gpr[31] = 0x089336fcu;
    fpr[20] = memory->read(memory->context, gpr[16] + 0x54u, 4u);
    const uint32_t arguments_85[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_85;
    mhx_floating_registers floating_in_85;
    memcpy(floating_in_85.fpr, fpr, sizeof fpr);
    floating_in_85.condition = condition;
    mhx_floating_return floating_out_85;
    environment->call(memory->context, 0x08922efcu, 0x089336fcu, sp, arguments_85, &floating_in_85, &returned_85, &floating_out_85);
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
    gpr[4] = gpr[2] & 0xffu;
    fpr[12] = gpr[4];
    int take_branch_89 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    if (take_branch_89) {
        goto block_94;
    }
    gpr[4] = 0x4f800000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    block_94: ;
    gpr[4] = 0x3ca30000u;
    gpr[4] = gpr[4] | 0xd70au;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[13]));
    gpr[4] = 0x3d230000u;
    gpr[4] = gpr[4] | 0xd70au;
    fpr[14] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[24]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[14]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x14u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0x18u, 4u);
    fpr[26] = memory->read(memory->context, sp + 0x1cu, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_089360bc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x14u, 4u, fpr[22]);
    memory->write(memory->context, sp + 0x18u, 4u, fpr[24]);
    memory->write(memory->context, sp + 0x1cu, 4u, fpr[26]);
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    memory->write(memory->context, sp + 40u, 4u, gpr[18]);
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    gpr[31] = 0x089360e8u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_9[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_9;
    mhx_floating_registers floating_in_9;
    memcpy(floating_in_9.fpr, fpr, sizeof fpr);
    floating_in_9.condition = condition;
    mhx_floating_return floating_out_9;
    environment->call(memory->context, 0x08806918u, 0x089360e8u, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    gpr[5] = gpr[4] + gpr[4];
    gpr[4] = gpr[4] + gpr[5];
    gpr[5] = 0x089c0000u;
    gpr[17] = 0u | 0x1u;
    gpr[4] = gpr[4] << 2u;
    gpr[5] = gpr[5] - 19764u;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[17] & 0xffu);
    gpr[4] = gpr[4] + gpr[5];
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    gpr[5] = 0xbe190000u;
    gpr[4] = gpr[5] | 0x999au;
    memory->write(memory->context, gpr[16] + 0x4cu, 4u, fpr[12]);
    fpr[12] = gpr[4];
    gpr[4] = 0x08a20000u;
    gpr[18] = gpr[4] + (30784u);
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    gpr[18] = gpr[18] + (56u);
    fpr[20] = memory->read(memory->context, gpr[16] + 0x44u, 4u);
    gpr[31] = 0x0893614cu;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_34[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_34;
    mhx_floating_registers floating_in_34;
    memcpy(floating_in_34.fpr, fpr, sizeof fpr);
    floating_in_34.condition = condition;
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x08922efcu, 0x0893614cu, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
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
    gpr[5] = 0x3f000000u;
    gpr[4] = gpr[2] & 0xffu;
    fpr[22] = gpr[5];
    fpr[12] = gpr[4];
    gpr[6] = 0x3b800000u;
    gpr[5] = 0x3f800000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    fpr[24] = gpr[6];
    int take_branch_44 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    fpr[26] = gpr[5];
    if (take_branch_44) {
        goto block_49;
    }
    gpr[4] = 0x4f800000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    block_49: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[22]));
    gpr[4] = gpr[18] | 0u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[24]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[26]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    gpr[31] = 0x089361a0u;
    fpr[20] = memory->read(memory->context, gpr[16] + 0x48u, 4u);
    const uint32_t arguments_55[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_55;
    mhx_floating_registers floating_in_55;
    memcpy(floating_in_55.fpr, fpr, sizeof fpr);
    floating_in_55.condition = condition;
    mhx_floating_return floating_out_55;
    environment->call(memory->context, 0x08922efcu, 0x089361a0u, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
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
    gpr[4] = gpr[2] & 0xffu;
    fpr[12] = gpr[4];
    int take_branch_59 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    if (take_branch_59) {
        goto block_64;
    }
    gpr[4] = 0x4f800000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    block_64: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[22]));
    gpr[4] = gpr[18] | 0u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[24]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[26]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    gpr[31] = 0x089361dcu;
    fpr[20] = memory->read(memory->context, gpr[16] + 0x4cu, 4u);
    const uint32_t arguments_70[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_70;
    mhx_floating_registers floating_in_70;
    memcpy(floating_in_70.fpr, fpr, sizeof fpr);
    floating_in_70.condition = condition;
    mhx_floating_return floating_out_70;
    environment->call(memory->context, 0x08922efcu, 0x089361dcu, sp, arguments_70, &floating_in_70, &returned_70, &floating_out_70);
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
    gpr[4] = gpr[2] & 0xffu;
    fpr[12] = gpr[4];
    int take_branch_74 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    if (take_branch_74) {
        goto block_79;
    }
    gpr[4] = 0x4f800000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    block_79: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[22]));
    gpr[4] = gpr[18] | 0u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[24]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[26]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x4cu, 4u, fpr[12]);
    gpr[31] = 0x08936218u;
    fpr[20] = memory->read(memory->context, gpr[16] + 0x54u, 4u);
    const uint32_t arguments_85[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_85;
    mhx_floating_registers floating_in_85;
    memcpy(floating_in_85.fpr, fpr, sizeof fpr);
    floating_in_85.condition = condition;
    mhx_floating_return floating_out_85;
    environment->call(memory->context, 0x08922efcu, 0x08936218u, sp, arguments_85, &floating_in_85, &returned_85, &floating_out_85);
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
    gpr[4] = gpr[2] & 0xffu;
    fpr[12] = gpr[4];
    int take_branch_89 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    if (take_branch_89) {
        goto block_94;
    }
    gpr[4] = 0x4f800000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    block_94: ;
    gpr[4] = 0x3ca30000u;
    gpr[4] = gpr[4] | 0xd70au;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[13]));
    gpr[4] = 0x3d230000u;
    gpr[4] = gpr[4] | 0xd70au;
    fpr[14] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[24]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[14]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x14u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0x18u, 4u);
    fpr[26] = memory->read(memory->context, sp + 0x1cu, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08938728(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x14u, 4u, fpr[22]);
    memory->write(memory->context, sp + 0x18u, 4u, fpr[24]);
    memory->write(memory->context, sp + 0x1cu, 4u, fpr[26]);
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    memory->write(memory->context, sp + 40u, 4u, gpr[18]);
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    gpr[31] = 0x08938754u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_9[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_9;
    mhx_floating_registers floating_in_9;
    memcpy(floating_in_9.fpr, fpr, sizeof fpr);
    floating_in_9.condition = condition;
    mhx_floating_return floating_out_9;
    environment->call(memory->context, 0x08806918u, 0x08938754u, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    gpr[5] = gpr[4] + gpr[4];
    gpr[4] = gpr[4] + gpr[5];
    gpr[5] = 0x089c0000u;
    gpr[17] = 0u | 0x1u;
    gpr[4] = gpr[4] << 2u;
    gpr[5] = gpr[5] - 19328u;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[17] & 0xffu);
    gpr[4] = gpr[4] + gpr[5];
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    gpr[5] = 0xbe190000u;
    gpr[4] = gpr[5] | 0x999au;
    memory->write(memory->context, gpr[16] + 0x4cu, 4u, fpr[12]);
    fpr[12] = gpr[4];
    gpr[4] = 0x08a20000u;
    gpr[18] = gpr[4] + (30784u);
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    gpr[18] = gpr[18] + (56u);
    fpr[20] = memory->read(memory->context, gpr[16] + 0x44u, 4u);
    gpr[31] = 0x089387b8u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_34[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_34;
    mhx_floating_registers floating_in_34;
    memcpy(floating_in_34.fpr, fpr, sizeof fpr);
    floating_in_34.condition = condition;
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x08922efcu, 0x089387b8u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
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
    gpr[5] = 0x3f000000u;
    gpr[4] = gpr[2] & 0xffu;
    fpr[22] = gpr[5];
    fpr[12] = gpr[4];
    gpr[6] = 0x3b800000u;
    gpr[5] = 0x3f800000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    fpr[24] = gpr[6];
    int take_branch_44 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    fpr[26] = gpr[5];
    if (take_branch_44) {
        goto block_49;
    }
    gpr[4] = 0x4f800000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    block_49: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[22]));
    gpr[4] = gpr[18] | 0u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[24]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[26]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    gpr[31] = 0x0893880cu;
    fpr[20] = memory->read(memory->context, gpr[16] + 0x48u, 4u);
    const uint32_t arguments_55[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_55;
    mhx_floating_registers floating_in_55;
    memcpy(floating_in_55.fpr, fpr, sizeof fpr);
    floating_in_55.condition = condition;
    mhx_floating_return floating_out_55;
    environment->call(memory->context, 0x08922efcu, 0x0893880cu, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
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
    gpr[4] = gpr[2] & 0xffu;
    fpr[12] = gpr[4];
    int take_branch_59 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    if (take_branch_59) {
        goto block_64;
    }
    gpr[4] = 0x4f800000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    block_64: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[22]));
    gpr[4] = gpr[18] | 0u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[24]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[26]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    gpr[31] = 0x08938848u;
    fpr[20] = memory->read(memory->context, gpr[16] + 0x4cu, 4u);
    const uint32_t arguments_70[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_70;
    mhx_floating_registers floating_in_70;
    memcpy(floating_in_70.fpr, fpr, sizeof fpr);
    floating_in_70.condition = condition;
    mhx_floating_return floating_out_70;
    environment->call(memory->context, 0x08922efcu, 0x08938848u, sp, arguments_70, &floating_in_70, &returned_70, &floating_out_70);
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
    gpr[4] = gpr[2] & 0xffu;
    fpr[12] = gpr[4];
    int take_branch_74 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    if (take_branch_74) {
        goto block_79;
    }
    gpr[4] = 0x4f800000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    block_79: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[22]));
    gpr[4] = gpr[18] | 0u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[24]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[26]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x4cu, 4u, fpr[12]);
    gpr[31] = 0x08938884u;
    fpr[20] = memory->read(memory->context, gpr[16] + 0x54u, 4u);
    const uint32_t arguments_85[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_85;
    mhx_floating_registers floating_in_85;
    memcpy(floating_in_85.fpr, fpr, sizeof fpr);
    floating_in_85.condition = condition;
    mhx_floating_return floating_out_85;
    environment->call(memory->context, 0x08922efcu, 0x08938884u, sp, arguments_85, &floating_in_85, &returned_85, &floating_out_85);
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
    gpr[4] = gpr[2] & 0xffu;
    fpr[12] = gpr[4];
    int take_branch_89 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    if (take_branch_89) {
        goto block_94;
    }
    gpr[4] = 0x4f800000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    block_94: ;
    gpr[4] = 0x3ca30000u;
    gpr[4] = gpr[4] | 0xd70au;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[13]));
    gpr[4] = 0x3d230000u;
    gpr[4] = gpr[4] | 0xd70au;
    fpr[14] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[24]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[14]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x14u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0x18u, 4u);
    fpr[26] = memory->read(memory->context, sp + 0x1cu, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0894a1f8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x14u, 4u, fpr[22]);
    memory->write(memory->context, sp + 0x18u, 4u, fpr[24]);
    memory->write(memory->context, sp + 0x1cu, 4u, fpr[26]);
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    memory->write(memory->context, sp + 40u, 4u, gpr[18]);
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    gpr[31] = 0x0894a224u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_9[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_9;
    mhx_floating_registers floating_in_9;
    memcpy(floating_in_9.fpr, fpr, sizeof fpr);
    floating_in_9.condition = condition;
    mhx_floating_return floating_out_9;
    environment->call(memory->context, 0x0880b9ecu, 0x0894a224u, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    gpr[5] = gpr[4] + gpr[4];
    gpr[4] = gpr[4] + gpr[5];
    gpr[5] = 0x089c0000u;
    gpr[17] = 0u | 0x1u;
    gpr[4] = gpr[4] << 2u;
    gpr[5] = gpr[5] - 16436u;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[17] & 0xffu);
    gpr[4] = gpr[4] + gpr[5];
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    gpr[5] = 0xbe190000u;
    gpr[4] = gpr[5] | 0x999au;
    memory->write(memory->context, gpr[16] + 0x4cu, 4u, fpr[12]);
    fpr[12] = gpr[4];
    gpr[4] = 0x08a20000u;
    gpr[18] = gpr[4] + (30784u);
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    gpr[18] = gpr[18] + (56u);
    fpr[20] = memory->read(memory->context, gpr[16] + 0x44u, 4u);
    gpr[31] = 0x0894a288u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_34[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_34;
    mhx_floating_registers floating_in_34;
    memcpy(floating_in_34.fpr, fpr, sizeof fpr);
    floating_in_34.condition = condition;
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x08922efcu, 0x0894a288u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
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
    gpr[5] = 0x3f000000u;
    gpr[4] = gpr[2] & 0xffu;
    fpr[22] = gpr[5];
    fpr[12] = gpr[4];
    gpr[6] = 0x3b800000u;
    gpr[5] = 0x3f800000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    fpr[24] = gpr[6];
    int take_branch_44 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    fpr[26] = gpr[5];
    if (take_branch_44) {
        goto block_49;
    }
    gpr[4] = 0x4f800000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    block_49: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[22]));
    gpr[4] = gpr[18] | 0u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[24]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[26]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    gpr[31] = 0x0894a2dcu;
    fpr[20] = memory->read(memory->context, gpr[16] + 0x48u, 4u);
    const uint32_t arguments_55[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_55;
    mhx_floating_registers floating_in_55;
    memcpy(floating_in_55.fpr, fpr, sizeof fpr);
    floating_in_55.condition = condition;
    mhx_floating_return floating_out_55;
    environment->call(memory->context, 0x08922efcu, 0x0894a2dcu, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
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
    gpr[4] = gpr[2] & 0xffu;
    fpr[12] = gpr[4];
    int take_branch_59 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    if (take_branch_59) {
        goto block_64;
    }
    gpr[4] = 0x4f800000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    block_64: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[22]));
    gpr[4] = gpr[18] | 0u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[24]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[26]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    gpr[31] = 0x0894a318u;
    fpr[20] = memory->read(memory->context, gpr[16] + 0x4cu, 4u);
    const uint32_t arguments_70[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_70;
    mhx_floating_registers floating_in_70;
    memcpy(floating_in_70.fpr, fpr, sizeof fpr);
    floating_in_70.condition = condition;
    mhx_floating_return floating_out_70;
    environment->call(memory->context, 0x08922efcu, 0x0894a318u, sp, arguments_70, &floating_in_70, &returned_70, &floating_out_70);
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
    gpr[4] = gpr[2] & 0xffu;
    fpr[12] = gpr[4];
    int take_branch_74 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    if (take_branch_74) {
        goto block_79;
    }
    gpr[4] = 0x4f800000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    block_79: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[22]));
    gpr[4] = gpr[18] | 0u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[24]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[26]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x4cu, 4u, fpr[12]);
    gpr[31] = 0x0894a354u;
    fpr[20] = memory->read(memory->context, gpr[16] + 0x54u, 4u);
    const uint32_t arguments_85[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_85;
    mhx_floating_registers floating_in_85;
    memcpy(floating_in_85.fpr, fpr, sizeof fpr);
    floating_in_85.condition = condition;
    mhx_floating_return floating_out_85;
    environment->call(memory->context, 0x08922efcu, 0x0894a354u, sp, arguments_85, &floating_in_85, &returned_85, &floating_out_85);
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
    gpr[4] = gpr[2] & 0xffu;
    fpr[12] = gpr[4];
    int take_branch_89 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    if (take_branch_89) {
        goto block_94;
    }
    gpr[4] = 0x4f800000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    block_94: ;
    gpr[4] = 0x3ca30000u;
    gpr[4] = gpr[4] | 0xd70au;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[13]));
    gpr[4] = 0x3d230000u;
    gpr[4] = gpr[4] | 0xd70au;
    fpr[14] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[24]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[14]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x14u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0x18u, 4u);
    fpr[26] = memory->read(memory->context, sp + 0x1cu, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0894b87c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x14u, 4u, fpr[22]);
    memory->write(memory->context, sp + 0x18u, 4u, fpr[24]);
    memory->write(memory->context, sp + 0x1cu, 4u, fpr[26]);
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    memory->write(memory->context, sp + 40u, 4u, gpr[18]);
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    gpr[31] = 0x0894b8a8u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_9[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_9;
    mhx_floating_registers floating_in_9;
    memcpy(floating_in_9.fpr, fpr, sizeof fpr);
    floating_in_9.condition = condition;
    mhx_floating_return floating_out_9;
    environment->call(memory->context, 0x0880b9ecu, 0x0894b8a8u, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    gpr[5] = gpr[4] + gpr[4];
    gpr[4] = gpr[4] + gpr[5];
    gpr[5] = 0x089c0000u;
    gpr[17] = 0u | 0x1u;
    gpr[4] = gpr[4] << 2u;
    gpr[5] = gpr[5] - 16080u;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[17] & 0xffu);
    gpr[4] = gpr[4] + gpr[5];
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    gpr[5] = 0xbe190000u;
    gpr[4] = gpr[5] | 0x999au;
    memory->write(memory->context, gpr[16] + 0x4cu, 4u, fpr[12]);
    fpr[12] = gpr[4];
    gpr[4] = 0x08a20000u;
    gpr[18] = gpr[4] + (30784u);
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    gpr[18] = gpr[18] + (56u);
    fpr[20] = memory->read(memory->context, gpr[16] + 0x44u, 4u);
    gpr[31] = 0x0894b90cu;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_34[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_34;
    mhx_floating_registers floating_in_34;
    memcpy(floating_in_34.fpr, fpr, sizeof fpr);
    floating_in_34.condition = condition;
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x08922efcu, 0x0894b90cu, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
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
    gpr[5] = 0x3f000000u;
    gpr[4] = gpr[2] & 0xffu;
    fpr[22] = gpr[5];
    fpr[12] = gpr[4];
    gpr[6] = 0x3b800000u;
    gpr[5] = 0x3f800000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    fpr[24] = gpr[6];
    int take_branch_44 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    fpr[26] = gpr[5];
    if (take_branch_44) {
        goto block_49;
    }
    gpr[4] = 0x4f800000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    block_49: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[22]));
    gpr[4] = gpr[18] | 0u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[24]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[26]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    gpr[31] = 0x0894b960u;
    fpr[20] = memory->read(memory->context, gpr[16] + 0x48u, 4u);
    const uint32_t arguments_55[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_55;
    mhx_floating_registers floating_in_55;
    memcpy(floating_in_55.fpr, fpr, sizeof fpr);
    floating_in_55.condition = condition;
    mhx_floating_return floating_out_55;
    environment->call(memory->context, 0x08922efcu, 0x0894b960u, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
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
    gpr[4] = gpr[2] & 0xffu;
    fpr[12] = gpr[4];
    int take_branch_59 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    if (take_branch_59) {
        goto block_64;
    }
    gpr[4] = 0x4f800000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    block_64: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[22]));
    gpr[4] = gpr[18] | 0u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[24]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[26]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    gpr[31] = 0x0894b99cu;
    fpr[20] = memory->read(memory->context, gpr[16] + 0x4cu, 4u);
    const uint32_t arguments_70[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_70;
    mhx_floating_registers floating_in_70;
    memcpy(floating_in_70.fpr, fpr, sizeof fpr);
    floating_in_70.condition = condition;
    mhx_floating_return floating_out_70;
    environment->call(memory->context, 0x08922efcu, 0x0894b99cu, sp, arguments_70, &floating_in_70, &returned_70, &floating_out_70);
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
    gpr[4] = gpr[2] & 0xffu;
    fpr[12] = gpr[4];
    int take_branch_74 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    if (take_branch_74) {
        goto block_79;
    }
    gpr[4] = 0x4f800000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    block_79: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[22]));
    gpr[4] = gpr[18] | 0u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[24]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[26]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x4cu, 4u, fpr[12]);
    gpr[31] = 0x0894b9d8u;
    fpr[20] = memory->read(memory->context, gpr[16] + 0x54u, 4u);
    const uint32_t arguments_85[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_85;
    mhx_floating_registers floating_in_85;
    memcpy(floating_in_85.fpr, fpr, sizeof fpr);
    floating_in_85.condition = condition;
    mhx_floating_return floating_out_85;
    environment->call(memory->context, 0x08922efcu, 0x0894b9d8u, sp, arguments_85, &floating_in_85, &returned_85, &floating_out_85);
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
    gpr[4] = gpr[2] & 0xffu;
    fpr[12] = gpr[4];
    int take_branch_89 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    if (take_branch_89) {
        goto block_94;
    }
    gpr[4] = 0x4f800000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    block_94: ;
    gpr[4] = 0x3ca30000u;
    gpr[4] = gpr[4] | 0xd70au;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[13]));
    gpr[4] = 0x3d230000u;
    gpr[4] = gpr[4] | 0xd70au;
    fpr[14] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[24]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[14]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x14u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0x18u, 4u);
    fpr[26] = memory->read(memory->context, sp + 0x1cu, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08885874(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (144u), 2u) & 0xffffu);
    gpr[5] = 0x089f0000u;
    fpr[12] = gpr[4];
    fpr[13] = memory->read(memory->context, gpr[5] + 0xfffff680u, 4u);
    gpr[4] = 0x42800000u;
    fpr[14] = gpr[4];
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[14]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = (memory->read(memory->context, gpr[16] + (146u), 2u) & 0xffffu);
    fpr[15] = gpr[4];
    gpr[4] = fpr[12];
    memory->write(memory->context, gpr[16] + 0x90u, 2u, gpr[4] & 0xffffu);
    gpr[6] = 0x43000000u;
    fpr[16] = memory->read(memory->context, gpr[5] + 0xfffff680u, 4u);
    fpr[14] = gpr[6];
    fpr[15] = mhx_bits32((float)mhx_signed_word(fpr[15]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[16]) * mhx_float32(fpr[14]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[13]));
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[5] = fpr[13];
    int take_branch_27 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    memory->write(memory->context, gpr[16] + 0x92u, 2u, gpr[5] & 0xffffu);
    if (take_branch_27) {
        goto block_33;
    }
    int take_branch_29 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_29) {
        goto block_96;
    }
    gpr[4] = gpr[16] | 0u;
    goto block_38;
    block_33: ;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    int take_branch_34 = gpr[4] != 0u;
    if (take_branch_34) {
        goto block_56;
    }
    goto block_96;
    block_38: ;
    gpr[5] = 0u | 0x17u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x0888591cu;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_40[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_40;
    mhx_floating_registers floating_in_40;
    memcpy(floating_in_40.fpr, fpr, sizeof fpr);
    floating_in_40.condition = condition;
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x0880701cu, 0x0888591cu, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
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
    gpr[31] = 0x0888592cu;
    gpr[5] = gpr[5] + (59u);
    const uint32_t arguments_44[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_44;
    mhx_floating_registers floating_in_44;
    memcpy(floating_in_44.fpr, fpr, sizeof fpr);
    floating_in_44.condition = condition;
    mhx_floating_return floating_out_44;
    environment->call(memory->context, 0x08804544u, 0x0888592cu, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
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
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0888593cu;
    gpr[5] = gpr[5] + (51u);
    const uint32_t arguments_48[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_48;
    mhx_floating_registers floating_in_48;
    memcpy(floating_in_48.fpr, fpr, sizeof fpr);
    floating_in_48.condition = condition;
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x08804544u, 0x0888593cu, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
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
    fpr[12] = memory->read(memory->context, gpr[16] + 0x44u, 4u);
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    fpr[12] = fpr[12] ^ 0x80000000u;
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    block_56: ;
    gpr[31] = 0x0888595cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_56[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_56;
    mhx_floating_registers floating_in_56;
    memcpy(floating_in_56.fpr, fpr, sizeof fpr);
    floating_in_56.condition = condition;
    mhx_floating_return floating_out_56;
    environment->call(memory->context, 0x08804094u, 0x0888595cu, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    int take_branch_59 = gpr[4] != 0u;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    if (take_branch_59) {
        goto block_73;
    }
    gpr[4] = 0x441d0000u;
    fpr[13] = fpr[12];
    gpr[4] = gpr[4] | 0x8000u;
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) <= mhx_float32(fpr[12]);
    int take_branch_67 = condition != 0u;
    if (take_branch_67) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
        goto block_85;
    }
    fpr[13] = 0u;
    memory->write(memory->context, gpr[16] + 0x2cu, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[13]);
    goto block_84;
    block_73: ;
    gpr[4] = 0x444a0000u;
    fpr[13] = fpr[12];
    gpr[4] = gpr[4] | 0x8000u;
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_79 = condition == 0u;
    if (take_branch_79) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
        goto block_85;
    }
    fpr[13] = 0u;
    memory->write(memory->context, gpr[16] + 0x2cu, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[13]);
    block_84: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    block_85: ;
    int take_branch_85 = gpr[4] == 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_85) {
        goto block_96;
    }
    gpr[5] = 0u | 0x8u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x088859e0u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_89[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_89;
    mhx_floating_registers floating_in_89;
    memcpy(floating_in_89.fpr, fpr, sizeof fpr);
    floating_in_89.condition = condition;
    mhx_floating_return floating_out_89;
    environment->call(memory->context, 0x0880701cu, 0x088859e0u, sp, arguments_89, &floating_in_89, &returned_89, &floating_out_89);
    memcpy(fpr, floating_out_89.fpr, sizeof floating_out_89.fpr);
    condition = floating_out_89.condition;
    gpr[1] = returned_89.at;
    gpr[2] = returned_89.v0;
    gpr[3] = returned_89.v1;
    gpr[4] = returned_89.a0;
    gpr[5] = returned_89.a1;
    gpr[6] = returned_89.a2;
    gpr[7] = returned_89.a3;
    gpr[8] = returned_89.t0;
    gpr[9] = returned_89.t1;
    gpr[10] = returned_89.t2;
    gpr[11] = returned_89.t3;
    gpr[12] = returned_89.t4;
    gpr[13] = returned_89.t5;
    gpr[14] = returned_89.t6;
    gpr[15] = returned_89.t7;
    gpr[24] = returned_89.t8;
    gpr[25] = returned_89.t9;
    gpr[4] = 0u | 0x5u;
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    block_96: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08947ec8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_51 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, sp + 24u, 4u, gpr[17]);
    memory->write(memory->context, sp + 28u, 4u, gpr[18]);
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    int take_branch_8 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    if (take_branch_8) {
        goto block_91;
    }
    int take_branch_10 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    gpr[4] = 0x08a20000u;
    if (take_branch_10) {
        goto block_91;
    }
    fpr[20] = 0u;
    gpr[4] = gpr[4] + (30784u);
    gpr[5] = 0x40000000u;
    memory->write(memory->context, gpr[4] + 0xd0u, 4u, fpr[20]);
    fpr[12] = gpr[5];
    gpr[5] = 0x40c00000u;
    memory->write(memory->context, gpr[4] + 0xd4u, 4u, fpr[12]);
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[4] + 0xd8u, 4u, fpr[12]);
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    int take_branch_22 = gpr[4] == 0u;
    gpr[18] = 0u | 0x0u;
    if (take_branch_22) {
        goto block_32;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (116u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_26 = gpr[5] != gpr[6];
    gpr[18] = 0u | 0x0u;
    if (take_branch_26) {
        goto block_32;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (120u), 4u);
    gpr[5] = gpr[5] | 0x1u;
    memory->write(memory->context, gpr[4] + 0x78u, 4u, gpr[5]);
    gpr[18] = 0u | 0x0u;
    block_32: ;
    gpr[31] = 0x08947f50u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_32[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_32;
    mhx_floating_registers floating_in_32;
    memcpy(floating_in_32.fpr, fpr, sizeof fpr);
    floating_in_32.condition = condition;
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x08805638u, 0x08947f50u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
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
    gpr[17] = gpr[2] | 0u;
    int take_branch_35 = gpr[17] == 0u;
    if (take_branch_35) {
        goto block_60;
    }
    gpr[31] = 0x08947f64u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_37[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_37;
    mhx_floating_registers floating_in_37;
    memcpy(floating_in_37.fpr, fpr, sizeof fpr);
    floating_in_37.condition = condition;
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x0880cd58u, 0x08947f64u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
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
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 20056u;
    memory->write(memory->context, gpr[17] + 0xb0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[17] + 0x320u, 4u, fpr[20]);
    memory->write(memory->context, gpr[17] + 0x324u, 4u, fpr[20]);
    memory->write(memory->context, gpr[17] + 0x328u, 4u, fpr[20]);
    memory->write(memory->context, gpr[17] + 0x32cu, 4u, fpr[20]);
    memory->write(memory->context, gpr[17] + 0x330u, 4u, 0u);
    memory->write(memory->context, gpr[17] + 0x358u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[17] + 0x359u, 1u, 0u & 0xffu);
    gpr[5] = 0u | 0x0u;
    gpr[4] = gpr[17] | 0u;
    block_51: ;
    if (++visits_51 > 32u) abort();
    memory->write(memory->context, gpr[4] + 0x334u, 4u, 0u);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = gpr[5] < 0x00000008u;
    int take_branch_54 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_54) {
        goto block_51;
    }
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 12184u;
    memory->write(memory->context, gpr[17] + 0xb0u, 4u, gpr[4]);
    gpr[18] = gpr[17] | 0u;
    block_60: ;
    int take_branch_60 = gpr[18] == 0u;
    gpr[4] = 0u | 0x4u;
    if (take_branch_60) {
        goto block_75;
    }
    gpr[5] = 0u | 0x86u;
    memory->write(memory->context, gpr[18] + 0x68u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[18] + 0x69u, 1u, gpr[5] & 0xffu);
    gpr[4] = 0x45700000u;
    memory->write(memory->context, gpr[18] + 0x6au, 1u, 0u & 0xffu);
    gpr[4] = gpr[4] | 0xa000u;
    memory->write(memory->context, gpr[18] + 0x6bu, 1u, 0u & 0xffu);
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[18] + 0x2cu, 4u, fpr[12]);
    gpr[4] = 0x44610000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[18] + 0x34u, 4u, fpr[20]);
    memory->write(memory->context, gpr[18] + 0x30u, 4u, fpr[12]);
    block_75: ;
    gpr[31] = 0x08947ffcu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_75[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_75;
    mhx_floating_registers floating_in_75;
    memcpy(floating_in_75.fpr, fpr, sizeof fpr);
    floating_in_75.condition = condition;
    mhx_floating_return floating_out_75;
    environment->call(memory->context, 0x08948050u, 0x08947ffcu, sp, arguments_75, &floating_in_75, &returned_75, &floating_out_75);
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
    gpr[6] = 0x45690000u;
    gpr[4] = 0x08a20000u;
    gpr[6] = gpr[6] | 0x2000u;
    gpr[4] = memory->read(memory->context, gpr[4] + (31232u), 4u);
    fpr[12] = gpr[6];
    gpr[31] = 0x08948018u;
    gpr[5] = 0u | 0x4000u;
    const uint32_t arguments_82[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_82;
    mhx_floating_registers floating_in_82;
    memcpy(floating_in_82.fpr, fpr, sizeof fpr);
    floating_in_82.condition = condition;
    mhx_floating_return floating_out_82;
    environment->call(memory->context, 0x0883fe28u, 0x08948018u, sp, arguments_82, &floating_in_82, &returned_82, &floating_out_82);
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
    gpr[4] = 0x089f0000u;
    gpr[5] = 0u | 0x1u;
    gpr[31] = 0x08948028u;
    gpr[4] = gpr[4] + (10752u);
    const uint32_t arguments_86[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_86;
    mhx_floating_registers floating_in_86;
    memcpy(floating_in_86.fpr, fpr, sizeof fpr);
    floating_in_86.condition = condition;
    mhx_floating_return floating_out_86;
    environment->call(memory->context, 0x088184e0u, 0x08948028u, sp, arguments_86, &floating_in_86, &returned_86, &floating_out_86);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    block_91: ;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088b9074(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[5] = 0x4f000000u;
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    fpr[20] = gpr[5];
    memory->write(memory->context, sp + 0x14u, 4u, fpr[22]);
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    int take_branch_13 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    if (take_branch_13) {
        goto block_53;
    }
    int take_branch_15 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_15) {
        fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
        goto block_54;
    }
    gpr[31] = 0x088b90c0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_17[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_17;
    mhx_floating_registers floating_in_17;
    memcpy(floating_in_17.fpr, fpr, sizeof fpr);
    floating_in_17.condition = condition;
    mhx_floating_return floating_out_17;
    environment->call(memory->context, 0x08804020u, 0x088b90c0u, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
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
    gpr[31] = 0x088b90c8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_19[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_19;
    mhx_floating_registers floating_in_19;
    memcpy(floating_in_19.fpr, fpr, sizeof fpr);
    floating_in_19.condition = condition;
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x0880e1d0u, 0x088b90c8u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu);
    int take_branch_22 = gpr[4] == 0u;
    if (take_branch_22) {
        fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
        goto block_54;
    }
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[22] = 0u;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[22]);
    gpr[4] = gpr[4] | 0x1u;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    gpr[5] = gpr[16] + (44u);
    gpr[31] = 0x088b90f4u;
    gpr[4] = 0u | 0xf3u;
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    mhx_floating_registers floating_in_30;
    memcpy(floating_in_30.fpr, fpr, sizeof fpr);
    floating_in_30.condition = condition;
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x0894cf58u, 0x088b90f4u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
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
    gpr[4] = gpr[2] | 0u;
    int take_branch_33 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0x80u, 4u, gpr[2]);
    if (take_branch_33) {
        goto block_41;
    }
    gpr[4] = memory->read(memory->context, gpr[4] + (8u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (128u), 4u);
    memory->write(memory->context, gpr[16] + 0x84u, 4u, gpr[4]);
    gpr[5] = memory->read(memory->context, gpr[5] + (204u), 4u);
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[5] + 0x20u, 4u, gpr[4]);
    block_41: ;
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088b9128u;
    gpr[5] = gpr[5] + (121u);
    const uint32_t arguments_43[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_43;
    mhx_floating_registers floating_in_43;
    memcpy(floating_in_43.fpr, fpr, sizeof fpr);
    floating_in_43.condition = condition;
    mhx_floating_return floating_out_43;
    environment->call(memory->context, 0x08804544u, 0x088b9128u, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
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
    gpr[5] = 0x00030000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088b9138u;
    gpr[5] = gpr[5] + (193u);
    const uint32_t arguments_47[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_47;
    mhx_floating_registers floating_in_47;
    memcpy(floating_in_47.fpr, fpr, sizeof fpr);
    floating_in_47.condition = condition;
    mhx_floating_return floating_out_47;
    environment->call(memory->context, 0x08804544u, 0x088b9138u, sp, arguments_47, &floating_in_47, &returned_47, &floating_out_47);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x14u, 4u, fpr[22]);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    block_53: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    block_54: ;
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_56 = condition == 0u;
    if (take_branch_56) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
        goto block_64;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000097u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_71;
    block_64: ;
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000097u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_71: ;
    int take_branch_71 = gpr[4] == 0u;
    gpr[4] = 0u | 0x2u;
    if (take_branch_71) {
        goto block_76;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    block_76: ;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x14u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0885b9fc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_16 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_5 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    if (take_branch_5) {
        goto block_20;
    }
    int take_branch_7 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_7) {
        goto block_16;
    }
    gpr[5] = 0u | 0x1bu;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x0885ba30u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_11[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_11;
    mhx_floating_registers floating_in_11;
    memcpy(floating_in_11.fpr, fpr, sizeof fpr);
    floating_in_11.condition = condition;
    mhx_floating_return floating_out_11;
    environment->call(memory->context, 0x0880701cu, 0x0885ba30u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
    memcpy(fpr, floating_out_11.fpr, sizeof floating_out_11.fpr);
    condition = floating_out_11.condition;
    gpr[1] = returned_11.at;
    gpr[2] = returned_11.v0;
    gpr[3] = returned_11.v1;
    gpr[4] = returned_11.a0;
    gpr[5] = returned_11.a1;
    gpr[6] = returned_11.a2;
    gpr[7] = returned_11.a3;
    gpr[8] = returned_11.t0;
    gpr[9] = returned_11.t1;
    gpr[10] = returned_11.t2;
    gpr[11] = returned_11.t3;
    gpr[12] = returned_11.t4;
    gpr[13] = returned_11.t5;
    gpr[14] = returned_11.t6;
    gpr[15] = returned_11.t7;
    gpr[24] = returned_11.t8;
    gpr[25] = returned_11.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    block_16: ;
    if (++visits_16 > 32u) abort();
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_20: ;
    int take_branch_20 = gpr[5] != 0u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_20) {
        goto block_26;
    }
    int take_branch_22 = gpr[4] == 0u;
    if (take_branch_22) {
        goto block_16;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (136u), 2u) & 0xffffu);
    goto block_44;
    block_26: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    int take_branch_27 = gpr[4] == 0u;
    if (take_branch_27) {
        goto block_16;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (132u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (124u), 4u);
    gpr[4] = 0x089f0000u;
    gpr[4] = gpr[4] + (10752u);
    gpr[31] = 0x0885ba88u;
    gpr[5] = gpr[5] + gpr[6];
    const uint32_t arguments_33[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_33;
    mhx_floating_registers floating_in_33;
    memcpy(floating_in_33.fpr, fpr, sizeof fpr);
    floating_in_33.condition = condition;
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x088184e0u, 0x0885ba88u, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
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
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x1cu;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x0885ba9cu;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_38[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_38;
    mhx_floating_registers floating_in_38;
    memcpy(floating_in_38.fpr, fpr, sizeof fpr);
    floating_in_38.condition = condition;
    mhx_floating_return floating_out_38;
    environment->call(memory->context, 0x0880701cu, 0x0885ba9cu, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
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
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_16;
    block_44: ;
    gpr[5] = 0x089f0000u;
    fpr[12] = gpr[4];
    fpr[13] = memory->read(memory->context, gpr[5] + 0xfffff680u, 4u);
    gpr[4] = 0x43400000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    fpr[14] = gpr[4];
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[14]));
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    int take_branch_55 = gpr[4] != 0u;
    memory->write(memory->context, gpr[16] + 0x88u, 2u, gpr[5] & 0xffffu);
    if (take_branch_55) {
        goto block_61;
    }
    gpr[31] = 0x0885bae8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_57[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_57;
    mhx_floating_registers floating_in_57;
    memcpy(floating_in_57.fpr, fpr, sizeof fpr);
    floating_in_57.condition = condition;
    mhx_floating_return floating_out_57;
    environment->call(memory->context, 0x0885bef8u, 0x0885bae8u, sp, arguments_57, &floating_in_57, &returned_57, &floating_out_57);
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
    goto block_16;
    block_61: ;
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x7u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x0885bb04u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_64[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_64;
    mhx_floating_registers floating_in_64;
    memcpy(floating_in_64.fpr, fpr, sizeof fpr);
    floating_in_64.condition = condition;
    mhx_floating_return floating_out_64;
    environment->call(memory->context, 0x0880701cu, 0x0885bb04u, sp, arguments_64, &floating_in_64, &returned_64, &floating_out_64);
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
    gpr[4] = 0u | 0x1u;
    gpr[5] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[5] & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08897d40(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    fpr[12] = memory->read(memory->context, gpr[4] + 0x18u, 4u);
    gpr[5] = 0x4f000000u;
    memory->write(memory->context, sp + 0x1cu, 4u, fpr[20]);
    fpr[20] = gpr[5];
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    int take_branch_8 = condition == 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_8) {
        goto block_13;
    }
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[13];
    goto block_18;
    block_13: ;
    fpr[13] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    gpr[4] = 0x80000000u;
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[5] = fpr[13];
    gpr[4] = gpr[5] + gpr[4];
    block_18: ;
    int take_branch_18 = gpr[4] == 0u;
    gpr[4] = 0x43960000u;
    if (take_branch_18) {
        goto block_119;
    }
    gpr[4] = 0x089f0000u;
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[14] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[16] + 0x18u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[12]));
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_29 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    if (take_branch_29) {
        goto block_37;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x0000000du;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_45;
    block_37: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x0000000du;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_45: ;
    int take_branch_45 = gpr[4] == 0u;
    gpr[5] = 0x00030000u;
    if (take_branch_45) {
        goto block_93;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08897e08u;
    gpr[5] = gpr[5] + (74u);
    const uint32_t arguments_48[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_48;
    mhx_floating_registers floating_in_48;
    memcpy(floating_in_48.fpr, fpr, sizeof fpr);
    floating_in_48.condition = condition;
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x08804544u, 0x08897e08u, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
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
    gpr[4] = gpr[16] + (44u);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    gpr[5] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    gpr[4] = fpr[13];
    memory->write(memory->context, sp + 0x10u, 4u, gpr[5]);
    memory->write(memory->context, sp + 0x14u, 4u, gpr[4]);
    gpr[5] = fpr[14];
    gpr[4] = 0x08a20000u;
    gpr[4] = gpr[4] + (30784u);
    memory->write(memory->context, sp + 0x18u, 4u, gpr[5]);
    gpr[31] = 0x08897e40u;
    gpr[4] = gpr[4] + (56u);
    const uint32_t arguments_62[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_62;
    mhx_floating_registers floating_in_62;
    memcpy(floating_in_62.fpr, fpr, sizeof fpr);
    floating_in_62.condition = condition;
    mhx_floating_return floating_out_62;
    environment->call(memory->context, 0x08922efcu, 0x08897e40u, sp, arguments_62, &floating_in_62, &returned_62, &floating_out_62);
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
    gpr[5] = gpr[2] & 0xcu;
    fpr[12] = gpr[5];
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    int take_branch_67 = (gpr[5] ^ 0x80000000u) >= 0x80000000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    if (take_branch_67) {
        goto block_72;
    }
    gpr[5] = 0x4f800000u;
    fpr[13] = gpr[5];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    block_72: ;
    gpr[5] = 0x40a00000u;
    fpr[13] = gpr[5];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    gpr[5] = 0u | 0xc000u;
    fpr[12] = fpr[12] ^ 0x80000000u;
    int take_branch_77 = gpr[4] == gpr[5];
    if (take_branch_77) {
        fpr[12] = fpr[12] ^ 0x80000000u;
        goto block_79;
    }
    block_79: ;
    gpr[6] = gpr[4] | 0u;
    fpr[13] = memory->read(memory->context, sp + 0x10u, 4u);
    fpr[14] = memory->read(memory->context, sp + 0x18u, 4u);
    gpr[4] = 0x40800000u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    fpr[15] = gpr[4];
    gpr[5] = sp + (16u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[15]));
    gpr[4] = 0u | 0x3bu;
    memory->write(memory->context, sp + 0x10u, 4u, fpr[12]);
    gpr[31] = 0x08897eacu;
    memory->write(memory->context, sp + 0x18u, 4u, fpr[14]);
    const uint32_t arguments_89[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_89;
    mhx_floating_registers floating_in_89;
    memcpy(floating_in_89.fpr, fpr, sizeof fpr);
    floating_in_89.condition = condition;
    mhx_floating_return floating_out_89;
    environment->call(memory->context, 0x0894dd34u, 0x08897eacu, sp, arguments_89, &floating_in_89, &returned_89, &floating_out_89);
    memcpy(fpr, floating_out_89.fpr, sizeof floating_out_89.fpr);
    condition = floating_out_89.condition;
    gpr[1] = returned_89.at;
    gpr[2] = returned_89.v0;
    gpr[3] = returned_89.v1;
    gpr[4] = returned_89.a0;
    gpr[5] = returned_89.a1;
    gpr[6] = returned_89.a2;
    gpr[7] = returned_89.a3;
    gpr[8] = returned_89.t0;
    gpr[9] = returned_89.t1;
    gpr[10] = returned_89.t2;
    gpr[11] = returned_89.t3;
    gpr[12] = returned_89.t4;
    gpr[13] = returned_89.t5;
    gpr[14] = returned_89.t6;
    gpr[15] = returned_89.t7;
    gpr[24] = returned_89.t8;
    gpr[25] = returned_89.t9;
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    block_93: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x18u, 4u);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_96 = condition == 0u;
    if (take_branch_96) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
        goto block_102;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] & 0x2u;
    goto block_107;
    block_102: ;
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] & 0x2u;
    block_107: ;
    int take_branch_107 = gpr[4] == 0u;
    gpr[4] = 0x3f800000u;
    if (take_branch_107) {
        goto block_115;
    }
    fpr[12] = gpr[4];
    gpr[4] = 0x3f000000u;
    memory->write(memory->context, gpr[16] + 0x130u, 4u, fpr[12]);
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x134u, 4u, fpr[12]);
    goto block_151;
    block_115: ;
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x130u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x134u, 4u, fpr[12]);
    goto block_151;
    block_119: ;
    fpr[12] = 0u;
    fpr[13] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x130u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    memory->write(memory->context, gpr[16] + 0x134u, 4u, fpr[12]);
    gpr[5] = 0x40800000u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    fpr[12] = gpr[5];
    gpr[5] = 0u | 0xc000u;
    int take_branch_128 = gpr[4] == gpr[5];
    if (take_branch_128) {
        fpr[12] = fpr[12] ^ 0x80000000u;
        goto block_130;
    }
    block_130: ;
    gpr[4] = 0x08a20000u;
    gpr[4] = gpr[4] + (30784u);
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    gpr[31] = 0x08897f5cu;
    gpr[4] = gpr[4] + (56u);
    const uint32_t arguments_133[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_133;
    mhx_floating_registers floating_in_133;
    memcpy(floating_in_133.fpr, fpr, sizeof fpr);
    floating_in_133.condition = condition;
    mhx_floating_return floating_out_133;
    environment->call(memory->context, 0x08922efcu, 0x08897f5cu, sp, arguments_133, &floating_in_133, &returned_133, &floating_out_133);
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
    gpr[4] = gpr[2] & 0x1u;
    int take_branch_136 = gpr[4] == 0u;
    gpr[5] = 0x00030000u;
    if (take_branch_136) {
        goto block_145;
    }
    gpr[5] = 0x00030000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08897f78u;
    gpr[5] = gpr[5] + (85u);
    const uint32_t arguments_140[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_140;
    mhx_floating_registers floating_in_140;
    memcpy(floating_in_140.fpr, fpr, sizeof fpr);
    floating_in_140.condition = condition;
    mhx_floating_return floating_out_140;
    environment->call(memory->context, 0x08804544u, 0x08897f78u, sp, arguments_140, &floating_in_140, &returned_140, &floating_out_140);
    memcpy(fpr, floating_out_140.fpr, sizeof floating_out_140.fpr);
    condition = floating_out_140.condition;
    gpr[1] = returned_140.at;
    gpr[2] = returned_140.v0;
    gpr[3] = returned_140.v1;
    gpr[4] = returned_140.a0;
    gpr[5] = returned_140.a1;
    gpr[6] = returned_140.a2;
    gpr[7] = returned_140.a3;
    gpr[8] = returned_140.t0;
    gpr[9] = returned_140.t1;
    gpr[10] = returned_140.t2;
    gpr[11] = returned_140.t3;
    gpr[12] = returned_140.t4;
    gpr[13] = returned_140.t5;
    gpr[14] = returned_140.t6;
    gpr[15] = returned_140.t7;
    gpr[24] = returned_140.t8;
    gpr[25] = returned_140.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    goto block_150;
    block_145: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08897f90u;
    gpr[5] = gpr[5] + (86u);
    const uint32_t arguments_146[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_146;
    mhx_floating_registers floating_in_146;
    memcpy(floating_in_146.fpr, fpr, sizeof fpr);
    floating_in_146.condition = condition;
    mhx_floating_return floating_out_146;
    environment->call(memory->context, 0x08804544u, 0x08897f90u, sp, arguments_146, &floating_in_146, &returned_146, &floating_out_146);
    memcpy(fpr, floating_out_146.fpr, sizeof floating_out_146.fpr);
    condition = floating_out_146.condition;
    gpr[1] = returned_146.at;
    gpr[2] = returned_146.v0;
    gpr[3] = returned_146.v1;
    gpr[4] = returned_146.a0;
    gpr[5] = returned_146.a1;
    gpr[6] = returned_146.a2;
    gpr[7] = returned_146.a3;
    gpr[8] = returned_146.t0;
    gpr[9] = returned_146.t1;
    gpr[10] = returned_146.t2;
    gpr[11] = returned_146.t3;
    gpr[12] = returned_146.t4;
    gpr[13] = returned_146.t5;
    gpr[14] = returned_146.t6;
    gpr[15] = returned_146.t7;
    gpr[24] = returned_146.t8;
    gpr[25] = returned_146.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    block_150: ;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    block_151: ;
    fpr[20] = memory->read(memory->context, sp + 0x1cu, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08952de8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    fpr[12] = memory->read(memory->context, gpr[5] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    memory->write(memory->context, sp + 40u, 4u, gpr[16]);
    gpr[7] = fpr[12];
    gpr[16] = gpr[6] & 0xffffu;
    fpr[14] = memory->read(memory->context, gpr[5] + 0x8u, 4u);
    gpr[6] = fpr[13];
    memory->write(memory->context, sp + 0x1cu, 4u, gpr[7]);
    gpr[5] = fpr[14];
    memory->write(memory->context, sp + 0x20u, 4u, gpr[6]);
    gpr[4] = gpr[4] & 0xffu;
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    int take_branch_13 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    memory->write(memory->context, sp + 0x24u, 4u, gpr[5]);
    if (take_branch_13) {
        goto block_22;
    }
    int take_branch_15 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    gpr[5] = sp + (28u);
    if (take_branch_15) {
        goto block_38;
    }
    gpr[4] = 0u | 0u;
    gpr[31] = 0x08952e38u;
    gpr[6] = gpr[16] | 0u;
    const uint32_t arguments_18[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_18;
    mhx_floating_registers floating_in_18;
    memcpy(floating_in_18.fpr, fpr, sizeof fpr);
    floating_in_18.condition = condition;
    mhx_floating_return floating_out_18;
    environment->call(memory->context, 0x0894d068u, 0x08952e38u, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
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
    gpr[16] = gpr[2] | 0u;
    goto block_39;
    block_22: ;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    int take_branch_23 = gpr[5] != 0u;
    gpr[5] = sp + (28u);
    if (take_branch_23) {
        goto block_33;
    }
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    int take_branch_26 = gpr[4] == 0u;
    gpr[5] = sp + (28u);
    if (take_branch_26) {
        goto block_38;
    }
    gpr[4] = 0u | 0x19u;
    gpr[31] = 0x08952e64u;
    gpr[6] = gpr[16] | 0u;
    const uint32_t arguments_29[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_29;
    mhx_floating_registers floating_in_29;
    memcpy(floating_in_29.fpr, fpr, sizeof fpr);
    floating_in_29.condition = condition;
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x0894d068u, 0x08952e64u, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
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
    gpr[16] = gpr[2] | 0u;
    goto block_39;
    block_33: ;
    gpr[4] = 0u | 0x1u;
    gpr[31] = 0x08952e78u;
    gpr[6] = gpr[16] | 0u;
    const uint32_t arguments_34[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_34;
    mhx_floating_registers floating_in_34;
    memcpy(floating_in_34.fpr, fpr, sizeof fpr);
    floating_in_34.condition = condition;
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x0894d068u, 0x08952e78u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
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
    gpr[16] = gpr[2] | 0u;
    goto block_39;
    block_38: ;
    gpr[16] = 0u | 0x0u;
    block_39: ;
    int take_branch_39 = gpr[16] == 0u;
    gpr[4] = 0x08a20000u;
    if (take_branch_39) {
        goto block_59;
    }
    gpr[4] = gpr[4] + (30784u);
    gpr[31] = 0x08952e98u;
    gpr[4] = gpr[4] + (56u);
    const uint32_t arguments_42[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_42;
    mhx_floating_registers floating_in_42;
    memcpy(floating_in_42.fpr, fpr, sizeof fpr);
    floating_in_42.condition = condition;
    mhx_floating_return floating_out_42;
    environment->call(memory->context, 0x08922efcu, 0x08952e98u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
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
    gpr[5] = gpr[2] & 0x1u;
    int take_branch_45 = gpr[5] == 0u;
    gpr[4] = sp + (28u);
    if (take_branch_45) {
        goto block_54;
    }
    gpr[6] = gpr[4] | 0u;
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08952eb8u;
    gpr[5] = gpr[5] + (30u);
    const uint32_t arguments_50[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_50;
    mhx_floating_registers floating_in_50;
    memcpy(floating_in_50.fpr, fpr, sizeof fpr);
    floating_in_50.condition = condition;
    mhx_floating_return floating_out_50;
    environment->call(memory->context, 0x0880462cu, 0x08952eb8u, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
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
    goto block_59;
    block_54: ;
    gpr[6] = gpr[4] | 0u;
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08952ed4u;
    gpr[5] = gpr[5] + (31u);
    const uint32_t arguments_57[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_57;
    mhx_floating_registers floating_in_57;
    memcpy(floating_in_57.fpr, fpr, sizeof fpr);
    floating_in_57.condition = condition;
    mhx_floating_return floating_out_57;
    environment->call(memory->context, 0x0880462cu, 0x08952ed4u, sp, arguments_57, &floating_in_57, &returned_57, &floating_out_57);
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
    gpr[2] = gpr[16] | 0u;
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0894f5d0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 112u;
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
        [21] = in->base.saved[5],
        [22] = in->base.saved[6],
        [23] = in->base.saved[7],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    uint32_t visits_47 = 0u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    gpr[5] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    gpr[4] = fpr[13];
    memory->write(memory->context, sp + 0x1cu, 4u, gpr[5]);
    memory->write(memory->context, sp + 0x20u, 4u, gpr[4]);
    gpr[4] = 0x08a20000u;
    memory->write(memory->context, sp + 92u, 4u, gpr[22]);
    gpr[22] = gpr[4] + (30784u);
    gpr[4] = 0xbe190000u;
    gpr[5] = fpr[14];
    gpr[4] = gpr[4] | 0x999au;
    memory->write(memory->context, sp + 0x34u, 4u, fpr[24]);
    memory->write(memory->context, sp + 0x24u, 4u, gpr[5]);
    fpr[24] = gpr[4];
    fpr[15] = memory->read(memory->context, sp + 0x1cu, 4u);
    gpr[4] = 0x4f800000u;
    memory->write(memory->context, sp + 0x30u, 4u, fpr[22]);
    memory->write(memory->context, sp + 0x40u, 4u, fpr[30]);
    fpr[22] = gpr[4];
    fpr[30] = memory->read(memory->context, sp + 0x20u, 4u);
    memory->write(memory->context, sp + 0x3cu, 4u, fpr[28]);
    memory->write(memory->context, sp + 80u, 4u, gpr[19]);
    memory->write(memory->context, sp + 88u, 4u, gpr[21]);
    fpr[28] = memory->read(memory->context, sp + 0x24u, 4u);
    gpr[19] = 0x089d0000u;
    gpr[21] = 0x00050000u;
    gpr[4] = 0x3f800000u;
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x38u, 4u, fpr[26]);
    memory->write(memory->context, sp + 68u, 4u, gpr[16]);
    memory->write(memory->context, sp + 84u, 4u, gpr[20]);
    memory->write(memory->context, sp + 96u, 4u, gpr[23]);
    fpr[26] = 0u;
    gpr[16] = 0u | 0x0u;
    fpr[20] = gpr[4];
    gpr[20] = 0u | 0x6u;
    memory->write(memory->context, sp + 0x28u, 4u, fpr[15]);
    gpr[23] = 0u | 0x2u;
    gpr[22] = gpr[22] + (56u);
    gpr[19] = gpr[19] - 4536u;
    gpr[21] = gpr[21] - 32764u;
    memory->write(memory->context, sp + 72u, 4u, gpr[17]);
    memory->write(memory->context, sp + 76u, 4u, gpr[18]);
    memory->write(memory->context, sp + 100u, 4u, gpr[31]);
    block_47: ;
    if (++visits_47 > 32u) abort();
    gpr[17] = 0u | 0x0u;
    gpr[31] = 0x0894f698u;
    gpr[4] = 0u | 0x140u;
    const uint32_t arguments_48[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_48;
    mhx_floating_registers floating_in_48;
    memcpy(floating_in_48.fpr, fpr, sizeof fpr);
    floating_in_48.condition = condition;
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x088052c8u, 0x0894f698u, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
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
    gpr[18] = gpr[2] | 0u;
    int take_branch_51 = gpr[18] == 0u;
    if (take_branch_51) {
        goto block_57;
    }
    gpr[31] = 0x0894f6acu;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_53[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_53;
    mhx_floating_registers floating_in_53;
    memcpy(floating_in_53.fpr, fpr, sizeof fpr);
    floating_in_53.condition = condition;
    mhx_floating_return floating_out_53;
    environment->call(memory->context, 0x088074acu, 0x0894f6acu, sp, arguments_53, &floating_in_53, &returned_53, &floating_out_53);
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
    memory->write(memory->context, gpr[18] + 0xb0u, 4u, gpr[19]);
    gpr[17] = gpr[18] | 0u;
    block_57: ;
    int take_branch_57 = gpr[17] == 0u;
    if (take_branch_57) {
        goto block_113;
    }
    memory->write(memory->context, gpr[17] + 0x69u, 1u, gpr[20] & 0xffu);
    gpr[4] = fpr[30];
    fpr[12] = memory->read(memory->context, sp + 0x28u, 4u);
    gpr[5] = fpr[28];
    memory->write(memory->context, gpr[17] + 0x6bu, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[17] + 0x98u, 4u, gpr[21]);
    gpr[6] = fpr[12];
    gpr[7] = gpr[17] + (44u);
    memory->write(memory->context, gpr[7] + 0x0u, 4u, gpr[6]);
    memory->write(memory->context, gpr[7] + 0x4u, 4u, gpr[4]);
    memory->write(memory->context, gpr[7] + 0x8u, 4u, gpr[5]);
    gpr[31] = 0x0894f6f0u;
    gpr[4] = gpr[22] | 0u;
    const uint32_t arguments_70[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_70;
    mhx_floating_registers floating_in_70;
    memcpy(floating_in_70.fpr, fpr, sizeof fpr);
    floating_in_70.condition = condition;
    mhx_floating_return floating_out_70;
    environment->call(memory->context, 0x08922efcu, 0x0894f6f0u, sp, arguments_70, &floating_in_70, &returned_70, &floating_out_70);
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
    gpr[4] = gpr[2] & 0xffffu;
    gpr[4] = gpr[4] >> 16u;
    fpr[12] = gpr[4];
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    int take_branch_76 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_76) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[22]));
        goto block_78;
    }
    block_78: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[20]));
    gpr[4] = gpr[16] & 0x1u;
    int take_branch_80 = gpr[4] == 0u;
    memory->write(memory->context, gpr[17] + 0x44u, 4u, fpr[12]);
    if (take_branch_80) {
        goto block_85;
    }
    fpr[12] = memory->read(memory->context, gpr[17] + 0x44u, 4u);
    fpr[12] = fpr[12] ^ 0x80000000u;
    memory->write(memory->context, gpr[17] + 0x44u, 4u, fpr[12]);
    block_85: ;
    gpr[31] = 0x0894f72cu;
    gpr[4] = gpr[22] | 0u;
    const uint32_t arguments_85[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_85;
    mhx_floating_registers floating_in_85;
    memcpy(floating_in_85.fpr, fpr, sizeof fpr);
    floating_in_85.condition = condition;
    mhx_floating_return floating_out_85;
    environment->call(memory->context, 0x08922efcu, 0x0894f72cu, sp, arguments_85, &floating_in_85, &returned_85, &floating_out_85);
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
    gpr[4] = gpr[2] & 0xffffu;
    gpr[4] = gpr[4] >> 16u;
    fpr[12] = gpr[4];
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    int take_branch_91 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_91) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[22]));
        goto block_93;
    }
    block_93: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[20]));
    memory->write(memory->context, gpr[17] + 0x50u, 4u, fpr[26]);
    memory->write(memory->context, gpr[17] + 0x54u, 4u, fpr[24]);
    gpr[4] = gpr[22] | 0u;
    gpr[31] = 0x0894f75cu;
    memory->write(memory->context, gpr[17] + 0x48u, 4u, fpr[12]);
    const uint32_t arguments_97[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_97;
    mhx_floating_registers floating_in_97;
    memcpy(floating_in_97.fpr, fpr, sizeof fpr);
    floating_in_97.condition = condition;
    mhx_floating_return floating_out_97;
    environment->call(memory->context, 0x08922efcu, 0x0894f75cu, sp, arguments_97, &floating_in_97, &returned_97, &floating_out_97);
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
    gpr[4] = gpr[2] & 0xffffu;
    memory->write(memory->context, gpr[17] + 0x60u, 2u, gpr[4] & 0xffffu);
    gpr[31] = 0x0894f76cu;
    gpr[4] = gpr[22] | 0u;
    const uint32_t arguments_101[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_101;
    mhx_floating_registers floating_in_101;
    memcpy(floating_in_101.fpr, fpr, sizeof fpr);
    floating_in_101.condition = condition;
    mhx_floating_return floating_out_101;
    environment->call(memory->context, 0x08922efcu, 0x0894f76cu, sp, arguments_101, &floating_in_101, &returned_101, &floating_out_101);
    memcpy(fpr, floating_out_101.fpr, sizeof floating_out_101.fpr);
    condition = floating_out_101.condition;
    gpr[1] = returned_101.at;
    gpr[2] = returned_101.v0;
    gpr[3] = returned_101.v1;
    gpr[4] = returned_101.a0;
    gpr[5] = returned_101.a1;
    gpr[6] = returned_101.a2;
    gpr[7] = returned_101.a3;
    gpr[8] = returned_101.t0;
    gpr[9] = returned_101.t1;
    gpr[10] = returned_101.t2;
    gpr[11] = returned_101.t3;
    gpr[12] = returned_101.t4;
    gpr[13] = returned_101.t5;
    gpr[14] = returned_101.t6;
    gpr[15] = returned_101.t7;
    gpr[24] = returned_101.t8;
    gpr[25] = returned_101.t9;
    gpr[4] = gpr[2] & 0xffffu;
    memory->write(memory->context, gpr[17] + 0x62u, 2u, gpr[4] & 0xffffu);
    gpr[31] = 0x0894f77cu;
    gpr[4] = gpr[22] | 0u;
    const uint32_t arguments_105[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_105;
    mhx_floating_registers floating_in_105;
    memcpy(floating_in_105.fpr, fpr, sizeof fpr);
    floating_in_105.condition = condition;
    mhx_floating_return floating_out_105;
    environment->call(memory->context, 0x08922efcu, 0x0894f77cu, sp, arguments_105, &floating_in_105, &returned_105, &floating_out_105);
    memcpy(fpr, floating_out_105.fpr, sizeof floating_out_105.fpr);
    condition = floating_out_105.condition;
    gpr[1] = returned_105.at;
    gpr[2] = returned_105.v0;
    gpr[3] = returned_105.v1;
    gpr[4] = returned_105.a0;
    gpr[5] = returned_105.a1;
    gpr[6] = returned_105.a2;
    gpr[7] = returned_105.a3;
    gpr[8] = returned_105.t0;
    gpr[9] = returned_105.t1;
    gpr[10] = returned_105.t2;
    gpr[11] = returned_105.t3;
    gpr[12] = returned_105.t4;
    gpr[13] = returned_105.t5;
    gpr[14] = returned_105.t6;
    gpr[15] = returned_105.t7;
    gpr[24] = returned_105.t8;
    gpr[25] = returned_105.t9;
    gpr[4] = gpr[2] & 0xffffu;
    memory->write(memory->context, gpr[17] + 0x64u, 2u, gpr[4] & 0xffffu);
    gpr[16] = gpr[16] + (1u);
    gpr[4] = (gpr[16] ^ 0x80000000u) < 0x80000004u;
    int take_branch_111 = gpr[4] != 0u;
    memory->write(memory->context, gpr[17] + 0x71u, 1u, gpr[23] & 0xffu);
    if (take_branch_111) {
        goto block_47;
    }
    block_113: ;
    gpr[2] = gpr[16] | 0u;
    fpr[20] = memory->read(memory->context, sp + 0x2cu, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x30u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0x34u, 4u);
    fpr[26] = memory->read(memory->context, sp + 0x38u, 4u);
    fpr[28] = memory->read(memory->context, sp + 0x3cu, 4u);
    fpr[30] = memory->read(memory->context, sp + 0x40u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
    (void)memory->read(memory->context, sp + 92u, 4u);
    (void)memory->read(memory->context, sp + 96u, 4u);
    (void)memory->read(memory->context, sp + 100u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0885c1d8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_27 = 0u;
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    memory->write(memory->context, sp + 40u, 4u, gpr[18]);
    gpr[16] = gpr[4] | 0u;
    gpr[18] = 0u | 0x0u;
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    gpr[31] = 0x0885c1fcu;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_7[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_7;
    mhx_floating_registers floating_in_7;
    memcpy(floating_in_7.fpr, fpr, sizeof fpr);
    floating_in_7.condition = condition;
    mhx_floating_return floating_out_7;
    environment->call(memory->context, 0x08805638u, 0x0885c1fcu, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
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
    gpr[17] = gpr[2] | 0u;
    int take_branch_10 = gpr[17] == 0u;
    if (take_branch_10) {
        goto block_36;
    }
    gpr[31] = 0x0885c210u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_12[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_12;
    mhx_floating_registers floating_in_12;
    memcpy(floating_in_12.fpr, fpr, sizeof fpr);
    floating_in_12.condition = condition;
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x0880cd58u, 0x0885c210u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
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
    block_27: ;
    if (++visits_27 > 32u) abort();
    memory->write(memory->context, gpr[4] + 0x334u, 4u, 0u);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = gpr[5] < 0x00000008u;
    int take_branch_30 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_30) {
        goto block_27;
    }
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 16536u;
    memory->write(memory->context, gpr[17] + 0xb0u, 4u, gpr[4]);
    gpr[18] = gpr[17] | 0u;
    block_36: ;
    int take_branch_36 = gpr[18] == 0u;
    memory->write(memory->context, gpr[16] + 0x74u, 4u, gpr[18]);
    if (take_branch_36) {
        goto block_95;
    }
    memory->write(memory->context, gpr[18] + 0x70u, 4u, gpr[16]);
    gpr[4] = memory->read(memory->context, gpr[16] + (116u), 4u);
    int take_branch_40 = gpr[4] == 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_40) {
        goto block_96;
    }
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[14] = 0u;
    gpr[17] = 0u | 0x1u;
    fpr[15] = fpr[14];
    gpr[6] = 0x41a00000u;
    fpr[16] = fpr[14];
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    fpr[12] = gpr[6];
    gpr[4] = gpr[4] | 0x1u;
    fpr[17] = fpr[14];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    gpr[6] = 0x41c80000u;
    gpr[5] = gpr[16] + (708u);
    fpr[13] = gpr[6];
    gpr[31] = 0x0885c2c0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_56[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_56;
    mhx_floating_registers floating_in_56;
    memcpy(floating_in_56.fpr, fpr, sizeof fpr);
    floating_in_56.condition = condition;
    mhx_floating_return floating_out_56;
    environment->call(memory->context, 0x0880dbfcu, 0x0885c2c0u, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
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
    gpr[4] = 0u | 0x40u;
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[4] & 0xffffu);
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[17] & 0xffu);
    gpr[5] = 0u | 0x7u;
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[5] & 0xffu);
    gpr[31] = 0x0885c2e4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_65[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_65;
    mhx_floating_registers floating_in_65;
    memcpy(floating_in_65.fpr, fpr, sizeof fpr);
    floating_in_65.condition = condition;
    mhx_floating_return floating_out_65;
    environment->call(memory->context, 0x08806918u, 0x0885c2e4u, sp, arguments_65, &floating_in_65, &returned_65, &floating_out_65);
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
    gpr[31] = 0x0885c2ecu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_67[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_67;
    mhx_floating_registers floating_in_67;
    memcpy(floating_in_67.fpr, fpr, sizeof fpr);
    floating_in_67.condition = condition;
    mhx_floating_return floating_out_67;
    environment->call(memory->context, 0x08806dd4u, 0x0885c2ecu, sp, arguments_67, &floating_in_67, &returned_67, &floating_out_67);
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
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[17] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x0885c304u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_73[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_73;
    mhx_floating_registers floating_in_73;
    memcpy(floating_in_73.fpr, fpr, sizeof fpr);
    floating_in_73.condition = condition;
    mhx_floating_return floating_out_73;
    environment->call(memory->context, 0x0880701cu, 0x0885c304u, sp, arguments_73, &floating_in_73, &returned_73, &floating_out_73);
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
    gpr[31] = 0x0885c30cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_75[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_75;
    mhx_floating_registers floating_in_75;
    memcpy(floating_in_75.fpr, fpr, sizeof fpr);
    floating_in_75.condition = condition;
    mhx_floating_return floating_out_75;
    environment->call(memory->context, 0x08807100u, 0x0885c30cu, sp, arguments_75, &floating_in_75, &returned_75, &floating_out_75);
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
    gpr[4] = 0u | 0x4000u;
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    gpr[5] = 0x3f7a0000u;
    gpr[5] = gpr[5] | 0xe148u;
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[4] & 0xffffu);
    fpr[12] = gpr[5];
    gpr[4] = 0xbe190000u;
    gpr[4] = gpr[4] | 0x999au;
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    fpr[12] = gpr[4];
    gpr[4] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    int take_branch_88 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    if (take_branch_88) {
        goto block_103;
    }
    int take_branch_90 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    gpr[4] = 0u | 0x24u;
    if (take_branch_90) {
        goto block_109;
    }
    memory->write(memory->context, gpr[16] + 0x7cu, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x80u, 4u, gpr[4]);
    goto block_109;
    block_95: ;
    gpr[4] = 0u | 0x3u;
    block_96: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_103: ;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    int take_branch_104 = gpr[4] == 0u;
    gpr[4] = 0u | 0x24u;
    if (take_branch_104) {
        goto block_109;
    }
    gpr[5] = 0u | 0x21u;
    memory->write(memory->context, gpr[16] + 0x7cu, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x80u, 4u, gpr[5]);
    block_109: ;
    memory->write(memory->context, gpr[16] + 0x78u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x88u, 2u, 0u & 0xffffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08935418(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 0x20u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 44u, 4u, in->base.base.ra);
    int take_branch_7 = (value_4 ^ 0x80000000u) > 0x80000000u;
    if (take_branch_7) {
        uint32_t value_9 = (value_4 ^ 0x80000000u) < 0x80000002u;
        int take_branch_13 = value_9 != 0u;
        if (take_branch_13) {
            uint32_t value_15 = (memory->read(memory->context, value_3 + (219u), 1u) & 0xffu);
            int take_branch_34 = value_15 == 0u;
            uint32_t value_36 = value_3 | 0u;
            if (take_branch_34) {
                uint32_t value_79 = memory->read(memory->context, sp + 0x20u, 4u);
                (void)memory->read(memory->context, sp + 36u, 4u);
                (void)memory->read(memory->context, sp + 40u, 4u);
                (void)memory->read(memory->context, sp + 44u, 4u);
                in->floating.fpr[20] = value_79;
                return in->base.base.registers.v0;
            }
            uint32_t value_37 = 0u | 0u;
            uint32_t value_38 = 0u | 0u;
            uint32_t value_40 = 0u | 0x10u;
            const uint32_t arguments_38[4] = { value_36, value_37, value_38, value_40 };
            mhx_call_registers returned_38;
            const mhx_floating_registers floating_in_38 = {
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
            mhx_floating_return floating_out_38;
            environment->call(memory->context, 0x0880701cu, 0x089354b8u, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
            uint32_t value_41 = memory->read(memory->context, value_3 + 0x44u, 4u);
            uint32_t value_42 = 0u;
            uint32_t value_43 = 0x3f000000u;
            uint32_t value_44 = value_43;
            uint32_t value_45 = 0x3fc00000u;
            uint32_t value_46 = mhx_bits32(mhx_float32(value_41) + mhx_float32(value_44));
            uint32_t value_47 = 0u | 0x1u;
            memory->write(memory->context, value_3 + 0x25u, 1u, value_47 & 0xffu);
            memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
            uint32_t value_50 = 0x08a20000u;
            uint32_t value_51 = value_50 + (30784u);
            memory->write(memory->context, value_3 + 0x44u, 4u, value_46);
            memory->write(memory->context, value_51 + 0xd0u, 4u, value_42);
            uint32_t value_54 = value_45;
            uint32_t value_55 = 0xbf800000u;
            memory->write(memory->context, value_51 + 0xd4u, 4u, value_54);
            uint32_t value_57 = value_55;
            memory->write(memory->context, value_51 + 0xd8u, 4u, value_57);
            uint32_t value_59 = value_3 + (240u);
            uint32_t value_61 = 0u | 0u;
            const uint32_t arguments_59[4] = { value_61, value_59, returned_38.a2, returned_38.a3 };
            mhx_call_registers returned_59;
            const mhx_floating_registers floating_in_59 = {
                {
                    floating_out_38.fpr[0], floating_out_38.fpr[1], floating_out_38.fpr[2], floating_out_38.fpr[3],
                    floating_out_38.fpr[4], floating_out_38.fpr[5], floating_out_38.fpr[6], floating_out_38.fpr[7],
                    floating_out_38.fpr[8], floating_out_38.fpr[9], floating_out_38.fpr[10], floating_out_38.fpr[11],
                    value_57, value_44, floating_out_38.fpr[14], floating_out_38.fpr[15],
                    floating_out_38.fpr[16], floating_out_38.fpr[17], floating_out_38.fpr[18], floating_out_38.fpr[19],
                    value_42, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_38.condition,
            };
            mhx_floating_return floating_out_59;
            environment->call(memory->context, 0x08845d40u, 0x0893550cu, sp, arguments_59, &floating_in_59, &returned_59, &floating_out_59);
            uint32_t value_62 = returned_59.v0 | 0u;
            memory->write(memory->context, value_3 + 0x78u, 4u, value_62);
            uint32_t value_64 = memory->read(memory->context, value_62 + (8u), 4u);
            uint32_t value_65 = value_62 | 0u;
            memory->write(memory->context, value_3 + 0xa4u, 4u, value_64);
            const uint32_t arguments_65[4] = { value_65, value_64, returned_59.a2, returned_59.a3 };
            mhx_call_registers returned_65;
            const mhx_floating_registers floating_in_65 = {
                {
                    floating_out_59.fpr[0], floating_out_59.fpr[1], floating_out_59.fpr[2], floating_out_59.fpr[3],
                    floating_out_59.fpr[4], floating_out_59.fpr[5], floating_out_59.fpr[6], floating_out_59.fpr[7],
                    floating_out_59.fpr[8], floating_out_59.fpr[9], floating_out_59.fpr[10], floating_out_59.fpr[11],
                    floating_out_59.fpr[12], floating_out_59.fpr[13], floating_out_59.fpr[14], floating_out_59.fpr[15],
                    floating_out_59.fpr[16], floating_out_59.fpr[17], floating_out_59.fpr[18], floating_out_59.fpr[19],
                    value_42, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_59.condition,
            };
            mhx_floating_return floating_out_65;
            environment->call(memory->context, 0x08846080u, 0x08935524u, sp, arguments_65, &floating_in_65, &returned_65, &floating_out_65);
            uint32_t value_68 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
            uint32_t value_69 = value_42;
            uint32_t value_70 = 0x40f00000u;
            uint32_t value_71 = value_70;
            uint32_t value_72 = value_68 << 16u;
            uint32_t value_73 = 0x41700000u;
            uint32_t value_74 = value_62 + (708u);
            uint32_t value_75 = value_73;
            uint32_t value_76 = value_3 | 0u;
            uint32_t value_78 = ((value_72 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
            const uint32_t arguments_76[4] = { value_76, value_74, value_78, value_73 };
            mhx_call_registers returned_76;
            const mhx_floating_registers floating_in_76 = {
                {
                    floating_out_65.fpr[0], floating_out_65.fpr[1], floating_out_65.fpr[2], floating_out_65.fpr[3],
                    floating_out_65.fpr[4], floating_out_65.fpr[5], floating_out_65.fpr[6], floating_out_65.fpr[7],
                    floating_out_65.fpr[8], floating_out_65.fpr[9], floating_out_65.fpr[10], floating_out_65.fpr[11],
                    value_69, value_71, value_75, floating_out_65.fpr[15],
                    floating_out_65.fpr[16], floating_out_65.fpr[17], floating_out_65.fpr[18], floating_out_65.fpr[19],
                    value_42, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_65.condition,
            };
            mhx_floating_return floating_out_76;
            environment->call(memory->context, 0x0880dcb0u, 0x08935550u, sp, arguments_76, &floating_in_76, &returned_76, &floating_out_76);
            uint32_t value_79 = memory->read(memory->context, sp + 0x20u, 4u);
            (void)memory->read(memory->context, sp + 36u, 4u);
            (void)memory->read(memory->context, sp + 40u, 4u);
            (void)memory->read(memory->context, sp + 44u, 4u);
            in->floating.fpr[0] = floating_out_76.fpr[0];
            in->floating.fpr[1] = floating_out_76.fpr[1];
            in->floating.fpr[2] = floating_out_76.fpr[2];
            in->floating.fpr[3] = floating_out_76.fpr[3];
            in->floating.fpr[4] = floating_out_76.fpr[4];
            in->floating.fpr[5] = floating_out_76.fpr[5];
            in->floating.fpr[6] = floating_out_76.fpr[6];
            in->floating.fpr[7] = floating_out_76.fpr[7];
            in->floating.fpr[8] = floating_out_76.fpr[8];
            in->floating.fpr[9] = floating_out_76.fpr[9];
            in->floating.fpr[10] = floating_out_76.fpr[10];
            in->floating.fpr[11] = floating_out_76.fpr[11];
            in->floating.fpr[12] = floating_out_76.fpr[12];
            in->floating.fpr[13] = floating_out_76.fpr[13];
            in->floating.fpr[14] = floating_out_76.fpr[14];
            in->floating.fpr[15] = floating_out_76.fpr[15];
            in->floating.fpr[16] = floating_out_76.fpr[16];
            in->floating.fpr[17] = floating_out_76.fpr[17];
            in->floating.fpr[18] = floating_out_76.fpr[18];
            in->floating.fpr[19] = floating_out_76.fpr[19];
            in->floating.fpr[20] = value_79;
            in->floating.condition = floating_out_76.condition;
            return returned_76.v0;
        }
        uint32_t value_79 = memory->read(memory->context, sp + 0x20u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        in->floating.fpr[20] = value_79;
        return in->base.base.registers.v0;
    }
    int take_branch_9 = (value_4 ^ 0x80000000u) < 0x80000000u;
    if (take_branch_9) {
        uint32_t value_79 = memory->read(memory->context, sp + 0x20u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        in->floating.fpr[20] = value_79;
        return in->base.base.registers.v0;
    }
    uint32_t value_19 = value_3 | 0u;
    const uint32_t arguments_17[4] = { value_19, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_17;
    const mhx_floating_registers floating_in_17 = {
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
    mhx_floating_return floating_out_17;
    environment->call(memory->context, 0x0880b9b4u, 0x08935464u, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
    int take_branch_19 = returned_17.v0 == 0u;
    uint32_t value_21 = value_3 | 0u;
    if (take_branch_19) {
        uint32_t value_79 = memory->read(memory->context, sp + 0x20u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        in->floating.fpr[0] = floating_out_17.fpr[0];
        in->floating.fpr[1] = floating_out_17.fpr[1];
        in->floating.fpr[2] = floating_out_17.fpr[2];
        in->floating.fpr[3] = floating_out_17.fpr[3];
        in->floating.fpr[4] = floating_out_17.fpr[4];
        in->floating.fpr[5] = floating_out_17.fpr[5];
        in->floating.fpr[6] = floating_out_17.fpr[6];
        in->floating.fpr[7] = floating_out_17.fpr[7];
        in->floating.fpr[8] = floating_out_17.fpr[8];
        in->floating.fpr[9] = floating_out_17.fpr[9];
        in->floating.fpr[10] = floating_out_17.fpr[10];
        in->floating.fpr[11] = floating_out_17.fpr[11];
        in->floating.fpr[12] = floating_out_17.fpr[12];
        in->floating.fpr[13] = floating_out_17.fpr[13];
        in->floating.fpr[14] = floating_out_17.fpr[14];
        in->floating.fpr[15] = floating_out_17.fpr[15];
        in->floating.fpr[16] = floating_out_17.fpr[16];
        in->floating.fpr[17] = floating_out_17.fpr[17];
        in->floating.fpr[18] = floating_out_17.fpr[18];
        in->floating.fpr[19] = floating_out_17.fpr[19];
        in->floating.fpr[20] = value_79;
        in->floating.condition = floating_out_17.condition;
        return returned_17.v0;
    }
    uint32_t value_22 = 0u | 0x1u;
    uint32_t value_23 = 0u | 0x1u;
    uint32_t value_25 = 0u | 0x10u;
    const uint32_t arguments_23[4] = { value_21, value_22, value_23, value_25 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
        {
            floating_out_17.fpr[0], floating_out_17.fpr[1], floating_out_17.fpr[2], floating_out_17.fpr[3],
            floating_out_17.fpr[4], floating_out_17.fpr[5], floating_out_17.fpr[6], floating_out_17.fpr[7],
            floating_out_17.fpr[8], floating_out_17.fpr[9], floating_out_17.fpr[10], floating_out_17.fpr[11],
            floating_out_17.fpr[12], floating_out_17.fpr[13], floating_out_17.fpr[14], floating_out_17.fpr[15],
            floating_out_17.fpr[16], floating_out_17.fpr[17], floating_out_17.fpr[18], floating_out_17.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_17.condition,
    };
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x0880701cu, 0x0893547cu, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_26 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    uint32_t value_27 = 0x00010000u;
    uint32_t value_28 = value_26 + (1u);
    memory->write(memory->context, value_3 + 0x26u, 1u, value_28 & 0xffu);
    uint32_t value_30 = value_27 + (51u);
    uint32_t value_32 = value_3 | 0u;
    const uint32_t arguments_30[4] = { value_32, value_30, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_30;
    const mhx_floating_registers floating_in_30 = {
        {
            floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
            floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
            floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
            floating_out_23.fpr[12], floating_out_23.fpr[13], floating_out_23.fpr[14], floating_out_23.fpr[15],
            floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_23.condition,
    };
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x08804544u, 0x08935498u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    uint32_t value_79 = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    in->floating.fpr[0] = floating_out_30.fpr[0];
    in->floating.fpr[1] = floating_out_30.fpr[1];
    in->floating.fpr[2] = floating_out_30.fpr[2];
    in->floating.fpr[3] = floating_out_30.fpr[3];
    in->floating.fpr[4] = floating_out_30.fpr[4];
    in->floating.fpr[5] = floating_out_30.fpr[5];
    in->floating.fpr[6] = floating_out_30.fpr[6];
    in->floating.fpr[7] = floating_out_30.fpr[7];
    in->floating.fpr[8] = floating_out_30.fpr[8];
    in->floating.fpr[9] = floating_out_30.fpr[9];
    in->floating.fpr[10] = floating_out_30.fpr[10];
    in->floating.fpr[11] = floating_out_30.fpr[11];
    in->floating.fpr[12] = floating_out_30.fpr[12];
    in->floating.fpr[13] = floating_out_30.fpr[13];
    in->floating.fpr[14] = floating_out_30.fpr[14];
    in->floating.fpr[15] = floating_out_30.fpr[15];
    in->floating.fpr[16] = floating_out_30.fpr[16];
    in->floating.fpr[17] = floating_out_30.fpr[17];
    in->floating.fpr[18] = floating_out_30.fpr[18];
    in->floating.fpr[19] = floating_out_30.fpr[19];
    in->floating.fpr[20] = value_79;
    in->floating.condition = floating_out_30.condition;
    return returned_30.v0;
}

uint32_t mhx_0894fbf4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        [18] = in->base.saved[2],
        [19] = in->base.saved[3],
        [20] = in->base.saved[4],
        [21] = in->base.saved[5],
        [22] = in->base.saved[6],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    uint32_t visits_44 = 0u;
    gpr[4] = 0x08a20000u;
    gpr[4] = memory->read(memory->context, gpr[4] + (31232u), 4u);
    gpr[4] = gpr[4] + (44u);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    gpr[6] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    gpr[4] = fpr[13];
    memory->write(memory->context, sp + 0x10u, 4u, gpr[6]);
    memory->write(memory->context, sp + 0x14u, 4u, gpr[4]);
    gpr[4] = 0xbe190000u;
    gpr[4] = gpr[4] | 0x999au;
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[28]);
    fpr[28] = gpr[4];
    memory->write(memory->context, sp + 0x1cu, 4u, fpr[20]);
    gpr[4] = 0x40000000u;
    fpr[20] = gpr[4];
    memory->write(memory->context, sp + 0x20u, 4u, fpr[22]);
    gpr[4] = 0x4f800000u;
    gpr[5] = 0x08a20000u;
    fpr[22] = gpr[4];
    memory->write(memory->context, sp + 60u, 4u, gpr[19]);
    memory->write(memory->context, sp + 64u, 4u, gpr[20]);
    gpr[6] = fpr[14];
    gpr[20] = gpr[5] + (30784u);
    gpr[19] = 0x089d0000u;
    gpr[4] = 0x3f800000u;
    memory->write(memory->context, sp + 0x24u, 4u, fpr[24]);
    memory->write(memory->context, sp + 0x28u, 4u, fpr[26]);
    memory->write(memory->context, sp + 48u, 4u, gpr[16]);
    memory->write(memory->context, sp + 68u, 4u, gpr[21]);
    memory->write(memory->context, sp + 72u, 4u, gpr[22]);
    fpr[26] = 0u;
    memory->write(memory->context, sp + 0x18u, 4u, gpr[6]);
    fpr[24] = gpr[4];
    gpr[16] = 0u | 0x0u;
    gpr[20] = gpr[20] + (56u);
    gpr[21] = 0u | 0x6u;
    gpr[22] = 0u | 0x2u;
    gpr[19] = gpr[19] - 4536u;
    memory->write(memory->context, sp + 52u, 4u, gpr[17]);
    memory->write(memory->context, sp + 56u, 4u, gpr[18]);
    memory->write(memory->context, sp + 76u, 4u, gpr[31]);
    block_44: ;
    if (++visits_44 > 32u) abort();
    fpr[12] = memory->read(memory->context, sp + 0x14u, 4u);
    gpr[17] = 0u | 0x0u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[20]));
    gpr[4] = 0u | 0x140u;
    gpr[31] = 0x0894fcbcu;
    memory->write(memory->context, sp + 0x14u, 4u, fpr[12]);
    const uint32_t arguments_48[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_48;
    mhx_floating_registers floating_in_48;
    memcpy(floating_in_48.fpr, fpr, sizeof fpr);
    floating_in_48.condition = condition;
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x088052c8u, 0x0894fcbcu, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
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
    gpr[18] = gpr[2] | 0u;
    int take_branch_51 = gpr[18] == 0u;
    if (take_branch_51) {
        goto block_57;
    }
    gpr[31] = 0x0894fcd0u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_53[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_53;
    mhx_floating_registers floating_in_53;
    memcpy(floating_in_53.fpr, fpr, sizeof fpr);
    floating_in_53.condition = condition;
    mhx_floating_return floating_out_53;
    environment->call(memory->context, 0x088074acu, 0x0894fcd0u, sp, arguments_53, &floating_in_53, &returned_53, &floating_out_53);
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
    memory->write(memory->context, gpr[18] + 0xb0u, 4u, gpr[19]);
    gpr[17] = gpr[18] | 0u;
    block_57: ;
    int take_branch_57 = gpr[17] == 0u;
    if (take_branch_57) {
        goto block_120;
    }
    gpr[31] = 0x0894fce8u;
    gpr[4] = gpr[20] | 0u;
    const uint32_t arguments_59[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_59;
    mhx_floating_registers floating_in_59;
    memcpy(floating_in_59.fpr, fpr, sizeof fpr);
    floating_in_59.condition = condition;
    mhx_floating_return floating_out_59;
    environment->call(memory->context, 0x08922efcu, 0x0894fce8u, sp, arguments_59, &floating_in_59, &returned_59, &floating_out_59);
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
    gpr[4] = gpr[2] & 0x3u;
    gpr[4] = gpr[4] << 16u;
    memory->write(memory->context, gpr[17] + 0x69u, 1u, gpr[21] & 0xffu);
    memory->write(memory->context, gpr[17] + 0x6bu, 1u, 0u & 0xffu);
    gpr[4] = gpr[4] + (1029u);
    memory->write(memory->context, gpr[17] + 0x98u, 4u, gpr[4]);
    fpr[12] = memory->read(memory->context, sp + 0x10u, 4u);
    fpr[13] = memory->read(memory->context, sp + 0x14u, 4u);
    gpr[4] = gpr[17] + (44u);
    gpr[5] = fpr[12];
    fpr[14] = memory->read(memory->context, sp + 0x18u, 4u);
    gpr[6] = fpr[13];
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[5]);
    gpr[5] = fpr[14];
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[6]);
    memory->write(memory->context, gpr[4] + 0x8u, 4u, gpr[5]);
    gpr[31] = 0x0894fd30u;
    gpr[4] = gpr[20] | 0u;
    const uint32_t arguments_77[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_77;
    mhx_floating_registers floating_in_77;
    memcpy(floating_in_77.fpr, fpr, sizeof fpr);
    floating_in_77.condition = condition;
    mhx_floating_return floating_out_77;
    environment->call(memory->context, 0x08922efcu, 0x0894fd30u, sp, arguments_77, &floating_in_77, &returned_77, &floating_out_77);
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
    gpr[4] = gpr[2] & 0xffffu;
    gpr[4] = gpr[4] >> 16u;
    fpr[12] = gpr[4];
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    int take_branch_83 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_83) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[22]));
        goto block_85;
    }
    block_85: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[24]));
    gpr[4] = gpr[16] & 0x1u;
    int take_branch_87 = gpr[4] == 0u;
    memory->write(memory->context, gpr[17] + 0x44u, 4u, fpr[12]);
    if (take_branch_87) {
        goto block_92;
    }
    fpr[12] = memory->read(memory->context, gpr[17] + 0x44u, 4u);
    fpr[12] = fpr[12] ^ 0x80000000u;
    memory->write(memory->context, gpr[17] + 0x44u, 4u, fpr[12]);
    block_92: ;
    gpr[31] = 0x0894fd6cu;
    gpr[4] = gpr[20] | 0u;
    const uint32_t arguments_92[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_92;
    mhx_floating_registers floating_in_92;
    memcpy(floating_in_92.fpr, fpr, sizeof fpr);
    floating_in_92.condition = condition;
    mhx_floating_return floating_out_92;
    environment->call(memory->context, 0x08922efcu, 0x0894fd6cu, sp, arguments_92, &floating_in_92, &returned_92, &floating_out_92);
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
    gpr[4] = gpr[2] & 0xffffu;
    gpr[4] = gpr[4] >> 16u;
    fpr[12] = gpr[4];
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    int take_branch_98 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_98) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[22]));
        goto block_100;
    }
    block_100: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[24]));
    memory->write(memory->context, gpr[17] + 0x50u, 4u, fpr[26]);
    memory->write(memory->context, gpr[17] + 0x54u, 4u, fpr[28]);
    gpr[4] = gpr[20] | 0u;
    gpr[31] = 0x0894fd9cu;
    memory->write(memory->context, gpr[17] + 0x48u, 4u, fpr[12]);
    const uint32_t arguments_104[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_104;
    mhx_floating_registers floating_in_104;
    memcpy(floating_in_104.fpr, fpr, sizeof fpr);
    floating_in_104.condition = condition;
    mhx_floating_return floating_out_104;
    environment->call(memory->context, 0x08922efcu, 0x0894fd9cu, sp, arguments_104, &floating_in_104, &returned_104, &floating_out_104);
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
    gpr[4] = gpr[2] & 0xffffu;
    memory->write(memory->context, gpr[17] + 0x60u, 2u, gpr[4] & 0xffffu);
    gpr[31] = 0x0894fdacu;
    gpr[4] = gpr[20] | 0u;
    const uint32_t arguments_108[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_108;
    mhx_floating_registers floating_in_108;
    memcpy(floating_in_108.fpr, fpr, sizeof fpr);
    floating_in_108.condition = condition;
    mhx_floating_return floating_out_108;
    environment->call(memory->context, 0x08922efcu, 0x0894fdacu, sp, arguments_108, &floating_in_108, &returned_108, &floating_out_108);
    memcpy(fpr, floating_out_108.fpr, sizeof floating_out_108.fpr);
    condition = floating_out_108.condition;
    gpr[1] = returned_108.at;
    gpr[2] = returned_108.v0;
    gpr[3] = returned_108.v1;
    gpr[4] = returned_108.a0;
    gpr[5] = returned_108.a1;
    gpr[6] = returned_108.a2;
    gpr[7] = returned_108.a3;
    gpr[8] = returned_108.t0;
    gpr[9] = returned_108.t1;
    gpr[10] = returned_108.t2;
    gpr[11] = returned_108.t3;
    gpr[12] = returned_108.t4;
    gpr[13] = returned_108.t5;
    gpr[14] = returned_108.t6;
    gpr[15] = returned_108.t7;
    gpr[24] = returned_108.t8;
    gpr[25] = returned_108.t9;
    gpr[4] = gpr[2] & 0xffffu;
    memory->write(memory->context, gpr[17] + 0x62u, 2u, gpr[4] & 0xffffu);
    gpr[31] = 0x0894fdbcu;
    gpr[4] = gpr[20] | 0u;
    const uint32_t arguments_112[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_112;
    mhx_floating_registers floating_in_112;
    memcpy(floating_in_112.fpr, fpr, sizeof fpr);
    floating_in_112.condition = condition;
    mhx_floating_return floating_out_112;
    environment->call(memory->context, 0x08922efcu, 0x0894fdbcu, sp, arguments_112, &floating_in_112, &returned_112, &floating_out_112);
    memcpy(fpr, floating_out_112.fpr, sizeof floating_out_112.fpr);
    condition = floating_out_112.condition;
    gpr[1] = returned_112.at;
    gpr[2] = returned_112.v0;
    gpr[3] = returned_112.v1;
    gpr[4] = returned_112.a0;
    gpr[5] = returned_112.a1;
    gpr[6] = returned_112.a2;
    gpr[7] = returned_112.a3;
    gpr[8] = returned_112.t0;
    gpr[9] = returned_112.t1;
    gpr[10] = returned_112.t2;
    gpr[11] = returned_112.t3;
    gpr[12] = returned_112.t4;
    gpr[13] = returned_112.t5;
    gpr[14] = returned_112.t6;
    gpr[15] = returned_112.t7;
    gpr[24] = returned_112.t8;
    gpr[25] = returned_112.t9;
    gpr[4] = gpr[2] & 0xffffu;
    memory->write(memory->context, gpr[17] + 0x64u, 2u, gpr[4] & 0xffffu);
    gpr[16] = gpr[16] + (1u);
    gpr[4] = (gpr[16] ^ 0x80000000u) < 0x80000008u;
    int take_branch_118 = gpr[4] != 0u;
    memory->write(memory->context, gpr[17] + 0x71u, 1u, gpr[22] & 0xffu);
    if (take_branch_118) {
        goto block_44;
    }
    block_120: ;
    fpr[20] = memory->read(memory->context, sp + 0x1cu, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x20u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0x24u, 4u);
    fpr[26] = memory->read(memory->context, sp + 0x28u, 4u);
    fpr[28] = memory->read(memory->context, sp + 0x2cu, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0894fe10(const mhx_extended_cop1_environment *environment, mhx_frame_pointer_cop1_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 160u;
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
        [21] = in->base.saved[5],
        [22] = in->base.saved[6],
        [23] = in->base.saved[7],
        [30] = in->base.saved[8],
        [8] = in->base.extra[0],
        [9] = in->base.extra[1],
        [10] = in->base.extra[2],
        [11] = in->base.extra[3],
        [31] = in->base.base.ra,
    };
    uint32_t hi = 0u, lo = 0u;
    (void)hi;
    (void)lo;
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    uint32_t visits_88 = 0u;
    fpr[12] = memory->read(memory->context, gpr[5] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[5] + 0x8u, 4u);
    memory->write(memory->context, sp + 140u, 4u, gpr[22]);
    gpr[6] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    gpr[22] = gpr[4] & 0xffu;
    gpr[4] = fpr[13];
    memory->write(memory->context, sp + 0x1cu, 4u, gpr[6]);
    memory->write(memory->context, sp + 0x24u, 4u, gpr[4]);
    gpr[4] = 0x3dcc0000u;
    gpr[4] = gpr[4] | 0xcccdu;
    gpr[5] = fpr[14];
    fpr[12] = gpr[4];
    memory->write(memory->context, sp + 0x20u, 4u, gpr[5]);
    gpr[4] = 0x3e4c0000u;
    gpr[4] = gpr[4] | 0xcccdu;
    memory->write(memory->context, sp + 0x28u, 4u, fpr[12]);
    fpr[12] = gpr[4];
    gpr[4] = 0x3e990000u;
    gpr[4] = gpr[4] | 0x999au;
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[12]);
    fpr[12] = gpr[4];
    gpr[4] = 0x3ecc0000u;
    gpr[4] = gpr[4] | 0xcccdu;
    memory->write(memory->context, sp + 0x30u, 4u, fpr[12]);
    fpr[12] = gpr[4];
    memory->write(memory->context, sp + 0x34u, 4u, fpr[12]);
    gpr[4] = 0x3f000000u;
    fpr[12] = gpr[4];
    gpr[4] = 0x3f190000u;
    gpr[4] = gpr[4] | 0x999au;
    memory->write(memory->context, sp + 0x38u, 4u, fpr[12]);
    fpr[12] = gpr[4];
    gpr[4] = 0x3f330000u;
    gpr[4] = gpr[4] | 0x3333u;
    memory->write(memory->context, sp + 0x3cu, 4u, fpr[12]);
    fpr[12] = gpr[4];
    gpr[4] = 0x3f4c0000u;
    gpr[4] = gpr[4] | 0xcccdu;
    memory->write(memory->context, sp + 0x40u, 4u, fpr[12]);
    fpr[12] = gpr[4];
    gpr[4] = 0x3f660000u;
    gpr[4] = gpr[4] | 0x6666u;
    memory->write(memory->context, sp + 0x44u, 4u, fpr[12]);
    fpr[12] = gpr[4];
    memory->write(memory->context, sp + 0x60u, 4u, fpr[22]);
    gpr[4] = 0x3f800000u;
    fpr[22] = gpr[4];
    memory->write(memory->context, sp + 0x48u, 4u, fpr[12]);
    gpr[4] = 0x089d0000u;
    memory->write(memory->context, sp + 0x4cu, 4u, fpr[22]);
    gpr[4] = gpr[4] - 4536u;
    memory->write(memory->context, sp + 0x50u, 4u, gpr[4]);
    gpr[4] = 0x08a20000u;
    memory->write(memory->context, sp + 124u, 4u, gpr[18]);
    gpr[18] = gpr[4] + (30784u);
    gpr[4] = 0xbe190000u;
    gpr[4] = gpr[4] | 0x999au;
    memory->write(memory->context, sp + 0x6cu, 4u, fpr[28]);
    fpr[12] = memory->read(memory->context, sp + 0x1cu, 4u);
    fpr[28] = gpr[4];
    fpr[13] = memory->read(memory->context, sp + 0x24u, 4u);
    gpr[4] = 0x40000000u;
    memory->write(memory->context, sp + 0x70u, 4u, fpr[30]);
    memory->write(memory->context, sp + 0x58u, 4u, fpr[12]);
    fpr[30] = gpr[4];
    memory->write(memory->context, sp + 0x54u, 4u, fpr[13]);
    gpr[4] = 0xbf800000u;
    memory->write(memory->context, sp + 0x64u, 4u, fpr[24]);
    memory->write(memory->context, sp + 0x68u, 4u, fpr[26]);
    memory->write(memory->context, sp + 128u, 4u, gpr[19]);
    memory->write(memory->context, sp + 132u, 4u, gpr[20]);
    memory->write(memory->context, sp + 136u, 4u, gpr[21]);
    memory->write(memory->context, sp + 144u, 4u, gpr[23]);
    memory->write(memory->context, sp + 148u, 4u, gpr[30]);
    fpr[26] = gpr[4];
    gpr[21] = 0u | 0x0u;
    gpr[20] = 0u | 0x0u;
    gpr[19] = 0u | 0x3u;
    gpr[30] = 0u | 0xau;
    gpr[23] = 0u | 0x2u;
    fpr[24] = memory->read(memory->context, sp + 0x20u, 4u);
    gpr[18] = gpr[18] + (56u);
    memory->write(memory->context, sp + 0x5cu, 4u, fpr[20]);
    memory->write(memory->context, sp + 116u, 4u, gpr[16]);
    memory->write(memory->context, sp + 120u, 4u, gpr[17]);
    memory->write(memory->context, sp + 152u, 4u, gpr[31]);
    block_88: ;
    if (++visits_88 > 32u) abort();
    fpr[24] = mhx_bits32(mhx_float32(fpr[24]) + mhx_float32(fpr[30]));
    gpr[17] = 0u | 0x0u;
    gpr[31] = 0x0894ff80u;
    gpr[4] = 0u | 0x140u;
    const uint32_t arguments_90[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_90;
    mhx_floating_registers floating_in_90;
    memcpy(floating_in_90.fpr, fpr, sizeof fpr);
    floating_in_90.condition = condition;
    mhx_floating_return floating_out_90;
    environment->call(memory->context, 0x088052c8u, 0x0894ff80u, sp, arguments_90, &floating_in_90, &returned_90, &floating_out_90);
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
    gpr[16] = gpr[2] | 0u;
    int take_branch_93 = gpr[16] == 0u;
    if (take_branch_93) {
        gpr[16] = gpr[17] | 0u;
        goto block_101;
    }
    gpr[31] = 0x0894ff94u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_95[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_95;
    mhx_floating_registers floating_in_95;
    memcpy(floating_in_95.fpr, fpr, sizeof fpr);
    floating_in_95.condition = condition;
    mhx_floating_return floating_out_95;
    environment->call(memory->context, 0x088074acu, 0x0894ff94u, sp, arguments_95, &floating_in_95, &returned_95, &floating_out_95);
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
    gpr[4] = memory->read(memory->context, sp + (80u), 4u);
    gpr[17] = gpr[16] | 0u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    gpr[16] = gpr[17] | 0u;
    block_101: ;
    int take_branch_101 = gpr[16] == 0u;
    if (take_branch_101) {
        goto block_179;
    }
    int take_branch_103 = (gpr[22] ^ 0x80000000u) > 0x80000000u;
    gpr[4] = (gpr[22] ^ 0x80000000u) < 0x80000002u;
    if (take_branch_103) {
        goto block_114;
    }
    int take_branch_105 = (gpr[22] ^ 0x80000000u) < 0x80000000u;
    gpr[4] = 0u | 0x6u;
    if (take_branch_105) {
        goto block_123;
    }
    gpr[31] = 0x0894ffc4u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_107[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_107;
    mhx_floating_registers floating_in_107;
    memcpy(floating_in_107.fpr, fpr, sizeof fpr);
    floating_in_107.condition = condition;
    mhx_floating_return floating_out_107;
    environment->call(memory->context, 0x08922efcu, 0x0894ffc4u, sp, arguments_107, &floating_in_107, &returned_107, &floating_out_107);
    memcpy(fpr, floating_out_107.fpr, sizeof floating_out_107.fpr);
    condition = floating_out_107.condition;
    gpr[1] = returned_107.at;
    gpr[2] = returned_107.v0;
    gpr[3] = returned_107.v1;
    gpr[4] = returned_107.a0;
    gpr[5] = returned_107.a1;
    gpr[6] = returned_107.a2;
    gpr[7] = returned_107.a3;
    gpr[8] = returned_107.t0;
    gpr[9] = returned_107.t1;
    gpr[10] = returned_107.t2;
    gpr[11] = returned_107.t3;
    gpr[12] = returned_107.t4;
    gpr[13] = returned_107.t5;
    gpr[14] = returned_107.t6;
    gpr[15] = returned_107.t7;
    gpr[24] = returned_107.t8;
    gpr[25] = returned_107.t9;
    if (gpr[19] == 0u) abort();
    lo = (uint32_t)((uint64_t)gpr[2] / (uint64_t)gpr[19]);
    hi = (uint32_t)((uint64_t)gpr[2] % (uint64_t)gpr[19]);
    gpr[4] = hi;
    gpr[21] = gpr[4] + (1u);
    gpr[21] = gpr[21] & 0xffffu;
    goto block_122;
    block_114: ;
    int take_branch_114 = gpr[4] == 0u;
    gpr[4] = 0u | 0x6u;
    if (take_branch_114) {
        goto block_123;
    }
    gpr[31] = 0x0894ffe8u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_116[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_116;
    mhx_floating_registers floating_in_116;
    memcpy(floating_in_116.fpr, fpr, sizeof fpr);
    floating_in_116.condition = condition;
    mhx_floating_return floating_out_116;
    environment->call(memory->context, 0x08922efcu, 0x0894ffe8u, sp, arguments_116, &floating_in_116, &returned_116, &floating_out_116);
    memcpy(fpr, floating_out_116.fpr, sizeof floating_out_116.fpr);
    condition = floating_out_116.condition;
    gpr[1] = returned_116.at;
    gpr[2] = returned_116.v0;
    gpr[3] = returned_116.v1;
    gpr[4] = returned_116.a0;
    gpr[5] = returned_116.a1;
    gpr[6] = returned_116.a2;
    gpr[7] = returned_116.a3;
    gpr[8] = returned_116.t0;
    gpr[9] = returned_116.t1;
    gpr[10] = returned_116.t2;
    gpr[11] = returned_116.t3;
    gpr[12] = returned_116.t4;
    gpr[13] = returned_116.t5;
    gpr[14] = returned_116.t6;
    gpr[15] = returned_116.t7;
    gpr[24] = returned_116.t8;
    gpr[25] = returned_116.t9;
    if (gpr[19] == 0u) abort();
    lo = (uint32_t)((uint64_t)gpr[2] / (uint64_t)gpr[19]);
    hi = (uint32_t)((uint64_t)gpr[2] % (uint64_t)gpr[19]);
    gpr[4] = hi;
    gpr[21] = gpr[4] + (4u);
    gpr[21] = gpr[21] & 0xffffu;
    block_122: ;
    gpr[4] = 0u | 0x6u;
    block_123: ;
    memory->write(memory->context, gpr[16] + 0x69u, 1u, gpr[4] & 0xffu);
    gpr[5] = gpr[21] << 16u;
    gpr[4] = fpr[24];
    memory->write(memory->context, gpr[16] + 0x6bu, 1u, 0u & 0xffu);
    gpr[5] = gpr[5] + (1029u);
    fpr[12] = memory->read(memory->context, sp + 0x58u, 4u);
    memory->write(memory->context, gpr[16] + 0x98u, 4u, gpr[5]);
    gpr[5] = gpr[16] + (44u);
    gpr[6] = fpr[12];
    fpr[13] = memory->read(memory->context, sp + 0x54u, 4u);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[6]);
    gpr[6] = fpr[13];
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[4]);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[6]);
    gpr[31] = 0x0895003cu;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_137[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_137;
    mhx_floating_registers floating_in_137;
    memcpy(floating_in_137.fpr, fpr, sizeof fpr);
    floating_in_137.condition = condition;
    mhx_floating_return floating_out_137;
    environment->call(memory->context, 0x08922efcu, 0x0895003cu, sp, arguments_137, &floating_in_137, &returned_137, &floating_out_137);
    memcpy(fpr, floating_out_137.fpr, sizeof floating_out_137.fpr);
    condition = floating_out_137.condition;
    gpr[1] = returned_137.at;
    gpr[2] = returned_137.v0;
    gpr[3] = returned_137.v1;
    gpr[4] = returned_137.a0;
    gpr[5] = returned_137.a1;
    gpr[6] = returned_137.a2;
    gpr[7] = returned_137.a3;
    gpr[8] = returned_137.t0;
    gpr[9] = returned_137.t1;
    gpr[10] = returned_137.t2;
    gpr[11] = returned_137.t3;
    gpr[12] = returned_137.t4;
    gpr[13] = returned_137.t5;
    gpr[14] = returned_137.t6;
    gpr[15] = returned_137.t7;
    gpr[24] = returned_137.t8;
    gpr[25] = returned_137.t9;
    if (gpr[30] == 0u) abort();
    lo = (uint32_t)((uint64_t)gpr[2] / (uint64_t)gpr[30]);
    hi = (uint32_t)((uint64_t)gpr[2] % (uint64_t)gpr[30]);
    gpr[4] = gpr[18] | 0u;
    gpr[5] = hi;
    gpr[5] = gpr[5] << 2u;
    gpr[5] = sp + gpr[5];
    gpr[31] = 0x08950058u;
    fpr[20] = memory->read(memory->context, gpr[5] + 0x28u, 4u);
    const uint32_t arguments_144[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_144;
    mhx_floating_registers floating_in_144;
    memcpy(floating_in_144.fpr, fpr, sizeof fpr);
    floating_in_144.condition = condition;
    mhx_floating_return floating_out_144;
    environment->call(memory->context, 0x08922efcu, 0x08950058u, sp, arguments_144, &floating_in_144, &returned_144, &floating_out_144);
    memcpy(fpr, floating_out_144.fpr, sizeof floating_out_144.fpr);
    condition = floating_out_144.condition;
    gpr[1] = returned_144.at;
    gpr[2] = returned_144.v0;
    gpr[3] = returned_144.v1;
    gpr[4] = returned_144.a0;
    gpr[5] = returned_144.a1;
    gpr[6] = returned_144.a2;
    gpr[7] = returned_144.a3;
    gpr[8] = returned_144.t0;
    gpr[9] = returned_144.t1;
    gpr[10] = returned_144.t2;
    gpr[11] = returned_144.t3;
    gpr[12] = returned_144.t4;
    gpr[13] = returned_144.t5;
    gpr[14] = returned_144.t6;
    gpr[15] = returned_144.t7;
    gpr[24] = returned_144.t8;
    gpr[25] = returned_144.t9;
    if (gpr[19] == 0u) abort();
    lo = (uint32_t)((uint64_t)gpr[2] / (uint64_t)gpr[19]);
    hi = (uint32_t)((uint64_t)gpr[2] % (uint64_t)gpr[19]);
    gpr[4] = hi;
    gpr[4] = gpr[4] & 0xffu;
    gpr[5] = gpr[4] & 0x1u;
    int take_branch_150 = gpr[5] == 0u;
    if (take_branch_150) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[20]) * mhx_float32(fpr[22]));
        goto block_154;
    }
    fpr[12] = mhx_bits32(mhx_float32(fpr[20]) * mhx_float32(fpr[26]));
    goto block_154;
    block_154: ;
    gpr[4] = gpr[4] & 0x2u;
    int take_branch_155 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    if (take_branch_155) {
        goto block_159;
    }
    fpr[20] = mhx_bits32(mhx_float32(fpr[20]) * mhx_float32(fpr[26]));
    goto block_160;
    block_159: ;
    fpr[20] = mhx_bits32(mhx_float32(fpr[20]) * mhx_float32(fpr[22]));
    block_160: ;
    memory->write(memory->context, gpr[16] + 0x4cu, 4u, fpr[20]);
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[22]);
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[28]);
    gpr[31] = 0x089500a4u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_163[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_163;
    mhx_floating_registers floating_in_163;
    memcpy(floating_in_163.fpr, fpr, sizeof fpr);
    floating_in_163.condition = condition;
    mhx_floating_return floating_out_163;
    environment->call(memory->context, 0x08922efcu, 0x089500a4u, sp, arguments_163, &floating_in_163, &returned_163, &floating_out_163);
    memcpy(fpr, floating_out_163.fpr, sizeof floating_out_163.fpr);
    condition = floating_out_163.condition;
    gpr[1] = returned_163.at;
    gpr[2] = returned_163.v0;
    gpr[3] = returned_163.v1;
    gpr[4] = returned_163.a0;
    gpr[5] = returned_163.a1;
    gpr[6] = returned_163.a2;
    gpr[7] = returned_163.a3;
    gpr[8] = returned_163.t0;
    gpr[9] = returned_163.t1;
    gpr[10] = returned_163.t2;
    gpr[11] = returned_163.t3;
    gpr[12] = returned_163.t4;
    gpr[13] = returned_163.t5;
    gpr[14] = returned_163.t6;
    gpr[15] = returned_163.t7;
    gpr[24] = returned_163.t8;
    gpr[25] = returned_163.t9;
    gpr[4] = gpr[2] & 0xffffu;
    memory->write(memory->context, gpr[16] + 0x60u, 2u, gpr[4] & 0xffffu);
    gpr[31] = 0x089500b4u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_167[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_167;
    mhx_floating_registers floating_in_167;
    memcpy(floating_in_167.fpr, fpr, sizeof fpr);
    floating_in_167.condition = condition;
    mhx_floating_return floating_out_167;
    environment->call(memory->context, 0x08922efcu, 0x089500b4u, sp, arguments_167, &floating_in_167, &returned_167, &floating_out_167);
    memcpy(fpr, floating_out_167.fpr, sizeof floating_out_167.fpr);
    condition = floating_out_167.condition;
    gpr[1] = returned_167.at;
    gpr[2] = returned_167.v0;
    gpr[3] = returned_167.v1;
    gpr[4] = returned_167.a0;
    gpr[5] = returned_167.a1;
    gpr[6] = returned_167.a2;
    gpr[7] = returned_167.a3;
    gpr[8] = returned_167.t0;
    gpr[9] = returned_167.t1;
    gpr[10] = returned_167.t2;
    gpr[11] = returned_167.t3;
    gpr[12] = returned_167.t4;
    gpr[13] = returned_167.t5;
    gpr[14] = returned_167.t6;
    gpr[15] = returned_167.t7;
    gpr[24] = returned_167.t8;
    gpr[25] = returned_167.t9;
    gpr[4] = gpr[2] & 0xffffu;
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[4] & 0xffffu);
    gpr[31] = 0x089500c4u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_171[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_171;
    mhx_floating_registers floating_in_171;
    memcpy(floating_in_171.fpr, fpr, sizeof fpr);
    floating_in_171.condition = condition;
    mhx_floating_return floating_out_171;
    environment->call(memory->context, 0x08922efcu, 0x089500c4u, sp, arguments_171, &floating_in_171, &returned_171, &floating_out_171);
    memcpy(fpr, floating_out_171.fpr, sizeof floating_out_171.fpr);
    condition = floating_out_171.condition;
    gpr[1] = returned_171.at;
    gpr[2] = returned_171.v0;
    gpr[3] = returned_171.v1;
    gpr[4] = returned_171.a0;
    gpr[5] = returned_171.a1;
    gpr[6] = returned_171.a2;
    gpr[7] = returned_171.a3;
    gpr[8] = returned_171.t0;
    gpr[9] = returned_171.t1;
    gpr[10] = returned_171.t2;
    gpr[11] = returned_171.t3;
    gpr[12] = returned_171.t4;
    gpr[13] = returned_171.t5;
    gpr[14] = returned_171.t6;
    gpr[15] = returned_171.t7;
    gpr[24] = returned_171.t8;
    gpr[25] = returned_171.t9;
    gpr[4] = gpr[2] & 0xffffu;
    memory->write(memory->context, gpr[16] + 0x64u, 2u, gpr[4] & 0xffffu);
    gpr[20] = gpr[20] + (1u);
    gpr[4] = gpr[20] < 0x00000008u;
    int take_branch_177 = gpr[4] != 0u;
    memory->write(memory->context, gpr[16] + 0x71u, 1u, gpr[23] & 0xffu);
    if (take_branch_177) {
        goto block_88;
    }
    block_179: ;
    memory->write(memory->context, sp + 0x20u, 4u, fpr[24]);
    fpr[20] = memory->read(memory->context, sp + 0x5cu, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x60u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0x64u, 4u);
    fpr[26] = memory->read(memory->context, sp + 0x68u, 4u);
    fpr[28] = memory->read(memory->context, sp + 0x6cu, 4u);
    fpr[30] = memory->read(memory->context, sp + 0x70u, 4u);
    (void)memory->read(memory->context, sp + 116u, 4u);
    (void)memory->read(memory->context, sp + 120u, 4u);
    (void)memory->read(memory->context, sp + 124u, 4u);
    (void)memory->read(memory->context, sp + 128u, 4u);
    (void)memory->read(memory->context, sp + 132u, 4u);
    (void)memory->read(memory->context, sp + 136u, 4u);
    (void)memory->read(memory->context, sp + 140u, 4u);
    (void)memory->read(memory->context, sp + 144u, 4u);
    (void)memory->read(memory->context, sp + 148u, 4u);
    (void)memory->read(memory->context, sp + 152u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0887c534(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_67 = 0u;
    memory->write(memory->context, sp + 36u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    memory->write(memory->context, sp + 0x20u, 4u, fpr[20]);
    memory->write(memory->context, sp + 40u, 4u, gpr[17]);
    memory->write(memory->context, sp + 44u, 4u, gpr[18]);
    memory->write(memory->context, sp + 48u, 4u, gpr[31]);
    int take_branch_8 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    if (take_branch_8) {
        goto block_20;
    }
    int take_branch_10 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_10) {
        goto block_37;
    }
    gpr[31] = 0x0887c56cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_12[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_12;
    mhx_floating_registers floating_in_12;
    memcpy(floating_in_12.fpr, fpr, sizeof fpr);
    floating_in_12.condition = condition;
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x088058acu, 0x0887c56cu, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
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
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[2] & 0xffffu);
    gpr[4] = 0x41c80000u;
    fpr[12] = gpr[4];
    gpr[18] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x7cu, 4u, fpr[12]);
    goto block_44;
    block_20: ;
    int take_branch_20 = gpr[5] != 0u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_20) {
        goto block_30;
    }
    int take_branch_22 = gpr[4] == 0u;
    gpr[4] = 0u | 0xc000u;
    if (take_branch_22) {
        goto block_37;
    }
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    gpr[4] = 0x42480000u;
    fpr[12] = gpr[4];
    gpr[18] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x7cu, 4u, fpr[12]);
    goto block_44;
    block_30: ;
    gpr[4] = 0u | 0x4000u;
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    gpr[4] = 0x42480000u;
    fpr[12] = gpr[4];
    gpr[18] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x7cu, 4u, fpr[12]);
    goto block_44;
    block_37: ;
    gpr[31] = 0x0887c5d0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_37[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_37;
    mhx_floating_registers floating_in_37;
    memcpy(floating_in_37.fpr, fpr, sizeof fpr);
    floating_in_37.condition = condition;
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x088058acu, 0x0887c5d0u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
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
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[2] & 0xffffu);
    gpr[4] = 0x42480000u;
    fpr[12] = gpr[4];
    gpr[18] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x7cu, 4u, fpr[12]);
    block_44: ;
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[18] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0xa0u, 4u, 0u);
    gpr[18] = 0u | 0x0u;
    gpr[31] = 0x0887c5f8u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_47[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_47;
    mhx_floating_registers floating_in_47;
    memcpy(floating_in_47.fpr, fpr, sizeof fpr);
    floating_in_47.condition = condition;
    mhx_floating_return floating_out_47;
    environment->call(memory->context, 0x08805638u, 0x0887c5f8u, sp, arguments_47, &floating_in_47, &returned_47, &floating_out_47);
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
    gpr[17] = gpr[2] | 0u;
    int take_branch_50 = gpr[17] == 0u;
    if (take_branch_50) {
        goto block_76;
    }
    gpr[31] = 0x0887c60cu;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_52[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_52;
    mhx_floating_registers floating_in_52;
    memcpy(floating_in_52.fpr, fpr, sizeof fpr);
    floating_in_52.condition = condition;
    mhx_floating_return floating_out_52;
    environment->call(memory->context, 0x0880cd58u, 0x0887c60cu, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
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
    block_67: ;
    if (++visits_67 > 32u) abort();
    memory->write(memory->context, gpr[4] + 0x334u, 4u, 0u);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = gpr[5] < 0x00000008u;
    int take_branch_70 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_70) {
        goto block_67;
    }
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 14144u;
    memory->write(memory->context, gpr[17] + 0xb0u, 4u, gpr[4]);
    gpr[18] = gpr[17] | 0u;
    block_76: ;
    int take_branch_76 = gpr[18] == 0u;
    memory->write(memory->context, gpr[16] + 0xa0u, 4u, gpr[18]);
    if (take_branch_76) {
        goto block_123;
    }
    memory->write(memory->context, gpr[18] + 0xacu, 4u, gpr[16]);
    gpr[4] = memory->read(memory->context, gpr[16] + (8u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (160u), 4u);
    gpr[6] = 0u - 5u;
    memory->write(memory->context, gpr[5] + 0xa8u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[16] + (160u), 4u);
    gpr[5] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = memory->read(memory->context, gpr[4] + (8u), 4u);
    gpr[5] = gpr[5] & gpr[6];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[5] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x9cu, 4u, gpr[4]);
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[20] = 0u;
    gpr[5] = 0u - 2u;
    fpr[14] = fpr[20];
    gpr[6] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[15] = fpr[20];
    gpr[4] = gpr[4] & gpr[5];
    fpr[16] = fpr[20];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    fpr[17] = fpr[20];
    gpr[4] = gpr[6] | 0x1u;
    gpr[6] = 0x40f00000u;
    fpr[12] = gpr[6];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    gpr[6] = 0x41400000u;
    gpr[5] = gpr[16] + (708u);
    fpr[13] = gpr[6];
    gpr[31] = 0x0887c6e4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_106[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_106;
    mhx_floating_registers floating_in_106;
    memcpy(floating_in_106.fpr, fpr, sizeof fpr);
    floating_in_106.condition = condition;
    mhx_floating_return floating_out_106;
    environment->call(memory->context, 0x0880dbfcu, 0x0887c6e4u, sp, arguments_106, &floating_in_106, &returned_106, &floating_out_106);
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
    gpr[4] = 0x40a00000u;
    fpr[12] = gpr[4];
    gpr[17] = 0u | 0x1u;
    gpr[4] = 0u | 0xcu;
    memory->write(memory->context, gpr[16] + 0x328u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[4] & 0xffffu);
    gpr[4] = 0x08a20000u;
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[17] & 0xffu);
    gpr[4] = gpr[4] + (30784u);
    gpr[4] = (memory->read(memory->context, gpr[4] + (18u), 1u) & 0xffu);
    int take_branch_118 = gpr[4] == 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_118) {
        goto block_132;
    }
    gpr[4] = 0u | 0x5u;
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[4] & 0xffffu);
    goto block_133;
    block_123: ;
    gpr[4] = 0u | 0x3u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    fpr[20] = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_132: ;
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[4] & 0xffffu);
    block_133: ;
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[17] & 0xffu);
    gpr[31] = 0x0887c754u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_134[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_134;
    mhx_floating_registers floating_in_134;
    memcpy(floating_in_134.fpr, fpr, sizeof fpr);
    floating_in_134.condition = condition;
    mhx_floating_return floating_out_134;
    environment->call(memory->context, 0x08806918u, 0x0887c754u, sp, arguments_134, &floating_in_134, &returned_134, &floating_out_134);
    memcpy(fpr, floating_out_134.fpr, sizeof floating_out_134.fpr);
    condition = floating_out_134.condition;
    gpr[1] = returned_134.at;
    gpr[2] = returned_134.v0;
    gpr[3] = returned_134.v1;
    gpr[4] = returned_134.a0;
    gpr[5] = returned_134.a1;
    gpr[6] = returned_134.a2;
    gpr[7] = returned_134.a3;
    gpr[8] = returned_134.t0;
    gpr[9] = returned_134.t1;
    gpr[10] = returned_134.t2;
    gpr[11] = returned_134.t3;
    gpr[12] = returned_134.t4;
    gpr[13] = returned_134.t5;
    gpr[14] = returned_134.t6;
    gpr[15] = returned_134.t7;
    gpr[24] = returned_134.t8;
    gpr[25] = returned_134.t9;
    gpr[31] = 0x0887c75cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_136[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_136;
    mhx_floating_registers floating_in_136;
    memcpy(floating_in_136.fpr, fpr, sizeof fpr);
    floating_in_136.condition = condition;
    mhx_floating_return floating_out_136;
    environment->call(memory->context, 0x08806dd4u, 0x0887c75cu, sp, arguments_136, &floating_in_136, &returned_136, &floating_out_136);
    memcpy(fpr, floating_out_136.fpr, sizeof floating_out_136.fpr);
    condition = floating_out_136.condition;
    gpr[1] = returned_136.at;
    gpr[2] = returned_136.v0;
    gpr[3] = returned_136.v1;
    gpr[4] = returned_136.a0;
    gpr[5] = returned_136.a1;
    gpr[6] = returned_136.a2;
    gpr[7] = returned_136.a3;
    gpr[8] = returned_136.t0;
    gpr[9] = returned_136.t1;
    gpr[10] = returned_136.t2;
    gpr[11] = returned_136.t3;
    gpr[12] = returned_136.t4;
    gpr[13] = returned_136.t5;
    gpr[14] = returned_136.t6;
    gpr[15] = returned_136.t7;
    gpr[24] = returned_136.t8;
    gpr[25] = returned_136.t9;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[17] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x0887c774u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_142[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_142;
    mhx_floating_registers floating_in_142;
    memcpy(floating_in_142.fpr, fpr, sizeof fpr);
    floating_in_142.condition = condition;
    mhx_floating_return floating_out_142;
    environment->call(memory->context, 0x0880701cu, 0x0887c774u, sp, arguments_142, &floating_in_142, &returned_142, &floating_out_142);
    memcpy(fpr, floating_out_142.fpr, sizeof floating_out_142.fpr);
    condition = floating_out_142.condition;
    gpr[1] = returned_142.at;
    gpr[2] = returned_142.v0;
    gpr[3] = returned_142.v1;
    gpr[4] = returned_142.a0;
    gpr[5] = returned_142.a1;
    gpr[6] = returned_142.a2;
    gpr[7] = returned_142.a3;
    gpr[8] = returned_142.t0;
    gpr[9] = returned_142.t1;
    gpr[10] = returned_142.t2;
    gpr[11] = returned_142.t3;
    gpr[12] = returned_142.t4;
    gpr[13] = returned_142.t5;
    gpr[14] = returned_142.t6;
    gpr[15] = returned_142.t7;
    gpr[24] = returned_142.t8;
    gpr[25] = returned_142.t9;
    gpr[31] = 0x0887c77cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_144[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_144;
    mhx_floating_registers floating_in_144;
    memcpy(floating_in_144.fpr, fpr, sizeof fpr);
    floating_in_144.condition = condition;
    mhx_floating_return floating_out_144;
    environment->call(memory->context, 0x08807100u, 0x0887c77cu, sp, arguments_144, &floating_in_144, &returned_144, &floating_out_144);
    memcpy(fpr, floating_out_144.fpr, sizeof floating_out_144.fpr);
    condition = floating_out_144.condition;
    gpr[1] = returned_144.at;
    gpr[2] = returned_144.v0;
    gpr[3] = returned_144.v1;
    gpr[4] = returned_144.a0;
    gpr[5] = returned_144.a1;
    gpr[6] = returned_144.a2;
    gpr[7] = returned_144.a3;
    gpr[8] = returned_144.t0;
    gpr[9] = returned_144.t1;
    gpr[10] = returned_144.t2;
    gpr[11] = returned_144.t3;
    gpr[12] = returned_144.t4;
    gpr[13] = returned_144.t5;
    gpr[14] = returned_144.t6;
    gpr[15] = returned_144.t7;
    gpr[24] = returned_144.t8;
    gpr[25] = returned_144.t9;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, gpr[16] + 0x14u, 4u, fpr[20]);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0xa4u, 4u, 0u);
    fpr[20] = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0881d468(const mhx_extended_environment *environment, const mhx_frame_pointer_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 144u;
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
        [23] = in->saved[7],
        [30] = in->saved[8],
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    uint32_t hi = 0u, lo = 0u;
    (void)hi;
    (void)lo;
    uint32_t visits_56 = 0u;
    uint32_t visits_84 = 0u;
    uint32_t visits_121 = 0u;
    uint32_t visits_131 = 0u;
    uint32_t visits_178 = 0u;
    uint32_t visits_188 = 0u;
    uint32_t visits_216 = 0u;
    uint32_t visits_271 = 0u;
    uint32_t visits_292 = 0u;
    uint32_t visits_323 = 0u;
    uint32_t visits_337 = 0u;
    memory->write(memory->context, sp + 96u, 4u, gpr[16]);
    memory->write(memory->context, sp + 108u, 4u, gpr[19]);
    gpr[16] = gpr[5] & 0xffu;
    gpr[19] = gpr[4] | 0u;
    gpr[5] = 0x089a0000u;
    gpr[4] = sp + (48u);
    gpr[6] = 0u | 0x9u;
    memory->write(memory->context, sp + 100u, 4u, gpr[17]);
    memory->write(memory->context, sp + 104u, 4u, gpr[18]);
    memory->write(memory->context, sp + 112u, 4u, gpr[20]);
    memory->write(memory->context, sp + 116u, 4u, gpr[21]);
    memory->write(memory->context, sp + 120u, 4u, gpr[22]);
    memory->write(memory->context, sp + 124u, 4u, gpr[23]);
    memory->write(memory->context, sp + 128u, 4u, gpr[30]);
    memory->write(memory->context, sp + 132u, 4u, gpr[31]);
    gpr[31] = 0x0881d4b0u;
    gpr[5] = gpr[5] + (25168u);
    const uint32_t arguments_16[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x0898c5f4u, 0x0881d4b0u, sp, arguments_16, &returned_16);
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
    gpr[5] = 0x089a0000u;
    gpr[4] = sp + (60u);
    gpr[6] = 0u | 0x7u;
    gpr[31] = 0x0881d4c4u;
    gpr[5] = gpr[5] + (25180u);
    const uint32_t arguments_21[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_21;
    environment->call(memory->context, 0x0898c5f4u, 0x0881d4c4u, sp, arguments_21, &returned_21);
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
    gpr[31] = 0x0881d4ccu;
    gpr[4] = gpr[19] | 0u;
    const uint32_t arguments_23[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_23;
    environment->call(memory->context, 0x0881c2a8u, 0x0881d4ccu, sp, arguments_23, &returned_23);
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
    gpr[30] = 0x08a30000u;
    gpr[23] = 0x08a20000u;
    gpr[17] = gpr[19] + (68u);
    gpr[18] = 0u | 0x1u;
    gpr[21] = 0u | 0xdu;
    gpr[20] = 0u | 0xau;
    gpr[22] = 0u | 0x2fu;
    gpr[30] = gpr[30] - 19504u;
    int take_branch_33 = gpr[16] == 0u;
    gpr[23] = gpr[23] + (30784u);
    if (take_branch_33) {
        goto block_37;
    }
    gpr[31] = 0x0881d4fcu;
    gpr[4] = gpr[19] | 0u;
    const uint32_t arguments_35[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_35;
    environment->call(memory->context, 0x0881c434u, 0x0881d4fcu, sp, arguments_35, &returned_35);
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
    memory->write(memory->context, sp + 0x58u, 4u, gpr[17]);
    memory->write(memory->context, sp + 0x5cu, 4u, gpr[17]);
    gpr[4] = gpr[30] | 0u;
    gpr[5] = 0u | 0x400u;
    gpr[31] = 0x0881d514u;
    gpr[6] = 0u | 0x10u;
    const uint32_t arguments_41[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_41;
    environment->call(memory->context, 0x089259b8u, 0x0881d514u, sp, arguments_41, &returned_41);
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
    gpr[16] = gpr[2] | 0u;
    gpr[4] = gpr[30] | 0u;
    memory->write(memory->context, sp + 0x54u, 4u, gpr[16]);
    gpr[5] = 0u | 0x80u;
    gpr[31] = 0x0881d52cu;
    gpr[6] = 0u | 0x10u;
    const uint32_t arguments_47[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_47;
    environment->call(memory->context, 0x089259b8u, 0x0881d52cu, sp, arguments_47, &returned_47);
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
    gpr[7] = 0x089b0000u;
    memory->write(memory->context, sp + 0x50u, 4u, gpr[2]);
    gpr[7] = gpr[7] - 20193u;
    gpr[6] = (memory->read(memory->context, gpr[7] + (0u), 1u) & 0xffu);
    gpr[5] = 0u | 0x0u;
    int take_branch_54 = gpr[6] == 0u;
    gpr[4] = memory->read(memory->context, sp + (92u), 4u);
    if (take_branch_54) {
        goto block_61;
    }
    block_56: ;
    if (++visits_56 > 32u) abort();
    memory->write(memory->context, gpr[16] + 0x0u, 1u, gpr[6] & 0xffu);
    gpr[7] = gpr[7] + (1u);
    gpr[6] = (memory->read(memory->context, gpr[7] + (0u), 1u) & 0xffu);
    int take_branch_59 = gpr[6] != 0u;
    gpr[16] = gpr[16] + (1u);
    if (take_branch_59) {
        goto block_56;
    }
    block_61: ;
    gpr[6] = memory->read(memory->context, gpr[19] + (88u), 4u);
    gpr[6] = gpr[6] & 0x2u;
    gpr[6] = 0u < gpr[6];
    gpr[6] = gpr[6] & 0xffu;
    int take_branch_65 = gpr[6] != gpr[18];
    gpr[6] = 0u | 0x41u;
    if (take_branch_65) {
        goto block_76;
    }
    gpr[7] = gpr[16] + (1u);
    memory->write(memory->context, gpr[16] + 0x0u, 1u, gpr[6] & 0xffu);
    gpr[6] = 0u | 0x4cu;
    gpr[8] = gpr[7] + (1u);
    memory->write(memory->context, gpr[7] + 0x0u, 1u, gpr[6] & 0xffu);
    gpr[17] = gpr[8] + (1u);
    memory->write(memory->context, gpr[8] + 0x0u, 1u, gpr[6] & 0xffu);
    gpr[16] = gpr[17] | 0u;
    goto block_112;
    block_76: ;
    gpr[6] = (memory->read(memory->context, gpr[4] + (3u), 1u) & 0xffu);
    gpr[7] = (memory->read(memory->context, gpr[4] + (4u), 1u) & 0xffu);
    gpr[17] = 0u | 0x0u;
    gpr[8] = (memory->read(memory->context, gpr[4] + (5u), 1u) & 0xffu);
    int take_branch_80 = gpr[6] != 0u;
    if (take_branch_80) {
        gpr[17] = gpr[18] | 0u;
        goto block_82;
    }
    block_82: ;
    gpr[9] = gpr[18] | 0u;
    gpr[6] = 0u | 0x0u;
    block_84: ;
    if (++visits_84 > 32u) abort();
    gpr[10] = gpr[7] & gpr[9];
    int take_branch_85 = gpr[10] != 0u;
    if (take_branch_85) {
        gpr[17] = gpr[17] + (1u);
        goto block_87;
    }
    block_87: ;
    gpr[9] = gpr[9] << 1u;
    gpr[6] = gpr[6] + (1u);
    gpr[10] = (gpr[6] ^ 0x80000000u) < 0x80000008u;
    int take_branch_90 = gpr[10] != 0u;
    gpr[9] = gpr[9] & 0xffu;
    if (take_branch_90) {
        goto block_84;
    }
    int take_branch_92 = (gpr[8] ^ 0x80000000u) <= 0x80000000u;
    gpr[6] = (gpr[17] ^ 0x80000000u) < 0x8000000au;
    if (take_branch_92) {
        goto block_97;
    }
    gpr[17] = gpr[17] + gpr[8];
    gpr[17] = gpr[17] - 1u;
    gpr[6] = (gpr[17] ^ 0x80000000u) < 0x8000000au;
    block_97: ;
    int take_branch_97 = gpr[6] != 0u;
    gpr[6] = 0u | 0x31u;
    if (take_branch_97) {
        goto block_102;
    }
    memory->write(memory->context, gpr[16] + 0x0u, 1u, gpr[6] & 0xffu);
    gpr[16] = gpr[16] + (1u);
    goto block_105;
    block_102: ;
    int take_branch_102 = gpr[17] != gpr[18];
    gpr[6] = 0u | 0xau;
    if (take_branch_102) {
        goto block_106;
    }
    gpr[5] = gpr[18] | 0u;
    block_105: ;
    gpr[6] = 0u | 0xau;
    block_106: ;
    if (gpr[6] == 0u || (gpr[17] == 0x80000000u && gpr[6] == 0xffffffffu)) abort();
    lo = (uint32_t)(((int64_t)(gpr[17] ^ 0x80000000u) - 2147483648ll) / ((int64_t)(gpr[6] ^ 0x80000000u) - 2147483648ll));
    hi = (uint32_t)(((int64_t)(gpr[17] ^ 0x80000000u) - 2147483648ll) % ((int64_t)(gpr[6] ^ 0x80000000u) - 2147483648ll));
    gpr[17] = gpr[16] + (1u);
    gpr[6] = hi;
    gpr[6] = gpr[6] + (48u);
    memory->write(memory->context, gpr[16] + 0x0u, 1u, gpr[6] & 0xffu);
    gpr[16] = gpr[17] | 0u;
    block_112: ;
    memory->write(memory->context, gpr[17] + 0x0u, 1u, gpr[21] & 0xffu);
    gpr[17] = gpr[16] + (1u);
    gpr[7] = 0x089b0000u;
    memory->write(memory->context, gpr[17] + 0x0u, 1u, gpr[20] & 0xffu);
    gpr[7] = gpr[7] - 20177u;
    gpr[17] = gpr[17] + (1u);
    gpr[6] = (memory->read(memory->context, gpr[7] + (0u), 1u) & 0xffu);
    int take_branch_119 = gpr[6] == 0u;
    gpr[16] = gpr[17] | 0u;
    if (take_branch_119) {
        goto block_127;
    }
    block_121: ;
    if (++visits_121 > 32u) abort();
    memory->write(memory->context, gpr[16] + 0x0u, 1u, gpr[6] & 0xffu);
    gpr[7] = gpr[7] + (1u);
    gpr[17] = gpr[16] + (1u);
    gpr[6] = (memory->read(memory->context, gpr[7] + (0u), 1u) & 0xffu);
    int take_branch_125 = gpr[6] != 0u;
    gpr[16] = gpr[17] | 0u;
    if (take_branch_125) {
        goto block_121;
    }
    block_127: ;
    gpr[9] = 0u | 0x0u;
    gpr[8] = gpr[18] | 0u;
    gpr[6] = 0u | 0x0u;
    gpr[7] = (memory->read(memory->context, gpr[4] + (6u), 1u) & 0xffu);
    block_131: ;
    if (++visits_131 > 32u) abort();
    gpr[10] = gpr[7] & gpr[8];
    int take_branch_132 = gpr[10] != 0u;
    if (take_branch_132) {
        gpr[9] = gpr[9] + (1u);
        goto block_134;
    }
    block_134: ;
    gpr[8] = gpr[8] << 1u;
    gpr[6] = gpr[6] + (1u);
    gpr[10] = (gpr[6] ^ 0x80000000u) < 0x80000008u;
    int take_branch_137 = gpr[10] != 0u;
    gpr[8] = gpr[8] & 0xffu;
    if (take_branch_137) {
        goto block_131;
    }
    gpr[6] = gpr[9] + (48u);
    memory->write(memory->context, gpr[17] + 0x0u, 1u, gpr[6] & 0xffu);
    gpr[6] = gpr[16] + (1u);
    memory->write(memory->context, gpr[6] + 0x0u, 1u, gpr[22] & 0xffu);
    gpr[17] = gpr[6] + (1u);
    gpr[6] = 0u | 0x38u;
    memory->write(memory->context, gpr[17] + 0x0u, 1u, gpr[6] & 0xffu);
    gpr[17] = gpr[17] + (1u);
    gpr[6] = (memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu);
    int take_branch_148 = gpr[6] == gpr[18];
    gpr[16] = gpr[17] | 0u;
    if (take_branch_148) {
        goto block_158;
    }
    gpr[6] = memory->read(memory->context, gpr[19] + (88u), 4u);
    gpr[6] = gpr[6] & 0x2u;
    gpr[6] = 0u < gpr[6];
    gpr[6] = gpr[6] & 0xffu;
    int take_branch_154 = gpr[6] == gpr[18];
    if (take_branch_154) {
        memory->write(memory->context, gpr[17] + 0x0u, 1u, gpr[21] & 0xffu);
        goto block_159;
    }
    int take_branch_156 = gpr[5] == 0u;
    gpr[6] = 0u | 0x20u;
    if (take_branch_156) {
        goto block_164;
    }
    block_158: ;
    memory->write(memory->context, gpr[17] + 0x0u, 1u, gpr[21] & 0xffu);
    block_159: ;
    gpr[6] = gpr[16] + (1u);
    gpr[17] = gpr[6] + (1u);
    memory->write(memory->context, gpr[6] + 0x0u, 1u, gpr[20] & 0xffu);
    gpr[16] = gpr[17] | 0u;
    goto block_173;
    block_164: ;
    gpr[7] = gpr[16] + (1u);
    memory->write(memory->context, gpr[17] + 0x0u, 1u, gpr[6] & 0xffu);
    gpr[8] = gpr[7] + (1u);
    memory->write(memory->context, gpr[7] + 0x0u, 1u, gpr[6] & 0xffu);
    gpr[7] = gpr[8] + (1u);
    memory->write(memory->context, gpr[8] + 0x0u, 1u, gpr[6] & 0xffu);
    gpr[17] = gpr[7] + (1u);
    memory->write(memory->context, gpr[7] + 0x0u, 1u, gpr[6] & 0xffu);
    gpr[16] = gpr[17] | 0u;
    block_173: ;
    gpr[7] = 0x089b0000u;
    gpr[7] = gpr[7] - 20165u;
    gpr[6] = (memory->read(memory->context, gpr[7] + (0u), 1u) & 0xffu);
    int take_branch_176 = gpr[6] == 0u;
    gpr[9] = 0u | 0x0u;
    if (take_branch_176) {
        goto block_185;
    }
    block_178: ;
    if (++visits_178 > 32u) abort();
    memory->write(memory->context, gpr[16] + 0x0u, 1u, gpr[6] & 0xffu);
    gpr[7] = gpr[7] + (1u);
    gpr[17] = gpr[16] + (1u);
    gpr[6] = (memory->read(memory->context, gpr[7] + (0u), 1u) & 0xffu);
    int take_branch_182 = gpr[6] != 0u;
    gpr[16] = gpr[17] | 0u;
    if (take_branch_182) {
        goto block_178;
    }
    gpr[9] = 0u | 0x0u;
    block_185: ;
    gpr[6] = gpr[18] | 0u;
    gpr[7] = 0u | 0x0u;
    gpr[8] = (memory->read(memory->context, gpr[4] + (7u), 1u) & 0xffu);
    block_188: ;
    if (++visits_188 > 32u) abort();
    gpr[10] = gpr[8] & gpr[6];
    int take_branch_189 = gpr[10] != 0u;
    if (take_branch_189) {
        gpr[9] = gpr[9] + (1u);
        goto block_191;
    }
    block_191: ;
    gpr[6] = gpr[6] << 1u;
    gpr[7] = gpr[7] + (1u);
    gpr[10] = (gpr[7] ^ 0x80000000u) < 0x80000004u;
    int take_branch_194 = gpr[10] != 0u;
    gpr[6] = gpr[6] & 0xffu;
    if (take_branch_194) {
        goto block_188;
    }
    gpr[6] = gpr[9] + (48u);
    memory->write(memory->context, gpr[17] + 0x0u, 1u, gpr[6] & 0xffu);
    gpr[6] = gpr[16] + (1u);
    memory->write(memory->context, gpr[6] + 0x0u, 1u, gpr[22] & 0xffu);
    gpr[17] = gpr[6] + (1u);
    gpr[8] = 0u | 0x34u;
    memory->write(memory->context, gpr[17] + 0x0u, 1u, gpr[8] & 0xffu);
    gpr[17] = gpr[17] + (1u);
    gpr[6] = (memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu);
    int take_branch_205 = gpr[6] != 0u;
    gpr[16] = gpr[17] | 0u;
    if (take_branch_205) {
        goto block_244;
    }
    memory->write(memory->context, gpr[17] + 0x0u, 1u, gpr[21] & 0xffu);
    gpr[17] = gpr[16] + (1u);
    gpr[7] = 0x089b0000u;
    memory->write(memory->context, gpr[17] + 0x0u, 1u, gpr[20] & 0xffu);
    gpr[7] = gpr[7] - 20153u;
    gpr[17] = gpr[17] + (1u);
    gpr[6] = (memory->read(memory->context, gpr[7] + (0u), 1u) & 0xffu);
    int take_branch_214 = gpr[6] == 0u;
    gpr[16] = gpr[17] | 0u;
    if (take_branch_214) {
        goto block_222;
    }
    block_216: ;
    if (++visits_216 > 32u) abort();
    memory->write(memory->context, gpr[16] + 0x0u, 1u, gpr[6] & 0xffu);
    gpr[7] = gpr[7] + (1u);
    gpr[17] = gpr[16] + (1u);
    gpr[6] = (memory->read(memory->context, gpr[7] + (0u), 1u) & 0xffu);
    int take_branch_220 = gpr[6] != 0u;
    gpr[16] = gpr[17] | 0u;
    if (take_branch_220) {
        goto block_216;
    }
    block_222: ;
    gpr[7] = (memory->read(memory->context, gpr[4] + (8u), 1u) & 0xffu);
    gpr[6] = 0u | 0x0u;
    gpr[9] = gpr[7] & 0x21u;
    int take_branch_225 = gpr[9] != 0u;
    if (take_branch_225) {
        gpr[6] = gpr[18] | 0u;
        goto block_227;
    }
    block_227: ;
    gpr[9] = gpr[7] & 0x2u;
    int take_branch_228 = gpr[9] != 0u;
    if (take_branch_228) {
        gpr[6] = gpr[6] + (1u);
        goto block_230;
    }
    block_230: ;
    gpr[9] = gpr[7] & 0x4u;
    int take_branch_231 = gpr[9] != 0u;
    if (take_branch_231) {
        gpr[6] = gpr[6] + (1u);
        goto block_233;
    }
    block_233: ;
    gpr[7] = gpr[7] & 0x8u;
    int take_branch_234 = gpr[7] != 0u;
    if (take_branch_234) {
        gpr[6] = gpr[6] + (1u);
        goto block_236;
    }
    block_236: ;
    gpr[6] = gpr[6] + (48u);
    gpr[7] = gpr[16] + (1u);
    memory->write(memory->context, gpr[17] + 0x0u, 1u, gpr[6] & 0xffu);
    gpr[6] = gpr[7] + (1u);
    memory->write(memory->context, gpr[7] + 0x0u, 1u, gpr[22] & 0xffu);
    gpr[17] = gpr[6] + (1u);
    memory->write(memory->context, gpr[6] + 0x0u, 1u, gpr[8] & 0xffu);
    gpr[16] = gpr[17] | 0u;
    block_244: ;
    gpr[6] = memory->read(memory->context, gpr[19] + (88u), 4u);
    gpr[6] = gpr[6] & 0x2u;
    gpr[6] = 0u < gpr[6];
    gpr[6] = gpr[6] & 0xffu;
    int take_branch_248 = gpr[6] == gpr[18];
    if (take_branch_248) {
        memory->write(memory->context, gpr[17] + 0x0u, 1u, 0u & 0xffu);
        goto block_253;
    }
    int take_branch_250 = gpr[5] == 0u;
    if (take_branch_250) {
        memory->write(memory->context, gpr[17] + 0x0u, 1u, gpr[21] & 0xffu);
        goto block_259;
    }
    memory->write(memory->context, gpr[17] + 0x0u, 1u, 0u & 0xffu);
    block_253: ;
    gpr[5] = memory->read(memory->context, gpr[19] + (88u), 4u);
    gpr[4] = (memory->read(memory->context, gpr[23] + (17u), 1u) & 0xffu);
    gpr[5] = gpr[5] & 0x2u;
    gpr[17] = 0u < gpr[5];
    gpr[17] = gpr[17] & 0xffu;
    goto block_304;
    block_259: ;
    gpr[17] = gpr[16] + (1u);
    memory->write(memory->context, gpr[17] + 0x0u, 1u, gpr[20] & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[4] + (32u), 1u) & 0xffu);
    gpr[5] = 0x089b0000u;
    gpr[4] = gpr[4] << 2u;
    gpr[5] = gpr[5] - 19984u;
    gpr[4] = gpr[4] + gpr[5];
    gpr[5] = memory->read(memory->context, gpr[4] - 4u, 4u);
    gpr[17] = gpr[17] + (1u);
    gpr[4] = (memory->read(memory->context, gpr[5] + (0u), 1u) & 0xffu);
    int take_branch_269 = gpr[4] == 0u;
    gpr[16] = gpr[17] | 0u;
    if (take_branch_269) {
        goto block_277;
    }
    block_271: ;
    if (++visits_271 > 32u) abort();
    memory->write(memory->context, gpr[16] + 0x0u, 1u, gpr[4] & 0xffu);
    gpr[5] = gpr[5] + (1u);
    gpr[17] = gpr[16] + (1u);
    gpr[4] = (memory->read(memory->context, gpr[5] + (0u), 1u) & 0xffu);
    int take_branch_275 = gpr[4] != 0u;
    gpr[16] = gpr[17] | 0u;
    if (take_branch_275) {
        goto block_271;
    }
    block_277: ;
    gpr[4] = 0u | 0x20u;
    memory->write(memory->context, gpr[17] + 0x0u, 1u, gpr[4] & 0xffu);
    gpr[17] = gpr[16] + (1u);
    gpr[16] = gpr[17] | 0u;
    gpr[31] = 0x0881d8d4u;
    gpr[4] = gpr[23] + (56u);
    const uint32_t arguments_281[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_281;
    environment->call(memory->context, 0x08922efcu, 0x0881d8d4u, sp, arguments_281, &returned_281);
    gpr[1] = returned_281.at;
    gpr[2] = returned_281.v0;
    gpr[3] = returned_281.v1;
    gpr[4] = returned_281.a0;
    gpr[5] = returned_281.a1;
    gpr[6] = returned_281.a2;
    gpr[7] = returned_281.a3;
    gpr[8] = returned_281.t0;
    gpr[9] = returned_281.t1;
    gpr[10] = returned_281.t2;
    gpr[11] = returned_281.t3;
    gpr[12] = returned_281.t4;
    gpr[13] = returned_281.t5;
    gpr[14] = returned_281.t6;
    gpr[15] = returned_281.t7;
    gpr[24] = returned_281.t8;
    gpr[25] = returned_281.t9;
    gpr[4] = gpr[2] & 0x7u;
    gpr[5] = 0x089b0000u;
    gpr[4] = gpr[4] << 2u;
    gpr[5] = gpr[5] - 19832u;
    gpr[4] = gpr[4] + gpr[5];
    gpr[5] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[4] = (memory->read(memory->context, gpr[5] + (0u), 1u) & 0xffu);
    int take_branch_290 = gpr[4] == 0u;
    if (take_branch_290) {
        memory->write(memory->context, gpr[17] + 0x0u, 1u, 0u & 0xffu);
        goto block_299;
    }
    block_292: ;
    if (++visits_292 > 32u) abort();
    memory->write(memory->context, gpr[16] + 0x0u, 1u, gpr[4] & 0xffu);
    gpr[5] = gpr[5] + (1u);
    gpr[17] = gpr[16] + (1u);
    gpr[4] = (memory->read(memory->context, gpr[5] + (0u), 1u) & 0xffu);
    int take_branch_296 = gpr[4] != 0u;
    gpr[16] = gpr[17] | 0u;
    if (take_branch_296) {
        goto block_292;
    }
    memory->write(memory->context, gpr[17] + 0x0u, 1u, 0u & 0xffu);
    block_299: ;
    gpr[5] = memory->read(memory->context, gpr[19] + (88u), 4u);
    gpr[4] = (memory->read(memory->context, gpr[23] + (17u), 1u) & 0xffu);
    gpr[5] = gpr[5] & 0x2u;
    gpr[17] = 0u < gpr[5];
    gpr[17] = gpr[17] & 0xffu;
    block_304: ;
    gpr[8] = memory->read(memory->context, sp + (80u), 4u);
    gpr[5] = gpr[4] | 0u;
    int take_branch_306 = gpr[5] != 0u;
    gpr[4] = gpr[8] | 0u;
    if (take_branch_306) {
        goto block_315;
    }
    gpr[5] = 0u | 0x2u;
    int take_branch_309 = gpr[17] == gpr[18];
    if (take_branch_309) {
        gpr[5] = 0u | 0x4u;
        goto block_311;
    }
    block_311: ;
    gpr[7] = 0x089b0000u;
    gpr[7] = gpr[7] - 22016u;
    gpr[6] = (memory->read(memory->context, gpr[7] + (0u), 1u) & 0xffu);
    goto block_321;
    block_315: ;
    gpr[5] = 0u | 0x3u;
    int take_branch_316 = gpr[17] == gpr[18];
    if (take_branch_316) {
        gpr[5] = 0u | 0x5u;
        goto block_318;
    }
    block_318: ;
    gpr[7] = 0x089b0000u;
    gpr[7] = gpr[7] - 21998u;
    gpr[6] = (memory->read(memory->context, gpr[7] + (0u), 1u) & 0xffu);
    block_321: ;
    int take_branch_321 = gpr[6] == 0u;
    if (take_branch_321) {
        gpr[6] = (memory->read(memory->context, gpr[23] + (18u), 1u) & 0xffu);
        goto block_329;
    }
    block_323: ;
    if (++visits_323 > 32u) abort();
    memory->write(memory->context, gpr[4] + 0x0u, 1u, gpr[6] & 0xffu);
    gpr[7] = gpr[7] + (1u);
    gpr[6] = (memory->read(memory->context, gpr[7] + (0u), 1u) & 0xffu);
    int take_branch_326 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (1u);
    if (take_branch_326) {
        goto block_323;
    }
    gpr[6] = (memory->read(memory->context, gpr[23] + (18u), 1u) & 0xffu);
    block_329: ;
    int take_branch_329 = gpr[6] != 0u;
    gpr[6] = sp + (60u);
    if (take_branch_329) {
        goto block_334;
    }
    gpr[6] = sp + (48u);
    gpr[7] = (memory->read(memory->context, gpr[6] + (0u), 1u) & 0xffu);
    goto block_335;
    block_334: ;
    gpr[7] = (memory->read(memory->context, gpr[6] + (0u), 1u) & 0xffu);
    block_335: ;
    int take_branch_335 = gpr[7] == 0u;
    if (take_branch_335) {
        gpr[16] = memory->read(memory->context, sp + (84u), 4u);
        goto block_343;
    }
    block_337: ;
    if (++visits_337 > 32u) abort();
    memory->write(memory->context, gpr[4] + 0x0u, 1u, gpr[7] & 0xffu);
    gpr[6] = gpr[6] + (1u);
    gpr[7] = (memory->read(memory->context, gpr[6] + (0u), 1u) & 0xffu);
    int take_branch_340 = gpr[7] != 0u;
    gpr[4] = gpr[4] + (1u);
    if (take_branch_340) {
        goto block_337;
    }
    gpr[16] = memory->read(memory->context, sp + (84u), 4u);
    block_343: ;
    memory->write(memory->context, gpr[4] + 0x0u, 1u, 0u & 0xffu);
    gpr[4] = 0x089b0000u;
    gpr[4] = gpr[4] - 22056u;
    gpr[17] = gpr[8] | 0u;
    memory->write(memory->context, sp + 0x44u, 4u, gpr[4]);
    memory->write(memory->context, sp + 0x48u, 4u, gpr[17]);
    memory->write(memory->context, sp + 0x4cu, 4u, gpr[16]);
    gpr[6] = 0x089b0000u;
    gpr[8] = memory->read(memory->context, sp + (88u), 4u);
    gpr[6] = gpr[6] - 21961u;
    gpr[4] = 0u - 1u;
    memory->write(memory->context, sp + 0x0u, 4u, gpr[6]);
    memory->write(memory->context, sp + 0x4u, 4u, gpr[4]);
    gpr[11] = gpr[5] | 0u;
    gpr[4] = 0x08a30000u;
    gpr[6] = 0x089a0000u;
    gpr[7] = 0x089a0000u;
    gpr[10] = sp + (68u);
    gpr[5] = 0u | 0xfu;
    gpr[9] = 0u | 0x24u;
    memory->write(memory->context, sp + 0x8u, 4u, 0u);
    gpr[4] = gpr[4] + (9232u);
    gpr[6] = gpr[6] + (25144u);
    gpr[31] = 0x0881da28u;
    gpr[7] = gpr[7] + (25156u);
    const uint32_t arguments_366[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_366;
    environment->call(memory->context, 0x08910c7cu, 0x0881da28u, sp, arguments_366, &returned_366);
    gpr[1] = returned_366.at;
    gpr[2] = returned_366.v0;
    gpr[3] = returned_366.v1;
    gpr[4] = returned_366.a0;
    gpr[5] = returned_366.a1;
    gpr[6] = returned_366.a2;
    gpr[7] = returned_366.a3;
    gpr[8] = returned_366.t0;
    gpr[9] = returned_366.t1;
    gpr[10] = returned_366.t2;
    gpr[11] = returned_366.t3;
    gpr[12] = returned_366.t4;
    gpr[13] = returned_366.t5;
    gpr[14] = returned_366.t6;
    gpr[15] = returned_366.t7;
    gpr[24] = returned_366.t8;
    gpr[25] = returned_366.t9;
    gpr[18] = gpr[2] | 0u;
    gpr[4] = gpr[30] | 0u;
    gpr[31] = 0x0881da38u;
    gpr[5] = gpr[16] | 0u;
    const uint32_t arguments_370[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_370;
    environment->call(memory->context, 0x089259d4u, 0x0881da38u, sp, arguments_370, &returned_370);
    gpr[1] = returned_370.at;
    gpr[2] = returned_370.v0;
    gpr[3] = returned_370.v1;
    gpr[4] = returned_370.a0;
    gpr[5] = returned_370.a1;
    gpr[6] = returned_370.a2;
    gpr[7] = returned_370.a3;
    gpr[8] = returned_370.t0;
    gpr[9] = returned_370.t1;
    gpr[10] = returned_370.t2;
    gpr[11] = returned_370.t3;
    gpr[12] = returned_370.t4;
    gpr[13] = returned_370.t5;
    gpr[14] = returned_370.t6;
    gpr[15] = returned_370.t7;
    gpr[24] = returned_370.t8;
    gpr[25] = returned_370.t9;
    gpr[4] = gpr[30] | 0u;
    gpr[31] = 0x0881da44u;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_373[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_373;
    environment->call(memory->context, 0x089259d4u, 0x0881da44u, sp, arguments_373, &returned_373);
    gpr[1] = returned_373.at;
    gpr[2] = returned_373.v0;
    gpr[3] = returned_373.v1;
    gpr[4] = returned_373.a0;
    gpr[5] = returned_373.a1;
    gpr[6] = returned_373.a2;
    gpr[7] = returned_373.a3;
    gpr[8] = returned_373.t0;
    gpr[9] = returned_373.t1;
    gpr[10] = returned_373.t2;
    gpr[11] = returned_373.t3;
    gpr[12] = returned_373.t4;
    gpr[13] = returned_373.t5;
    gpr[14] = returned_373.t6;
    gpr[15] = returned_373.t7;
    gpr[24] = returned_373.t8;
    gpr[25] = returned_373.t9;
    memory->write(memory->context, gpr[19] + 0x1u, 1u, 0u & 0xffu);
    gpr[2] = gpr[18] | 0u;
    (void)memory->read(memory->context, sp + 96u, 4u);
    (void)memory->read(memory->context, sp + 100u, 4u);
    (void)memory->read(memory->context, sp + 104u, 4u);
    (void)memory->read(memory->context, sp + 108u, 4u);
    (void)memory->read(memory->context, sp + 112u, 4u);
    (void)memory->read(memory->context, sp + 116u, 4u);
    (void)memory->read(memory->context, sp + 120u, 4u);
    (void)memory->read(memory->context, sp + 124u, 4u);
    (void)memory->read(memory->context, sp + 128u, 4u);
    (void)memory->read(memory->context, sp + 132u, 4u);
    return gpr[2];
}

uint32_t mhx_08949d18(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[20]);
    fpr[20] = 0u;
    memory->write(memory->context, sp + 48u, 4u, gpr[16]);
    memory->write(memory->context, sp + 0x20u, 4u, fpr[20]);
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, sp + 0x24u, 4u, fpr[20]);
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 52u, 4u, gpr[17]);
    memory->write(memory->context, sp + 56u, 4u, gpr[31]);
    int take_branch_10 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    memory->write(memory->context, sp + 0x28u, 4u, fpr[20]);
    if (take_branch_10) {
        goto block_49;
    }
    int take_branch_12 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_12) {
        goto block_122;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[5] = 0u | 0x1u;
    gpr[31] = 0x08949d60u;
    gpr[6] = 0x08000000u;
    const uint32_t arguments_16[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_16;
    mhx_floating_registers floating_in_16;
    memcpy(floating_in_16.fpr, fpr, sizeof fpr);
    floating_in_16.condition = condition;
    mhx_floating_return floating_out_16;
    environment->call(memory->context, 0x08963ea4u, 0x08949d60u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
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
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08949d70u;
    gpr[5] = gpr[5] + (60u);
    const uint32_t arguments_20[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_20;
    mhx_floating_registers floating_in_20;
    memcpy(floating_in_20.fpr, fpr, sizeof fpr);
    floating_in_20.condition = condition;
    mhx_floating_return floating_out_20;
    environment->call(memory->context, 0x08804544u, 0x08949d70u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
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
    gpr[5] = 0x41f00000u;
    fpr[13] = gpr[5];
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    gpr[5] = 0x428c0000u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    fpr[14] = gpr[5];
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[14]));
    fpr[13] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    gpr[4] = 0x41480000u;
    fpr[15] = gpr[4];
    memory->write(memory->context, sp + 0x20u, 4u, fpr[12]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[15]));
    fpr[16] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    memory->write(memory->context, gpr[16] + 0x70u, 4u, 0u);
    memory->write(memory->context, sp + 0x28u, 4u, fpr[16]);
    gpr[6] = sp + (32u);
    memory->write(memory->context, sp + 0x24u, 4u, fpr[12]);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x79u;
    gpr[7] = 0u | 0u;
    gpr[31] = 0x08949dd4u;
    gpr[8] = 0u | 0u;
    const uint32_t arguments_45[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_45;
    mhx_floating_registers floating_in_45;
    memcpy(floating_in_45.fpr, fpr, sizeof fpr);
    floating_in_45.condition = condition;
    mhx_floating_return floating_out_45;
    environment->call(memory->context, 0x0894e6a0u, 0x08949dd4u, sp, arguments_45, &floating_in_45, &returned_45, &floating_out_45);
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
    memory->write(memory->context, gpr[16] + 0x70u, 4u, gpr[2]);
    goto block_122;
    block_49: ;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    int take_branch_50 = gpr[4] == 0u;
    if (take_branch_50) {
        goto block_122;
    }
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_60 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_60) {
        goto block_67;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_74;
    block_67: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_74: ;
    int take_branch_74 = gpr[4] == 0u;
    gpr[17] = 0x08000000u;
    if (take_branch_74) {
        goto block_122;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[5] = 0u | 0u;
    gpr[31] = 0x08949e58u;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_78[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_78;
    mhx_floating_registers floating_in_78;
    memcpy(floating_in_78.fpr, fpr, sizeof fpr);
    floating_in_78.condition = condition;
    mhx_floating_return floating_out_78;
    environment->call(memory->context, 0x08963e5cu, 0x08949e58u, sp, arguments_78, &floating_in_78, &returned_78, &floating_out_78);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[5] = 0u | 0x4u;
    gpr[31] = 0x08949e68u;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_82[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_82;
    mhx_floating_registers floating_in_82;
    memcpy(floating_in_82.fpr, fpr, sizeof fpr);
    floating_in_82.condition = condition;
    mhx_floating_return floating_out_82;
    environment->call(memory->context, 0x08963e5cu, 0x08949e68u, sp, arguments_82, &floating_in_82, &returned_82, &floating_out_82);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[5] = 0u | 0x1u;
    gpr[31] = 0x08949e78u;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_86[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_86;
    mhx_floating_registers floating_in_86;
    memcpy(floating_in_86.fpr, fpr, sizeof fpr);
    floating_in_86.condition = condition;
    mhx_floating_return floating_out_86;
    environment->call(memory->context, 0x08963e5cu, 0x08949e78u, sp, arguments_86, &floating_in_86, &returned_86, &floating_out_86);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[5] = 0u | 0x2u;
    gpr[31] = 0x08949e88u;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_90[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_90;
    mhx_floating_registers floating_in_90;
    memcpy(floating_in_90.fpr, fpr, sizeof fpr);
    floating_in_90.condition = condition;
    mhx_floating_return floating_out_90;
    environment->call(memory->context, 0x08963ea4u, 0x08949e88u, sp, arguments_90, &floating_in_90, &returned_90, &floating_out_90);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[31] = 0x08949e98u;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_94[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_94;
    mhx_floating_registers floating_in_94;
    memcpy(floating_in_94.fpr, fpr, sizeof fpr);
    floating_in_94.condition = condition;
    mhx_floating_return floating_out_94;
    environment->call(memory->context, 0x08963ea4u, 0x08949e98u, sp, arguments_94, &floating_in_94, &returned_94, &floating_out_94);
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
    gpr[4] = 0xbe190000u;
    gpr[4] = gpr[4] | 0x999au;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[20]);
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    gpr[4] = 0x42c80000u;
    fpr[12] = gpr[4];
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    memory->write(memory->context, gpr[16] + 0x350u, 4u, fpr[12]);
    gpr[31] = 0x08949ec8u;
    gpr[5] = gpr[5] + (32u);
    const uint32_t arguments_106[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_106;
    mhx_floating_registers floating_in_106;
    memcpy(floating_in_106.fpr, fpr, sizeof fpr);
    floating_in_106.condition = condition;
    mhx_floating_return floating_out_106;
    environment->call(memory->context, 0x08804544u, 0x08949ec8u, sp, arguments_106, &floating_in_106, &returned_106, &floating_out_106);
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
    gpr[5] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    gpr[5] = gpr[5] + (1u);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[5] & 0xffu);
    int take_branch_112 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    if (take_branch_112) {
        goto block_122;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_119 = gpr[6];
    gpr[31] = 0x08949efcu;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_119[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_119;
    mhx_floating_registers floating_in_119;
    memcpy(floating_in_119.fpr, fpr, sizeof fpr);
    floating_in_119.condition = condition;
    mhx_floating_return floating_out_119;
    environment->call(memory->context, target_119, 0x08949efcu, sp, arguments_119, &floating_in_119, &returned_119, &floating_out_119);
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
    memory->write(memory->context, gpr[16] + 0x70u, 4u, 0u);
    block_122: ;
    fpr[20] = memory->read(memory->context, sp + 0x2cu, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}
