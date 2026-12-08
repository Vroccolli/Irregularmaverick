#include "frame_pointer.h"
#include <stdlib.h>

static uint32_t mhx_trunc_word(float value)
{
    if (!(value < 0x1p31f)) {
        return 0x7fffffffu;
    }
    if (value <= -0x1p31f) {
        return 0x80000000u;
    }
    return (uint32_t)(int32_t)value;
}

uint32_t mhx_0890ef30(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    uint32_t visits_71 = 0u;
    memory->write(memory->context, sp + 68u, 4u, gpr[17]);
    gpr[17] = gpr[5] | 0u;
    memory->write(memory->context, sp + 64u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    fpr[15] = memory->read(memory->context, gpr[17] + 0x0u, 4u);
    fpr[16] = memory->read(memory->context, gpr[16] + 0x0u, 4u);
    memory->write(memory->context, sp + 52u, 4u, fpr[22]);
    memory->write(memory->context, sp + 56u, 4u, fpr[24]);
    fpr[22] = fpr[13];
    fpr[24] = fpr[14];
    memory->write(memory->context, sp + 48u, 4u, fpr[20]);
    fpr[20] = fpr[12];
    fpr[13] = memory->read(memory->context, gpr[17] + 0x8u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[15]) - mhx_float32(fpr[16]));
    memory->write(memory->context, sp + 60u, 4u, fpr[26]);
    fpr[26] = 0u;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x8u, 4u);
    memory->write(memory->context, sp + 0x24u, 4u, fpr[26]);
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[26]);
    memory->write(memory->context, sp + 72u, 4u, gpr[18]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[18] = gpr[6] | 0u;
    memory->write(memory->context, sp + 0x20u, 4u, fpr[14]);
    gpr[4] = sp + (32u);
    memory->write(memory->context, sp + 76u, 4u, gpr[31]);
    gpr[31] = 0x0890efa0u;
    memory->write(memory->context, sp + 0x28u, 4u, fpr[12]);
    const uint32_t arguments_26[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_26;
    mhx_floating_registers floating_in_26;
    memcpy(floating_in_26.fpr, fpr, sizeof fpr);
    floating_in_26.condition = condition;
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x089261d4u, 0x0890efa0u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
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
    fpr[12] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[22]));
    fpr[16] = fpr[0];
    condition = mhx_float32(fpr[16]) <= mhx_float32(fpr[12]);
    int take_branch_32 = condition == 0u;
    if (take_branch_32) {
        goto block_115;
    }
    fpr[12] = memory->read(memory->context, gpr[17] + 0x4u, 4u);
    fpr[14] = memory->read(memory->context, gpr[16] + 0x4u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[24]));
    fpr[15] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[20]));
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[15]);
    int take_branch_40 = condition != 0u;
    if (take_branch_40) {
        goto block_115;
    }
    fpr[15] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[20]));
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[15]);
    int take_branch_45 = condition == 0u;
    if (take_branch_45) {
        goto block_115;
    }
    condition = mhx_float32(fpr[14]) <= mhx_float32(fpr[13]);
    int take_branch_49 = condition != 0u;
    fpr[15] = mhx_bits32(mhx_float32(fpr[20]) * mhx_float32(fpr[20]));
    if (take_branch_49) {
        goto block_92;
    }
    fpr[17] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[13]));
    fpr[17] = mhx_bits32(mhx_float32(fpr[17]) * mhx_float32(fpr[17]));
    fpr[17] = mhx_bits32(mhx_float32(fpr[15]) - mhx_float32(fpr[17]));
    condition = mhx_float32(fpr[17]) < mhx_float32(fpr[26]);
    int take_branch_56 = condition != 0u;
    if (take_branch_56) {
        goto block_115;
    }
    condition = mhx_float32(fpr[17]) == mhx_float32(fpr[26]);
    int take_branch_60 = condition == 0u;
    if (take_branch_60) {
        goto block_64;
    }
    fpr[17] = fpr[26];
    goto block_65;
    block_64: ;
    fpr[17] = mhx_bits32(sqrtf(mhx_float32(fpr[17])));
    block_65: ;
    fpr[17] = mhx_bits32(mhx_float32(fpr[22]) + mhx_float32(fpr[17]));
    condition = mhx_float32(fpr[17]) < mhx_float32(fpr[16]);
    int take_branch_68 = condition != 0u;
    if (take_branch_68) {
        goto block_115;
    }
    fpr[16] = fpr[12];
    block_71: ;
    if (++visits_71 > 32u) abort();
    fpr[12] = memory->read(memory->context, gpr[17] + 0x0u, 4u);
    fpr[17] = fpr[13];
    fpr[13] = memory->read(memory->context, gpr[16] + 0x0u, 4u);
    fpr[19] = mhx_bits32(mhx_float32(fpr[16]) - mhx_float32(fpr[14]));
    fpr[18] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[22]));
    gpr[4] = 0x3f000000u;
    fpr[0] = gpr[4];
    gpr[2] = 0u | 0x1u;
    fpr[19] = mhx_bits32(mhx_float32(fpr[19]) * mhx_float32(fpr[19]));
    fpr[18] = mhx_bits32(mhx_float32(fpr[18]) - mhx_float32(fpr[13]));
    fpr[16] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[22]));
    fpr[17] = mhx_bits32(mhx_float32(fpr[17]) - mhx_float32(fpr[14]));
    fpr[18] = mhx_bits32(mhx_float32(fpr[18]) * mhx_float32(fpr[18]));
    fpr[16] = mhx_bits32(mhx_float32(fpr[16]) - mhx_float32(fpr[13]));
    fpr[2] = mhx_bits32(mhx_float32(fpr[18]) + mhx_float32(fpr[19]));
    condition = mhx_float32(fpr[2]) <= mhx_float32(fpr[15]);
    int take_branch_88 = condition != 0u;
    fpr[24] = mhx_bits32(mhx_float32(fpr[24]) * mhx_float32(fpr[0]));
    if (take_branch_88) {
        goto block_126;
    }
    gpr[4] = memory->read(memory->context, gpr[17] + (4u), 4u);
    goto block_143;
    block_92: ;
    condition = mhx_float32(fpr[14]) < mhx_float32(fpr[12]);
    int take_branch_94 = condition == 0u;
    if (take_branch_94) {
        fpr[16] = fpr[12];
        goto block_71;
    }
    fpr[17] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[12]));
    fpr[17] = mhx_bits32(mhx_float32(fpr[17]) * mhx_float32(fpr[17]));
    fpr[17] = mhx_bits32(mhx_float32(fpr[15]) - mhx_float32(fpr[17]));
    condition = mhx_float32(fpr[17]) < mhx_float32(fpr[26]);
    int take_branch_101 = condition != 0u;
    if (take_branch_101) {
        goto block_115;
    }
    condition = mhx_float32(fpr[17]) == mhx_float32(fpr[26]);
    int take_branch_105 = condition == 0u;
    if (take_branch_105) {
        goto block_109;
    }
    fpr[17] = fpr[26];
    goto block_110;
    block_109: ;
    fpr[17] = mhx_bits32(sqrtf(mhx_float32(fpr[17])));
    block_110: ;
    fpr[17] = mhx_bits32(mhx_float32(fpr[22]) + mhx_float32(fpr[17]));
    condition = mhx_float32(fpr[17]) < mhx_float32(fpr[16]);
    int take_branch_113 = condition == 0u;
    if (take_branch_113) {
        fpr[16] = fpr[12];
        goto block_71;
    }
    block_115: ;
    gpr[2] = 0u | 0u;
    fpr[20] = memory->read(memory->context, sp + 48u, 4u);
    fpr[22] = memory->read(memory->context, sp + 52u, 4u);
    fpr[24] = memory->read(memory->context, sp + 56u, 4u);
    fpr[26] = memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_126: ;
    fpr[16] = mhx_bits32(mhx_float32(fpr[16]) * mhx_float32(fpr[16]));
    fpr[16] = mhx_bits32(mhx_float32(fpr[16]) + mhx_float32(fpr[19]));
    condition = mhx_float32(fpr[16]) <= mhx_float32(fpr[15]);
    int take_branch_130 = condition == 0u;
    if (take_branch_130) {
        gpr[4] = memory->read(memory->context, gpr[17] + (4u), 4u);
        goto block_143;
    }
    fpr[17] = mhx_bits32(mhx_float32(fpr[17]) * mhx_float32(fpr[17]));
    fpr[17] = mhx_bits32(mhx_float32(fpr[18]) + mhx_float32(fpr[17]));
    condition = mhx_float32(fpr[17]) <= mhx_float32(fpr[15]);
    int take_branch_136 = condition == 0u;
    if (take_branch_136) {
        gpr[4] = memory->read(memory->context, gpr[17] + (4u), 4u);
        goto block_143;
    }
    condition = mhx_float32(fpr[16]) <= mhx_float32(fpr[15]);
    int take_branch_140 = condition != 0u;
    if (take_branch_140) {
        memory->write(memory->context, gpr[18] + 0x0u, 4u, fpr[12]);
        goto block_175;
    }
    gpr[4] = memory->read(memory->context, gpr[17] + (4u), 4u);
    block_143: ;
    gpr[5] = memory->read(memory->context, gpr[17] + (0u), 4u);
    memory->write(memory->context, sp + 0x14u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[17] + (8u), 4u);
    memory->write(memory->context, sp + 0x10u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[17] + (12u), 4u);
    fpr[12] = memory->read(memory->context, sp + 0x14u, 4u);
    fpr[22] = mhx_bits32(mhx_float32(fpr[22]) * mhx_float32(fpr[22]));
    memory->write(memory->context, sp + 0x18u, 4u, gpr[4]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[24]));
    memory->write(memory->context, sp + 0x1cu, 4u, gpr[5]);
    fpr[15] = memory->read(memory->context, sp + 0x10u, 4u);
    fpr[17] = mhx_bits32(mhx_float32(fpr[24]) * mhx_float32(fpr[24]));
    fpr[16] = memory->read(memory->context, sp + 0x18u, 4u);
    fpr[18] = memory->read(memory->context, gpr[16] + 0x8u, 4u);
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) - mhx_float32(fpr[13]));
    fpr[14] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[14]));
    memory->write(memory->context, sp + 0x14u, 4u, fpr[12]);
    fpr[16] = mhx_bits32(mhx_float32(fpr[16]) - mhx_float32(fpr[18]));
    fpr[22] = mhx_bits32(mhx_float32(fpr[22]) + mhx_float32(fpr[17]));
    fpr[12] = memory->read(memory->context, sp + 0x1cu, 4u);
    fpr[19] = memory->read(memory->context, gpr[16] + 0xcu, 4u);
    memory->write(memory->context, sp + 0x10u, 4u, fpr[15]);
    condition = mhx_float32(fpr[22]) == mhx_float32(fpr[26]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[19]));
    memory->write(memory->context, sp + 0x14u, 4u, fpr[14]);
    memory->write(memory->context, sp + 0x18u, 4u, fpr[16]);
    int take_branch_169 = condition != 0u;
    memory->write(memory->context, sp + 0x1cu, 4u, fpr[12]);
    if (take_branch_169) {
        goto block_190;
    }
    fpr[22] = mhx_bits32(sqrtf(mhx_float32(fpr[22])));
    fpr[12] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[22]));
    goto block_192;
    block_175: ;
    fpr[12] = memory->read(memory->context, gpr[17] + 0x4u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[24]));
    memory->write(memory->context, gpr[18] + 0x4u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[17] + 0x8u, 4u);
    memory->write(memory->context, gpr[18] + 0x8u, 4u, fpr[12]);
    fpr[20] = memory->read(memory->context, sp + 48u, 4u);
    fpr[22] = memory->read(memory->context, sp + 52u, 4u);
    fpr[24] = memory->read(memory->context, sp + 56u, 4u);
    fpr[26] = memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_190: ;
    fpr[22] = fpr[26];
    fpr[12] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[22]));
    block_192: ;
    condition = mhx_float32(fpr[12]) == mhx_float32(fpr[26]);
    int take_branch_194 = condition != 0u;
    if (take_branch_194) {
        memory->write(memory->context, sp + 0x10u, 4u, fpr[26]);
        goto block_212;
    }
    fpr[14] = mhx_bits32(mhx_float32(fpr[20]) / mhx_float32(fpr[12]));
    fpr[15] = memory->read(memory->context, sp + 0x10u, 4u);
    fpr[26] = memory->read(memory->context, sp + 0x14u, 4u);
    fpr[12] = memory->read(memory->context, sp + 0x18u, 4u);
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) * mhx_float32(fpr[14]));
    fpr[16] = memory->read(memory->context, sp + 0x1cu, 4u);
    fpr[26] = mhx_bits32(mhx_float32(fpr[26]) * mhx_float32(fpr[14]));
    fpr[20] = fpr[13];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[14]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[16]) * mhx_float32(fpr[14]));
    memory->write(memory->context, sp + 0x10u, 4u, fpr[15]);
    memory->write(memory->context, sp + 0x14u, 4u, fpr[26]);
    fpr[20] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[15]));
    memory->write(memory->context, sp + 0x18u, 4u, fpr[12]);
    memory->write(memory->context, sp + 0x1cu, 4u, fpr[13]);
    goto block_219;
    block_212: ;
    fpr[20] = fpr[13];
    memory->write(memory->context, sp + 0x14u, 4u, fpr[26]);
    fpr[12] = fpr[26];
    memory->write(memory->context, sp + 0x18u, 4u, fpr[26]);
    fpr[13] = fpr[12];
    memory->write(memory->context, sp + 0x1cu, 4u, fpr[26]);
    fpr[20] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[26]));
    block_219: ;
    memory->write(memory->context, gpr[18] + 0x0u, 4u, fpr[20]);
    fpr[14] = memory->read(memory->context, gpr[16] + 0x4u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[26]));
    memory->write(memory->context, gpr[18] + 0x4u, 4u, fpr[14]);
    fpr[14] = memory->read(memory->context, gpr[16] + 0x8u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[18] + 0x8u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0xcu, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[18] + 0xcu, 4u, fpr[12]);
    fpr[20] = memory->read(memory->context, sp + 48u, 4u);
    fpr[22] = memory->read(memory->context, sp + 52u, 4u);
    fpr[24] = memory->read(memory->context, sp + 56u, 4u);
    fpr[26] = memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0890f534(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 320u;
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
    uint32_t visits_184 = 0u;
    memory->write(memory->context, sp + 260u, 4u, fpr[24]);
    memory->write(memory->context, sp + 276u, 4u, gpr[16]);
    fpr[24] = 0u;
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, sp + 272u, 4u, fpr[30]);
    fpr[30] = fpr[13];
    memory->write(memory->context, sp + 0x60u, 4u, fpr[24]);
    gpr[4] = 0xbf800000u;
    fpr[13] = gpr[4];
    memory->write(memory->context, sp + 0x68u, 4u, fpr[24]);
    memory->write(memory->context, sp + 0x64u, 4u, fpr[13]);
    gpr[4] = 0x3f800000u;
    memory->write(memory->context, sp + 268u, 4u, fpr[28]);
    fpr[28] = gpr[4];
    memory->write(memory->context, sp + 0x70u, 4u, fpr[24]);
    memory->write(memory->context, sp + 0x6cu, 4u, fpr[28]);
    memory->write(memory->context, sp + 0x74u, 4u, fpr[28]);
    memory->write(memory->context, sp + 284u, 4u, gpr[18]);
    memory->write(memory->context, sp + 0x78u, 4u, fpr[24]);
    gpr[18] = gpr[6] | 0u;
    memory->write(memory->context, sp + 252u, 4u, fpr[20]);
    memory->write(memory->context, sp + 264u, 4u, fpr[26]);
    memory->write(memory->context, sp + 280u, 4u, gpr[17]);
    memory->write(memory->context, sp + 288u, 4u, gpr[19]);
    memory->write(memory->context, sp + 292u, 4u, gpr[20]);
    fpr[20] = fpr[14];
    fpr[26] = fpr[12];
    memory->write(memory->context, sp + 0x7cu, 4u, fpr[28]);
    gpr[19] = gpr[7] | 0u;
    gpr[17] = gpr[5] | 0u;
    gpr[20] = 0u | 0x0u;
    gpr[4] = gpr[18] | 0u;
    memory->write(memory->context, sp + 256u, 4u, fpr[22]);
    memory->write(memory->context, sp + 296u, 4u, gpr[21]);
    memory->write(memory->context, sp + 300u, 4u, gpr[22]);
    memory->write(memory->context, sp + 304u, 4u, gpr[23]);
    memory->write(memory->context, sp + 308u, 4u, gpr[31]);
    gpr[31] = 0x0890f5d4u;
    memory->write(memory->context, sp + 0xe0u, 4u, fpr[13]);
    const uint32_t arguments_38[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_38;
    mhx_floating_registers floating_in_38;
    memcpy(floating_in_38.fpr, fpr, sizeof fpr);
    floating_in_38.condition = condition;
    mhx_floating_return floating_out_38;
    environment->call(memory->context, 0x08926224u, 0x0890f5d4u, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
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
    condition = mhx_float32(fpr[0]) == mhx_float32(fpr[24]);
    int take_branch_42 = condition != 0u;
    gpr[4] = gpr[17] | 0u;
    if (take_branch_42) {
        goto block_93;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x4u, 4u);
    fpr[22] = fpr[20];
    fpr[13] = mhx_bits32(mhx_float32(fpr[30]) + mhx_float32(fpr[22]));
    fpr[14] = memory->read(memory->context, gpr[16] + 0x0u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[22]));
    fpr[15] = memory->read(memory->context, gpr[16] + 0x8u, 4u);
    fpr[20] = mhx_bits32(mhx_float32(fpr[26]) + mhx_float32(fpr[22]));
    memory->write(memory->context, sp + 0x40u, 4u, fpr[14]);
    memory->write(memory->context, sp + 0x48u, 4u, fpr[15]);
    memory->write(memory->context, sp + 0x4cu, 4u, fpr[24]);
    memory->write(memory->context, sp + 0x44u, 4u, fpr[12]);
    fpr[22] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[22]));
    fpr[16] = memory->read(memory->context, gpr[17] + 0x0u, 4u);
    fpr[17] = memory->read(memory->context, gpr[17] + 0x4u, 4u);
    memory->write(memory->context, sp + 0x50u, 4u, fpr[14]);
    fpr[14] = memory->read(memory->context, gpr[17] + 0x8u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[22]));
    memory->write(memory->context, sp + 0x58u, 4u, fpr[15]);
    fpr[15] = memory->read(memory->context, gpr[18] + 0x0u, 4u);
    gpr[17] = sp + (32u);
    memory->write(memory->context, sp + 0x54u, 4u, fpr[12]);
    memory->write(memory->context, sp + 0x5cu, 4u, fpr[24]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[16]) + mhx_float32(fpr[15]));
    memory->write(memory->context, sp + 0x20u, 4u, fpr[16]);
    fpr[13] = memory->read(memory->context, gpr[18] + 0x4u, 4u);
    memory->write(memory->context, sp + 0x24u, 4u, fpr[17]);
    fpr[16] = memory->read(memory->context, gpr[18] + 0x8u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[17]) + mhx_float32(fpr[13]));
    memory->write(memory->context, sp + 0x28u, 4u, fpr[14]);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[16]));
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[24]);
    memory->write(memory->context, sp + 0x30u, 4u, fpr[12]);
    memory->write(memory->context, sp + 0x34u, 4u, fpr[13]);
    fpr[12] = fpr[20];
    gpr[18] = sp + (48u);
    fpr[13] = fpr[22];
    memory->write(memory->context, sp + 0x38u, 4u, fpr[14]);
    gpr[21] = sp + (64u);
    memory->write(memory->context, sp + 0x3cu, 4u, fpr[24]);
    gpr[7] = sp + (128u);
    gpr[4] = gpr[17] | 0u;
    gpr[5] = gpr[18] | 0u;
    gpr[31] = 0x0890f694u;
    gpr[6] = gpr[21] | 0u;
    const uint32_t arguments_86[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_86;
    mhx_floating_registers floating_in_86;
    memcpy(floating_in_86.fpr, fpr, sizeof fpr);
    floating_in_86.condition = condition;
    mhx_floating_return floating_out_86;
    environment->call(memory->context, 0x0890a6a8u, 0x0890f694u, sp, arguments_86, &floating_in_86, &returned_86, &floating_out_86);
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
    int take_branch_88 = gpr[2] != 0u;
    if (take_branch_88) {
        gpr[20] = 0u | 0x1u;
        goto block_116;
    }
    gpr[7] = sp + (96u);
    goto block_117;
    block_93: ;
    fpr[12] = fpr[20];
    gpr[5] = gpr[16] | 0u;
    fpr[13] = fpr[26];
    fpr[14] = fpr[30];
    gpr[31] = 0x0890f6c0u;
    gpr[6] = gpr[19] | 0u;
    const uint32_t arguments_97[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_97;
    mhx_floating_registers floating_in_97;
    memcpy(floating_in_97.fpr, fpr, sizeof fpr);
    floating_in_97.condition = condition;
    mhx_floating_return floating_out_97;
    environment->call(memory->context, 0x0890ef30u, 0x0890f6c0u, sp, arguments_97, &floating_in_97, &returned_97, &floating_out_97);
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
    fpr[20] = memory->read(memory->context, sp + 252u, 4u);
    fpr[22] = memory->read(memory->context, sp + 256u, 4u);
    fpr[24] = memory->read(memory->context, sp + 260u, 4u);
    fpr[26] = memory->read(memory->context, sp + 264u, 4u);
    fpr[28] = memory->read(memory->context, sp + 268u, 4u);
    fpr[30] = memory->read(memory->context, sp + 272u, 4u);
    (void)memory->read(memory->context, sp + 276u, 4u);
    (void)memory->read(memory->context, sp + 280u, 4u);
    (void)memory->read(memory->context, sp + 284u, 4u);
    (void)memory->read(memory->context, sp + 288u, 4u);
    (void)memory->read(memory->context, sp + 292u, 4u);
    (void)memory->read(memory->context, sp + 296u, 4u);
    (void)memory->read(memory->context, sp + 300u, 4u);
    (void)memory->read(memory->context, sp + 304u, 4u);
    (void)memory->read(memory->context, sp + 308u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_116: ;
    gpr[7] = sp + (96u);
    block_117: ;
    fpr[12] = fpr[20];
    gpr[8] = sp + (144u);
    gpr[4] = gpr[17] | 0u;
    gpr[5] = gpr[18] | 0u;
    gpr[31] = 0x0890f720u;
    gpr[6] = gpr[21] | 0u;
    const uint32_t arguments_121[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_121;
    mhx_floating_registers floating_in_121;
    memcpy(floating_in_121.fpr, fpr, sizeof fpr);
    floating_in_121.condition = condition;
    mhx_floating_return floating_out_121;
    environment->call(memory->context, 0x0890b414u, 0x0890f720u, sp, arguments_121, &floating_in_121, &returned_121, &floating_out_121);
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
    int take_branch_123 = gpr[2] != 0u;
    if (take_branch_123) {
        gpr[20] = gpr[20] | 0x2u;
        goto block_125;
    }
    block_125: ;
    gpr[6] = sp + (80u);
    fpr[12] = fpr[20];
    gpr[7] = sp + (112u);
    gpr[8] = sp + (160u);
    gpr[4] = gpr[17] | 0u;
    gpr[31] = 0x0890f744u;
    gpr[5] = gpr[18] | 0u;
    const uint32_t arguments_130[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_130;
    mhx_floating_registers floating_in_130;
    memcpy(floating_in_130.fpr, fpr, sizeof fpr);
    floating_in_130.condition = condition;
    mhx_floating_return floating_out_130;
    environment->call(memory->context, 0x0890b414u, 0x0890f744u, sp, arguments_130, &floating_in_130, &returned_130, &floating_out_130);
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
    int take_branch_132 = gpr[2] != 0u;
    if (take_branch_132) {
        gpr[20] = gpr[20] | 0x4u;
        goto block_134;
    }
    block_134: ;
    gpr[7] = sp + (176u);
    fpr[12] = fpr[20];
    gpr[4] = gpr[17] | 0u;
    fpr[13] = fpr[22];
    gpr[5] = gpr[18] | 0u;
    gpr[31] = 0x0890f768u;
    gpr[6] = gpr[21] | 0u;
    const uint32_t arguments_139[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_139;
    mhx_floating_registers floating_in_139;
    memcpy(floating_in_139.fpr, fpr, sizeof fpr);
    floating_in_139.condition = condition;
    mhx_floating_return floating_out_139;
    environment->call(memory->context, 0x0890aab0u, 0x0890f768u, sp, arguments_139, &floating_in_139, &returned_139, &floating_out_139);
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
    int take_branch_141 = gpr[2] != 0u;
    if (take_branch_141) {
        gpr[20] = gpr[20] | 0x8u;
        goto block_143;
    }
    block_143: ;
    int take_branch_143 = gpr[20] == 0u;
    gpr[4] = 0x3f000000u;
    if (take_branch_143) {
        goto block_166;
    }
    fpr[12] = gpr[4];
    fpr[13] = memory->read(memory->context, sp + 0xc4u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[30]) * mhx_float32(fpr[12]));
    fpr[24] = memory->read(memory->context, sp + 0xc0u, 4u);
    fpr[14] = memory->read(memory->context, sp + 0xc8u, 4u);
    fpr[15] = memory->read(memory->context, sp + 0xccu, 4u);
    memory->write(memory->context, sp + 0xf8u, 4u, fpr[12]);
    memory->write(memory->context, sp + 0xecu, 4u, fpr[13]);
    fpr[12] = memory->read(memory->context, sp + 0xd4u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0xd0u, 4u);
    memory->write(memory->context, sp + 0xe8u, 4u, fpr[14]);
    memory->write(memory->context, sp + 0xe4u, 4u, fpr[15]);
    fpr[13] = memory->read(memory->context, sp + 0xdcu, 4u);
    fpr[20] = memory->read(memory->context, sp + 0xd8u, 4u);
    memory->write(memory->context, sp + 0xf4u, 4u, fpr[12]);
    gpr[22] = sp | 0u;
    gpr[18] = 0u | 0x0u;
    gpr[21] = 0u | 0x1u;
    gpr[23] = gpr[22] + (128u);
    memory->write(memory->context, sp + 0xf0u, 4u, fpr[13]);
    goto block_184;
    block_166: ;
    gpr[2] = 0u | 0u;
    fpr[20] = memory->read(memory->context, sp + 252u, 4u);
    fpr[22] = memory->read(memory->context, sp + 256u, 4u);
    fpr[24] = memory->read(memory->context, sp + 260u, 4u);
    fpr[26] = memory->read(memory->context, sp + 264u, 4u);
    fpr[28] = memory->read(memory->context, sp + 268u, 4u);
    fpr[30] = memory->read(memory->context, sp + 272u, 4u);
    (void)memory->read(memory->context, sp + 276u, 4u);
    (void)memory->read(memory->context, sp + 280u, 4u);
    (void)memory->read(memory->context, sp + 284u, 4u);
    (void)memory->read(memory->context, sp + 288u, 4u);
    (void)memory->read(memory->context, sp + 292u, 4u);
    (void)memory->read(memory->context, sp + 296u, 4u);
    (void)memory->read(memory->context, sp + 300u, 4u);
    (void)memory->read(memory->context, sp + 304u, 4u);
    (void)memory->read(memory->context, sp + 308u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_184: ;
    if (++visits_184 > 32u) abort();
    gpr[4] = gpr[21] << (gpr[18] & 31u);
    gpr[4] = gpr[20] & gpr[4];
    int take_branch_186 = gpr[4] == 0u;
    gpr[4] = gpr[23] | 0u;
    if (take_branch_186) {
        goto block_346;
    }
    gpr[31] = 0x0890f82cu;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_188[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_188;
    mhx_floating_registers floating_in_188;
    memcpy(floating_in_188.fpr, fpr, sizeof fpr);
    floating_in_188.condition = condition;
    mhx_floating_return floating_out_188;
    environment->call(memory->context, 0x0892630cu, 0x0890f82cu, sp, arguments_188, &floating_in_188, &returned_188, &floating_out_188);
    memcpy(fpr, floating_out_188.fpr, sizeof floating_out_188.fpr);
    condition = floating_out_188.condition;
    gpr[1] = returned_188.at;
    gpr[2] = returned_188.v0;
    gpr[3] = returned_188.v1;
    gpr[4] = returned_188.a0;
    gpr[5] = returned_188.a1;
    gpr[6] = returned_188.a2;
    gpr[7] = returned_188.a3;
    gpr[8] = returned_188.t0;
    gpr[9] = returned_188.t1;
    gpr[10] = returned_188.t2;
    gpr[11] = returned_188.t3;
    gpr[12] = returned_188.t4;
    gpr[13] = returned_188.t5;
    gpr[14] = returned_188.t6;
    gpr[15] = returned_188.t7;
    gpr[24] = returned_188.t8;
    gpr[25] = returned_188.t9;
    fpr[14] = memory->read(memory->context, sp + 0xe0u, 4u);
    fpr[12] = fpr[0];
    gpr[4] = 0xbf800000u;
    fpr[15] = gpr[4];
    condition = mhx_float32(fpr[14]) == mhx_float32(fpr[15]);
    int take_branch_196 = condition != 0u;
    fpr[13] = 0u;
    if (take_branch_196) {
        goto block_202;
    }
    condition = mhx_float32(fpr[14]) <= mhx_float32(fpr[12]);
    int take_branch_200 = condition != 0u;
    if (take_branch_200) {
        gpr[18] = gpr[18] + (1u);
        goto block_347;
    }
    block_202: ;
    fpr[14] = memory->read(memory->context, sp + 0xf8u, 4u);
    fpr[15] = memory->read(memory->context, gpr[16] + 0x4u, 4u);
    fpr[24] = memory->read(memory->context, gpr[16] + 0x0u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[14]));
    memory->write(memory->context, sp + 0xe0u, 4u, fpr[12]);
    fpr[20] = memory->read(memory->context, gpr[16] + 0x8u, 4u);
    fpr[12] = memory->read(memory->context, gpr[23] + 0x4u, 4u);
    fpr[22] = memory->read(memory->context, gpr[23] + 0x0u, 4u);
    memory->write(memory->context, sp + 0xecu, 4u, fpr[14]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[14]));
    memory->write(memory->context, sp + 0xe8u, 4u, fpr[20]);
    fpr[22] = mhx_bits32(mhx_float32(fpr[22]) - mhx_float32(fpr[24]));
    fpr[15] = memory->read(memory->context, gpr[23] + 0xcu, 4u);
    memory->write(memory->context, sp + 0xe4u, 4u, fpr[28]);
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) - mhx_float32(fpr[28]));
    fpr[16] = memory->read(memory->context, gpr[23] + 0x8u, 4u);
    memory->write(memory->context, sp + 0xf4u, 4u, fpr[12]);
    fpr[20] = mhx_bits32(mhx_float32(fpr[16]) - mhx_float32(fpr[20]));
    gpr[4] = (gpr[18] ^ 0x80000000u) < 0x80000002u;
    int take_branch_221 = gpr[4] == 0u;
    memory->write(memory->context, sp + 0xf0u, 4u, fpr[15]);
    if (take_branch_221) {
        goto block_231;
    }
    int take_branch_223 = (gpr[18] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_223) {
        gpr[18] = gpr[18] + (1u);
        goto block_347;
    }
    fpr[12] = mhx_bits32(mhx_float32(fpr[22]) * mhx_float32(fpr[22]));
    fpr[14] = mhx_bits32(mhx_float32(fpr[20]) * mhx_float32(fpr[20]));
    int take_branch_227 = (gpr[18] ^ 0x80000000u) <= 0x80000000u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[14]));
    if (take_branch_227) {
        goto block_238;
    }
    goto block_272;
    block_231: ;
    gpr[4] = (gpr[18] ^ 0x80000000u) < 0x80000003u;
    int take_branch_232 = gpr[4] != 0u;
    gpr[4] = (gpr[18] ^ 0x80000000u) < 0x80000004u;
    if (take_branch_232) {
        goto block_303;
    }
    int take_branch_234 = gpr[4] != 0u;
    if (take_branch_234) {
        fpr[12] = memory->read(memory->context, gpr[22] + 0x80u, 4u);
        goto block_340;
    }
    gpr[18] = gpr[18] + (1u);
    goto block_347;
    block_238: ;
    condition = mhx_float32(fpr[12]) == mhx_float32(fpr[13]);
    int take_branch_240 = condition != 0u;
    if (take_branch_240) {
        memory->write(memory->context, gpr[19] + 0x0u, 4u, fpr[24]);
        goto block_253;
    }
    fpr[12] = mhx_bits32(sqrtf(mhx_float32(fpr[12])));
    fpr[13] = mhx_bits32(mhx_float32(fpr[26]) * mhx_float32(fpr[22]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) / mhx_float32(fpr[12]));
    fpr[14] = mhx_bits32(mhx_float32(fpr[26]) * mhx_float32(fpr[20]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[14]) / mhx_float32(fpr[12]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[24]) + mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[19] + 0x0u, 4u, fpr[13]);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x8u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[19] + 0x8u, 4u, fpr[12]);
    goto block_255;
    block_253: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x8u, 4u);
    memory->write(memory->context, gpr[19] + 0x8u, 4u, fpr[12]);
    block_255: ;
    fpr[14] = memory->read(memory->context, gpr[22] + 0x84u, 4u);
    memory->write(memory->context, gpr[19] + 0x4u, 4u, fpr[14]);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x4u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[30]));
    condition = mhx_float32(fpr[14]) <= mhx_float32(fpr[12]);
    int take_branch_261 = condition != 0u;
    if (take_branch_261) {
        fpr[12] = memory->read(memory->context, gpr[19] + 0x4u, 4u);
        goto block_266;
    }
    memory->write(memory->context, gpr[19] + 0x4u, 4u, fpr[12]);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x4u, 4u);
    fpr[12] = memory->read(memory->context, gpr[19] + 0x4u, 4u);
    block_266: ;
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_268 = condition != 0u;
    if (take_branch_268) {
        memory->write(memory->context, gpr[19] + 0x4u, 4u, fpr[13]);
        goto block_270;
    }
    block_270: ;
    memory->write(memory->context, gpr[19] + 0xcu, 4u, fpr[28]);
    goto block_346;
    block_272: ;
    condition = mhx_float32(fpr[12]) == mhx_float32(fpr[13]);
    int take_branch_274 = condition != 0u;
    if (take_branch_274) {
        memory->write(memory->context, gpr[19] + 0x0u, 4u, fpr[24]);
        goto block_297;
    }
    fpr[12] = mhx_bits32(sqrtf(mhx_float32(fpr[12])));
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[26]);
    int take_branch_279 = condition != 0u;
    if (take_branch_279) {
        fpr[12] = memory->read(memory->context, gpr[22] + 0x80u, 4u);
        goto block_292;
    }
    fpr[13] = mhx_bits32(mhx_float32(fpr[26]) * mhx_float32(fpr[22]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) / mhx_float32(fpr[12]));
    fpr[14] = mhx_bits32(mhx_float32(fpr[26]) * mhx_float32(fpr[20]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[14]) / mhx_float32(fpr[12]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[24]) + mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[19] + 0x0u, 4u, fpr[13]);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x8u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[19] + 0x8u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x4u, 4u);
    goto block_300;
    block_292: ;
    fpr[13] = memory->read(memory->context, gpr[22] + 0x88u, 4u);
    memory->write(memory->context, gpr[19] + 0x0u, 4u, fpr[12]);
    memory->write(memory->context, gpr[19] + 0x8u, 4u, fpr[13]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x4u, 4u);
    goto block_300;
    block_297: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x8u, 4u);
    memory->write(memory->context, gpr[19] + 0x8u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x4u, 4u);
    block_300: ;
    memory->write(memory->context, gpr[19] + 0x4u, 4u, fpr[12]);
    memory->write(memory->context, gpr[19] + 0xcu, 4u, fpr[28]);
    goto block_346;
    block_303: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[22]) * mhx_float32(fpr[22]));
    fpr[14] = mhx_bits32(mhx_float32(fpr[20]) * mhx_float32(fpr[20]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[14]));
    condition = mhx_float32(fpr[12]) == mhx_float32(fpr[13]);
    int take_branch_308 = condition != 0u;
    if (take_branch_308) {
        memory->write(memory->context, gpr[19] + 0x0u, 4u, fpr[24]);
        goto block_333;
    }
    fpr[12] = mhx_bits32(sqrtf(mhx_float32(fpr[12])));
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[26]);
    int take_branch_313 = condition != 0u;
    if (take_branch_313) {
        fpr[12] = memory->read(memory->context, gpr[22] + 0x80u, 4u);
        goto block_327;
    }
    fpr[13] = mhx_bits32(mhx_float32(fpr[26]) * mhx_float32(fpr[22]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) / mhx_float32(fpr[12]));
    fpr[14] = mhx_bits32(mhx_float32(fpr[26]) * mhx_float32(fpr[20]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[14]) / mhx_float32(fpr[12]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[24]) + mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[19] + 0x0u, 4u, fpr[13]);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x8u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[19] + 0x8u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x4u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[30]));
    goto block_337;
    block_327: ;
    fpr[13] = memory->read(memory->context, gpr[22] + 0x88u, 4u);
    memory->write(memory->context, gpr[19] + 0x0u, 4u, fpr[12]);
    memory->write(memory->context, gpr[19] + 0x8u, 4u, fpr[13]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x4u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[30]));
    goto block_337;
    block_333: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x8u, 4u);
    memory->write(memory->context, gpr[19] + 0x8u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x4u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[30]));
    block_337: ;
    memory->write(memory->context, gpr[19] + 0x4u, 4u, fpr[12]);
    memory->write(memory->context, gpr[19] + 0xcu, 4u, fpr[28]);
    goto block_346;
    block_340: ;
    fpr[13] = memory->read(memory->context, gpr[22] + 0x84u, 4u);
    memory->write(memory->context, gpr[19] + 0x0u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[22] + 0x88u, 4u);
    memory->write(memory->context, gpr[19] + 0x4u, 4u, fpr[13]);
    memory->write(memory->context, gpr[19] + 0x8u, 4u, fpr[12]);
    memory->write(memory->context, gpr[19] + 0xcu, 4u, fpr[28]);
    block_346: ;
    gpr[18] = gpr[18] + (1u);
    block_347: ;
    gpr[22] = gpr[22] + (16u);
    gpr[4] = (gpr[18] ^ 0x80000000u) < 0x80000004u;
    int take_branch_349 = gpr[4] != 0u;
    gpr[23] = gpr[23] + (16u);
    if (take_branch_349) {
        goto block_184;
    }
    fpr[12] = memory->read(memory->context, sp + 0xecu, 4u);
    fpr[13] = memory->read(memory->context, sp + 0xe8u, 4u);
    memory->write(memory->context, sp + 0xc0u, 4u, fpr[24]);
    fpr[14] = memory->read(memory->context, sp + 0xe4u, 4u);
    memory->write(memory->context, sp + 0xc4u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, sp + 0xf4u, 4u);
    memory->write(memory->context, sp + 0xc8u, 4u, fpr[13]);
    memory->write(memory->context, sp + 0xccu, 4u, fpr[14]);
    fpr[13] = memory->read(memory->context, sp + 0xf0u, 4u);
    memory->write(memory->context, sp + 0xd0u, 4u, fpr[22]);
    memory->write(memory->context, sp + 0xd4u, 4u, fpr[12]);
    memory->write(memory->context, sp + 0xd8u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0xdcu, 4u, fpr[13]);
    gpr[2] = gpr[21] | 0u;
    fpr[20] = memory->read(memory->context, sp + 252u, 4u);
    fpr[22] = memory->read(memory->context, sp + 256u, 4u);
    fpr[24] = memory->read(memory->context, sp + 260u, 4u);
    fpr[26] = memory->read(memory->context, sp + 264u, 4u);
    fpr[28] = memory->read(memory->context, sp + 268u, 4u);
    fpr[30] = memory->read(memory->context, sp + 272u, 4u);
    (void)memory->read(memory->context, sp + 276u, 4u);
    (void)memory->read(memory->context, sp + 280u, 4u);
    (void)memory->read(memory->context, sp + 284u, 4u);
    (void)memory->read(memory->context, sp + 288u, 4u);
    (void)memory->read(memory->context, sp + 292u, 4u);
    (void)memory->read(memory->context, sp + 296u, 4u);
    (void)memory->read(memory->context, sp + 300u, 4u);
    (void)memory->read(memory->context, sp + 304u, 4u);
    (void)memory->read(memory->context, sp + 308u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08920f88(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
        [31] = in->base.ra,
    };
    uint32_t hi = 0u, lo = 0u;
    (void)hi;
    (void)lo;
    uint32_t visits_135 = 0u;
    uint32_t visits_275 = 0u;
    memory->write(memory->context, sp + 40u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (84u), 4u);
    memory->write(memory->context, sp + 44u, 4u, gpr[17]);
    gpr[5] = gpr[4] < 0x00000006u;
    memory->write(memory->context, sp + 48u, 4u, gpr[18]);
    memory->write(memory->context, sp + 52u, 4u, gpr[19]);
    memory->write(memory->context, sp + 56u, 4u, gpr[20]);
    memory->write(memory->context, sp + 60u, 4u, gpr[31]);
    int take_branch_10 = gpr[5] == 0u;
    gpr[17] = 0u | 0x0u;
    if (take_branch_10) {
        goto block_284;
    }
    int take_branch_12 = gpr[4] == 0u;
    gpr[1] = 0u + (1u);
    if (take_branch_12) {
        goto block_35;
    }
    int take_branch_14 = gpr[4] == gpr[1];
    gpr[1] = 0u + (2u);
    if (take_branch_14) {
        goto block_35;
    }
    int take_branch_16 = gpr[4] == gpr[1];
    gpr[1] = 0u + (3u);
    if (take_branch_16) {
        goto block_35;
    }
    int take_branch_18 = gpr[4] == gpr[1];
    gpr[1] = 0u + (5u);
    if (take_branch_18) {
        goto block_43;
    }
    int take_branch_20 = gpr[4] == gpr[1];
    if (take_branch_20) {
        goto block_35;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (36u), 4u);
    gpr[5] = 0u | 0u;
    gpr[31] = 0x08920ff0u;
    gpr[6] = 0u | 0u;
    const uint32_t arguments_24[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_24;
    environment->call(memory->context, 0x08982f64u, 0x08920ff0u, sp, arguments_24, &returned_24);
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
    gpr[31] = 0x08920ff8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_26[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_26;
    environment->call(memory->context, 0x0891f9d0u, 0x08920ff8u, sp, arguments_26, &returned_26);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (124u), 4u);
    gpr[5] = 0u | 0x5u;
    gpr[17] = gpr[4] >> 6u;
    memory->write(memory->context, gpr[16] + 0x54u, 4u, gpr[5]);
    gpr[17] = gpr[17] << 6u;
    gpr[4] = gpr[4] & 0x3fu;
    goto block_39;
    block_35: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (124u), 4u);
    gpr[17] = gpr[4] >> 6u;
    gpr[17] = gpr[17] << 6u;
    gpr[4] = gpr[4] & 0x3fu;
    block_39: ;
    memory->write(memory->context, gpr[16] + 0x88u, 4u, gpr[17]);
    memory->write(memory->context, gpr[16] + 0x8cu, 4u, gpr[4]);
    gpr[17] = 0u - 1u;
    goto block_284;
    block_43: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (96u), 4u);
    gpr[18] = 0u | 0x1u;
    int take_branch_45 = gpr[4] != gpr[18];
    if (take_branch_45) {
        goto block_55;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (124u), 4u);
    gpr[17] = 0u - 1u;
    gpr[5] = gpr[4] >> 6u;
    gpr[5] = gpr[5] << 6u;
    gpr[4] = gpr[4] & 0x3fu;
    memory->write(memory->context, gpr[16] + 0x88u, 4u, gpr[5]);
    memory->write(memory->context, gpr[16] + 0x8cu, 4u, gpr[4]);
    goto block_284;
    block_55: ;
    gpr[31] = 0x0892106cu;
    const uint32_t arguments_55[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_55;
    environment->call(memory->context, 0x0891f938u, 0x0892106cu, sp, arguments_55, &returned_55);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (40u), 4u);
    gpr[9] = memory->read(memory->context, gpr[16] + (8u), 4u);
    gpr[4] = gpr[4] << 2u;
    gpr[5] = memory->read(memory->context, gpr[16] + (140u), 4u);
    gpr[4] = gpr[16] + gpr[4];
    gpr[4] = memory->read(memory->context, gpr[4] + (152u), 4u);
    gpr[5] = gpr[5] + gpr[5];
    gpr[5] = gpr[5] + gpr[5];
    gpr[5] = gpr[4] + gpr[5];
    gpr[6] = gpr[16] + (12u);
    gpr[7] = gpr[16] + (16u);
    gpr[8] = gpr[16] + (20u);
    gpr[31] = 0x089210a4u;
    gpr[4] = gpr[9] | 0u;
    const uint32_t arguments_69[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_69;
    environment->call(memory->context, 0x089a5558u, 0x089210a4u, sp, arguments_69, &returned_69);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (8u), 4u);
    gpr[19] = gpr[2] | 0u;
    gpr[31] = 0x089210b4u;
    gpr[5] = gpr[16] + (24u);
    const uint32_t arguments_73[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_73;
    environment->call(memory->context, 0x089a5588u, 0x089210b4u, sp, arguments_73, &returned_73);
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
    gpr[5] = memory->read(memory->context, gpr[16] + (12u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (140u), 4u);
    gpr[4] = memory->read(memory->context, gpr[16] + (20u), 4u);
    gpr[5] = gpr[5] + gpr[6];
    gpr[6] = gpr[5] >> 6u;
    gpr[6] = gpr[6] << 6u;
    gpr[5] = gpr[5] & 0x3fu;
    memory->write(memory->context, gpr[16] + 0x88u, 4u, gpr[6]);
    memory->write(memory->context, gpr[16] + 0x8cu, 4u, gpr[5]);
    gpr[5] = 0u - 1u;
    int take_branch_85 = gpr[4] == gpr[5];
    gpr[5] = 0u - 2u;
    if (take_branch_85) {
        goto block_113;
    }
    int take_branch_87 = gpr[4] == gpr[5];
    if (take_branch_87) {
        gpr[6] = memory->read(memory->context, gpr[16] + (40u), 4u);
        goto block_114;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (304u), 4u);
    gpr[4] = (gpr[5] ^ 0x80000000u) < (gpr[4] ^ 0x80000000u);
    int take_branch_91 = gpr[4] != 0u;
    if (take_branch_91) {
        gpr[6] = memory->read(memory->context, gpr[16] + (40u), 4u);
        goto block_114;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (8u), 4u);
    gpr[5] = gpr[16] + (308u);
    gpr[6] = gpr[16] + (312u);
    gpr[31] = 0x08921110u;
    gpr[7] = gpr[16] + (316u);
    const uint32_t arguments_96[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_96;
    environment->call(memory->context, 0x089a5568u, 0x08921110u, sp, arguments_96, &returned_96);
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
    gpr[6] = memory->read(memory->context, gpr[16] + (40u), 4u);
    gpr[4] = memory->read(memory->context, gpr[16] + (136u), 4u);
    gpr[5] = gpr[6] << 2u;
    gpr[7] = gpr[16] + gpr[5];
    gpr[5] = memory->read(memory->context, gpr[16] + (140u), 4u);
    gpr[7] = memory->read(memory->context, gpr[7] + (152u), 4u);
    gpr[8] = gpr[4] + gpr[4];
    gpr[6] = gpr[6] + (1u);
    gpr[8] = gpr[8] + gpr[8];
    gpr[9] = gpr[6] & 0x1u;
    gpr[6] = gpr[7] + gpr[8];
    gpr[7] = gpr[9] << 2u;
    gpr[7] = gpr[16] + gpr[7];
    gpr[7] = memory->read(memory->context, gpr[7] + (152u), 4u);
    goto block_130;
    block_113: ;
    gpr[6] = memory->read(memory->context, gpr[16] + (40u), 4u);
    block_114: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (136u), 4u);
    memory->write(memory->context, gpr[16] + 0x134u, 4u, 0u);
    gpr[5] = gpr[6] << 2u;
    memory->write(memory->context, gpr[16] + 0x138u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x13cu, 4u, 0u);
    gpr[7] = gpr[16] + gpr[5];
    gpr[5] = memory->read(memory->context, gpr[16] + (140u), 4u);
    gpr[7] = memory->read(memory->context, gpr[7] + (152u), 4u);
    gpr[8] = gpr[4] + gpr[4];
    gpr[6] = gpr[6] + (1u);
    gpr[8] = gpr[8] + gpr[8];
    gpr[9] = gpr[6] & 0x1u;
    gpr[6] = gpr[7] + gpr[8];
    gpr[7] = gpr[9] << 2u;
    gpr[7] = gpr[16] + gpr[7];
    gpr[7] = memory->read(memory->context, gpr[7] + (152u), 4u);
    block_130: ;
    gpr[8] = gpr[5] | 0u;
    gpr[5] = 0u | 0x0u;
    gpr[8] = gpr[5] < gpr[8];
    int take_branch_133 = gpr[8] == 0u;
    if (take_branch_133) {
        goto block_148;
    }
    block_135: ;
    if (++visits_135 > 32u) abort();
    gpr[4] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = gpr[6] + (2u);
    memory->write(memory->context, gpr[7] + 0x0u, 2u, gpr[4] & 0xffffu);
    gpr[4] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[7] = gpr[7] + (2u);
    memory->write(memory->context, gpr[7] + 0x0u, 2u, gpr[4] & 0xffffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (140u), 4u);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = gpr[6] + (2u);
    gpr[4] = gpr[5] < gpr[4];
    int take_branch_145 = gpr[4] != 0u;
    gpr[7] = gpr[7] + (2u);
    if (take_branch_145) {
        goto block_135;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (136u), 4u);
    block_148: ;
    int take_branch_148 = gpr[4] != 0u;
    gpr[20] = memory->read(memory->context, gpr[16] + (8u), 4u);
    if (take_branch_148) {
        goto block_153;
    }
    gpr[4] = 0u | 0x40u;
    memory->write(memory->context, gpr[16] + 0x88u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x8cu, 4u, 0u);
    block_153: ;
    gpr[5] = gpr[16] + (60u);
    gpr[6] = gpr[16] + (64u);
    gpr[31] = 0x089211fcu;
    gpr[4] = gpr[20] | 0u;
    const uint32_t arguments_155[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_155;
    environment->call(memory->context, 0x089a55a8u, 0x089211fcu, sp, arguments_155, &returned_155);
    gpr[1] = returned_155.at;
    gpr[2] = returned_155.v0;
    gpr[3] = returned_155.v1;
    gpr[4] = returned_155.a0;
    gpr[5] = returned_155.a1;
    gpr[6] = returned_155.a2;
    gpr[7] = returned_155.a3;
    gpr[8] = returned_155.t0;
    gpr[9] = returned_155.t1;
    gpr[10] = returned_155.t2;
    gpr[11] = returned_155.t3;
    gpr[12] = returned_155.t4;
    gpr[13] = returned_155.t5;
    gpr[14] = returned_155.t6;
    gpr[15] = returned_155.t7;
    gpr[24] = returned_155.t8;
    gpr[25] = returned_155.t9;
    gpr[4] = memory->read(memory->context, gpr[16] + (68u), 4u);
    int take_branch_158 = gpr[4] != gpr[18];
    gpr[20] = gpr[2] | 0u;
    if (take_branch_158) {
        goto block_170;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (72u), 4u);
    int take_branch_161 = gpr[5] != gpr[18];
    gpr[4] = memory->read(memory->context, gpr[16] + (8u), 4u);
    if (take_branch_161) {
        goto block_168;
    }
    gpr[5] = 0x80000000u;
    gpr[31] = 0x08921220u;
    gpr[5] = gpr[5] - 1u;
    const uint32_t arguments_164[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_164;
    environment->call(memory->context, 0x089a55b0u, 0x08921220u, sp, arguments_164, &returned_164);
    gpr[1] = returned_164.at;
    gpr[2] = returned_164.v0;
    gpr[3] = returned_164.v1;
    gpr[4] = returned_164.a0;
    gpr[5] = returned_164.a1;
    gpr[6] = returned_164.a2;
    gpr[7] = returned_164.a3;
    gpr[8] = returned_164.t0;
    gpr[9] = returned_164.t1;
    gpr[10] = returned_164.t2;
    gpr[11] = returned_164.t3;
    gpr[12] = returned_164.t4;
    gpr[13] = returned_164.t5;
    gpr[14] = returned_164.t6;
    gpr[15] = returned_164.t7;
    gpr[24] = returned_164.t8;
    gpr[25] = returned_164.t9;
    goto block_170;
    block_168: ;
    gpr[31] = 0x08921230u;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_168[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_168;
    environment->call(memory->context, 0x089a55b0u, 0x08921230u, sp, arguments_168, &returned_168);
    gpr[1] = returned_168.at;
    gpr[2] = returned_168.v0;
    gpr[3] = returned_168.v1;
    gpr[4] = returned_168.a0;
    gpr[5] = returned_168.a1;
    gpr[6] = returned_168.a2;
    gpr[7] = returned_168.a3;
    gpr[8] = returned_168.t0;
    gpr[9] = returned_168.t1;
    gpr[10] = returned_168.t2;
    gpr[11] = returned_168.t3;
    gpr[12] = returned_168.t4;
    gpr[13] = returned_168.t5;
    gpr[14] = returned_168.t6;
    gpr[15] = returned_168.t7;
    gpr[24] = returned_168.t8;
    gpr[25] = returned_168.t9;
    block_170: ;
    gpr[31] = 0x08921238u;
    const uint32_t arguments_170[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_170;
    environment->call(memory->context, 0x0891f960u, 0x08921238u, sp, arguments_170, &returned_170);
    gpr[1] = returned_170.at;
    gpr[2] = returned_170.v0;
    gpr[3] = returned_170.v1;
    gpr[4] = returned_170.a0;
    gpr[5] = returned_170.a1;
    gpr[6] = returned_170.a2;
    gpr[7] = returned_170.a3;
    gpr[8] = returned_170.t0;
    gpr[9] = returned_170.t1;
    gpr[10] = returned_170.t2;
    gpr[11] = returned_170.t3;
    gpr[12] = returned_170.t4;
    gpr[13] = returned_170.t5;
    gpr[14] = returned_170.t6;
    gpr[15] = returned_170.t7;
    gpr[24] = returned_170.t8;
    gpr[25] = returned_170.t9;
    int take_branch_172 = (gpr[19] ^ 0x80000000u) >= 0x80000000u;
    if (take_branch_172) {
        goto block_184;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (84u), 4u);
    gpr[5] = 0u | 0x4u;
    memory->write(memory->context, gpr[16] + 0x5cu, 4u, gpr[4]);
    gpr[4] = 0u | 0x6u;
    memory->write(memory->context, gpr[16] + 0x58u, 4u, gpr[5]);
    memory->write(memory->context, gpr[16] + 0x54u, 4u, gpr[4]);
    gpr[31] = 0x08921260u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_180[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_180;
    environment->call(memory->context, 0x08920430u, 0x08921260u, sp, arguments_180, &returned_180);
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
    gpr[17] = 0u - 1u;
    goto block_284;
    block_184: ;
    int take_branch_184 = (gpr[20] ^ 0x80000000u) >= 0x80000000u;
    if (take_branch_184) {
        gpr[4] = memory->read(memory->context, gpr[16] + (132u), 4u);
        goto block_196;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (84u), 4u);
    gpr[5] = 0u | 0x5u;
    memory->write(memory->context, gpr[16] + 0x5cu, 4u, gpr[4]);
    gpr[4] = 0u | 0x6u;
    memory->write(memory->context, gpr[16] + 0x58u, 4u, gpr[5]);
    memory->write(memory->context, gpr[16] + 0x54u, 4u, gpr[4]);
    gpr[31] = 0x08921290u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_192[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_192;
    environment->call(memory->context, 0x08920430u, 0x08921290u, sp, arguments_192, &returned_192);
    gpr[1] = returned_192.at;
    gpr[2] = returned_192.v0;
    gpr[3] = returned_192.v1;
    gpr[4] = returned_192.a0;
    gpr[5] = returned_192.a1;
    gpr[6] = returned_192.a2;
    gpr[7] = returned_192.a3;
    gpr[8] = returned_192.t0;
    gpr[9] = returned_192.t1;
    gpr[10] = returned_192.t2;
    gpr[11] = returned_192.t3;
    gpr[12] = returned_192.t4;
    gpr[13] = returned_192.t5;
    gpr[14] = returned_192.t6;
    gpr[15] = returned_192.t7;
    gpr[24] = returned_192.t8;
    gpr[25] = returned_192.t9;
    gpr[17] = 0u - 1u;
    goto block_284;
    block_196: ;
    gpr[5] = memory->read(memory->context, gpr[16] + (12u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (68u), 4u);
    gpr[4] = gpr[4] + gpr[5];
    memory->write(memory->context, gpr[16] + 0x84u, 4u, gpr[4]);
    int take_branch_200 = gpr[6] == gpr[18];
    gpr[4] = memory->read(memory->context, gpr[16] + (16u), 4u);
    if (take_branch_200) {
        goto block_204;
    }
    memory->write(memory->context, gpr[16] + 0x4cu, 4u, 0u);
    goto block_216;
    block_204: ;
    gpr[5] = memory->read(memory->context, gpr[16] + (132u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (56u), 4u);
    gpr[7] = gpr[5] < gpr[6];
    int take_branch_207 = gpr[7] == 0u;
    if (take_branch_207) {
        gpr[7] = memory->read(memory->context, gpr[16] + (52u), 4u);
        goto block_211;
    }
    memory->write(memory->context, gpr[16] + 0x4cu, 4u, 0u);
    goto block_216;
    block_211: ;
    gpr[5] = gpr[5] - gpr[7];
    gpr[6] = gpr[6] - gpr[7];
    if (gpr[6] == 0u) abort();
    lo = (uint32_t)((uint64_t)gpr[5] / (uint64_t)gpr[6]);
    hi = (uint32_t)((uint64_t)gpr[5] % (uint64_t)gpr[6]);
    gpr[5] = lo;
    memory->write(memory->context, gpr[16] + 0x4cu, 4u, gpr[5]);
    block_216: ;
    int take_branch_216 = gpr[4] == 0u;
    if (take_branch_216) {
        gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
        goto block_264;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (44u), 4u);
    int take_branch_219 = (gpr[4] ^ 0x80000000u) <= 0x80000000u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_219) {
        goto block_263;
    }
    int take_branch_221 = gpr[5] == 0u;
    if (take_branch_221) {
        gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000004u;
        goto block_229;
    }
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    int take_branch_224 = gpr[4] != 0u;
    gpr[4] = 0u | 0x4u;
    if (take_branch_224) {
        goto block_232;
    }
    gpr[5] = sp + (32u);
    goto block_234;
    block_229: ;
    int take_branch_229 = gpr[4] == 0u;
    if (take_branch_229) {
        gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
        goto block_264;
    }
    gpr[4] = 0u | 0x4u;
    block_232: ;
    memory->write(memory->context, gpr[16] + 0x54u, 4u, gpr[4]);
    goto block_263;
    block_234: ;
    gpr[31] = 0x08921338u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_234[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_234;
    environment->call(memory->context, 0x089204d4u, 0x08921338u, sp, arguments_234, &returned_234);
    gpr[1] = returned_234.at;
    gpr[2] = returned_234.v0;
    gpr[3] = returned_234.v1;
    gpr[4] = returned_234.a0;
    gpr[5] = returned_234.a1;
    gpr[6] = returned_234.a2;
    gpr[7] = returned_234.a3;
    gpr[8] = returned_234.t0;
    gpr[9] = returned_234.t1;
    gpr[10] = returned_234.t2;
    gpr[11] = returned_234.t3;
    gpr[12] = returned_234.t4;
    gpr[13] = returned_234.t5;
    gpr[14] = returned_234.t6;
    gpr[15] = returned_234.t7;
    gpr[24] = returned_234.t8;
    gpr[25] = returned_234.t9;
    int take_branch_236 = gpr[2] != 0u;
    gpr[4] = 0u | 0x4u;
    if (take_branch_236) {
        goto block_240;
    }
    memory->write(memory->context, gpr[16] + 0x54u, 4u, gpr[4]);
    goto block_263;
    block_240: ;
    gpr[31] = 0x08921350u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_240[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_240;
    environment->call(memory->context, 0x0891f9d0u, 0x08921350u, sp, arguments_240, &returned_240);
    gpr[1] = returned_240.at;
    gpr[2] = returned_240.v0;
    gpr[3] = returned_240.v1;
    gpr[4] = returned_240.a0;
    gpr[5] = returned_240.a1;
    gpr[6] = returned_240.a2;
    gpr[7] = returned_240.a3;
    gpr[8] = returned_240.t0;
    gpr[9] = returned_240.t1;
    gpr[10] = returned_240.t2;
    gpr[11] = returned_240.t3;
    gpr[12] = returned_240.t4;
    gpr[13] = returned_240.t5;
    gpr[14] = returned_240.t6;
    gpr[15] = returned_240.t7;
    gpr[24] = returned_240.t8;
    gpr[25] = returned_240.t9;
    gpr[5] = memory->read(memory->context, sp + (32u), 4u);
    gpr[4] = 0u | 0x5u;
    gpr[6] = memory->read(memory->context, sp + (36u), 4u);
    memory->write(memory->context, gpr[16] + 0x54u, 4u, gpr[4]);
    gpr[31] = 0x08921368u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_246[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_246;
    environment->call(memory->context, 0x0891fd70u, 0x08921368u, sp, arguments_246, &returned_246);
    gpr[1] = returned_246.at;
    gpr[2] = returned_246.v0;
    gpr[3] = returned_246.v1;
    gpr[4] = returned_246.a0;
    gpr[5] = returned_246.a1;
    gpr[6] = returned_246.a2;
    gpr[7] = returned_246.a3;
    gpr[8] = returned_246.t0;
    gpr[9] = returned_246.t1;
    gpr[10] = returned_246.t2;
    gpr[11] = returned_246.t3;
    gpr[12] = returned_246.t4;
    gpr[13] = returned_246.t5;
    gpr[14] = returned_246.t6;
    gpr[15] = returned_246.t7;
    gpr[24] = returned_246.t8;
    gpr[25] = returned_246.t9;
    gpr[17] = gpr[2] | 0u;
    int take_branch_249 = (gpr[17] ^ 0x80000000u) >= 0x80000000u;
    gpr[18] = 0u | 0x3u;
    if (take_branch_249) {
        goto block_260;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (8u), 4u);
    gpr[5] = 0u | 0x6u;
    memory->write(memory->context, gpr[16] + 0x5cu, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x58u, 4u, gpr[18]);
    memory->write(memory->context, gpr[16] + 0x54u, 4u, gpr[5]);
    gpr[31] = 0x08921390u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_256[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_256;
    environment->call(memory->context, 0x08920430u, 0x08921390u, sp, arguments_256, &returned_256);
    gpr[1] = returned_256.at;
    gpr[2] = returned_256.v0;
    gpr[3] = returned_256.v1;
    gpr[4] = returned_256.a0;
    gpr[5] = returned_256.a1;
    gpr[6] = returned_256.a2;
    gpr[7] = returned_256.a3;
    gpr[8] = returned_256.t0;
    gpr[9] = returned_256.t1;
    gpr[10] = returned_256.t2;
    gpr[11] = returned_256.t3;
    gpr[12] = returned_256.t4;
    gpr[13] = returned_256.t5;
    gpr[14] = returned_256.t6;
    gpr[15] = returned_256.t7;
    gpr[24] = returned_256.t8;
    gpr[25] = returned_256.t9;
    goto block_284;
    block_260: ;
    gpr[31] = 0x089213a0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_260[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_260;
    environment->call(memory->context, 0x0891fa50u, 0x089213a0u, sp, arguments_260, &returned_260);
    gpr[1] = returned_260.at;
    gpr[2] = returned_260.v0;
    gpr[3] = returned_260.v1;
    gpr[4] = returned_260.a0;
    gpr[5] = returned_260.a1;
    gpr[6] = returned_260.a2;
    gpr[7] = returned_260.a3;
    gpr[8] = returned_260.t0;
    gpr[9] = returned_260.t1;
    gpr[10] = returned_260.t2;
    gpr[11] = returned_260.t3;
    gpr[12] = returned_260.t4;
    gpr[13] = returned_260.t5;
    gpr[14] = returned_260.t6;
    gpr[15] = returned_260.t7;
    gpr[24] = returned_260.t8;
    gpr[25] = returned_260.t9;
    memory->write(memory->context, gpr[16] + 0x54u, 4u, gpr[18]);
    block_263: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    block_264: ;
    gpr[4] = gpr[4] & 0x80u;
    int take_branch_265 = gpr[4] == 0u;
    if (take_branch_265) {
        goto block_284;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (40u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (12u), 4u);
    gpr[4] = gpr[4] << 2u;
    gpr[4] = gpr[16] + gpr[4];
    gpr[5] = 0u | 0x0u;
    gpr[6] = gpr[5] < gpr[6];
    int take_branch_273 = gpr[6] == 0u;
    gpr[4] = memory->read(memory->context, gpr[4] + (152u), 4u);
    if (take_branch_273) {
        goto block_284;
    }
    block_275: ;
    if (++visits_275 > 32u) abort();
    gpr[6] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[7] = gpr[4] + (2u);
    gpr[6] = 0u - gpr[6];
    memory->write(memory->context, gpr[4] + 0x0u, 2u, gpr[6] & 0xffffu);
    gpr[6] = memory->read(memory->context, gpr[16] + (12u), 4u);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = gpr[5] < gpr[6];
    int take_branch_282 = gpr[6] != 0u;
    gpr[4] = gpr[7] + (2u);
    if (take_branch_282) {
        goto block_275;
    }
    block_284: ;
    gpr[2] = gpr[17] | 0u;
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    return gpr[2];
}

uint32_t mhx_0887e634(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0887e648u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_3[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_3;
    mhx_floating_registers floating_in_3;
    memcpy(floating_in_3.fpr, fpr, sizeof fpr);
    floating_in_3.condition = condition;
    mhx_floating_return floating_out_3;
    environment->call(memory->context, 0x088073ccu, 0x0887e648u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
    int take_branch_6 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    if (take_branch_6) {
        goto block_13;
    }
    int take_branch_8 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_8) {
        gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        goto block_140;
    }
    gpr[5] = 0xbda30000u;
    goto block_21;
    block_13: ;
    int take_branch_13 = gpr[5] != 0u;
    if (take_branch_13) {
        fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
        goto block_40;
    }
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    int take_branch_16 = gpr[4] != 0u;
    if (take_branch_16) {
        fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
        goto block_130;
    }
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    goto block_140;
    block_21: ;
    gpr[5] = gpr[5] | 0xd70au;
    fpr[12] = gpr[5];
    gpr[5] = 0x40000000u;
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    fpr[12] = gpr[5];
    gpr[5] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x5cu, 4u, fpr[12]);
    gpr[4] = memory->read(memory->context, gpr[16] + (172u), 4u);
    int take_branch_29 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[5] & 0xffu);
    if (take_branch_29) {
        goto block_139;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (8u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (168u), 4u);
    int take_branch_33 = gpr[5] != gpr[6];
    if (take_branch_33) {
        gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        goto block_140;
    }
    memory->write(memory->context, gpr[4] + 0x6cu, 1u, 0u & 0xffu);
    fpr[12] = 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (172u), 4u);
    memory->write(memory->context, gpr[4] + 0x7cu, 4u, fpr[12]);
    goto block_139;
    block_40: ;
    gpr[5] = 0x4f000000u;
    fpr[12] = gpr[5];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_44 = condition == 0u;
    if (take_branch_44) {
        fpr[14] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
        goto block_52;
    }
    fpr[14] = mhx_trunc_word(mhx_float32(fpr[13]));
    gpr[5] = fpr[14];
    gpr[5] = gpr[5] ^ 0x7u;
    gpr[5] = gpr[5] < 0x00000001u;
    gpr[5] = gpr[5] & 0xffu;
    goto block_59;
    block_52: ;
    gpr[5] = 0x80000000u;
    fpr[14] = mhx_trunc_word(mhx_float32(fpr[14]));
    gpr[6] = fpr[14];
    gpr[5] = gpr[6] + gpr[5];
    gpr[5] = gpr[5] ^ 0x7u;
    gpr[5] = gpr[5] < 0x00000001u;
    gpr[5] = gpr[5] & 0xffu;
    block_59: ;
    int take_branch_59 = gpr[5] == 0u;
    if (take_branch_59) {
        goto block_66;
    }
    gpr[4] = 0xc1200000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x2e4u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x328u, 4u, fpr[12]);
    goto block_122;
    block_66: ;
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_68 = condition == 0u;
    if (take_branch_68) {
        fpr[14] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
        goto block_76;
    }
    fpr[14] = mhx_trunc_word(mhx_float32(fpr[13]));
    gpr[5] = fpr[14];
    gpr[5] = gpr[5] ^ 0xdu;
    gpr[5] = gpr[5] < 0x00000001u;
    gpr[5] = gpr[5] & 0xffu;
    goto block_83;
    block_76: ;
    gpr[5] = 0x80000000u;
    fpr[14] = mhx_trunc_word(mhx_float32(fpr[14]));
    gpr[6] = fpr[14];
    gpr[5] = gpr[6] + gpr[5];
    gpr[5] = gpr[5] ^ 0xdu;
    gpr[5] = gpr[5] < 0x00000001u;
    gpr[5] = gpr[5] & 0xffu;
    block_83: ;
    int take_branch_83 = gpr[5] == 0u;
    if (take_branch_83) {
        goto block_92;
    }
    gpr[4] = 0xc1800000u;
    fpr[12] = gpr[4];
    gpr[4] = 0xc1a00000u;
    memory->write(memory->context, gpr[16] + 0x2e4u, 4u, fpr[12]);
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x328u, 4u, fpr[12]);
    goto block_122;
    block_92: ;
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_94 = condition == 0u;
    if (take_branch_94) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
        goto block_102;
    }
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[13]));
    gpr[5] = fpr[12];
    gpr[5] = gpr[5] < 0x00000011u;
    gpr[5] = gpr[5] ^ 0x1u;
    gpr[5] = gpr[5] & 0xffu;
    goto block_109;
    block_102: ;
    gpr[5] = 0x80000000u;
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[6] = fpr[12];
    gpr[5] = gpr[6] + gpr[5];
    gpr[5] = gpr[5] < 0x00000011u;
    gpr[5] = gpr[5] ^ 0x1u;
    gpr[5] = gpr[5] & 0xffu;
    block_109: ;
    int take_branch_109 = gpr[5] == 0u;
    gpr[5] = 0xc1f00000u;
    if (take_branch_109) {
        goto block_122;
    }
    fpr[12] = gpr[5];
    gpr[4] = gpr[4] + (1u);
    gpr[5] = 0xc2040000u;
    memory->write(memory->context, gpr[16] + 0x2e4u, 4u, fpr[12]);
    fpr[12] = gpr[5];
    gpr[5] = 0xbecc0000u;
    memory->write(memory->context, gpr[16] + 0x328u, 4u, fpr[12]);
    gpr[5] = gpr[5] | 0xcccdu;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    block_122: ;
    gpr[31] = 0x0887e824u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_122[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_122;
    mhx_floating_registers floating_in_122;
    memcpy(floating_in_122.fpr, fpr, sizeof fpr);
    floating_in_122.condition = condition;
    mhx_floating_return floating_out_122;
    environment->call(memory->context, 0x0880e168u, 0x0887e824u, sp, arguments_122, &floating_in_122, &returned_122, &floating_out_122);
    memcpy(fpr, floating_out_122.fpr, sizeof floating_out_122.fpr);
    condition = floating_out_122.condition;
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
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    goto block_139;
    block_130: ;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    memory->write(memory->context, gpr[16] + 0x120u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    memory->write(memory->context, gpr[16] + 0x124u, 4u, fpr[13]);
    memory->write(memory->context, gpr[16] + 0x128u, 4u, fpr[12]);
    gpr[31] = 0x0887e858u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_135[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_135;
    mhx_floating_registers floating_in_135;
    memcpy(floating_in_135.fpr, fpr, sizeof fpr);
    floating_in_135.condition = condition;
    mhx_floating_return floating_out_135;
    environment->call(memory->context, 0x0880e168u, 0x0887e858u, sp, arguments_135, &floating_in_135, &returned_135, &floating_out_135);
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
    gpr[31] = 0x0887e860u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_137[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_137;
    mhx_floating_registers floating_in_137;
    memcpy(floating_in_137.fpr, fpr, sizeof fpr);
    floating_in_137.condition = condition;
    mhx_floating_return floating_out_137;
    environment->call(memory->context, 0x088041b4u, 0x0887e860u, sp, arguments_137, &floating_in_137, &returned_137, &floating_out_137);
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
    block_139: ;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    block_140: ;
    gpr[4] = gpr[4] & 0x2u;
    int take_branch_141 = gpr[4] == 0u;
    gpr[4] = 0u | 0x2u;
    if (take_branch_141) {
        goto block_146;
    }
    memory->write(memory->context, gpr[16] + 0x70u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    goto block_153;
    block_146: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (799u), 1u) & 0xffu);
    int take_branch_147 = gpr[4] == 0u;
    gpr[5] = 0x41a00000u;
    if (take_branch_147) {
        goto block_154;
    }
    gpr[4] = 0u | 0x1u;
    gpr[5] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x70u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[5] & 0xffu);
    block_153: ;
    gpr[5] = 0x41a00000u;
    block_154: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0887e8a8u;
    fpr[12] = gpr[5];
    const uint32_t arguments_155[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_155;
    mhx_floating_registers floating_in_155;
    memcpy(floating_in_155.fpr, fpr, sizeof fpr);
    floating_in_155.condition = condition;
    mhx_floating_return floating_out_155;
    environment->call(memory->context, 0x088041e8u, 0x0887e8a8u, sp, arguments_155, &floating_in_155, &returned_155, &floating_out_155);
    memcpy(fpr, floating_out_155.fpr, sizeof floating_out_155.fpr);
    condition = floating_out_155.condition;
    gpr[1] = returned_155.at;
    gpr[2] = returned_155.v0;
    gpr[3] = returned_155.v1;
    gpr[4] = returned_155.a0;
    gpr[5] = returned_155.a1;
    gpr[6] = returned_155.a2;
    gpr[7] = returned_155.a3;
    gpr[8] = returned_155.t0;
    gpr[9] = returned_155.t1;
    gpr[10] = returned_155.t2;
    gpr[11] = returned_155.t3;
    gpr[12] = returned_155.t4;
    gpr[13] = returned_155.t5;
    gpr[14] = returned_155.t6;
    gpr[15] = returned_155.t7;
    gpr[24] = returned_155.t8;
    gpr[25] = returned_155.t9;
    int take_branch_157 = gpr[2] == 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_157) {
        goto block_160;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_160: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088811d0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 16u, 4u, fpr[20]);
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[17]);
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    gpr[31] = 0x088811ecu;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08807100u, 0x088811ecu, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[31] = 0x088811f4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_7[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_7;
    mhx_floating_registers floating_in_7;
    memcpy(floating_in_7.fpr, fpr, sizeof fpr);
    floating_in_7.condition = condition;
    mhx_floating_return floating_out_7;
    environment->call(memory->context, 0x088073ccu, 0x088811f4u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (172u), 4u);
    int take_branch_10 = gpr[4] == 0u;
    if (take_branch_10) {
        gpr[4] = 0u | 0x3u;
        goto block_24;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (8u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (168u), 4u);
    int take_branch_14 = gpr[5] != gpr[6];
    if (take_branch_14) {
        gpr[4] = 0u | 0x3u;
        goto block_24;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    int take_branch_17 = (gpr[5] ^ 0x80000000u) > 0x80000000u;
    if (take_branch_17) {
        gpr[5] = (gpr[5] ^ 0x80000000u) < 0x80000002u;
        goto block_31;
    }
    int take_branch_19 = (gpr[5] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_19) {
        goto block_185;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    goto block_36;
    block_24: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    fpr[20] = memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_31: ;
    int take_branch_31 = gpr[5] != 0u;
    if (take_branch_31) {
        gpr[5] = (memory->read(memory->context, gpr[4] + (98u), 2u) & 0xffffu);
        goto block_85;
    }
    goto block_185;
    block_36: ;
    gpr[4] = 0x089f0000u;
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    gpr[5] = 0x4f000000u;
    fpr[20] = gpr[5];
    int take_branch_42 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    if (take_branch_42) {
        goto block_49;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x6u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x08881294u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_47[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_47;
    mhx_floating_registers floating_in_47;
    memcpy(floating_in_47.fpr, fpr, sizeof fpr);
    floating_in_47.condition = condition;
    mhx_floating_return floating_out_47;
    environment->call(memory->context, 0x0880701cu, 0x08881294u, sp, arguments_47, &floating_in_47, &returned_47, &floating_out_47);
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
    block_49: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_52 = condition == 0u;
    if (take_branch_52) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
        goto block_60;
    }
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000019u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_67;
    block_60: ;
    gpr[4] = 0x80000000u;
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000019u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_67: ;
    int take_branch_67 = gpr[4] == 0u;
    if (take_branch_67) {
        goto block_185;
    }
    fpr[12] = 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (172u), 4u);
    gpr[5] = 0x3c3c0000u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    gpr[5] = gpr[5] | 0x6a7fu;
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[4] + 0x50u, 4u, fpr[12]);
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    gpr[5] = gpr[5] + (142u);
    gpr[31] = 0x0888131cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_81[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_81;
    mhx_floating_registers floating_in_81;
    memcpy(floating_in_81.fpr, fpr, sizeof fpr);
    floating_in_81.condition = condition;
    mhx_floating_return floating_out_81;
    environment->call(memory->context, 0x08804544u, 0x0888131cu, sp, arguments_81, &floating_in_81, &returned_81, &floating_out_81);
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
    goto block_185;
    block_85: ;
    gpr[17] = 0x089f0000u;
    fpr[12] = gpr[5];
    fpr[13] = memory->read(memory->context, gpr[17] + 0xfffff680u, 4u);
    gpr[5] = 0x44880000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    gpr[5] = gpr[5] | 0x8000u;
    fpr[14] = gpr[5];
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[14]));
    gpr[5] = 0x3e000000u;
    fpr[15] = gpr[5];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[5] = fpr[12];
    memory->write(memory->context, gpr[4] + 0x62u, 2u, gpr[5] & 0xffffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (172u), 4u);
    fpr[14] = memory->read(memory->context, gpr[4] + 0x94u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[15]));
    memory->write(memory->context, gpr[4] + 0x94u, 4u, fpr[14]);
    gpr[4] = memory->read(memory->context, gpr[16] + (172u), 4u);
    gpr[5] = (memory->read(memory->context, gpr[4] + (98u), 2u) & 0xffffu);
    gpr[6] = (gpr[5] ^ 0x80000000u) < 0x80004000u;
    int take_branch_106 = gpr[6] != 0u;
    gpr[6] = 0u | 0xc000u;
    if (take_branch_106) {
        goto block_185;
    }
    gpr[5] = (gpr[6] ^ 0x80000000u) < (gpr[5] ^ 0x80000000u);
    int take_branch_109 = gpr[5] != 0u;
    if (take_branch_109) {
        goto block_185;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    fpr[13] = memory->read(memory->context, gpr[17] + 0xfffff680u, 4u);
    gpr[5] = 0x4f000000u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    gpr[17] = 0u | 0x4000u;
    fpr[20] = gpr[5];
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_119 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    if (take_branch_119) {
        goto block_127;
    }
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[5] = fpr[12];
    gpr[5] = gpr[5] ^ 0x1u;
    gpr[5] = gpr[5] < 0x00000001u;
    gpr[5] = gpr[5] & 0xffu;
    goto block_135;
    block_127: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    gpr[5] = 0x80000000u;
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[6] = fpr[12];
    gpr[5] = gpr[6] + gpr[5];
    gpr[5] = gpr[5] ^ 0x1u;
    gpr[5] = gpr[5] < 0x00000001u;
    gpr[5] = gpr[5] & 0xffu;
    block_135: ;
    int take_branch_135 = gpr[5] == 0u;
    gpr[5] = 0x40800000u;
    if (take_branch_135) {
        goto block_143;
    }
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08881404u;
    gpr[5] = gpr[5] + (143u);
    const uint32_t arguments_139[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_139;
    mhx_floating_registers floating_in_139;
    memcpy(floating_in_139.fpr, fpr, sizeof fpr);
    floating_in_139.condition = condition;
    mhx_floating_return floating_out_139;
    environment->call(memory->context, 0x08804544u, 0x08881404u, sp, arguments_139, &floating_in_139, &returned_139, &floating_out_139);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (172u), 4u);
    gpr[5] = 0x40800000u;
    block_143: ;
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[4] + 0x94u, 4u, fpr[12]);
    gpr[4] = memory->read(memory->context, gpr[16] + (172u), 4u);
    memory->write(memory->context, gpr[4] + 0x62u, 2u, gpr[17] & 0xffffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (172u), 4u);
    int take_branch_148 = gpr[4] == 0u;
    if (take_branch_148) {
        fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
        goto block_156;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (8u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (168u), 4u);
    int take_branch_152 = gpr[5] != gpr[6];
    if (take_branch_152) {
        fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
        goto block_156;
    }
    memory->write(memory->context, gpr[4] + 0x66u, 2u, gpr[17] & 0xffffu);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    block_156: ;
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_158 = condition == 0u;
    if (take_branch_158) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
        goto block_166;
    }
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000037u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_173;
    block_166: ;
    gpr[4] = 0x80000000u;
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000037u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_173: ;
    int take_branch_173 = gpr[4] == 0u;
    if (take_branch_173) {
        goto block_185;
    }
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    gpr[4] = 0u | 0x5u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0xeu;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x088814b4u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_183[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_183;
    mhx_floating_registers floating_in_183;
    memcpy(floating_in_183.fpr, fpr, sizeof fpr);
    floating_in_183.condition = condition;
    mhx_floating_return floating_out_183;
    environment->call(memory->context, 0x0880701cu, 0x088814b4u, sp, arguments_183, &floating_in_183, &returned_183, &floating_out_183);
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
    block_185: ;
    fpr[20] = memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088814cc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 16u, 4u, fpr[20]);
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[17]);
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    gpr[31] = 0x088814e8u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08807100u, 0x088814e8u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[31] = 0x088814f0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_7[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_7;
    mhx_floating_registers floating_in_7;
    memcpy(floating_in_7.fpr, fpr, sizeof fpr);
    floating_in_7.condition = condition;
    mhx_floating_return floating_out_7;
    environment->call(memory->context, 0x088073ccu, 0x088814f0u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (172u), 4u);
    int take_branch_10 = gpr[4] == 0u;
    if (take_branch_10) {
        gpr[4] = 0u | 0x3u;
        goto block_24;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (8u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (168u), 4u);
    int take_branch_14 = gpr[5] != gpr[6];
    if (take_branch_14) {
        gpr[4] = 0u | 0x3u;
        goto block_24;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    int take_branch_17 = (gpr[5] ^ 0x80000000u) > 0x80000000u;
    if (take_branch_17) {
        gpr[5] = (gpr[5] ^ 0x80000000u) < 0x80000002u;
        goto block_31;
    }
    int take_branch_19 = (gpr[5] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_19) {
        goto block_184;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    goto block_36;
    block_24: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    fpr[20] = memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_31: ;
    int take_branch_31 = gpr[5] != 0u;
    if (take_branch_31) {
        gpr[5] = (memory->read(memory->context, gpr[4] + (98u), 2u) & 0xffffu);
        goto block_85;
    }
    goto block_184;
    block_36: ;
    gpr[4] = 0x089f0000u;
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    gpr[5] = 0x4f000000u;
    fpr[20] = gpr[5];
    int take_branch_42 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    if (take_branch_42) {
        goto block_49;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x6u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x08881590u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_47[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_47;
    mhx_floating_registers floating_in_47;
    memcpy(floating_in_47.fpr, fpr, sizeof fpr);
    floating_in_47.condition = condition;
    mhx_floating_return floating_out_47;
    environment->call(memory->context, 0x0880701cu, 0x08881590u, sp, arguments_47, &floating_in_47, &returned_47, &floating_out_47);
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
    block_49: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_52 = condition == 0u;
    if (take_branch_52) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
        goto block_60;
    }
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000019u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_67;
    block_60: ;
    gpr[4] = 0x80000000u;
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000019u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_67: ;
    int take_branch_67 = gpr[4] == 0u;
    if (take_branch_67) {
        goto block_184;
    }
    fpr[12] = 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (172u), 4u);
    gpr[5] = 0xbc3c0000u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    gpr[5] = gpr[5] | 0x6a7fu;
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[4] + 0x50u, 4u, fpr[12]);
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    gpr[5] = gpr[5] + (142u);
    gpr[31] = 0x08881618u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_81[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_81;
    mhx_floating_registers floating_in_81;
    memcpy(floating_in_81.fpr, fpr, sizeof fpr);
    floating_in_81.condition = condition;
    mhx_floating_return floating_out_81;
    environment->call(memory->context, 0x08804544u, 0x08881618u, sp, arguments_81, &floating_in_81, &returned_81, &floating_out_81);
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
    goto block_184;
    block_85: ;
    gpr[17] = 0x089f0000u;
    fpr[12] = gpr[5];
    fpr[13] = memory->read(memory->context, gpr[17] + 0xfffff680u, 4u);
    gpr[5] = 0x44880000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    gpr[5] = gpr[5] | 0x8000u;
    fpr[14] = gpr[5];
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[14]));
    gpr[5] = 0x3e000000u;
    fpr[15] = gpr[5];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[5] = fpr[12];
    memory->write(memory->context, gpr[4] + 0x62u, 2u, gpr[5] & 0xffffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (172u), 4u);
    fpr[14] = memory->read(memory->context, gpr[4] + 0x94u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[15]));
    memory->write(memory->context, gpr[4] + 0x94u, 4u, fpr[14]);
    gpr[4] = memory->read(memory->context, gpr[16] + (172u), 4u);
    gpr[5] = (memory->read(memory->context, gpr[4] + (98u), 2u) & 0xffffu);
    gpr[6] = (gpr[5] ^ 0x80000000u) < 0x80004000u;
    int take_branch_106 = gpr[6] != 0u;
    gpr[6] = 0u | 0xc000u;
    if (take_branch_106) {
        goto block_184;
    }
    gpr[5] = (gpr[6] ^ 0x80000000u) < (gpr[5] ^ 0x80000000u);
    int take_branch_109 = gpr[5] != 0u;
    if (take_branch_109) {
        goto block_184;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    fpr[13] = memory->read(memory->context, gpr[17] + 0xfffff680u, 4u);
    gpr[5] = 0x4f000000u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    gpr[17] = 0u | 0xc000u;
    fpr[20] = gpr[5];
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_119 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    if (take_branch_119) {
        goto block_127;
    }
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[5] = fpr[12];
    gpr[5] = gpr[5] ^ 0x1u;
    gpr[5] = gpr[5] < 0x00000001u;
    gpr[5] = gpr[5] & 0xffu;
    goto block_135;
    block_127: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    gpr[5] = 0x80000000u;
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[6] = fpr[12];
    gpr[5] = gpr[6] + gpr[5];
    gpr[5] = gpr[5] ^ 0x1u;
    gpr[5] = gpr[5] < 0x00000001u;
    gpr[5] = gpr[5] & 0xffu;
    block_135: ;
    int take_branch_135 = gpr[5] == 0u;
    gpr[5] = 0x00010000u;
    if (take_branch_135) {
        goto block_141;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088816fcu;
    gpr[5] = gpr[5] + (143u);
    const uint32_t arguments_138[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_138;
    mhx_floating_registers floating_in_138;
    memcpy(floating_in_138.fpr, fpr, sizeof fpr);
    floating_in_138.condition = condition;
    mhx_floating_return floating_out_138;
    environment->call(memory->context, 0x08804544u, 0x088816fcu, sp, arguments_138, &floating_in_138, &returned_138, &floating_out_138);
    memcpy(fpr, floating_out_138.fpr, sizeof floating_out_138.fpr);
    condition = floating_out_138.condition;
    gpr[1] = returned_138.at;
    gpr[2] = returned_138.v0;
    gpr[3] = returned_138.v1;
    gpr[4] = returned_138.a0;
    gpr[5] = returned_138.a1;
    gpr[6] = returned_138.a2;
    gpr[7] = returned_138.a3;
    gpr[8] = returned_138.t0;
    gpr[9] = returned_138.t1;
    gpr[10] = returned_138.t2;
    gpr[11] = returned_138.t3;
    gpr[12] = returned_138.t4;
    gpr[13] = returned_138.t5;
    gpr[14] = returned_138.t6;
    gpr[15] = returned_138.t7;
    gpr[24] = returned_138.t8;
    gpr[25] = returned_138.t9;
    gpr[4] = memory->read(memory->context, gpr[16] + (172u), 4u);
    block_141: ;
    memory->write(memory->context, gpr[4] + 0x62u, 2u, gpr[17] & 0xffffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (172u), 4u);
    int take_branch_143 = gpr[4] == 0u;
    gpr[5] = 0xc0800000u;
    if (take_branch_143) {
        goto block_152;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (8u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (168u), 4u);
    int take_branch_147 = gpr[5] != gpr[6];
    gpr[5] = 0xc0800000u;
    if (take_branch_147) {
        goto block_152;
    }
    memory->write(memory->context, gpr[4] + 0x66u, 2u, gpr[17] & 0xffffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (172u), 4u);
    gpr[5] = 0xc0800000u;
    block_152: ;
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[4] + 0x94u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_157 = condition == 0u;
    if (take_branch_157) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
        goto block_165;
    }
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000037u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_172;
    block_165: ;
    gpr[4] = 0x80000000u;
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000037u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_172: ;
    int take_branch_172 = gpr[4] == 0u;
    if (take_branch_172) {
        goto block_184;
    }
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    gpr[4] = 0u | 0x5u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0xeu;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x088817acu;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_182[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_182;
    mhx_floating_registers floating_in_182;
    memcpy(floating_in_182.fpr, fpr, sizeof fpr);
    floating_in_182.condition = condition;
    mhx_floating_return floating_out_182;
    environment->call(memory->context, 0x0880701cu, 0x088817acu, sp, arguments_182, &floating_in_182, &returned_182, &floating_out_182);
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
    block_184: ;
    fpr[20] = memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08929cd0(const mhx_extended_environment *environment, const mhx_frame_pointer_inputs *in)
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
    uint32_t visits_29 = 0u;
    uint32_t visits_40 = 0u;
    uint32_t visits_111 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    memory->write(memory->context, sp + 28u, 4u, gpr[18]);
    memory->write(memory->context, sp + 48u, 4u, gpr[23]);
    gpr[23] = gpr[7] | 0u;
    gpr[18] = gpr[6] | 0u;
    gpr[16] = gpr[5] | 0u;
    memory->write(memory->context, sp + 24u, 4u, gpr[17]);
    memory->write(memory->context, sp + 32u, 4u, gpr[19]);
    memory->write(memory->context, sp + 36u, 4u, gpr[20]);
    memory->write(memory->context, sp + 40u, 4u, gpr[21]);
    memory->write(memory->context, sp + 44u, 4u, gpr[22]);
    memory->write(memory->context, sp + 52u, 4u, gpr[30]);
    memory->write(memory->context, sp + 56u, 4u, gpr[31]);
    gpr[31] = 0x08929d10u;
    memory->write(memory->context, sp + 0x10u, 4u, gpr[5]);
    const uint32_t arguments_14[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x08929998u, 0x08929d10u, sp, arguments_14, &returned_14);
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
    gpr[17] = 0x08a30000u;
    gpr[17] = gpr[17] + (17328u);
    gpr[20] = 0x089e0000u;
    gpr[22] = 0x089e0000u;
    gpr[21] = 0x089e0000u;
    gpr[19] = 0x089e0000u;
    int take_branch_22 = gpr[23] == 0u;
    gpr[30] = 0x089e0000u;
    if (take_branch_22) {
        goto block_39;
    }
    gpr[4] = 0u | 0u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000feeu;
    int take_branch_26 = gpr[5] == 0u;
    memory->write(memory->context, gpr[20] + 0x5244u, 4u, 0u);
    if (take_branch_26) {
        goto block_35;
    }
    gpr[5] = gpr[4] + gpr[17];
    block_29: ;
    if (++visits_29 > 4079u) abort();
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[5] + 0x0u, 1u, 0u & 0xffu);
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000feeu;
    int take_branch_32 = gpr[5] != 0u;
    gpr[5] = gpr[4] + gpr[17];
    if (take_branch_32) {
        goto block_29;
    }
    memory->write(memory->context, gpr[20] + 0x5244u, 4u, gpr[4]);
    block_35: ;
    gpr[4] = 0u | 0xfeeu;
    memory->write(memory->context, gpr[22] + 0x5250u, 4u, gpr[4]);
    memory->write(memory->context, gpr[21] + 0x5258u, 4u, 0u);
    memory->write(memory->context, gpr[19] + 0x525cu, 4u, 0u);
    block_39: ;
    gpr[23] = 0x089e0000u;
    block_40: ;
    if (++visits_40 > 4079u) abort();
    int take_branch_40 = gpr[18] == 0u;
    if (take_branch_40) {
        goto block_129;
    }
    gpr[4] = memory->read(memory->context, gpr[19] + (21084u), 4u);
    int take_branch_43 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    if (take_branch_43) {
        goto block_50;
    }
    int take_branch_45 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_45) {
        goto block_40;
    }
    gpr[4] = memory->read(memory->context, gpr[21] + (21080u), 4u);
    goto block_56;
    block_50: ;
    int take_branch_50 = gpr[5] != 0u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_50) {
        goto block_70;
    }
    int take_branch_52 = gpr[4] == 0u;
    if (take_branch_52) {
        goto block_40;
    }
    goto block_93;
    block_56: ;
    gpr[4] = gpr[4] >> 1u;
    memory->write(memory->context, gpr[21] + 0x5258u, 4u, gpr[4]);
    gpr[4] = gpr[4] & 0x100u;
    int take_branch_59 = gpr[4] != 0u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_59) {
        goto block_68;
    }
    gpr[31] = 0x08929dccu;
    const uint32_t arguments_61[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_61;
    environment->call(memory->context, 0x089299c8u, 0x08929dccu, sp, arguments_61, &returned_61);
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
    memory->write(memory->context, gpr[23] + 0x5254u, 4u, gpr[2]);
    gpr[4] = gpr[2] | 0xff00u;
    gpr[18] = gpr[18] - 1u;
    memory->write(memory->context, gpr[21] + 0x5258u, 4u, gpr[4]);
    gpr[4] = 0u | 0x1u;
    block_68: ;
    memory->write(memory->context, gpr[19] + 0x525cu, 4u, gpr[4]);
    goto block_40;
    block_70: ;
    gpr[4] = memory->read(memory->context, gpr[21] + (21080u), 4u);
    gpr[4] = gpr[4] & 0x1u;
    int take_branch_72 = gpr[4] == 0u;
    gpr[18] = gpr[18] - 1u;
    if (take_branch_72) {
        goto block_87;
    }
    gpr[31] = 0x08929e00u;
    const uint32_t arguments_74[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_74;
    environment->call(memory->context, 0x089299c8u, 0x08929e00u, sp, arguments_74, &returned_74);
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
    gpr[4] = memory->read(memory->context, gpr[22] + (21072u), 4u);
    memory->write(memory->context, gpr[23] + 0x5254u, 4u, gpr[2]);
    gpr[5] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x0u, 1u, gpr[2] & 0xffu);
    gpr[4] = gpr[4] + gpr[17];
    gpr[5] = gpr[5] & 0xfffu;
    memory->write(memory->context, gpr[4] + 0x0u, 1u, gpr[2] & 0xffu);
    memory->write(memory->context, gpr[22] + 0x5250u, 4u, gpr[5]);
    gpr[16] = gpr[16] + (1u);
    memory->write(memory->context, gpr[19] + 0x525cu, 4u, 0u);
    goto block_40;
    block_87: ;
    gpr[31] = 0x08929e34u;
    const uint32_t arguments_87[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_87;
    environment->call(memory->context, 0x089299c8u, 0x08929e34u, sp, arguments_87, &returned_87);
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
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[20] + 0x5244u, 4u, gpr[2]);
    memory->write(memory->context, gpr[19] + 0x525cu, 4u, gpr[4]);
    goto block_40;
    block_93: ;
    gpr[31] = 0x08929e4cu;
    const uint32_t arguments_93[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_93;
    environment->call(memory->context, 0x089299c8u, 0x08929e4cu, sp, arguments_93, &returned_93);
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
    gpr[4] = gpr[2] & 0xf0u;
    gpr[5] = memory->read(memory->context, gpr[20] + (21060u), 4u);
    gpr[4] = gpr[4] << 4u;
    gpr[4] = gpr[5] | gpr[4];
    gpr[7] = gpr[2] & 0xfu;
    memory->write(memory->context, gpr[20] + 0x5244u, 4u, gpr[4]);
    gpr[7] = gpr[7] + (2u);
    gpr[4] = 0x089e0000u;
    memory->write(memory->context, gpr[4] + 0x5248u, 4u, gpr[7]);
    gpr[8] = 0u | 0u;
    gpr[18] = gpr[18] - 1u;
    gpr[4] = (gpr[7] ^ 0x80000000u) < (gpr[8] ^ 0x80000000u);
    int take_branch_107 = gpr[4] != 0u;
    memory->write(memory->context, gpr[30] + 0x524cu, 4u, 0u);
    if (take_branch_107) {
        goto block_127;
    }
    gpr[4] = memory->read(memory->context, gpr[20] + (21060u), 4u);
    gpr[5] = memory->read(memory->context, gpr[22] + (21072u), 4u);
    block_111: ;
    if (++visits_111 > 4079u) abort();
    gpr[6] = gpr[4] + gpr[8];
    gpr[6] = gpr[6] & 0xfffu;
    gpr[6] = gpr[6] + gpr[17];
    gpr[6] = (memory->read(memory->context, gpr[6] + (0u), 1u) & 0xffu);
    gpr[9] = gpr[5] + gpr[17];
    memory->write(memory->context, gpr[16] + 0x0u, 1u, gpr[6] & 0xffu);
    gpr[5] = gpr[5] + (1u);
    memory->write(memory->context, gpr[9] + 0x0u, 1u, gpr[6] & 0xffu);
    gpr[8] = gpr[8] + (1u);
    gpr[16] = gpr[16] + (1u);
    gpr[9] = (gpr[7] ^ 0x80000000u) < (gpr[8] ^ 0x80000000u);
    int take_branch_122 = gpr[9] == 0u;
    gpr[5] = gpr[5] & 0xfffu;
    if (take_branch_122) {
        goto block_111;
    }
    memory->write(memory->context, gpr[22] + 0x5250u, 4u, gpr[5]);
    memory->write(memory->context, gpr[23] + 0x5254u, 4u, gpr[6]);
    memory->write(memory->context, gpr[30] + 0x524cu, 4u, gpr[8]);
    block_127: ;
    memory->write(memory->context, gpr[19] + 0x525cu, 4u, 0u);
    goto block_40;
    block_129: ;
    gpr[31] = 0x08929edcu;
    const uint32_t arguments_129[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_129;
    environment->call(memory->context, 0x089299e0u, 0x08929edcu, sp, arguments_129, &returned_129);
    gpr[1] = returned_129.at;
    gpr[2] = returned_129.v0;
    gpr[3] = returned_129.v1;
    gpr[4] = returned_129.a0;
    gpr[5] = returned_129.a1;
    gpr[6] = returned_129.a2;
    gpr[7] = returned_129.a3;
    gpr[8] = returned_129.t0;
    gpr[9] = returned_129.t1;
    gpr[10] = returned_129.t2;
    gpr[11] = returned_129.t3;
    gpr[12] = returned_129.t4;
    gpr[13] = returned_129.t5;
    gpr[14] = returned_129.t6;
    gpr[15] = returned_129.t7;
    gpr[24] = returned_129.t8;
    gpr[25] = returned_129.t9;
    gpr[2] = memory->read(memory->context, sp + (16u), 4u);
    gpr[2] = gpr[16] - gpr[2];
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

uint32_t mhx_088971a4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, fpr[20]);
    memory->write(memory->context, sp + 24u, 4u, gpr[17]);
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    int take_branch_7 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    if (take_branch_7) {
        gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
        goto block_14;
    }
    int take_branch_9 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_9) {
        goto block_91;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    goto block_19;
    block_14: ;
    int take_branch_14 = gpr[4] != 0u;
    if (take_branch_14) {
        fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
        goto block_31;
    }
    goto block_91;
    block_19: ;
    int take_branch_19 = gpr[4] == 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_19) {
        goto block_91;
    }
    gpr[5] = 0u | 0x1u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x08897208u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_23[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_23;
    mhx_floating_registers floating_in_23;
    memcpy(floating_in_23.fpr, fpr, sizeof fpr);
    floating_in_23.condition = condition;
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x0880701cu, 0x08897208u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_91;
    block_31: ;
    gpr[4] = 0x089f0000u;
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[6] = 0x41200000u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0xcu;
    fpr[20] = gpr[6];
    gpr[17] = 0x08a20000u;
    gpr[31] = 0x08897248u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    const uint32_t arguments_39[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_39;
    mhx_floating_registers floating_in_39;
    memcpy(floating_in_39.fpr, fpr, sizeof fpr);
    floating_in_39.condition = condition;
    mhx_floating_return floating_out_39;
    environment->call(memory->context, 0x0880e274u, 0x08897248u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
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
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[0]);
    gpr[31] = 0x08897254u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_42[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_42;
    mhx_floating_registers floating_in_42;
    memcpy(floating_in_42.fpr, fpr, sizeof fpr);
    floating_in_42.condition = condition;
    mhx_floating_return floating_out_42;
    environment->call(memory->context, 0x08804000u, 0x08897254u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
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
    gpr[6] = 0x41100000u;
    gpr[5] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    fpr[12] = gpr[6];
    gpr[31] = 0x08897268u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_47[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_47;
    mhx_floating_registers floating_in_47;
    memcpy(floating_in_47.fpr, fpr, sizeof fpr);
    floating_in_47.condition = condition;
    mhx_floating_return floating_out_47;
    environment->call(memory->context, 0x088043bcu, 0x08897268u, sp, arguments_47, &floating_in_47, &returned_47, &floating_out_47);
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
    int take_branch_49 = gpr[2] == 0u;
    if (take_branch_49) {
        fpr[13] = memory->read(memory->context, gpr[16] + 0x98u, 4u);
        goto block_71;
    }
    gpr[17] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    gpr[4] = ((memory->read(memory->context, gpr[17] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & 0x2u;
    int take_branch_54 = gpr[4] == 0u;
    if (take_branch_54) {
        fpr[13] = memory->read(memory->context, gpr[16] + 0x98u, 4u);
        goto block_71;
    }
    fpr[12] = memory->read(memory->context, gpr[17] + 0x2cu, 4u);
    fpr[13] = memory->read(memory->context, gpr[17] + 0x38u, 4u);
    gpr[31] = 0x08897294u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    const uint32_t arguments_58[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_58;
    mhx_floating_registers floating_in_58;
    memcpy(floating_in_58.fpr, fpr, sizeof fpr);
    floating_in_58.condition = condition;
    mhx_floating_return floating_out_58;
    environment->call(memory->context, 0x08992534u, 0x08897294u, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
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
    gpr[4] = 0x089b0000u;
    gpr[7] = memory->read(memory->context, gpr[4] + (9700u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (9696u), 4u);
    gpr[5] = gpr[3] | 0u;
    gpr[31] = 0x088972acu;
    gpr[4] = gpr[2] | 0u;
    const uint32_t arguments_64[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_64;
    mhx_floating_registers floating_in_64;
    memcpy(floating_in_64.fpr, fpr, sizeof fpr);
    floating_in_64.condition = condition;
    mhx_floating_return floating_out_64;
    environment->call(memory->context, 0x089929a4u, 0x088972acu, sp, arguments_64, &floating_in_64, &returned_64, &floating_out_64);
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
    gpr[5] = gpr[3] | 0u;
    gpr[31] = 0x088972b8u;
    gpr[4] = gpr[2] | 0u;
    const uint32_t arguments_67[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_67;
    mhx_floating_registers floating_in_67;
    memcpy(floating_in_67.fpr, fpr, sizeof fpr);
    floating_in_67.condition = condition;
    mhx_floating_return floating_out_67;
    environment->call(memory->context, 0x089931c4u, 0x088972b8u, sp, arguments_67, &floating_in_67, &returned_67, &floating_out_67);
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
    memory->write(memory->context, gpr[17] + 0x2cu, 4u, fpr[0]);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x98u, 4u);
    block_71: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[20]));
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_75 = condition != 0u;
    gpr[4] = 0u | 0x2u;
    if (take_branch_75) {
        goto block_84;
    }
    fpr[13] = memory->read(memory->context, gpr[16] + 0x9cu, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[20]));
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[13]);
    int take_branch_81 = condition != 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_81) {
        goto block_86;
    }
    gpr[4] = 0u | 0x2u;
    block_84: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    block_86: ;
    gpr[31] = 0x08897304u;
    fpr[12] = fpr[20];
    const uint32_t arguments_86[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_86;
    mhx_floating_registers floating_in_86;
    memcpy(floating_in_86.fpr, fpr, sizeof fpr);
    floating_in_86.condition = condition;
    mhx_floating_return floating_out_86;
    environment->call(memory->context, 0x088041e8u, 0x08897304u, sp, arguments_86, &floating_in_86, &returned_86, &floating_out_86);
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
    int take_branch_88 = gpr[2] == 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_88) {
        goto block_91;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_91: ;
    fpr[20] = memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08823d34(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
        [31] = in->base.ra,
    };
    gpr[5] = 0x08a30000u;
    gpr[5] = gpr[5] + (7880u);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = memory->read(memory->context, gpr[5] + (624u), 4u);
    gpr[5] = memory->read(memory->context, gpr[5] + (616u), 4u);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[5] = gpr[5] & 0x3000u;
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    memory->write(memory->context, sp + 32u, 4u, gpr[20]);
    memory->write(memory->context, sp + 36u, 4u, gpr[21]);
    memory->write(memory->context, sp + 40u, 4u, gpr[31]);
    int take_branch_13 = gpr[5] != 0u;
    gpr[18] = gpr[4] | 0u;
    if (take_branch_13) {
        goto block_22;
    }
    gpr[4] = 0x00100000u;
    gpr[4] = gpr[4] + (64u);
    gpr[5] = gpr[16] & gpr[4];
    int take_branch_18 = gpr[5] != 0u;
    gpr[4] = (memory->read(memory->context, gpr[18] + (30u), 1u) & 0xffu);
    if (take_branch_18) {
        goto block_43;
    }
    gpr[5] = 0x00040000u;
    goto block_39;
    block_22: ;
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[18] + 0x1du, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[18] + 0x1eu, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[18] + 0x33u, 1u, gpr[4] & 0xffu);
    gpr[4] = 0x089f0000u;
    gpr[5] = 0u | 0x1u;
    gpr[31] = 0x08823dacu;
    gpr[4] = gpr[4] + (8928u);
    const uint32_t arguments_28[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_28;
    environment->call(memory->context, 0x089165dcu, 0x08823dacu, sp, arguments_28, &returned_28);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    return gpr[2];
    block_39: ;
    gpr[5] = gpr[5] + (16u);
    gpr[5] = gpr[16] & gpr[5];
    int take_branch_41 = gpr[5] == 0u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000005u;
    if (take_branch_41) {
        goto block_58;
    }
    block_43: ;
    gpr[5] = 0x089f0000u;
    gpr[6] = 0u | 0x4u;
    int take_branch_45 = gpr[4] != gpr[6];
    gpr[5] = gpr[5] + (8928u);
    if (take_branch_45) {
        goto block_50;
    }
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[18] + 0x1eu, 1u, gpr[4] & 0xffu);
    goto block_52;
    block_50: ;
    gpr[4] = gpr[4] - 1u;
    memory->write(memory->context, gpr[18] + 0x1eu, 1u, gpr[4] & 0xffu);
    block_52: ;
    gpr[4] = gpr[5] | 0u;
    gpr[31] = 0x08823e10u;
    gpr[5] = 0u | 0x3u;
    const uint32_t arguments_53[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_53;
    environment->call(memory->context, 0x089165dcu, 0x08823e10u, sp, arguments_53, &returned_53);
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
    gpr[4] = (memory->read(memory->context, gpr[18] + (30u), 1u) & 0xffu);
    memory->write(memory->context, gpr[18] + 0x33u, 1u, gpr[4] & 0xffu);
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000005u;
    block_58: ;
    int take_branch_58 = gpr[5] == 0u;
    if (take_branch_58) {
        gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000006u;
        goto block_66;
    }
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000004u;
    int take_branch_61 = gpr[4] != 0u;
    if (take_branch_61) {
        goto block_163;
    }
    gpr[4] = 0x00080000u;
    goto block_71;
    block_66: ;
    int take_branch_66 = gpr[4] != 0u;
    gpr[4] = 0x00080000u;
    if (take_branch_66) {
        goto block_117;
    }
    goto block_163;
    block_71: ;
    gpr[4] = gpr[4] + (32u);
    gpr[5] = gpr[16] & gpr[4];
    gpr[4] = 0x00200000u;
    gpr[19] = gpr[4] + (128u);
    gpr[4] = (memory->read(memory->context, gpr[18] + (40u), 1u) & 0xffu);
    gpr[6] = 0x089b0000u;
    gpr[19] = gpr[16] & gpr[19];
    gpr[20] = 0x089f0000u;
    gpr[17] = memory->read(memory->context, gpr[6] - 16132u, 4u);
    gpr[20] = gpr[20] + (8928u);
    int take_branch_81 = gpr[5] == 0u;
    gpr[16] = memory->read(memory->context, gpr[6] - 16136u, 4u);
    if (take_branch_81) {
        goto block_92;
    }
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000005u;
    int take_branch_84 = gpr[5] == 0u;
    if (take_branch_84) {
        goto block_92;
    }
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[18] + 0x28u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[20] | 0u;
    gpr[31] = 0x08823ea0u;
    gpr[5] = 0u | 0x3u;
    const uint32_t arguments_89[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_89;
    environment->call(memory->context, 0x089165dcu, 0x08823ea0u, sp, arguments_89, &returned_89);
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
    gpr[4] = (memory->read(memory->context, gpr[18] + (40u), 1u) & 0xffu);
    block_92: ;
    int take_branch_92 = gpr[19] == 0u;
    if (take_branch_92) {
        goto block_102;
    }
    int take_branch_94 = (gpr[4] ^ 0x80000000u) <= 0x80000000u;
    if (take_branch_94) {
        goto block_102;
    }
    gpr[4] = gpr[4] - 1u;
    memory->write(memory->context, gpr[18] + 0x28u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[20] | 0u;
    gpr[31] = 0x08823ec8u;
    gpr[5] = 0u | 0x3u;
    const uint32_t arguments_99[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_99;
    environment->call(memory->context, 0x089165dcu, 0x08823ec8u, sp, arguments_99, &returned_99);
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
    gpr[4] = (memory->read(memory->context, gpr[18] + (40u), 1u) & 0xffu);
    block_102: ;
    gpr[31] = 0x08823ed4u;
    const uint32_t arguments_102[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_102;
    environment->call(memory->context, 0x0898bf8cu, 0x08823ed4u, sp, arguments_102, &returned_102);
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
    gpr[5] = gpr[3] | 0u;
    gpr[7] = gpr[17] | 0u;
    gpr[4] = gpr[2] | 0u;
    gpr[31] = 0x08823ee8u;
    gpr[6] = gpr[16] | 0u;
    const uint32_t arguments_107[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_107;
    environment->call(memory->context, 0x089929a4u, 0x08823ee8u, sp, arguments_107, &returned_107);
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
    gpr[5] = gpr[3] | 0u;
    gpr[31] = 0x08823ef4u;
    gpr[4] = gpr[2] | 0u;
    const uint32_t arguments_110[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_110;
    environment->call(memory->context, 0x08993078u, 0x08823ef4u, sp, arguments_110, &returned_110);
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
    memory->write(memory->context, gpr[20] + 0x204u, 2u, gpr[2] & 0xffffu);
    gpr[31] = 0x08823f00u;
    gpr[4] = gpr[20] | 0u;
    const uint32_t arguments_113[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_113;
    environment->call(memory->context, 0x089168a0u, 0x08823f00u, sp, arguments_113, &returned_113);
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
    goto block_163;
    block_117: ;
    gpr[4] = gpr[4] + (32u);
    gpr[5] = gpr[16] & gpr[4];
    gpr[4] = 0x00200000u;
    gpr[17] = gpr[4] + (128u);
    gpr[4] = 0x089b0000u;
    gpr[17] = gpr[16] & gpr[17];
    gpr[21] = memory->read(memory->context, gpr[4] - 16132u, 4u);
    gpr[16] = 0x089f0000u;
    gpr[20] = memory->read(memory->context, gpr[4] - 16136u, 4u);
    gpr[16] = gpr[16] + (8928u);
    int take_branch_127 = gpr[5] == 0u;
    gpr[4] = (memory->read(memory->context, gpr[18] + (41u), 1u) & 0xffu);
    if (take_branch_127) {
        goto block_138;
    }
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000005u;
    int take_branch_130 = gpr[5] == 0u;
    if (take_branch_130) {
        goto block_138;
    }
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[18] + 0x29u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08823f58u;
    gpr[5] = 0u | 0x3u;
    const uint32_t arguments_135[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_135;
    environment->call(memory->context, 0x089165dcu, 0x08823f58u, sp, arguments_135, &returned_135);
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
    gpr[4] = (memory->read(memory->context, gpr[18] + (41u), 1u) & 0xffu);
    block_138: ;
    int take_branch_138 = gpr[17] == 0u;
    if (take_branch_138) {
        goto block_148;
    }
    int take_branch_140 = (gpr[4] ^ 0x80000000u) <= 0x80000000u;
    if (take_branch_140) {
        goto block_148;
    }
    gpr[4] = gpr[4] - 1u;
    memory->write(memory->context, gpr[18] + 0x29u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08823f80u;
    gpr[5] = 0u | 0x3u;
    const uint32_t arguments_145[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_145;
    environment->call(memory->context, 0x089165dcu, 0x08823f80u, sp, arguments_145, &returned_145);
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
    gpr[4] = (memory->read(memory->context, gpr[18] + (41u), 1u) & 0xffu);
    block_148: ;
    gpr[31] = 0x08823f8cu;
    const uint32_t arguments_148[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_148;
    environment->call(memory->context, 0x0898bf8cu, 0x08823f8cu, sp, arguments_148, &returned_148);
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
    gpr[5] = gpr[3] | 0u;
    gpr[7] = gpr[21] | 0u;
    gpr[4] = gpr[2] | 0u;
    gpr[31] = 0x08823fa0u;
    gpr[6] = gpr[20] | 0u;
    const uint32_t arguments_153[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_153;
    environment->call(memory->context, 0x089929a4u, 0x08823fa0u, sp, arguments_153, &returned_153);
    gpr[1] = returned_153.at;
    gpr[2] = returned_153.v0;
    gpr[3] = returned_153.v1;
    gpr[4] = returned_153.a0;
    gpr[5] = returned_153.a1;
    gpr[6] = returned_153.a2;
    gpr[7] = returned_153.a3;
    gpr[8] = returned_153.t0;
    gpr[9] = returned_153.t1;
    gpr[10] = returned_153.t2;
    gpr[11] = returned_153.t3;
    gpr[12] = returned_153.t4;
    gpr[13] = returned_153.t5;
    gpr[14] = returned_153.t6;
    gpr[15] = returned_153.t7;
    gpr[24] = returned_153.t8;
    gpr[25] = returned_153.t9;
    gpr[5] = gpr[3] | 0u;
    gpr[31] = 0x08823facu;
    gpr[4] = gpr[2] | 0u;
    const uint32_t arguments_156[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_156;
    environment->call(memory->context, 0x08993078u, 0x08823facu, sp, arguments_156, &returned_156);
    gpr[1] = returned_156.at;
    gpr[2] = returned_156.v0;
    gpr[3] = returned_156.v1;
    gpr[4] = returned_156.a0;
    gpr[5] = returned_156.a1;
    gpr[6] = returned_156.a2;
    gpr[7] = returned_156.a3;
    gpr[8] = returned_156.t0;
    gpr[9] = returned_156.t1;
    gpr[10] = returned_156.t2;
    gpr[11] = returned_156.t3;
    gpr[12] = returned_156.t4;
    gpr[13] = returned_156.t5;
    gpr[14] = returned_156.t6;
    gpr[15] = returned_156.t7;
    gpr[24] = returned_156.t8;
    gpr[25] = returned_156.t9;
    memory->write(memory->context, gpr[16] + 0x20au, 2u, gpr[2] & 0xffffu);
    gpr[31] = 0x08823fb8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_159[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_159;
    environment->call(memory->context, 0x08916904u, 0x08823fb8u, sp, arguments_159, &returned_159);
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
    gpr[31] = 0x08823fc0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_161[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_161;
    environment->call(memory->context, 0x08916944u, 0x08823fc0u, sp, arguments_161, &returned_161);
    gpr[1] = returned_161.at;
    gpr[2] = returned_161.v0;
    gpr[3] = returned_161.v1;
    gpr[4] = returned_161.a0;
    gpr[5] = returned_161.a1;
    gpr[6] = returned_161.a2;
    gpr[7] = returned_161.a3;
    gpr[8] = returned_161.t0;
    gpr[9] = returned_161.t1;
    gpr[10] = returned_161.t2;
    gpr[11] = returned_161.t3;
    gpr[12] = returned_161.t4;
    gpr[13] = returned_161.t5;
    gpr[14] = returned_161.t6;
    gpr[15] = returned_161.t7;
    gpr[24] = returned_161.t8;
    gpr[25] = returned_161.t9;
    block_163: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    return gpr[2];
}

uint32_t mhx_08891614(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, fpr[20]);
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    memory->write(memory->context, sp + 24u, 4u, gpr[17]);
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    int take_branch_8 = gpr[5] == 0u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_8) {
        goto block_17;
    }
    int take_branch_10 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_10) {
        goto block_177;
    }
    int take_branch_12 = (gpr[4] ^ 0x80000000u) <= 0x80000000u;
    gpr[4] = 0u | 0x5u;
    if (take_branch_12) {
        goto block_24;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    goto block_81;
    block_17: ;
    int take_branch_17 = gpr[5] != 0u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000004u;
    if (take_branch_17) {
        goto block_89;
    }
    int take_branch_19 = gpr[4] != 0u;
    if (take_branch_19) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (116u), 2u) & 0xffffu);
        goto block_108;
    }
    goto block_177;
    block_24: ;
    gpr[5] = 0u | 0x100u;
    memory->write(memory->context, gpr[16] + 0xe4u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0xdeu, 2u, gpr[5] & 0xffffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x32u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x08891694u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    mhx_floating_registers floating_in_30;
    memcpy(floating_in_30.fpr, fpr, sizeof fpr);
    floating_in_30.condition = condition;
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x0880701cu, 0x08891694u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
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
    gpr[4] = 0x08a20000u;
    gpr[4] = gpr[4] + (30784u);
    gpr[31] = 0x088916a4u;
    gpr[4] = gpr[4] + (56u);
    const uint32_t arguments_34[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_34;
    mhx_floating_registers floating_in_34;
    memcpy(floating_in_34.fpr, fpr, sizeof fpr);
    floating_in_34.condition = condition;
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x08922efcu, 0x088916a4u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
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
    gpr[4] = gpr[2] & 0x1u;
    int take_branch_37 = gpr[4] == 0u;
    gpr[5] = 0x00030000u;
    if (take_branch_37) {
        goto block_45;
    }
    gpr[5] = 0x00030000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088916c0u;
    gpr[5] = gpr[5] + (120u);
    const uint32_t arguments_41[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_41;
    mhx_floating_registers floating_in_41;
    memcpy(floating_in_41.fpr, fpr, sizeof fpr);
    floating_in_41.condition = condition;
    mhx_floating_return floating_out_41;
    environment->call(memory->context, 0x08804544u, 0x088916c0u, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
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
    goto block_48;
    block_45: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088916d4u;
    gpr[5] = gpr[5] + (121u);
    const uint32_t arguments_46[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_46;
    mhx_floating_registers floating_in_46;
    memcpy(floating_in_46.fpr, fpr, sizeof fpr);
    floating_in_46.condition = condition;
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x08804544u, 0x088916d4u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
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
    block_48: ;
    gpr[31] = 0x088916dcu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_48[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_48;
    mhx_floating_registers floating_in_48;
    memcpy(floating_in_48.fpr, fpr, sizeof fpr);
    floating_in_48.condition = condition;
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x088058acu, 0x088916dcu, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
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
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[2] & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = 0u | 0xc000u;
    int take_branch_53 = gpr[4] != gpr[5];
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[4] & 0xffffu);
    if (take_branch_53) {
        goto block_59;
    }
    gpr[4] = 0x3f800000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    goto block_62;
    block_59: ;
    gpr[4] = 0xbf800000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    block_62: ;
    gpr[31] = 0x08891714u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_62[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_62;
    mhx_floating_registers floating_in_62;
    memcpy(floating_in_62.fpr, fpr, sizeof fpr);
    floating_in_62.condition = condition;
    mhx_floating_return floating_out_62;
    environment->call(memory->context, 0x0880e1d0u, 0x08891714u, sp, arguments_62, &floating_in_62, &returned_62, &floating_out_62);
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
    gpr[4] = 0x3ff00000u;
    if (take_branch_66) {
        goto block_72;
    }
    gpr[4] = 0x40200000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    goto block_74;
    block_72: ;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    block_74: ;
    gpr[4] = 0xbe190000u;
    gpr[4] = gpr[4] | 0x999au;
    fpr[12] = gpr[4];
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_177;
    block_81: ;
    int take_branch_81 = gpr[4] == 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_81) {
        goto block_89;
    }
    gpr[5] = 0u | 0x33u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x08891770u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_85[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_85;
    mhx_floating_registers floating_in_85;
    memcpy(floating_in_85.fpr, fpr, sizeof fpr);
    floating_in_85.condition = condition;
    mhx_floating_return floating_out_85;
    environment->call(memory->context, 0x0880701cu, 0x08891770u, sp, arguments_85, &floating_in_85, &returned_85, &floating_out_85);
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
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    block_89: ;
    gpr[31] = 0x08891780u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_89[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_89;
    mhx_floating_registers floating_in_89;
    memcpy(floating_in_89.fpr, fpr, sizeof fpr);
    floating_in_89.condition = condition;
    mhx_floating_return floating_out_89;
    environment->call(memory->context, 0x088041b4u, 0x08891780u, sp, arguments_89, &floating_in_89, &returned_89, &floating_out_89);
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
    gpr[31] = 0x08891788u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_91[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_91;
    mhx_floating_registers floating_in_91;
    memcpy(floating_in_91.fpr, fpr, sizeof fpr);
    floating_in_91.condition = condition;
    mhx_floating_return floating_out_91;
    environment->call(memory->context, 0x0880e1d0u, 0x08891788u, sp, arguments_91, &floating_in_91, &returned_91, &floating_out_91);
    memcpy(fpr, floating_out_91.fpr, sizeof floating_out_91.fpr);
    condition = floating_out_91.condition;
    gpr[1] = returned_91.at;
    gpr[2] = returned_91.v0;
    gpr[3] = returned_91.v1;
    gpr[4] = returned_91.a0;
    gpr[5] = returned_91.a1;
    gpr[6] = returned_91.a2;
    gpr[7] = returned_91.a3;
    gpr[8] = returned_91.t0;
    gpr[9] = returned_91.t1;
    gpr[10] = returned_91.t2;
    gpr[11] = returned_91.t3;
    gpr[12] = returned_91.t4;
    gpr[13] = returned_91.t5;
    gpr[14] = returned_91.t6;
    gpr[15] = returned_91.t7;
    gpr[24] = returned_91.t8;
    gpr[25] = returned_91.t9;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & 0x2u;
    int take_branch_95 = gpr[4] == 0u;
    gpr[4] = 0u | 0xau;
    if (take_branch_95) {
        goto block_177;
    }
    memory->write(memory->context, gpr[16] + 0xe4u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x34u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x088917b0u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_101[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_101;
    mhx_floating_registers floating_in_101;
    memcpy(floating_in_101.fpr, fpr, sizeof fpr);
    floating_in_101.condition = condition;
    mhx_floating_return floating_out_101;
    environment->call(memory->context, 0x0880701cu, 0x088917b0u, sp, arguments_101, &floating_in_101, &returned_101, &floating_out_101);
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
    gpr[4] = 0u | 0x2u;
    gpr[5] = 0u | 0x3u;
    memory->write(memory->context, gpr[16] + 0x74u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[5] & 0xffu);
    goto block_177;
    block_108: ;
    gpr[4] = gpr[4] - 1u;
    memory->write(memory->context, gpr[16] + 0x74u, 2u, gpr[4] & 0xffffu);
    gpr[4] = gpr[4] & 0xffffu;
    int take_branch_111 = gpr[4] != 0u;
    gpr[5] = 0x00030000u;
    if (take_branch_111) {
        goto block_120;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088917e4u;
    gpr[5] = gpr[5] + (131u);
    const uint32_t arguments_114[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_114;
    mhx_floating_registers floating_in_114;
    memcpy(floating_in_114.fpr, fpr, sizeof fpr);
    floating_in_114.condition = condition;
    mhx_floating_return floating_out_114;
    environment->call(memory->context, 0x08804544u, 0x088917e4u, sp, arguments_114, &floating_in_114, &returned_114, &floating_out_114);
    memcpy(fpr, floating_out_114.fpr, sizeof floating_out_114.fpr);
    condition = floating_out_114.condition;
    gpr[1] = returned_114.at;
    gpr[2] = returned_114.v0;
    gpr[3] = returned_114.v1;
    gpr[4] = returned_114.a0;
    gpr[5] = returned_114.a1;
    gpr[6] = returned_114.a2;
    gpr[7] = returned_114.a3;
    gpr[8] = returned_114.t0;
    gpr[9] = returned_114.t1;
    gpr[10] = returned_114.t2;
    gpr[11] = returned_114.t3;
    gpr[12] = returned_114.t4;
    gpr[13] = returned_114.t5;
    gpr[14] = returned_114.t6;
    gpr[15] = returned_114.t7;
    gpr[24] = returned_114.t8;
    gpr[25] = returned_114.t9;
    gpr[6] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = gpr[16] + (44u);
    gpr[31] = 0x088917f4u;
    gpr[4] = 0u | 0x31u;
    const uint32_t arguments_118[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_118;
    mhx_floating_registers floating_in_118;
    memcpy(floating_in_118.fpr, fpr, sizeof fpr);
    floating_in_118.condition = condition;
    mhx_floating_return floating_out_118;
    environment->call(memory->context, 0x0894dd34u, 0x088917f4u, sp, arguments_118, &floating_in_118, &returned_118, &floating_out_118);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    int take_branch_121 = gpr[4] == 0u;
    if (take_branch_121) {
        goto block_177;
    }
    gpr[31] = 0x08891808u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_123[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_123;
    mhx_floating_registers floating_in_123;
    memcpy(floating_in_123.fpr, fpr, sizeof fpr);
    floating_in_123.condition = condition;
    mhx_floating_return floating_out_123;
    environment->call(memory->context, 0x0888df5cu, 0x08891808u, sp, arguments_123, &floating_in_123, &returned_123, &floating_out_123);
    memcpy(fpr, floating_out_123.fpr, sizeof floating_out_123.fpr);
    condition = floating_out_123.condition;
    gpr[1] = returned_123.at;
    gpr[2] = returned_123.v0;
    gpr[3] = returned_123.v1;
    gpr[4] = returned_123.a0;
    gpr[5] = returned_123.a1;
    gpr[6] = returned_123.a2;
    gpr[7] = returned_123.a3;
    gpr[8] = returned_123.t0;
    gpr[9] = returned_123.t1;
    gpr[10] = returned_123.t2;
    gpr[11] = returned_123.t3;
    gpr[12] = returned_123.t4;
    gpr[13] = returned_123.t5;
    gpr[14] = returned_123.t6;
    gpr[15] = returned_123.t7;
    gpr[24] = returned_123.t8;
    gpr[25] = returned_123.t9;
    gpr[17] = 0x08a20000u;
    gpr[5] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    gpr[4] = gpr[16] + (44u);
    gpr[31] = 0x0889181cu;
    gpr[5] = gpr[5] + (44u);
    const uint32_t arguments_128[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_128;
    mhx_floating_registers floating_in_128;
    memcpy(floating_in_128.fpr, fpr, sizeof fpr);
    floating_in_128.condition = condition;
    mhx_floating_return floating_out_128;
    environment->call(memory->context, 0x08926248u, 0x0889181cu, sp, arguments_128, &floating_in_128, &returned_128, &floating_out_128);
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
    fpr[20] = fpr[0];
    gpr[31] = 0x08891828u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_131[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_131;
    mhx_floating_registers floating_in_131;
    memcpy(floating_in_131.fpr, fpr, sizeof fpr);
    floating_in_131.condition = condition;
    mhx_floating_return floating_out_131;
    environment->call(memory->context, 0x0888e1acu, 0x08891828u, sp, arguments_131, &floating_in_131, &returned_131, &floating_out_131);
    memcpy(fpr, floating_out_131.fpr, sizeof floating_out_131.fpr);
    condition = floating_out_131.condition;
    gpr[1] = returned_131.at;
    gpr[2] = returned_131.v0;
    gpr[3] = returned_131.v1;
    gpr[4] = returned_131.a0;
    gpr[5] = returned_131.a1;
    gpr[6] = returned_131.a2;
    gpr[7] = returned_131.a3;
    gpr[8] = returned_131.t0;
    gpr[9] = returned_131.t1;
    gpr[10] = returned_131.t2;
    gpr[11] = returned_131.t3;
    gpr[12] = returned_131.t4;
    gpr[13] = returned_131.t5;
    gpr[14] = returned_131.t6;
    gpr[15] = returned_131.t7;
    gpr[24] = returned_131.t8;
    gpr[25] = returned_131.t9;
    int take_branch_133 = gpr[2] != 0u;
    gpr[4] = 0x08a20000u;
    if (take_branch_133) {
        goto block_149;
    }
    gpr[4] = 0x42200000u;
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[20]) < mhx_float32(fpr[12]);
    int take_branch_139 = condition == 0u;
    gpr[4] = 0x08a20000u;
    if (take_branch_139) {
        goto block_149;
    }
    gpr[4] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    gpr[4] = (memory->read(memory->context, gpr[4] + (788u), 2u) & 0xffffu);
    int take_branch_143 = gpr[4] == 0u;
    gpr[4] = 0x08a20000u;
    if (take_branch_143) {
        goto block_149;
    }
    gpr[4] = 0u | 0x7u;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    goto block_177;
    block_149: ;
    gpr[4] = gpr[4] + (30784u);
    gpr[31] = 0x08891874u;
    gpr[4] = gpr[4] + (56u);
    const uint32_t arguments_150[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_150;
    mhx_floating_registers floating_in_150;
    memcpy(floating_in_150.fpr, fpr, sizeof fpr);
    floating_in_150.condition = condition;
    mhx_floating_return floating_out_150;
    environment->call(memory->context, 0x08922efcu, 0x08891874u, sp, arguments_150, &floating_in_150, &returned_150, &floating_out_150);
    memcpy(fpr, floating_out_150.fpr, sizeof floating_out_150.fpr);
    condition = floating_out_150.condition;
    gpr[1] = returned_150.at;
    gpr[2] = returned_150.v0;
    gpr[3] = returned_150.v1;
    gpr[4] = returned_150.a0;
    gpr[5] = returned_150.a1;
    gpr[6] = returned_150.a2;
    gpr[7] = returned_150.a3;
    gpr[8] = returned_150.t0;
    gpr[9] = returned_150.t1;
    gpr[10] = returned_150.t2;
    gpr[11] = returned_150.t3;
    gpr[12] = returned_150.t4;
    gpr[13] = returned_150.t5;
    gpr[14] = returned_150.t6;
    gpr[15] = returned_150.t7;
    gpr[24] = returned_150.t8;
    gpr[25] = returned_150.t9;
    gpr[4] = gpr[2] & 0x1u;
    int take_branch_153 = gpr[4] == 0u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_153) {
        goto block_175;
    }
    gpr[4] = 0x42700000u;
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[20]) <= mhx_float32(fpr[12]);
    int take_branch_159 = condition != 0u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_159) {
        goto block_175;
    }
    gpr[17] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    gpr[4] = (memory->read(memory->context, gpr[17] + (788u), 2u) & 0xffffu);
    int take_branch_163 = gpr[4] == 0u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_163) {
        goto block_175;
    }
    fpr[12] = memory->read(memory->context, gpr[17] + 0x30u, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0xacu, 4u);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_169 = condition == 0u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_169) {
        goto block_175;
    }
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    goto block_177;
    block_175: ;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    block_177: ;
    fpr[20] = memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0895c320(const mhx_extended_cop1_environment *environment, mhx_frame_pointer_cop1_inputs *in)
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
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    uint32_t visits_116 = 0u;
    uint32_t visits_196 = 0u;
    uint32_t visits_243 = 0u;
    uint32_t visits_307 = 0u;
    uint32_t visits_344 = 0u;
    uint32_t visits_429 = 0u;
    memory->write(memory->context, sp + 112u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, sp + 116u, 4u, gpr[17]);
    memory->write(memory->context, sp + 120u, 4u, gpr[18]);
    memory->write(memory->context, sp + 124u, 4u, gpr[19]);
    memory->write(memory->context, sp + 128u, 4u, gpr[20]);
    memory->write(memory->context, sp + 132u, 4u, gpr[21]);
    memory->write(memory->context, sp + 136u, 4u, gpr[22]);
    memory->write(memory->context, sp + 140u, 4u, gpr[23]);
    memory->write(memory->context, sp + 144u, 4u, gpr[30]);
    memory->write(memory->context, sp + 148u, 4u, gpr[31]);
    int take_branch_12 = gpr[5] == 0u;
    gpr[6] = gpr[5] | 0u;
    if (take_branch_12) {
        goto block_685;
    }
    gpr[18] = memory->read(memory->context, gpr[6] + (0u), 4u);
    gpr[4] = memory->read(memory->context, gpr[18] + (92u), 4u);
    int take_branch_16 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_16) {
        gpr[4] = memory->read(memory->context, gpr[18] + (96u), 4u);
        goto block_56;
    }
    fpr[12] = memory->read(memory->context, gpr[6] + 0x94u, 4u);
    gpr[5] = 0x4f000000u;
    fpr[13] = gpr[5];
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_23 = condition == 0u;
    if (take_branch_23) {
        fpr[13] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
        goto block_30;
    }
    fpr[13] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[5] = fpr[13];
    gpr[4] = gpr[5] < gpr[4];
    gpr[4] = gpr[4] & 0xffu;
    goto block_36;
    block_30: ;
    gpr[5] = 0x80000000u;
    fpr[13] = mhx_trunc_word(mhx_float32(fpr[13]));
    gpr[7] = fpr[13];
    gpr[5] = gpr[7] + gpr[5];
    gpr[4] = gpr[5] < gpr[4];
    gpr[4] = gpr[4] & 0xffu;
    block_36: ;
    int take_branch_36 = gpr[4] == 0u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_36) {
        goto block_54;
    }
    gpr[4] = 0x089f0000u;
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[6] + 0x94u, 4u, fpr[12]);
    (void)memory->read(memory->context, sp + 112u, 4u);
    (void)memory->read(memory->context, sp + 116u, 4u);
    (void)memory->read(memory->context, sp + 120u, 4u);
    (void)memory->read(memory->context, sp + 124u, 4u);
    (void)memory->read(memory->context, sp + 128u, 4u);
    (void)memory->read(memory->context, sp + 132u, 4u);
    (void)memory->read(memory->context, sp + 136u, 4u);
    (void)memory->read(memory->context, sp + 140u, 4u);
    (void)memory->read(memory->context, sp + 144u, 4u);
    (void)memory->read(memory->context, sp + 148u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_54: ;
    memory->write(memory->context, gpr[6] + 0x1fu, 1u, gpr[4] & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[18] + (96u), 4u);
    block_56: ;
    int take_branch_56 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_56) {
        gpr[4] = (memory->read(memory->context, gpr[6] + (30u), 1u) & 0xffu);
        goto block_98;
    }
    fpr[13] = memory->read(memory->context, gpr[6] + 0x98u, 4u);
    gpr[5] = 0x4f000000u;
    fpr[12] = gpr[5];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_63 = condition == 0u;
    if (take_branch_63) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
        goto block_70;
    }
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[13]));
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] < gpr[4];
    gpr[4] = gpr[4] & 0xffu;
    goto block_76;
    block_70: ;
    gpr[5] = 0x80000000u;
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[7] = fpr[12];
    gpr[5] = gpr[7] + gpr[5];
    gpr[4] = gpr[5] < gpr[4];
    gpr[4] = gpr[4] & 0xffu;
    block_76: ;
    int take_branch_76 = gpr[4] == 0u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_76) {
        goto block_83;
    }
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[6] + 0x98u, 4u, fpr[12]);
    goto block_97;
    block_83: ;
    memory->write(memory->context, gpr[6] + 0x20u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[6] + 0x1eu, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 112u, 4u);
    (void)memory->read(memory->context, sp + 116u, 4u);
    (void)memory->read(memory->context, sp + 120u, 4u);
    (void)memory->read(memory->context, sp + 124u, 4u);
    (void)memory->read(memory->context, sp + 128u, 4u);
    (void)memory->read(memory->context, sp + 132u, 4u);
    (void)memory->read(memory->context, sp + 136u, 4u);
    (void)memory->read(memory->context, sp + 140u, 4u);
    (void)memory->read(memory->context, sp + 144u, 4u);
    (void)memory->read(memory->context, sp + 148u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_97: ;
    gpr[4] = (memory->read(memory->context, gpr[6] + (30u), 1u) & 0xffu);
    block_98: ;
    int take_branch_98 = gpr[4] == 0u;
    if (take_branch_98) {
        goto block_685;
    }
    gpr[8] = memory->read(memory->context, gpr[18] + (140u), 4u);
    memory->write(memory->context, sp + 0x50u, 4u, gpr[6]);
    gpr[19] = memory->read(memory->context, gpr[18] + (152u), 4u);
    gpr[21] = memory->read(memory->context, gpr[18] + (164u), 4u);
    gpr[22] = memory->read(memory->context, gpr[18] + (176u), 4u);
    gpr[5] = memory->read(memory->context, gpr[18] + (128u), 4u);
    gpr[4] = memory->read(memory->context, gpr[18] + (136u), 4u);
    gpr[7] = 0u | 0x0u;
    memory->write(memory->context, sp + 0x68u, 4u, gpr[5]);
    gpr[17] = 0u | 0x0u;
    gpr[20] = 0u | 0x0u;
    gpr[5] = gpr[7] < gpr[4];
    int take_branch_112 = gpr[5] == 0u;
    fpr[12] = memory->read(memory->context, gpr[6] + 0x80u, 4u);
    if (take_branch_112) {
        goto block_137;
    }
    gpr[5] = gpr[4] - 1u;
    gpr[6] = gpr[8] | 0u;
    block_116: ;
    if (++visits_116 > 32u) abort();
    int take_branch_116 = gpr[7] != gpr[5];
    if (take_branch_116) {
        gpr[9] = memory->read(memory->context, gpr[6] + (0u), 4u);
        goto block_121;
    }
    gpr[20] = gpr[7] - 1u;
    gpr[17] = gpr[20] | 0u;
    goto block_137;
    block_121: ;
    fpr[13] = gpr[9];
    fpr[13] = mhx_bits32((float)mhx_signed_word(fpr[13]));
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_125 = condition == 0u;
    if (take_branch_125) {
        gpr[7] = gpr[7] + (1u);
        goto block_134;
    }
    gpr[20] = gpr[7] | 0u;
    gpr[17] = 0u | 0x0u;
    int take_branch_129 = gpr[20] != 0u;
    if (take_branch_129) {
        gpr[17] = gpr[7] - 1u;
        goto block_131;
    }
    block_131: ;
    gpr[4] = gpr[17] << 4u;
    goto block_138;
    block_134: ;
    gpr[9] = gpr[7] < gpr[4];
    int take_branch_135 = gpr[9] != 0u;
    gpr[6] = gpr[6] + (16u);
    if (take_branch_135) {
        goto block_116;
    }
    block_137: ;
    gpr[4] = gpr[17] << 4u;
    block_138: ;
    fpr[16] = fpr[12];
    gpr[17] = gpr[8] + gpr[4];
    gpr[4] = gpr[20] << 4u;
    gpr[20] = gpr[8] + gpr[4];
    gpr[4] = memory->read(memory->context, gpr[17] + (0u), 4u);
    gpr[5] = memory->read(memory->context, gpr[20] + (0u), 4u);
    fpr[12] = gpr[4];
    memory->write(memory->context, sp + 0x58u, 4u, gpr[8]);
    fpr[14] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    fpr[17] = gpr[5];
    fpr[15] = mhx_bits32((float)mhx_signed_word(fpr[17]));
    fpr[12] = memory->read(memory->context, gpr[17] + 0x4u, 4u);
    gpr[31] = 0x0895c580u;
    fpr[13] = memory->read(memory->context, gpr[20] + 0x4u, 4u);
    const uint32_t arguments_150[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_150;
    mhx_floating_registers floating_in_150;
    memcpy(floating_in_150.fpr, fpr, sizeof fpr);
    floating_in_150.condition = condition;
    mhx_floating_return floating_out_150;
    environment->call(memory->context, 0x089290d4u, 0x0895c580u, sp, arguments_150, &floating_in_150, &returned_150, &floating_out_150);
    memcpy(fpr, floating_out_150.fpr, sizeof floating_out_150.fpr);
    condition = floating_out_150.condition;
    gpr[1] = returned_150.at;
    gpr[2] = returned_150.v0;
    gpr[3] = returned_150.v1;
    gpr[4] = returned_150.a0;
    gpr[5] = returned_150.a1;
    gpr[6] = returned_150.a2;
    gpr[7] = returned_150.a3;
    gpr[8] = returned_150.t0;
    gpr[9] = returned_150.t1;
    gpr[10] = returned_150.t2;
    gpr[11] = returned_150.t3;
    gpr[12] = returned_150.t4;
    gpr[13] = returned_150.t5;
    gpr[14] = returned_150.t6;
    gpr[15] = returned_150.t7;
    gpr[24] = returned_150.t8;
    gpr[25] = returned_150.t9;
    gpr[23] = memory->read(memory->context, sp + (80u), 4u);
    memory->write(memory->context, gpr[23] + 0x24u, 4u, fpr[0]);
    gpr[4] = memory->read(memory->context, gpr[17] + (0u), 4u);
    gpr[5] = memory->read(memory->context, gpr[20] + (0u), 4u);
    fpr[12] = gpr[4];
    fpr[14] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    fpr[16] = gpr[5];
    fpr[15] = mhx_bits32((float)mhx_signed_word(fpr[16]));
    fpr[12] = memory->read(memory->context, gpr[17] + 0x8u, 4u);
    fpr[13] = memory->read(memory->context, gpr[20] + 0x8u, 4u);
    gpr[31] = 0x0895c5b0u;
    fpr[16] = memory->read(memory->context, gpr[23] + 0x80u, 4u);
    const uint32_t arguments_162[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_162;
    mhx_floating_registers floating_in_162;
    memcpy(floating_in_162.fpr, fpr, sizeof fpr);
    floating_in_162.condition = condition;
    mhx_floating_return floating_out_162;
    environment->call(memory->context, 0x089290d4u, 0x0895c5b0u, sp, arguments_162, &floating_in_162, &returned_162, &floating_out_162);
    memcpy(fpr, floating_out_162.fpr, sizeof floating_out_162.fpr);
    condition = floating_out_162.condition;
    gpr[1] = returned_162.at;
    gpr[2] = returned_162.v0;
    gpr[3] = returned_162.v1;
    gpr[4] = returned_162.a0;
    gpr[5] = returned_162.a1;
    gpr[6] = returned_162.a2;
    gpr[7] = returned_162.a3;
    gpr[8] = returned_162.t0;
    gpr[9] = returned_162.t1;
    gpr[10] = returned_162.t2;
    gpr[11] = returned_162.t3;
    gpr[12] = returned_162.t4;
    gpr[13] = returned_162.t5;
    gpr[14] = returned_162.t6;
    gpr[15] = returned_162.t7;
    gpr[24] = returned_162.t8;
    gpr[25] = returned_162.t9;
    memory->write(memory->context, gpr[23] + 0x28u, 4u, fpr[0]);
    fpr[12] = memory->read(memory->context, gpr[17] + 0xcu, 4u);
    gpr[4] = memory->read(memory->context, gpr[17] + (0u), 4u);
    fpr[13] = memory->read(memory->context, gpr[20] + 0xcu, 4u);
    gpr[5] = memory->read(memory->context, gpr[20] + (0u), 4u);
    fpr[14] = gpr[4];
    fpr[14] = mhx_bits32((float)mhx_signed_word(fpr[14]));
    fpr[16] = memory->read(memory->context, gpr[23] + 0x80u, 4u);
    fpr[15] = gpr[5];
    gpr[31] = 0x0895c5dcu;
    fpr[15] = mhx_bits32((float)mhx_signed_word(fpr[15]));
    const uint32_t arguments_173[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_173;
    mhx_floating_registers floating_in_173;
    memcpy(floating_in_173.fpr, fpr, sizeof fpr);
    floating_in_173.condition = condition;
    mhx_floating_return floating_out_173;
    environment->call(memory->context, 0x089290d4u, 0x0895c5dcu, sp, arguments_173, &floating_in_173, &returned_173, &floating_out_173);
    memcpy(fpr, floating_out_173.fpr, sizeof floating_out_173.fpr);
    condition = floating_out_173.condition;
    gpr[1] = returned_173.at;
    gpr[2] = returned_173.v0;
    gpr[3] = returned_173.v1;
    gpr[4] = returned_173.a0;
    gpr[5] = returned_173.a1;
    gpr[6] = returned_173.a2;
    gpr[7] = returned_173.a3;
    gpr[8] = returned_173.t0;
    gpr[9] = returned_173.t1;
    gpr[10] = returned_173.t2;
    gpr[11] = returned_173.t3;
    gpr[12] = returned_173.t4;
    gpr[13] = returned_173.t5;
    gpr[14] = returned_173.t6;
    gpr[15] = returned_173.t7;
    gpr[24] = returned_173.t8;
    gpr[25] = returned_173.t9;
    memory->write(memory->context, gpr[23] + 0x2cu, 4u, fpr[0]);
    fpr[12] = memory->read(memory->context, gpr[23] + 0x24u, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x0u, 4u);
    fpr[14] = memory->read(memory->context, gpr[23] + 0x28u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[13]));
    gpr[4] = 0u | 0x0u;
    gpr[17] = 0u | 0x0u;
    memory->write(memory->context, gpr[23] + 0x24u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x4u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[14]) * mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[23] + 0x28u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x8u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[0]) * mhx_float32(fpr[12]));
    fpr[12] = memory->read(memory->context, gpr[23] + 0x84u, 4u);
    memory->write(memory->context, gpr[23] + 0x2cu, 4u, fpr[13]);
    gpr[16] = memory->read(memory->context, gpr[18] + (148u), 4u);
    gpr[5] = gpr[4] < gpr[16];
    int take_branch_192 = gpr[5] == 0u;
    gpr[20] = 0u | 0x0u;
    if (take_branch_192) {
        goto block_217;
    }
    gpr[5] = gpr[16] - 1u;
    gpr[6] = gpr[19] | 0u;
    block_196: ;
    if (++visits_196 > 32u) abort();
    int take_branch_196 = gpr[4] != gpr[5];
    if (take_branch_196) {
        gpr[7] = memory->read(memory->context, gpr[6] + (0u), 4u);
        goto block_201;
    }
    gpr[20] = gpr[4] - 1u;
    gpr[17] = gpr[20] | 0u;
    goto block_217;
    block_201: ;
    fpr[13] = gpr[7];
    fpr[13] = mhx_bits32((float)mhx_signed_word(fpr[13]));
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_205 = condition == 0u;
    if (take_branch_205) {
        gpr[4] = gpr[4] + (1u);
        goto block_214;
    }
    gpr[20] = gpr[4] | 0u;
    gpr[17] = 0u | 0x0u;
    int take_branch_209 = gpr[20] != 0u;
    if (take_branch_209) {
        gpr[17] = gpr[4] - 1u;
        goto block_211;
    }
    block_211: ;
    gpr[4] = gpr[17] << 3u;
    goto block_218;
    block_214: ;
    gpr[7] = gpr[4] < gpr[16];
    int take_branch_215 = gpr[7] != 0u;
    gpr[6] = gpr[6] + (8u);
    if (take_branch_215) {
        goto block_196;
    }
    block_217: ;
    gpr[4] = gpr[17] << 3u;
    block_218: ;
    fpr[16] = fpr[12];
    gpr[4] = gpr[19] + gpr[4];
    memory->write(memory->context, sp + 0x5cu, 4u, gpr[19]);
    gpr[5] = gpr[20] << 3u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    gpr[5] = gpr[19] + gpr[5];
    gpr[4] = memory->read(memory->context, gpr[4] + (0u), 4u);
    fpr[13] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    gpr[5] = memory->read(memory->context, gpr[5] + (0u), 4u);
    fpr[14] = gpr[4];
    fpr[14] = mhx_bits32((float)mhx_signed_word(fpr[14]));
    fpr[15] = gpr[5];
    gpr[31] = 0x0895c6c0u;
    fpr[15] = mhx_bits32((float)mhx_signed_word(fpr[15]));
    const uint32_t arguments_230[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_230;
    mhx_floating_registers floating_in_230;
    memcpy(floating_in_230.fpr, fpr, sizeof fpr);
    floating_in_230.condition = condition;
    mhx_floating_return floating_out_230;
    environment->call(memory->context, 0x089290d4u, 0x0895c6c0u, sp, arguments_230, &floating_in_230, &returned_230, &floating_out_230);
    memcpy(fpr, floating_out_230.fpr, sizeof floating_out_230.fpr);
    condition = floating_out_230.condition;
    gpr[1] = returned_230.at;
    gpr[2] = returned_230.v0;
    gpr[3] = returned_230.v1;
    gpr[4] = returned_230.a0;
    gpr[5] = returned_230.a1;
    gpr[6] = returned_230.a2;
    gpr[7] = returned_230.a3;
    gpr[8] = returned_230.t0;
    gpr[9] = returned_230.t1;
    gpr[10] = returned_230.t2;
    gpr[11] = returned_230.t3;
    gpr[12] = returned_230.t4;
    gpr[13] = returned_230.t5;
    gpr[14] = returned_230.t6;
    gpr[15] = returned_230.t7;
    gpr[24] = returned_230.t8;
    gpr[25] = returned_230.t9;
    gpr[5] = memory->read(memory->context, sp + (80u), 4u);
    gpr[7] = 0u | 0x0u;
    memory->write(memory->context, gpr[5] + 0x4cu, 4u, fpr[0]);
    gpr[4] = memory->read(memory->context, gpr[18] + (160u), 4u);
    gpr[17] = 0u | 0x0u;
    gpr[20] = 0u | 0x0u;
    gpr[6] = gpr[7] < gpr[4];
    int take_branch_239 = gpr[6] == 0u;
    fpr[12] = memory->read(memory->context, gpr[5] + 0x88u, 4u);
    if (take_branch_239) {
        goto block_264;
    }
    gpr[5] = gpr[4] - 1u;
    gpr[6] = gpr[21] | 0u;
    block_243: ;
    if (++visits_243 > 32u) abort();
    int take_branch_243 = gpr[7] != gpr[5];
    if (take_branch_243) {
        gpr[8] = memory->read(memory->context, gpr[6] + (0u), 4u);
        goto block_248;
    }
    gpr[20] = gpr[7] - 1u;
    gpr[17] = gpr[20] | 0u;
    goto block_264;
    block_248: ;
    fpr[13] = gpr[8];
    fpr[13] = mhx_bits32((float)mhx_signed_word(fpr[13]));
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_252 = condition == 0u;
    if (take_branch_252) {
        gpr[7] = gpr[7] + (1u);
        goto block_261;
    }
    gpr[20] = gpr[7] | 0u;
    gpr[17] = 0u | 0x0u;
    int take_branch_256 = gpr[20] != 0u;
    if (take_branch_256) {
        gpr[17] = gpr[7] - 1u;
        goto block_258;
    }
    block_258: ;
    gpr[4] = gpr[17] + gpr[17];
    goto block_265;
    block_261: ;
    gpr[8] = gpr[7] < gpr[4];
    int take_branch_262 = gpr[8] != 0u;
    gpr[6] = gpr[6] + (12u);
    if (take_branch_262) {
        goto block_243;
    }
    block_264: ;
    gpr[4] = gpr[17] + gpr[17];
    block_265: ;
    gpr[4] = gpr[17] + gpr[4];
    gpr[4] = gpr[4] << 2u;
    fpr[16] = fpr[12];
    gpr[5] = gpr[20] + gpr[20];
    gpr[16] = gpr[21] + gpr[4];
    gpr[4] = gpr[20] + gpr[5];
    gpr[4] = gpr[4] << 2u;
    memory->write(memory->context, sp + 0x60u, 4u, gpr[21]);
    gpr[17] = gpr[21] + gpr[4];
    memory->write(memory->context, sp + 0x54u, 4u, gpr[18]);
    gpr[4] = memory->read(memory->context, gpr[16] + (0u), 4u);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x4u, 4u);
    fpr[13] = gpr[4];
    gpr[5] = memory->read(memory->context, gpr[17] + (0u), 4u);
    fpr[14] = mhx_bits32((float)mhx_signed_word(fpr[13]));
    fpr[17] = gpr[5];
    fpr[15] = mhx_bits32((float)mhx_signed_word(fpr[17]));
    gpr[31] = 0x0895c790u;
    fpr[13] = memory->read(memory->context, gpr[17] + 0x4u, 4u);
    const uint32_t arguments_282[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_282;
    mhx_floating_registers floating_in_282;
    memcpy(floating_in_282.fpr, fpr, sizeof fpr);
    floating_in_282.condition = condition;
    mhx_floating_return floating_out_282;
    environment->call(memory->context, 0x089290d4u, 0x0895c790u, sp, arguments_282, &floating_in_282, &returned_282, &floating_out_282);
    memcpy(fpr, floating_out_282.fpr, sizeof floating_out_282.fpr);
    condition = floating_out_282.condition;
    gpr[1] = returned_282.at;
    gpr[2] = returned_282.v0;
    gpr[3] = returned_282.v1;
    gpr[4] = returned_282.a0;
    gpr[5] = returned_282.a1;
    gpr[6] = returned_282.a2;
    gpr[7] = returned_282.a3;
    gpr[8] = returned_282.t0;
    gpr[9] = returned_282.t1;
    gpr[10] = returned_282.t2;
    gpr[11] = returned_282.t3;
    gpr[12] = returned_282.t4;
    gpr[13] = returned_282.t5;
    gpr[14] = returned_282.t6;
    gpr[15] = returned_282.t7;
    gpr[24] = returned_282.t8;
    gpr[25] = returned_282.t9;
    gpr[19] = memory->read(memory->context, sp + (80u), 4u);
    memory->write(memory->context, gpr[19] + 0x50u, 4u, fpr[0]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x8u, 4u);
    gpr[4] = memory->read(memory->context, gpr[16] + (0u), 4u);
    fpr[13] = memory->read(memory->context, gpr[17] + 0x8u, 4u);
    gpr[5] = memory->read(memory->context, gpr[17] + (0u), 4u);
    fpr[14] = gpr[4];
    fpr[14] = mhx_bits32((float)mhx_signed_word(fpr[14]));
    fpr[16] = memory->read(memory->context, gpr[19] + 0x88u, 4u);
    fpr[15] = gpr[5];
    gpr[31] = 0x0895c7c0u;
    fpr[15] = mhx_bits32((float)mhx_signed_word(fpr[15]));
    const uint32_t arguments_294[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_294;
    mhx_floating_registers floating_in_294;
    memcpy(floating_in_294.fpr, fpr, sizeof fpr);
    floating_in_294.condition = condition;
    mhx_floating_return floating_out_294;
    environment->call(memory->context, 0x089290d4u, 0x0895c7c0u, sp, arguments_294, &floating_in_294, &returned_294, &floating_out_294);
    memcpy(fpr, floating_out_294.fpr, sizeof floating_out_294.fpr);
    condition = floating_out_294.condition;
    gpr[1] = returned_294.at;
    gpr[2] = returned_294.v0;
    gpr[3] = returned_294.v1;
    gpr[4] = returned_294.a0;
    gpr[5] = returned_294.a1;
    gpr[6] = returned_294.a2;
    gpr[7] = returned_294.a3;
    gpr[8] = returned_294.t0;
    gpr[9] = returned_294.t1;
    gpr[10] = returned_294.t2;
    gpr[11] = returned_294.t3;
    gpr[12] = returned_294.t4;
    gpr[13] = returned_294.t5;
    gpr[14] = returned_294.t6;
    gpr[15] = returned_294.t7;
    gpr[24] = returned_294.t8;
    gpr[25] = returned_294.t9;
    memory->write(memory->context, gpr[19] + 0x54u, 4u, fpr[0]);
    gpr[4] = memory->read(memory->context, gpr[18] + (172u), 4u);
    gpr[7] = 0u | 0x0u;
    gpr[17] = 0u | 0x0u;
    gpr[5] = gpr[7] < gpr[4];
    int take_branch_301 = gpr[5] == 0u;
    gpr[20] = 0u | 0x0u;
    if (take_branch_301) {
        goto block_328;
    }
    gpr[6] = memory->read(memory->context, sp + (80u), 4u);
    gpr[5] = gpr[4] - 1u;
    fpr[12] = memory->read(memory->context, gpr[6] + 0x8cu, 4u);
    gpr[6] = gpr[22] | 0u;
    block_307: ;
    if (++visits_307 > 32u) abort();
    int take_branch_307 = gpr[7] != gpr[5];
    if (take_branch_307) {
        gpr[8] = memory->read(memory->context, gpr[6] + (0u), 4u);
        goto block_312;
    }
    gpr[20] = gpr[7] - 1u;
    gpr[17] = gpr[20] | 0u;
    goto block_328;
    block_312: ;
    fpr[13] = gpr[8];
    fpr[13] = mhx_bits32((float)mhx_signed_word(fpr[13]));
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_316 = condition == 0u;
    if (take_branch_316) {
        gpr[7] = gpr[7] + (1u);
        goto block_325;
    }
    gpr[20] = gpr[7] | 0u;
    gpr[17] = 0u | 0x0u;
    int take_branch_320 = gpr[20] != 0u;
    if (take_branch_320) {
        gpr[17] = gpr[7] - 1u;
        goto block_322;
    }
    block_322: ;
    gpr[4] = gpr[17] << 4u;
    goto block_329;
    block_325: ;
    gpr[8] = gpr[7] < gpr[4];
    int take_branch_326 = gpr[8] != 0u;
    gpr[6] = gpr[6] + (20u);
    if (take_branch_326) {
        goto block_307;
    }
    block_328: ;
    gpr[4] = gpr[17] << 4u;
    block_329: ;
    gpr[5] = gpr[17] << 2u;
    gpr[17] = gpr[4] + gpr[5];
    gpr[4] = gpr[20] << 4u;
    gpr[5] = gpr[20] << 2u;
    gpr[16] = gpr[4] + gpr[5];
    memory->write(memory->context, sp + 0x64u, 4u, gpr[22]);
    gpr[17] = gpr[22] + gpr[17];
    gpr[16] = gpr[22] + gpr[16];
    gpr[21] = 0u | 0x0u;
    gpr[30] = sp + (36u);
    gpr[18] = memory->read(memory->context, sp + (80u), 4u);
    gpr[23] = sp + (48u);
    gpr[22] = sp + (60u);
    gpr[20] = gpr[17] | 0u;
    gpr[19] = gpr[16] | 0u;
    block_344: ;
    if (++visits_344 > 32u) abort();
    gpr[4] = memory->read(memory->context, gpr[20] + (4u), 4u);
    gpr[5] = sp + (68u);
    gpr[6] = sp + (32u);
    gpr[7] = sp + (44u);
    gpr[31] = 0x0895c898u;
    gpr[8] = sp + (56u);
    const uint32_t arguments_348[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_348;
    mhx_floating_registers floating_in_348;
    memcpy(floating_in_348.fpr, fpr, sizeof fpr);
    floating_in_348.condition = condition;
    mhx_floating_return floating_out_348;
    environment->call(memory->context, 0x08929210u, 0x0895c898u, sp, arguments_348, &floating_in_348, &returned_348, &floating_out_348);
    memcpy(fpr, floating_out_348.fpr, sizeof floating_out_348.fpr);
    condition = floating_out_348.condition;
    gpr[1] = returned_348.at;
    gpr[2] = returned_348.v0;
    gpr[3] = returned_348.v1;
    gpr[4] = returned_348.a0;
    gpr[5] = returned_348.a1;
    gpr[6] = returned_348.a2;
    gpr[7] = returned_348.a3;
    gpr[8] = returned_348.t0;
    gpr[9] = returned_348.t1;
    gpr[10] = returned_348.t2;
    gpr[11] = returned_348.t3;
    gpr[12] = returned_348.t4;
    gpr[13] = returned_348.t5;
    gpr[14] = returned_348.t6;
    gpr[15] = returned_348.t7;
    gpr[24] = returned_348.t8;
    gpr[25] = returned_348.t9;
    gpr[4] = memory->read(memory->context, gpr[19] + (4u), 4u);
    gpr[5] = sp + (72u);
    gpr[6] = gpr[30] | 0u;
    gpr[7] = gpr[23] | 0u;
    gpr[8] = gpr[22] | 0u;
    gpr[31] = 0x0895c8b4u;
    memory->write(memory->context, sp + 0x6cu, 4u, gpr[22]);
    const uint32_t arguments_355[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_355;
    mhx_floating_registers floating_in_355;
    memcpy(floating_in_355.fpr, fpr, sizeof fpr);
    floating_in_355.condition = condition;
    mhx_floating_return floating_out_355;
    environment->call(memory->context, 0x08929210u, 0x0895c8b4u, sp, arguments_355, &floating_in_355, &returned_355, &floating_out_355);
    memcpy(fpr, floating_out_355.fpr, sizeof floating_out_355.fpr);
    condition = floating_out_355.condition;
    gpr[1] = returned_355.at;
    gpr[2] = returned_355.v0;
    gpr[3] = returned_355.v1;
    gpr[4] = returned_355.a0;
    gpr[5] = returned_355.a1;
    gpr[6] = returned_355.a2;
    gpr[7] = returned_355.a3;
    gpr[8] = returned_355.t0;
    gpr[9] = returned_355.t1;
    gpr[10] = returned_355.t2;
    gpr[11] = returned_355.t3;
    gpr[12] = returned_355.t4;
    gpr[13] = returned_355.t5;
    gpr[14] = returned_355.t6;
    gpr[15] = returned_355.t7;
    gpr[24] = returned_355.t8;
    gpr[25] = returned_355.t9;
    gpr[4] = memory->read(memory->context, gpr[17] + (0u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (0u), 4u);
    fpr[12] = gpr[4];
    fpr[14] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    fpr[16] = gpr[5];
    fpr[15] = mhx_bits32((float)mhx_signed_word(fpr[16]));
    fpr[12] = memory->read(memory->context, sp + 0x44u, 4u);
    fpr[13] = memory->read(memory->context, sp + 0x48u, 4u);
    gpr[22] = memory->read(memory->context, sp + (80u), 4u);
    gpr[31] = 0x0895c8e0u;
    fpr[16] = memory->read(memory->context, gpr[22] + 0x8cu, 4u);
    const uint32_t arguments_366[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_366;
    mhx_floating_registers floating_in_366;
    memcpy(floating_in_366.fpr, fpr, sizeof fpr);
    floating_in_366.condition = condition;
    mhx_floating_return floating_out_366;
    environment->call(memory->context, 0x089290d4u, 0x0895c8e0u, sp, arguments_366, &floating_in_366, &returned_366, &floating_out_366);
    memcpy(fpr, floating_out_366.fpr, sizeof floating_out_366.fpr);
    condition = floating_out_366.condition;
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
    memory->write(memory->context, sp + 0x4cu, 4u, fpr[0]);
    gpr[4] = memory->read(memory->context, gpr[17] + (0u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (0u), 4u);
    fpr[12] = gpr[4];
    fpr[14] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    fpr[16] = gpr[5];
    fpr[15] = mhx_bits32((float)mhx_signed_word(fpr[16]));
    fpr[12] = memory->read(memory->context, sp + 0x20u, 4u);
    fpr[13] = memory->read(memory->context, sp + 0x24u, 4u);
    gpr[31] = 0x0895c90cu;
    fpr[16] = memory->read(memory->context, gpr[22] + 0x8cu, 4u);
    const uint32_t arguments_377[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_377;
    mhx_floating_registers floating_in_377;
    memcpy(floating_in_377.fpr, fpr, sizeof fpr);
    floating_in_377.condition = condition;
    mhx_floating_return floating_out_377;
    environment->call(memory->context, 0x089290d4u, 0x0895c90cu, sp, arguments_377, &floating_in_377, &returned_377, &floating_out_377);
    memcpy(fpr, floating_out_377.fpr, sizeof floating_out_377.fpr);
    condition = floating_out_377.condition;
    gpr[1] = returned_377.at;
    gpr[2] = returned_377.v0;
    gpr[3] = returned_377.v1;
    gpr[4] = returned_377.a0;
    gpr[5] = returned_377.a1;
    gpr[6] = returned_377.a2;
    gpr[7] = returned_377.a3;
    gpr[8] = returned_377.t0;
    gpr[9] = returned_377.t1;
    gpr[10] = returned_377.t2;
    gpr[11] = returned_377.t3;
    gpr[12] = returned_377.t4;
    gpr[13] = returned_377.t5;
    gpr[14] = returned_377.t6;
    gpr[15] = returned_377.t7;
    gpr[24] = returned_377.t8;
    gpr[25] = returned_377.t9;
    memory->write(memory->context, sp + 0x28u, 4u, fpr[0]);
    gpr[4] = memory->read(memory->context, gpr[17] + (0u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (0u), 4u);
    fpr[12] = gpr[4];
    fpr[14] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    fpr[16] = gpr[5];
    fpr[15] = mhx_bits32((float)mhx_signed_word(fpr[16]));
    fpr[12] = memory->read(memory->context, sp + 0x2cu, 4u);
    fpr[13] = memory->read(memory->context, sp + 0x30u, 4u);
    gpr[31] = 0x0895c938u;
    fpr[16] = memory->read(memory->context, gpr[22] + 0x8cu, 4u);
    const uint32_t arguments_388[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_388;
    mhx_floating_registers floating_in_388;
    memcpy(floating_in_388.fpr, fpr, sizeof fpr);
    floating_in_388.condition = condition;
    mhx_floating_return floating_out_388;
    environment->call(memory->context, 0x089290d4u, 0x0895c938u, sp, arguments_388, &floating_in_388, &returned_388, &floating_out_388);
    memcpy(fpr, floating_out_388.fpr, sizeof floating_out_388.fpr);
    condition = floating_out_388.condition;
    gpr[1] = returned_388.at;
    gpr[2] = returned_388.v0;
    gpr[3] = returned_388.v1;
    gpr[4] = returned_388.a0;
    gpr[5] = returned_388.a1;
    gpr[6] = returned_388.a2;
    gpr[7] = returned_388.a3;
    gpr[8] = returned_388.t0;
    gpr[9] = returned_388.t1;
    gpr[10] = returned_388.t2;
    gpr[11] = returned_388.t3;
    gpr[12] = returned_388.t4;
    gpr[13] = returned_388.t5;
    gpr[14] = returned_388.t6;
    gpr[15] = returned_388.t7;
    gpr[24] = returned_388.t8;
    gpr[25] = returned_388.t9;
    memory->write(memory->context, sp + 0x34u, 4u, fpr[0]);
    fpr[12] = memory->read(memory->context, sp + 0x38u, 4u);
    gpr[4] = memory->read(memory->context, gpr[17] + (0u), 4u);
    fpr[13] = memory->read(memory->context, sp + 0x3cu, 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (0u), 4u);
    fpr[14] = gpr[4];
    fpr[14] = mhx_bits32((float)mhx_signed_word(fpr[14]));
    fpr[16] = memory->read(memory->context, gpr[22] + 0x8cu, 4u);
    fpr[15] = gpr[5];
    gpr[31] = 0x0895c964u;
    fpr[15] = mhx_bits32((float)mhx_signed_word(fpr[15]));
    const uint32_t arguments_399[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_399;
    mhx_floating_registers floating_in_399;
    memcpy(floating_in_399.fpr, fpr, sizeof fpr);
    floating_in_399.condition = condition;
    mhx_floating_return floating_out_399;
    environment->call(memory->context, 0x089290d4u, 0x0895c964u, sp, arguments_399, &floating_in_399, &returned_399, &floating_out_399);
    memcpy(fpr, floating_out_399.fpr, sizeof floating_out_399.fpr);
    condition = floating_out_399.condition;
    gpr[1] = returned_399.at;
    gpr[2] = returned_399.v0;
    gpr[3] = returned_399.v1;
    gpr[4] = returned_399.a0;
    gpr[5] = returned_399.a1;
    gpr[6] = returned_399.a2;
    gpr[7] = returned_399.a3;
    gpr[8] = returned_399.t0;
    gpr[9] = returned_399.t1;
    gpr[10] = returned_399.t2;
    gpr[11] = returned_399.t3;
    gpr[12] = returned_399.t4;
    gpr[13] = returned_399.t5;
    gpr[14] = returned_399.t6;
    gpr[15] = returned_399.t7;
    gpr[24] = returned_399.t8;
    gpr[25] = returned_399.t9;
    fpr[12] = memory->read(memory->context, sp + 0x4cu, 4u);
    fpr[15] = fpr[0];
    fpr[13] = memory->read(memory->context, sp + 0x28u, 4u);
    memory->write(memory->context, sp + 0x40u, 4u, fpr[0]);
    gpr[31] = 0x0895c97cu;
    fpr[14] = memory->read(memory->context, sp + 0x34u, 4u);
    const uint32_t arguments_405[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_405;
    mhx_floating_registers floating_in_405;
    memcpy(floating_in_405.fpr, fpr, sizeof fpr);
    floating_in_405.condition = condition;
    mhx_floating_return floating_out_405;
    environment->call(memory->context, 0x0892910cu, 0x0895c97cu, sp, arguments_405, &floating_in_405, &returned_405, &floating_out_405);
    memcpy(fpr, floating_out_405.fpr, sizeof floating_out_405.fpr);
    condition = floating_out_405.condition;
    gpr[1] = returned_405.at;
    gpr[2] = returned_405.v0;
    gpr[3] = returned_405.v1;
    gpr[4] = returned_405.a0;
    gpr[5] = returned_405.a1;
    gpr[6] = returned_405.a2;
    gpr[7] = returned_405.a3;
    gpr[8] = returned_405.t0;
    gpr[9] = returned_405.t1;
    gpr[10] = returned_405.t2;
    gpr[11] = returned_405.t3;
    gpr[12] = returned_405.t4;
    gpr[13] = returned_405.t5;
    gpr[14] = returned_405.t6;
    gpr[15] = returned_405.t7;
    gpr[24] = returned_405.t8;
    gpr[25] = returned_405.t9;
    memory->write(memory->context, gpr[18] + 0x70u, 4u, gpr[2]);
    gpr[21] = gpr[21] + (1u);
    gpr[20] = gpr[20] + (4u);
    gpr[19] = gpr[19] + (4u);
    gpr[18] = gpr[18] + (4u);
    gpr[4] = gpr[21] < 0x00000004u;
    int take_branch_413 = gpr[4] != 0u;
    gpr[22] = memory->read(memory->context, sp + (108u), 4u);
    if (take_branch_413) {
        goto block_344;
    }
    gpr[7] = memory->read(memory->context, sp + (84u), 4u);
    gpr[17] = memory->read(memory->context, sp + (80u), 4u);
    gpr[7] = memory->read(memory->context, gpr[7] + (124u), 4u);
    gpr[6] = 0u | 0x0u;
    fpr[16] = memory->read(memory->context, gpr[17] + 0x90u, 4u);
    gpr[16] = 0u | 0x0u;
    gpr[4] = 0u | 0x0u;
    gpr[8] = gpr[6] < gpr[7];
    gpr[5] = memory->read(memory->context, gpr[17] + (4u), 4u);
    int take_branch_424 = gpr[8] == 0u;
    gpr[18] = 0x089f0000u;
    if (take_branch_424) {
        goto block_450;
    }
    gpr[10] = memory->read(memory->context, sp + (104u), 4u);
    gpr[8] = gpr[7] - 1u;
    gpr[9] = gpr[10] | 0u;
    block_429: ;
    if (++visits_429 > 32u) abort();
    int take_branch_429 = gpr[6] != gpr[8];
    if (take_branch_429) {
        gpr[11] = memory->read(memory->context, gpr[9] + (0u), 4u);
        goto block_434;
    }
    gpr[4] = gpr[6] - 1u;
    gpr[16] = gpr[4] | 0u;
    goto block_450;
    block_434: ;
    fpr[12] = gpr[11];
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    condition = mhx_float32(fpr[16]) < mhx_float32(fpr[12]);
    int take_branch_438 = condition == 0u;
    if (take_branch_438) {
        gpr[6] = gpr[6] + (1u);
        goto block_447;
    }
    gpr[4] = gpr[6] | 0u;
    gpr[16] = 0u | 0x0u;
    int take_branch_442 = gpr[4] != 0u;
    if (take_branch_442) {
        gpr[16] = gpr[6] - 1u;
        goto block_444;
    }
    block_444: ;
    gpr[10] = memory->read(memory->context, sp + (104u), 4u);
    goto block_451;
    block_447: ;
    gpr[11] = gpr[6] < gpr[7];
    int take_branch_448 = gpr[11] != 0u;
    gpr[9] = gpr[9] + (20u);
    if (take_branch_448) {
        goto block_429;
    }
    block_450: ;
    gpr[10] = memory->read(memory->context, sp + (104u), 4u);
    block_451: ;
    gpr[6] = gpr[16] << 4u;
    gpr[7] = gpr[16] << 2u;
    gpr[16] = gpr[6] + gpr[7];
    gpr[16] = gpr[10] + gpr[16];
    gpr[5] = gpr[5] & 0x800u;
    int take_branch_456 = gpr[5] == 0u;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x4u, 4u);
    if (take_branch_456) {
        goto block_516;
    }
    gpr[5] = gpr[4] << 4u;
    gpr[4] = gpr[4] << 2u;
    gpr[4] = gpr[5] + gpr[4];
    gpr[19] = gpr[10] + gpr[4];
    gpr[4] = memory->read(memory->context, gpr[16] + (0u), 4u);
    gpr[5] = memory->read(memory->context, gpr[19] + (0u), 4u);
    fpr[12] = gpr[4];
    fpr[14] = memory->read(memory->context, gpr[19] + 0x4u, 4u);
    fpr[15] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    fpr[17] = gpr[5];
    fpr[17] = mhx_bits32((float)mhx_signed_word(fpr[17]));
    fpr[12] = fpr[13];
    fpr[13] = fpr[14];
    fpr[14] = fpr[15];
    gpr[31] = 0x0895ca88u;
    fpr[15] = fpr[17];
    const uint32_t arguments_472[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_472;
    mhx_floating_registers floating_in_472;
    memcpy(floating_in_472.fpr, fpr, sizeof fpr);
    floating_in_472.condition = condition;
    mhx_floating_return floating_out_472;
    environment->call(memory->context, 0x089290d4u, 0x0895ca88u, sp, arguments_472, &floating_in_472, &returned_472, &floating_out_472);
    memcpy(fpr, floating_out_472.fpr, sizeof floating_out_472.fpr);
    condition = floating_out_472.condition;
    gpr[1] = returned_472.at;
    gpr[2] = returned_472.v0;
    gpr[3] = returned_472.v1;
    gpr[4] = returned_472.a0;
    gpr[5] = returned_472.a1;
    gpr[6] = returned_472.a2;
    gpr[7] = returned_472.a3;
    gpr[8] = returned_472.t0;
    gpr[9] = returned_472.t1;
    gpr[10] = returned_472.t2;
    gpr[11] = returned_472.t3;
    gpr[12] = returned_472.t4;
    gpr[13] = returned_472.t5;
    gpr[14] = returned_472.t6;
    gpr[15] = returned_472.t7;
    gpr[24] = returned_472.t8;
    gpr[25] = returned_472.t9;
    memory->write(memory->context, gpr[17] + 0x30u, 4u, fpr[0]);
    gpr[4] = memory->read(memory->context, gpr[16] + (0u), 4u);
    gpr[5] = memory->read(memory->context, gpr[19] + (0u), 4u);
    fpr[12] = gpr[4];
    fpr[14] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    fpr[16] = gpr[5];
    fpr[15] = mhx_bits32((float)mhx_signed_word(fpr[16]));
    fpr[12] = memory->read(memory->context, gpr[16] + 0x8u, 4u);
    fpr[13] = memory->read(memory->context, gpr[19] + 0x8u, 4u);
    gpr[31] = 0x0895cab4u;
    fpr[16] = memory->read(memory->context, gpr[17] + 0x90u, 4u);
    const uint32_t arguments_483[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_483;
    mhx_floating_registers floating_in_483;
    memcpy(floating_in_483.fpr, fpr, sizeof fpr);
    floating_in_483.condition = condition;
    mhx_floating_return floating_out_483;
    environment->call(memory->context, 0x089290d4u, 0x0895cab4u, sp, arguments_483, &floating_in_483, &returned_483, &floating_out_483);
    memcpy(fpr, floating_out_483.fpr, sizeof floating_out_483.fpr);
    condition = floating_out_483.condition;
    gpr[1] = returned_483.at;
    gpr[2] = returned_483.v0;
    gpr[3] = returned_483.v1;
    gpr[4] = returned_483.a0;
    gpr[5] = returned_483.a1;
    gpr[6] = returned_483.a2;
    gpr[7] = returned_483.a3;
    gpr[8] = returned_483.t0;
    gpr[9] = returned_483.t1;
    gpr[10] = returned_483.t2;
    gpr[11] = returned_483.t3;
    gpr[12] = returned_483.t4;
    gpr[13] = returned_483.t5;
    gpr[14] = returned_483.t6;
    gpr[15] = returned_483.t7;
    gpr[24] = returned_483.t8;
    gpr[25] = returned_483.t9;
    memory->write(memory->context, gpr[17] + 0x34u, 4u, fpr[0]);
    gpr[4] = memory->read(memory->context, gpr[16] + (0u), 4u);
    gpr[5] = memory->read(memory->context, gpr[19] + (0u), 4u);
    fpr[12] = gpr[4];
    fpr[14] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    fpr[16] = gpr[5];
    fpr[15] = mhx_bits32((float)mhx_signed_word(fpr[16]));
    fpr[12] = memory->read(memory->context, gpr[16] + 0xcu, 4u);
    fpr[13] = memory->read(memory->context, gpr[19] + 0xcu, 4u);
    gpr[31] = 0x0895cae0u;
    fpr[16] = memory->read(memory->context, gpr[17] + 0x90u, 4u);
    const uint32_t arguments_494[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_494;
    mhx_floating_registers floating_in_494;
    memcpy(floating_in_494.fpr, fpr, sizeof fpr);
    floating_in_494.condition = condition;
    mhx_floating_return floating_out_494;
    environment->call(memory->context, 0x089290d4u, 0x0895cae0u, sp, arguments_494, &floating_in_494, &returned_494, &floating_out_494);
    memcpy(fpr, floating_out_494.fpr, sizeof floating_out_494.fpr);
    condition = floating_out_494.condition;
    gpr[1] = returned_494.at;
    gpr[2] = returned_494.v0;
    gpr[3] = returned_494.v1;
    gpr[4] = returned_494.a0;
    gpr[5] = returned_494.a1;
    gpr[6] = returned_494.a2;
    gpr[7] = returned_494.a3;
    gpr[8] = returned_494.t0;
    gpr[9] = returned_494.t1;
    gpr[10] = returned_494.t2;
    gpr[11] = returned_494.t3;
    gpr[12] = returned_494.t4;
    gpr[13] = returned_494.t5;
    gpr[14] = returned_494.t6;
    gpr[15] = returned_494.t7;
    gpr[24] = returned_494.t8;
    gpr[25] = returned_494.t9;
    memory->write(memory->context, gpr[17] + 0x38u, 4u, fpr[0]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = memory->read(memory->context, gpr[16] + (0u), 4u);
    fpr[13] = memory->read(memory->context, gpr[19] + 0x10u, 4u);
    gpr[5] = memory->read(memory->context, gpr[19] + (0u), 4u);
    fpr[14] = gpr[4];
    fpr[14] = mhx_bits32((float)mhx_signed_word(fpr[14]));
    fpr[16] = memory->read(memory->context, gpr[17] + 0x90u, 4u);
    fpr[15] = gpr[5];
    gpr[31] = 0x0895cb0cu;
    fpr[15] = mhx_bits32((float)mhx_signed_word(fpr[15]));
    const uint32_t arguments_505[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_505;
    mhx_floating_registers floating_in_505;
    memcpy(floating_in_505.fpr, fpr, sizeof fpr);
    floating_in_505.condition = condition;
    mhx_floating_return floating_out_505;
    environment->call(memory->context, 0x089290d4u, 0x0895cb0cu, sp, arguments_505, &floating_in_505, &returned_505, &floating_out_505);
    memcpy(fpr, floating_out_505.fpr, sizeof floating_out_505.fpr);
    condition = floating_out_505.condition;
    gpr[1] = returned_505.at;
    gpr[2] = returned_505.v0;
    gpr[3] = returned_505.v1;
    gpr[4] = returned_505.a0;
    gpr[5] = returned_505.a1;
    gpr[6] = returned_505.a2;
    gpr[7] = returned_505.a3;
    gpr[8] = returned_505.t0;
    gpr[9] = returned_505.t1;
    gpr[10] = returned_505.t2;
    gpr[11] = returned_505.t3;
    gpr[12] = returned_505.t4;
    gpr[13] = returned_505.t5;
    gpr[14] = returned_505.t6;
    gpr[15] = returned_505.t7;
    gpr[24] = returned_505.t8;
    gpr[25] = returned_505.t9;
    memory->write(memory->context, gpr[17] + 0x3cu, 4u, fpr[0]);
    fpr[12] = memory->read(memory->context, gpr[18] + 0xfffff680u, 4u);
    fpr[15] = memory->read(memory->context, gpr[17] + 0x80u, 4u);
    fpr[13] = memory->read(memory->context, gpr[17] + 0x84u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[12]));
    fpr[14] = memory->read(memory->context, gpr[17] + 0x88u, 4u);
    fpr[15] = memory->read(memory->context, gpr[17] + 0x8cu, 4u);
    fpr[16] = memory->read(memory->context, gpr[17] + 0x90u, 4u);
    goto block_529;
    block_516: ;
    memory->write(memory->context, gpr[17] + 0x30u, 4u, fpr[13]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x8u, 4u);
    memory->write(memory->context, gpr[17] + 0x34u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0xcu, 4u);
    memory->write(memory->context, gpr[17] + 0x38u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    fpr[15] = memory->read(memory->context, gpr[17] + 0x80u, 4u);
    memory->write(memory->context, gpr[17] + 0x3cu, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[18] + 0xfffff680u, 4u);
    fpr[13] = memory->read(memory->context, gpr[17] + 0x84u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[12]));
    fpr[14] = memory->read(memory->context, gpr[17] + 0x88u, 4u);
    fpr[15] = memory->read(memory->context, gpr[17] + 0x8cu, 4u);
    block_529: ;
    gpr[4] = memory->read(memory->context, sp + (84u), 4u);
    memory->write(memory->context, gpr[17] + 0x80u, 4u, fpr[12]);
    gpr[5] = memory->read(memory->context, gpr[4] + (132u), 4u);
    gpr[5] = gpr[5] - 1u;
    fpr[17] = gpr[5];
    int take_branch_534 = (gpr[5] ^ 0x80000000u) >= 0x80000000u;
    fpr[17] = mhx_bits32((float)mhx_signed_word(fpr[17]));
    if (take_branch_534) {
        goto block_539;
    }
    gpr[5] = 0x4f800000u;
    fpr[18] = gpr[5];
    fpr[17] = mhx_bits32(mhx_float32(fpr[17]) + mhx_float32(fpr[18]));
    block_539: ;
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[17]);
    int take_branch_541 = condition != 0u;
    if (take_branch_541) {
        fpr[12] = memory->read(memory->context, gpr[18] + 0xfffff680u, 4u);
        goto block_558;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (136u), 4u);
    gpr[6] = memory->read(memory->context, sp + (88u), 4u);
    gpr[7] = gpr[5] - 1u;
    gpr[7] = gpr[7] << 4u;
    gpr[7] = gpr[6] + gpr[7];
    gpr[7] = memory->read(memory->context, gpr[7] + (0u), 4u);
    gpr[5] = gpr[5] + gpr[7];
    gpr[5] = gpr[5] - 1u;
    gpr[5] = gpr[5] << 4u;
    gpr[5] = gpr[6] + gpr[5];
    gpr[5] = memory->read(memory->context, gpr[5] + (0u), 4u);
    fpr[12] = gpr[5];
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    memory->write(memory->context, gpr[17] + 0x80u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[18] + 0xfffff680u, 4u);
    block_558: ;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[17] + 0x84u, 4u, fpr[13]);
    gpr[5] = memory->read(memory->context, gpr[4] + (144u), 4u);
    gpr[5] = gpr[5] - 1u;
    fpr[12] = gpr[5];
    int take_branch_563 = (gpr[5] ^ 0x80000000u) >= 0x80000000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    if (take_branch_563) {
        goto block_568;
    }
    gpr[5] = 0x4f800000u;
    fpr[17] = gpr[5];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[17]));
    block_568: ;
    condition = mhx_float32(fpr[13]) <= mhx_float32(fpr[12]);
    int take_branch_570 = condition != 0u;
    if (take_branch_570) {
        fpr[12] = memory->read(memory->context, gpr[18] + 0xfffff680u, 4u);
        goto block_587;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (148u), 4u);
    gpr[6] = memory->read(memory->context, sp + (92u), 4u);
    gpr[7] = gpr[5] - 1u;
    gpr[7] = gpr[7] << 3u;
    gpr[7] = gpr[6] + gpr[7];
    gpr[7] = memory->read(memory->context, gpr[7] + (0u), 4u);
    gpr[5] = gpr[5] + gpr[7];
    gpr[5] = gpr[5] - 1u;
    gpr[5] = gpr[5] << 3u;
    gpr[5] = gpr[6] + gpr[5];
    gpr[5] = memory->read(memory->context, gpr[5] + (0u), 4u);
    fpr[12] = gpr[5];
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    memory->write(memory->context, gpr[17] + 0x84u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[18] + 0xfffff680u, 4u);
    block_587: ;
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[17] + 0x88u, 4u, fpr[14]);
    gpr[5] = memory->read(memory->context, gpr[4] + (156u), 4u);
    gpr[5] = gpr[5] - 1u;
    fpr[12] = gpr[5];
    int take_branch_592 = (gpr[5] ^ 0x80000000u) >= 0x80000000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    if (take_branch_592) {
        goto block_597;
    }
    gpr[5] = 0x4f800000u;
    fpr[13] = gpr[5];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    block_597: ;
    condition = mhx_float32(fpr[14]) <= mhx_float32(fpr[12]);
    int take_branch_599 = condition != 0u;
    if (take_branch_599) {
        fpr[12] = memory->read(memory->context, gpr[18] + 0xfffff680u, 4u);
        goto block_620;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (160u), 4u);
    gpr[6] = memory->read(memory->context, sp + (96u), 4u);
    gpr[7] = gpr[5] - 1u;
    gpr[8] = gpr[7] + gpr[7];
    gpr[7] = gpr[7] + gpr[8];
    gpr[7] = gpr[7] << 2u;
    gpr[7] = gpr[6] + gpr[7];
    gpr[7] = memory->read(memory->context, gpr[7] + (0u), 4u);
    gpr[5] = gpr[5] + gpr[7];
    gpr[5] = gpr[5] - 1u;
    gpr[7] = gpr[5] + gpr[5];
    gpr[5] = gpr[5] + gpr[7];
    gpr[5] = gpr[5] << 2u;
    gpr[5] = gpr[6] + gpr[5];
    gpr[5] = memory->read(memory->context, gpr[5] + (0u), 4u);
    fpr[12] = gpr[5];
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    memory->write(memory->context, gpr[17] + 0x88u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[18] + 0xfffff680u, 4u);
    block_620: ;
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[17] + 0x8cu, 4u, fpr[15]);
    gpr[5] = memory->read(memory->context, gpr[4] + (168u), 4u);
    gpr[5] = gpr[5] - 1u;
    fpr[12] = gpr[5];
    int take_branch_625 = (gpr[5] ^ 0x80000000u) >= 0x80000000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    if (take_branch_625) {
        goto block_630;
    }
    gpr[5] = 0x4f800000u;
    fpr[13] = gpr[5];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    block_630: ;
    condition = mhx_float32(fpr[15]) <= mhx_float32(fpr[12]);
    int take_branch_632 = condition != 0u;
    if (take_branch_632) {
        fpr[12] = memory->read(memory->context, gpr[18] + 0xfffff680u, 4u);
        goto block_653;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (172u), 4u);
    gpr[6] = memory->read(memory->context, sp + (100u), 4u);
    gpr[7] = gpr[5] - 1u;
    gpr[8] = gpr[7] << 4u;
    gpr[7] = gpr[7] << 2u;
    gpr[7] = gpr[8] + gpr[7];
    gpr[7] = gpr[6] + gpr[7];
    gpr[7] = memory->read(memory->context, gpr[7] + (0u), 4u);
    gpr[5] = gpr[5] + gpr[7];
    gpr[5] = gpr[5] - 1u;
    gpr[7] = gpr[5] << 4u;
    gpr[5] = gpr[5] << 2u;
    gpr[5] = gpr[7] + gpr[5];
    gpr[5] = gpr[6] + gpr[5];
    gpr[5] = memory->read(memory->context, gpr[5] + (0u), 4u);
    fpr[12] = gpr[5];
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    memory->write(memory->context, gpr[17] + 0x8cu, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[18] + 0xfffff680u, 4u);
    block_653: ;
    fpr[16] = mhx_bits32(mhx_float32(fpr[16]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[17] + 0x90u, 4u, fpr[16]);
    gpr[5] = memory->read(memory->context, gpr[4] + (120u), 4u);
    gpr[5] = gpr[5] - 1u;
    fpr[12] = gpr[5];
    int take_branch_658 = (gpr[5] ^ 0x80000000u) >= 0x80000000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    if (take_branch_658) {
        goto block_663;
    }
    gpr[5] = 0x4f800000u;
    fpr[13] = gpr[5];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    block_663: ;
    condition = mhx_float32(fpr[16]) <= mhx_float32(fpr[12]);
    int take_branch_665 = condition != 0u;
    if (take_branch_665) {
        goto block_685;
    }
    gpr[4] = memory->read(memory->context, gpr[4] + (124u), 4u);
    gpr[5] = memory->read(memory->context, sp + (104u), 4u);
    gpr[6] = gpr[4] - 1u;
    gpr[7] = gpr[6] << 4u;
    gpr[6] = gpr[6] << 2u;
    gpr[6] = gpr[7] + gpr[6];
    gpr[6] = gpr[5] + gpr[6];
    gpr[6] = memory->read(memory->context, gpr[6] + (0u), 4u);
    gpr[4] = gpr[4] + gpr[6];
    gpr[4] = gpr[4] - 1u;
    gpr[6] = gpr[4] << 4u;
    gpr[4] = gpr[4] << 2u;
    gpr[4] = gpr[6] + gpr[4];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = memory->read(memory->context, gpr[4] + (0u), 4u);
    fpr[12] = gpr[4];
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    memory->write(memory->context, gpr[17] + 0x90u, 4u, fpr[12]);
    block_685: ;
    (void)memory->read(memory->context, sp + 112u, 4u);
    (void)memory->read(memory->context, sp + 116u, 4u);
    (void)memory->read(memory->context, sp + 120u, 4u);
    (void)memory->read(memory->context, sp + 124u, 4u);
    (void)memory->read(memory->context, sp + 128u, 4u);
    (void)memory->read(memory->context, sp + 132u, 4u);
    (void)memory->read(memory->context, sp + 136u, 4u);
    (void)memory->read(memory->context, sp + 140u, 4u);
    (void)memory->read(memory->context, sp + 144u, 4u);
    (void)memory->read(memory->context, sp + 148u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08917898(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 80u;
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
        [31] = in->base.ra,
    };
    uint32_t visits_23 = 0u;
    uint32_t visits_32 = 0u;
    uint32_t visits_51 = 0u;
    uint32_t visits_72 = 0u;
    uint32_t visits_85 = 0u;
    uint32_t visits_104 = 0u;
    memory->write(memory->context, sp + 48u, 4u, gpr[20]);
    gpr[20] = 0x08a30000u;
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    memory->write(memory->context, sp + 40u, 4u, gpr[18]);
    memory->write(memory->context, sp + 44u, 4u, gpr[19]);
    gpr[19] = gpr[4] | 0u;
    gpr[18] = gpr[5] | 0u;
    gpr[17] = gpr[6] | 0u;
    gpr[20] = gpr[20] + (11992u);
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    memory->write(memory->context, sp + 52u, 4u, gpr[21]);
    memory->write(memory->context, sp + 56u, 4u, gpr[22]);
    memory->write(memory->context, sp + 60u, 4u, gpr[23]);
    memory->write(memory->context, sp + 64u, 4u, gpr[31]);
    int take_branch_15 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    gpr[16] = gpr[7] | 0u;
    if (take_branch_15) {
        goto block_84;
    }
    gpr[4] = memory->read(memory->context, gpr[20] + (12u), 4u);
    int take_branch_18 = gpr[4] != 0u;
    gpr[22] = gpr[19] << 3u;
    if (take_branch_18) {
        goto block_29;
    }
    gpr[21] = 0x08a30000u;
    gpr[21] = gpr[21] + (9384u);
    gpr[4] = gpr[21] | 0u;
    block_23: ;
    if (++visits_23 > 32u) abort();
    gpr[31] = 0x089178fcu;
    gpr[5] = 0u | 0x1u;
    const uint32_t arguments_23[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_23;
    environment->call(memory->context, 0x089226a4u, 0x089178fcu, sp, arguments_23, &returned_23);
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
    gpr[4] = memory->read(memory->context, gpr[20] + (12u), 4u);
    int take_branch_26 = gpr[4] == 0u;
    gpr[4] = gpr[21] | 0u;
    if (take_branch_26) {
        goto block_23;
    }
    gpr[22] = gpr[19] << 3u;
    block_29: ;
    gpr[22] = gpr[22] + gpr[20];
    gpr[21] = memory->read(memory->context, gpr[22] + (108u), 4u);
    gpr[4] = gpr[20] | 0u;
    block_32: ;
    if (++visits_32 > 32u) abort();
    gpr[5] = gpr[19] | 0u;
    gpr[6] = gpr[17] | 0u;
    gpr[31] = 0x08917928u;
    gpr[7] = gpr[16] | 0u;
    const uint32_t arguments_34[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_34;
    environment->call(memory->context, 0x08918000u, 0x08917928u, sp, arguments_34, &returned_34);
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
    gpr[23] = gpr[2] | 0u;
    int take_branch_37 = (gpr[23] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_37) {
        goto block_51;
    }
    gpr[6] = memory->read(memory->context, gpr[22] + (104u), 4u);
    gpr[4] = gpr[20] | 0u;
    gpr[5] = gpr[23] | 0u;
    gpr[7] = 0u | 0u;
    gpr[31] = 0x0891794cu;
    gpr[8] = gpr[16] | 0u;
    const uint32_t arguments_43[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_43;
    environment->call(memory->context, 0x08918108u, 0x0891794cu, sp, arguments_43, &returned_43);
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
    int take_branch_45 = (gpr[2] ^ 0x80000000u) >= 0x80000000u;
    gpr[4] = gpr[20] | 0u;
    if (take_branch_45) {
        goto block_56;
    }
    gpr[4] = gpr[20] | 0u;
    gpr[5] = gpr[23] | 0u;
    gpr[31] = 0x08917964u;
    gpr[6] = gpr[16] | 0u;
    const uint32_t arguments_49[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_49;
    environment->call(memory->context, 0x08918214u, 0x08917964u, sp, arguments_49, &returned_49);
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
    if (++visits_51 > 32u) abort();
    gpr[31] = 0x0891796cu;
    gpr[4] = 0u | 0u;
    const uint32_t arguments_51[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_51;
    environment->call(memory->context, 0x08917ca0u, 0x0891796cu, sp, arguments_51, &returned_51);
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
    gpr[4] = gpr[20] | 0u;
    goto block_32;
    block_56: ;
    gpr[5] = gpr[23] | 0u;
    gpr[6] = gpr[18] | 0u;
    gpr[7] = gpr[21] | 0u;
    gpr[31] = 0x0891798cu;
    gpr[8] = gpr[16] | 0u;
    const uint32_t arguments_59[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_59;
    environment->call(memory->context, 0x08918198u, 0x0891798cu, sp, arguments_59, &returned_59);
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
    int take_branch_61 = (gpr[2] ^ 0x80000000u) >= 0x80000000u;
    gpr[4] = gpr[20] | 0u;
    if (take_branch_61) {
        goto block_69;
    }
    gpr[4] = gpr[20] | 0u;
    gpr[5] = gpr[23] | 0u;
    gpr[31] = 0x089179a4u;
    gpr[6] = gpr[16] | 0u;
    const uint32_t arguments_65[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_65;
    environment->call(memory->context, 0x08918214u, 0x089179a4u, sp, arguments_65, &returned_65);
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
    goto block_51;
    block_69: ;
    gpr[5] = gpr[23] | 0u;
    gpr[31] = 0x089179b8u;
    gpr[6] = gpr[16] | 0u;
    const uint32_t arguments_70[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_70;
    environment->call(memory->context, 0x08918214u, 0x089179b8u, sp, arguments_70, &returned_70);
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
    if (++visits_72 > 32u) abort();
    gpr[2] = gpr[21] | 0u;
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    return gpr[2];
    block_84: ;
    gpr[4] = gpr[20] | 0u;
    block_85: ;
    if (++visits_85 > 32u) abort();
    gpr[5] = gpr[19] | 0u;
    gpr[6] = gpr[17] | 0u;
    gpr[31] = 0x089179fcu;
    gpr[7] = gpr[16] | 0u;
    const uint32_t arguments_87[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_87;
    environment->call(memory->context, 0x08918000u, 0x089179fcu, sp, arguments_87, &returned_87);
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
    gpr[23] = gpr[2] | 0u;
    int take_branch_90 = (gpr[23] ^ 0x80000000u) < 0x80000000u;
    gpr[4] = gpr[20] | 0u;
    if (take_branch_90) {
        goto block_104;
    }
    gpr[5] = gpr[23] | 0u;
    gpr[6] = 0u | 0u;
    gpr[7] = 0u | 0x2u;
    gpr[31] = 0x08917a1cu;
    gpr[8] = gpr[16] | 0u;
    const uint32_t arguments_95[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_95;
    environment->call(memory->context, 0x08918108u, 0x08917a1cu, sp, arguments_95, &returned_95);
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
    gpr[21] = gpr[2] | 0u;
    int take_branch_98 = (gpr[21] ^ 0x80000000u) >= 0x80000000u;
    gpr[4] = gpr[20] | 0u;
    if (take_branch_98) {
        goto block_109;
    }
    gpr[4] = gpr[20] | 0u;
    gpr[5] = gpr[23] | 0u;
    gpr[31] = 0x08917a38u;
    gpr[6] = gpr[16] | 0u;
    const uint32_t arguments_102[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_102;
    environment->call(memory->context, 0x08918214u, 0x08917a38u, sp, arguments_102, &returned_102);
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
    if (++visits_104 > 32u) abort();
    gpr[31] = 0x08917a40u;
    gpr[4] = 0u | 0u;
    const uint32_t arguments_104[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_104;
    environment->call(memory->context, 0x08917ca0u, 0x08917a40u, sp, arguments_104, &returned_104);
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
    gpr[4] = gpr[20] | 0u;
    goto block_85;
    block_109: ;
    gpr[5] = gpr[23] | 0u;
    gpr[6] = 0u | 0u;
    gpr[7] = 0u | 0u;
    gpr[31] = 0x08917a60u;
    gpr[8] = gpr[16] | 0u;
    const uint32_t arguments_112[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_112;
    environment->call(memory->context, 0x08918108u, 0x08917a60u, sp, arguments_112, &returned_112);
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
    int take_branch_114 = (gpr[2] ^ 0x80000000u) >= 0x80000000u;
    gpr[4] = gpr[20] | 0u;
    if (take_branch_114) {
        goto block_122;
    }
    gpr[4] = gpr[20] | 0u;
    gpr[5] = gpr[23] | 0u;
    gpr[31] = 0x08917a78u;
    gpr[6] = gpr[16] | 0u;
    const uint32_t arguments_118[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_118;
    environment->call(memory->context, 0x08918214u, 0x08917a78u, sp, arguments_118, &returned_118);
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
    goto block_104;
    block_122: ;
    gpr[5] = gpr[23] | 0u;
    gpr[6] = gpr[18] | 0u;
    gpr[7] = gpr[21] | 0u;
    gpr[31] = 0x08917a94u;
    gpr[8] = gpr[16] | 0u;
    const uint32_t arguments_125[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_125;
    environment->call(memory->context, 0x08918198u, 0x08917a94u, sp, arguments_125, &returned_125);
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
    int take_branch_127 = (gpr[2] ^ 0x80000000u) >= 0x80000000u;
    gpr[4] = gpr[20] | 0u;
    if (take_branch_127) {
        goto block_135;
    }
    gpr[4] = gpr[20] | 0u;
    gpr[5] = gpr[23] | 0u;
    gpr[31] = 0x08917aacu;
    gpr[6] = gpr[16] | 0u;
    const uint32_t arguments_131[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_131;
    environment->call(memory->context, 0x08918214u, 0x08917aacu, sp, arguments_131, &returned_131);
    gpr[1] = returned_131.at;
    gpr[2] = returned_131.v0;
    gpr[3] = returned_131.v1;
    gpr[4] = returned_131.a0;
    gpr[5] = returned_131.a1;
    gpr[6] = returned_131.a2;
    gpr[7] = returned_131.a3;
    gpr[8] = returned_131.t0;
    gpr[9] = returned_131.t1;
    gpr[10] = returned_131.t2;
    gpr[11] = returned_131.t3;
    gpr[12] = returned_131.t4;
    gpr[13] = returned_131.t5;
    gpr[14] = returned_131.t6;
    gpr[15] = returned_131.t7;
    gpr[24] = returned_131.t8;
    gpr[25] = returned_131.t9;
    goto block_104;
    block_135: ;
    gpr[5] = gpr[23] | 0u;
    gpr[31] = 0x08917ac0u;
    gpr[6] = gpr[16] | 0u;
    const uint32_t arguments_136[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_136;
    environment->call(memory->context, 0x08918214u, 0x08917ac0u, sp, arguments_136, &returned_136);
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
    goto block_72;
}

uint32_t mhx_08878ab8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t hi = 0u, lo = 0u;
    (void)hi;
    (void)lo;
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 24u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = 0u | 0xau;
    gpr[5] = 0u | 0x5u;
    memory->write(memory->context, sp + 0x10u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, sp + 0x11u, 1u, gpr[5] & 0xffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = 0u | 0x3u;
    gpr[7] = 0x4f000000u;
    memory->write(memory->context, sp + 0x12u, 1u, gpr[4] & 0xffu);
    gpr[6] = (gpr[5] ^ 0x80000000u) < 0x80000002u;
    memory->write(memory->context, sp + 20u, 4u, fpr[20]);
    memory->write(memory->context, sp + 28u, 4u, gpr[17]);
    memory->write(memory->context, sp + 32u, 4u, gpr[18]);
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    int take_branch_16 = gpr[6] == 0u;
    fpr[20] = gpr[7];
    if (take_branch_16) {
        goto block_24;
    }
    int take_branch_18 = (gpr[5] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_18) {
        fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
        goto block_251;
    }
    int take_branch_20 = (gpr[5] ^ 0x80000000u) <= 0x80000000u;
    if (take_branch_20) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
        goto block_32;
    }
    gpr[6] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    goto block_67;
    block_24: ;
    gpr[4] = (gpr[5] ^ 0x80000000u) < 0x80000003u;
    int take_branch_25 = gpr[4] != 0u;
    gpr[4] = (gpr[5] ^ 0x80000000u) < 0x80000004u;
    if (take_branch_25) {
        goto block_81;
    }
    int take_branch_27 = gpr[4] != 0u;
    if (take_branch_27) {
        fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
        goto block_101;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    goto block_251;
    block_32: ;
    int take_branch_32 = gpr[4] == 0u;
    gpr[17] = 0x08a20000u;
    if (take_branch_32) {
        goto block_56;
    }
    gpr[4] = gpr[5] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x9u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x08878b5cu;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_39[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_39;
    mhx_floating_registers floating_in_39;
    memcpy(floating_in_39.fpr, fpr, sizeof fpr);
    floating_in_39.condition = condition;
    mhx_floating_return floating_out_39;
    environment->call(memory->context, 0x0880701cu, 0x08878b5cu, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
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
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08878b6cu;
    gpr[5] = gpr[5] + (93u);
    const uint32_t arguments_43[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_43;
    mhx_floating_registers floating_in_43;
    memcpy(floating_in_43.fpr, fpr, sizeof fpr);
    floating_in_43.condition = condition;
    mhx_floating_return floating_out_43;
    environment->call(memory->context, 0x08804544u, 0x08878b6cu, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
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
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2c8u, 4u);
    gpr[5] = 0x40000000u;
    fpr[14] = gpr[5];
    gpr[4] = 0xc1300000u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[14]));
    fpr[13] = gpr[4];
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x2d4u, 4u, fpr[13]);
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x2c8u, 4u, fpr[12]);
    gpr[17] = 0x08a20000u;
    block_56: ;
    gpr[4] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    gpr[31] = 0x08878ba4u;
    gpr[5] = 0u | 0x5au;
    const uint32_t arguments_57[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_57;
    mhx_floating_registers floating_in_57;
    memcpy(floating_in_57.fpr, fpr, sizeof fpr);
    floating_in_57.condition = condition;
    mhx_floating_return floating_out_57;
    environment->call(memory->context, 0x0883fec8u, 0x08878ba4u, sp, arguments_57, &floating_in_57, &returned_57, &floating_out_57);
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
    gpr[4] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    fpr[12] = 0u;
    memory->write(memory->context, gpr[4] + 0x44u, 4u, fpr[12]);
    gpr[4] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    memory->write(memory->context, gpr[4] + 0x48u, 4u, fpr[12]);
    gpr[4] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    memory->write(memory->context, gpr[4] + 0x4cu, 4u, fpr[12]);
    goto block_250;
    block_67: ;
    int take_branch_67 = gpr[6] == 0u;
    if (take_branch_67) {
        gpr[4] = 0x3f000000u;
        goto block_76;
    }
    fpr[12] = 0u;
    gpr[5] = 0x3f400000u;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_250;
    block_76: ;
    fpr[12] = gpr[4];
    gpr[4] = gpr[5] + (1u);
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_250;
    block_81: ;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x80u, 4u);
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_85 = condition != 0u;
    gpr[4] = gpr[5] + (1u);
    if (take_branch_85) {
        goto block_250;
    }
    fpr[13] = 0u;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x30u, 4u, fpr[12]);
    gpr[4] = 0x3f400000u;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[13]);
    fpr[12] = gpr[4];
    gpr[4] = 0x08a20000u;
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    gpr[4] = memory->read(memory->context, gpr[4] + (31232u), 4u);
    gpr[31] = 0x08878c40u;
    gpr[5] = 0u | 0x56u;
    const uint32_t arguments_96[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_96;
    mhx_floating_registers floating_in_96;
    memcpy(floating_in_96.fpr, fpr, sizeof fpr);
    floating_in_96.condition = condition;
    mhx_floating_return floating_out_96;
    environment->call(memory->context, 0x0883fec8u, 0x08878c40u, sp, arguments_96, &floating_in_96, &returned_96, &floating_out_96);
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
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    goto block_251;
    block_101: ;
    gpr[17] = 0u | 0x0u;
    gpr[5] = memory->read(memory->context, gpr[16] + (196u), 4u);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_105 = condition == 0u;
    gpr[18] = 0x08a20000u;
    if (take_branch_105) {
        goto block_113;
    }
    fpr[13] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[4] = fpr[13];
    gpr[4] = gpr[4] < 0x00000047u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_121;
    block_113: ;
    fpr[13] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    gpr[4] = 0x80000000u;
    fpr[13] = mhx_trunc_word(mhx_float32(fpr[13]));
    gpr[6] = fpr[13];
    gpr[4] = gpr[6] + gpr[4];
    gpr[4] = gpr[4] < 0x00000047u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_121: ;
    int take_branch_121 = gpr[4] != 0u;
    gpr[17] = sp + gpr[17];
    if (take_branch_121) {
        goto block_162;
    }
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_125 = condition == 0u;
    gpr[17] = 0u | 0x2u;
    if (take_branch_125) {
        goto block_133;
    }
    fpr[13] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[4] = fpr[13];
    gpr[4] = gpr[4] < 0x0000001fu;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_141;
    block_133: ;
    fpr[13] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    gpr[4] = 0x80000000u;
    fpr[13] = mhx_trunc_word(mhx_float32(fpr[13]));
    gpr[6] = fpr[13];
    gpr[4] = gpr[6] + gpr[4];
    gpr[4] = gpr[4] < 0x0000001fu;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_141: ;
    int take_branch_141 = gpr[4] == 0u;
    if (take_branch_141) {
        goto block_161;
    }
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_145 = condition == 0u;
    if (take_branch_145) {
        fpr[13] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
        goto block_152;
    }
    fpr[13] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[4] = fpr[13];
    gpr[4] = gpr[4] < 0x00000047u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_158;
    block_152: ;
    gpr[4] = 0x80000000u;
    fpr[13] = mhx_trunc_word(mhx_float32(fpr[13]));
    gpr[6] = fpr[13];
    gpr[4] = gpr[6] + gpr[4];
    gpr[4] = gpr[4] < 0x00000047u;
    gpr[4] = gpr[4] & 0xffu;
    block_158: ;
    int take_branch_158 = gpr[4] == 0u;
    if (take_branch_158) {
        goto block_161;
    }
    gpr[17] = 0u | 0x1u;
    block_161: ;
    gpr[17] = sp + gpr[17];
    block_162: ;
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    gpr[4] = (memory->read(memory->context, gpr[17] + (16u), 1u) & 0xffu);
    int take_branch_164 = condition == 0u;
    gpr[4] = gpr[4] & 0xffu;
    if (take_branch_164) {
        goto block_172;
    }
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[6] = fpr[12];
    if (gpr[4] == 0u) abort();
    lo = (uint32_t)((uint64_t)gpr[6] / (uint64_t)gpr[4]);
    hi = (uint32_t)((uint64_t)gpr[6] % (uint64_t)gpr[4]);
    gpr[4] = hi;
    gpr[4] = gpr[4] < 0x00000001u;
    goto block_180;
    block_172: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    gpr[6] = 0x80000000u;
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[7] = fpr[12];
    gpr[6] = gpr[7] + gpr[6];
    if (gpr[4] == 0u) abort();
    lo = (uint32_t)((uint64_t)gpr[6] / (uint64_t)gpr[4]);
    hi = (uint32_t)((uint64_t)gpr[6] % (uint64_t)gpr[4]);
    gpr[4] = hi;
    gpr[4] = gpr[4] < 0x00000001u;
    block_180: ;
    gpr[6] = gpr[4] | 0u;
    gpr[4] = gpr[5] | 0u;
    gpr[31] = 0x08878d98u;
    gpr[5] = gpr[6] | 0u;
    const uint32_t arguments_182[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_182;
    mhx_floating_registers floating_in_182;
    memcpy(floating_in_182.fpr, fpr, sizeof fpr);
    floating_in_182.condition = condition;
    mhx_floating_return floating_out_182;
    environment->call(memory->context, 0x08960420u, 0x08878d98u, sp, arguments_182, &floating_in_182, &returned_182, &floating_out_182);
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
    gpr[17] = (memory->read(memory->context, gpr[17] + (16u), 1u) & 0xffu);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_188 = condition == 0u;
    gpr[17] = gpr[17] & 0xffu;
    if (take_branch_188) {
        goto block_196;
    }
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[4] = fpr[12];
    if (gpr[17] == 0u) abort();
    lo = (uint32_t)((uint64_t)gpr[4] / (uint64_t)gpr[17]);
    hi = (uint32_t)((uint64_t)gpr[4] % (uint64_t)gpr[17]);
    gpr[17] = hi;
    goto block_203;
    block_196: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    gpr[4] = 0x80000000u;
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    if (gpr[17] == 0u) abort();
    lo = (uint32_t)((uint64_t)gpr[4] / (uint64_t)gpr[17]);
    hi = (uint32_t)((uint64_t)gpr[4] % (uint64_t)gpr[17]);
    gpr[17] = hi;
    block_203: ;
    int take_branch_203 = gpr[17] != 0u;
    gpr[5] = 0x00010000u;
    if (take_branch_203) {
        goto block_208;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08878df8u;
    gpr[5] = gpr[5] + (94u);
    const uint32_t arguments_206[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_206;
    mhx_floating_registers floating_in_206;
    memcpy(floating_in_206.fpr, fpr, sizeof fpr);
    floating_in_206.condition = condition;
    mhx_floating_return floating_out_206;
    environment->call(memory->context, 0x08804544u, 0x08878df8u, sp, arguments_206, &floating_in_206, &returned_206, &floating_out_206);
    memcpy(fpr, floating_out_206.fpr, sizeof floating_out_206.fpr);
    condition = floating_out_206.condition;
    gpr[1] = returned_206.at;
    gpr[2] = returned_206.v0;
    gpr[3] = returned_206.v1;
    gpr[4] = returned_206.a0;
    gpr[5] = returned_206.a1;
    gpr[6] = returned_206.a2;
    gpr[7] = returned_206.a3;
    gpr[8] = returned_206.t0;
    gpr[9] = returned_206.t1;
    gpr[10] = returned_206.t2;
    gpr[11] = returned_206.t3;
    gpr[12] = returned_206.t4;
    gpr[13] = returned_206.t5;
    gpr[14] = returned_206.t6;
    gpr[15] = returned_206.t7;
    gpr[24] = returned_206.t8;
    gpr[25] = returned_206.t9;
    block_208: ;
    gpr[4] = memory->read(memory->context, gpr[18] + (31232u), 4u);
    gpr[4] = (memory->read(memory->context, gpr[4] + (334u), 2u) & 0xffffu);
    int take_branch_210 = gpr[4] == 0u;
    if (take_branch_210) {
        fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
        goto block_246;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    int take_branch_213 = gpr[4] != 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_213) {
        goto block_245;
    }
    gpr[5] = 0u | 0xbu;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x08878e24u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_217[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_217;
    mhx_floating_registers floating_in_217;
    memcpy(floating_in_217.fpr, fpr, sizeof fpr);
    floating_in_217.condition = condition;
    mhx_floating_return floating_out_217;
    environment->call(memory->context, 0x0880701cu, 0x08878e24u, sp, arguments_217, &floating_in_217, &returned_217, &floating_out_217);
    memcpy(fpr, floating_out_217.fpr, sizeof floating_out_217.fpr);
    condition = floating_out_217.condition;
    gpr[1] = returned_217.at;
    gpr[2] = returned_217.v0;
    gpr[3] = returned_217.v1;
    gpr[4] = returned_217.a0;
    gpr[5] = returned_217.a1;
    gpr[6] = returned_217.a2;
    gpr[7] = returned_217.a3;
    gpr[8] = returned_217.t0;
    gpr[9] = returned_217.t1;
    gpr[10] = returned_217.t2;
    gpr[11] = returned_217.t3;
    gpr[12] = returned_217.t4;
    gpr[13] = returned_217.t5;
    gpr[14] = returned_217.t6;
    gpr[15] = returned_217.t7;
    gpr[24] = returned_217.t8;
    gpr[25] = returned_217.t9;
    gpr[4] = 0u | 0x4u;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    gpr[31] = 0x08878e38u;
    gpr[4] = memory->read(memory->context, gpr[18] + (31232u), 4u);
    const uint32_t arguments_222[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_222;
    mhx_floating_registers floating_in_222;
    memcpy(floating_in_222.fpr, fpr, sizeof fpr);
    floating_in_222.condition = condition;
    mhx_floating_return floating_out_222;
    environment->call(memory->context, 0x088407f8u, 0x08878e38u, sp, arguments_222, &floating_in_222, &returned_222, &floating_out_222);
    memcpy(fpr, floating_out_222.fpr, sizeof floating_out_222.fpr);
    condition = floating_out_222.condition;
    gpr[1] = returned_222.at;
    gpr[2] = returned_222.v0;
    gpr[3] = returned_222.v1;
    gpr[4] = returned_222.a0;
    gpr[5] = returned_222.a1;
    gpr[6] = returned_222.a2;
    gpr[7] = returned_222.a3;
    gpr[8] = returned_222.t0;
    gpr[9] = returned_222.t1;
    gpr[10] = returned_222.t2;
    gpr[11] = returned_222.t3;
    gpr[12] = returned_222.t4;
    gpr[13] = returned_222.t5;
    gpr[14] = returned_222.t6;
    gpr[15] = returned_222.t7;
    gpr[24] = returned_222.t8;
    gpr[25] = returned_222.t9;
    int take_branch_224 = gpr[2] == 0u;
    if (take_branch_224) {
        gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
        goto block_229;
    }
    gpr[31] = 0x08878e48u;
    gpr[4] = memory->read(memory->context, gpr[18] + (31232u), 4u);
    const uint32_t arguments_226[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_226;
    mhx_floating_registers floating_in_226;
    memcpy(floating_in_226.fpr, fpr, sizeof fpr);
    floating_in_226.condition = condition;
    mhx_floating_return floating_out_226;
    environment->call(memory->context, 0x08840230u, 0x08878e48u, sp, arguments_226, &floating_in_226, &returned_226, &floating_out_226);
    memcpy(fpr, floating_out_226.fpr, sizeof floating_out_226.fpr);
    condition = floating_out_226.condition;
    gpr[1] = returned_226.at;
    gpr[2] = returned_226.v0;
    gpr[3] = returned_226.v1;
    gpr[4] = returned_226.a0;
    gpr[5] = returned_226.a1;
    gpr[6] = returned_226.a2;
    gpr[7] = returned_226.a3;
    gpr[8] = returned_226.t0;
    gpr[9] = returned_226.t1;
    gpr[10] = returned_226.t2;
    gpr[11] = returned_226.t3;
    gpr[12] = returned_226.t4;
    gpr[13] = returned_226.t5;
    gpr[14] = returned_226.t6;
    gpr[15] = returned_226.t7;
    gpr[24] = returned_226.t8;
    gpr[25] = returned_226.t9;
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    block_229: ;
    gpr[31] = 0x08878e54u;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_229[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_229;
    mhx_floating_registers floating_in_229;
    memcpy(floating_in_229.fpr, fpr, sizeof fpr);
    floating_in_229.condition = condition;
    mhx_floating_return floating_out_229;
    environment->call(memory->context, 0x08960420u, 0x08878e54u, sp, arguments_229, &floating_in_229, &returned_229, &floating_out_229);
    memcpy(fpr, floating_out_229.fpr, sizeof floating_out_229.fpr);
    condition = floating_out_229.condition;
    gpr[1] = returned_229.at;
    gpr[2] = returned_229.v0;
    gpr[3] = returned_229.v1;
    gpr[4] = returned_229.a0;
    gpr[5] = returned_229.a1;
    gpr[6] = returned_229.a2;
    gpr[7] = returned_229.a3;
    gpr[8] = returned_229.t0;
    gpr[9] = returned_229.t1;
    gpr[10] = returned_229.t2;
    gpr[11] = returned_229.t3;
    gpr[12] = returned_229.t4;
    gpr[13] = returned_229.t5;
    gpr[14] = returned_229.t6;
    gpr[15] = returned_229.t7;
    gpr[24] = returned_229.t8;
    gpr[25] = returned_229.t9;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2c8u, 4u);
    gpr[4] = 0x3f000000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[13]));
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x2c8u, 4u, fpr[12]);
    fpr[20] = memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_245: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    block_246: ;
    gpr[4] = 0x089f0000u;
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    block_250: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    block_251: ;
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_253 = condition == 0u;
    if (take_branch_253) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
        goto block_260;
    }
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_266;
    block_260: ;
    gpr[4] = 0x80000000u;
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_266: ;
    int take_branch_266 = gpr[4] == 0u;
    gpr[17] = 0x08a20000u;
    if (take_branch_266) {
        goto block_281;
    }
    gpr[4] = 0u | 0x1u;
    gpr[5] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0xa0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[5] & 0xffu);
    gpr[4] = 0x08a20000u;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    gpr[5] = gpr[4] + (30784u);
    gpr[5] = (memory->read(memory->context, gpr[5] + (18u), 1u) & 0xffu);
    gpr[4] = 0u | 0x4u;
    int take_branch_277 = gpr[5] == 0u;
    if (take_branch_277) {
        gpr[4] = 0u | 0x2u;
        goto block_279;
    }
    block_279: ;
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[4] & 0xffffu);
    goto block_360;
    block_281: ;
    gpr[31] = 0x08878f24u;
    gpr[4] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    const uint32_t arguments_281[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_281;
    mhx_floating_registers floating_in_281;
    memcpy(floating_in_281.fpr, fpr, sizeof fpr);
    floating_in_281.condition = condition;
    mhx_floating_return floating_out_281;
    environment->call(memory->context, 0x088407f8u, 0x08878f24u, sp, arguments_281, &floating_in_281, &returned_281, &floating_out_281);
    memcpy(fpr, floating_out_281.fpr, sizeof floating_out_281.fpr);
    condition = floating_out_281.condition;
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
    int take_branch_283 = gpr[2] == 0u;
    if (take_branch_283) {
        gpr[17] = 0u | 0x1u;
        goto block_296;
    }
    gpr[4] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    gpr[5] = (memory->read(memory->context, gpr[4] + (788u), 2u) & 0xffffu);
    int take_branch_287 = gpr[5] == 0u;
    if (take_branch_287) {
        gpr[17] = 0u | 0x1u;
        goto block_296;
    }
    gpr[31] = 0x08878f44u;
    const uint32_t arguments_289[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_289;
    mhx_floating_registers floating_in_289;
    memcpy(floating_in_289.fpr, fpr, sizeof fpr);
    floating_in_289.condition = condition;
    mhx_floating_return floating_out_289;
    environment->call(memory->context, 0x088407f8u, 0x08878f44u, sp, arguments_289, &floating_in_289, &returned_289, &floating_out_289);
    memcpy(fpr, floating_out_289.fpr, sizeof floating_out_289.fpr);
    condition = floating_out_289.condition;
    gpr[1] = returned_289.at;
    gpr[2] = returned_289.v0;
    gpr[3] = returned_289.v1;
    gpr[4] = returned_289.a0;
    gpr[5] = returned_289.a1;
    gpr[6] = returned_289.a2;
    gpr[7] = returned_289.a3;
    gpr[8] = returned_289.t0;
    gpr[9] = returned_289.t1;
    gpr[10] = returned_289.t2;
    gpr[11] = returned_289.t3;
    gpr[12] = returned_289.t4;
    gpr[13] = returned_289.t5;
    gpr[14] = returned_289.t6;
    gpr[15] = returned_289.t7;
    gpr[24] = returned_289.t8;
    gpr[25] = returned_289.t9;
    int take_branch_291 = gpr[2] != 0u;
    if (take_branch_291) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
        goto block_321;
    }
    goto block_360;
    block_296: ;
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0xbu;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x08878f6cu;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_299[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_299;
    mhx_floating_registers floating_in_299;
    memcpy(floating_in_299.fpr, fpr, sizeof fpr);
    floating_in_299.condition = condition;
    mhx_floating_return floating_out_299;
    environment->call(memory->context, 0x0880701cu, 0x08878f6cu, sp, arguments_299, &floating_in_299, &returned_299, &floating_out_299);
    memcpy(fpr, floating_out_299.fpr, sizeof floating_out_299.fpr);
    condition = floating_out_299.condition;
    gpr[1] = returned_299.at;
    gpr[2] = returned_299.v0;
    gpr[3] = returned_299.v1;
    gpr[4] = returned_299.a0;
    gpr[5] = returned_299.a1;
    gpr[6] = returned_299.a2;
    gpr[7] = returned_299.a3;
    gpr[8] = returned_299.t0;
    gpr[9] = returned_299.t1;
    gpr[10] = returned_299.t2;
    gpr[11] = returned_299.t3;
    gpr[12] = returned_299.t4;
    gpr[13] = returned_299.t5;
    gpr[14] = returned_299.t6;
    gpr[15] = returned_299.t7;
    gpr[24] = returned_299.t8;
    gpr[25] = returned_299.t9;
    gpr[4] = 0u | 0x4u;
    gpr[5] = memory->read(memory->context, gpr[16] + (196u), 4u);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[5] | 0u;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    gpr[31] = 0x08878f88u;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_306[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_306;
    mhx_floating_registers floating_in_306;
    memcpy(floating_in_306.fpr, fpr, sizeof fpr);
    floating_in_306.condition = condition;
    mhx_floating_return floating_out_306;
    environment->call(memory->context, 0x08960420u, 0x08878f88u, sp, arguments_306, &floating_in_306, &returned_306, &floating_out_306);
    memcpy(fpr, floating_out_306.fpr, sizeof floating_out_306.fpr);
    condition = floating_out_306.condition;
    gpr[1] = returned_306.at;
    gpr[2] = returned_306.v0;
    gpr[3] = returned_306.v1;
    gpr[4] = returned_306.a0;
    gpr[5] = returned_306.a1;
    gpr[6] = returned_306.a2;
    gpr[7] = returned_306.a3;
    gpr[8] = returned_306.t0;
    gpr[9] = returned_306.t1;
    gpr[10] = returned_306.t2;
    gpr[11] = returned_306.t3;
    gpr[12] = returned_306.t4;
    gpr[13] = returned_306.t5;
    gpr[14] = returned_306.t6;
    gpr[15] = returned_306.t7;
    gpr[24] = returned_306.t8;
    gpr[25] = returned_306.t9;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2c8u, 4u);
    gpr[4] = 0x3f000000u;
    fpr[13] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[17] & 0xffu);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[16] + 0x2c8u, 4u, fpr[12]);
    fpr[20] = memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_321: ;
    int take_branch_321 = gpr[4] != 0u;
    gpr[5] = memory->read(memory->context, gpr[16] + (196u), 4u);
    if (take_branch_321) {
        goto block_341;
    }
    gpr[4] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    gpr[6] = ((memory->read(memory->context, gpr[4] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[7] = gpr[6] & 0x4u;
    int take_branch_326 = gpr[7] != 0u;
    gpr[6] = gpr[6] & 0x8u;
    if (take_branch_326) {
        goto block_338;
    }
    int take_branch_328 = gpr[6] != 0u;
    if (take_branch_328) {
        fpr[12] = memory->read(memory->context, gpr[4] + 0x2cu, 4u);
        goto block_339;
    }
    gpr[4] = gpr[5] | 0u;
    gpr[31] = 0x08878fecu;
    gpr[5] = 0u | 0x1u;
    const uint32_t arguments_331[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_331;
    mhx_floating_registers floating_in_331;
    memcpy(floating_in_331.fpr, fpr, sizeof fpr);
    floating_in_331.condition = condition;
    mhx_floating_return floating_out_331;
    environment->call(memory->context, 0x08963d88u, 0x08878fecu, sp, arguments_331, &floating_in_331, &returned_331, &floating_out_331);
    memcpy(fpr, floating_out_331.fpr, sizeof floating_out_331.fpr);
    condition = floating_out_331.condition;
    gpr[1] = returned_331.at;
    gpr[2] = returned_331.v0;
    gpr[3] = returned_331.v1;
    gpr[4] = returned_331.a0;
    gpr[5] = returned_331.a1;
    gpr[6] = returned_331.a2;
    gpr[7] = returned_331.a3;
    gpr[8] = returned_331.t0;
    gpr[9] = returned_331.t1;
    gpr[10] = returned_331.t2;
    gpr[11] = returned_331.t3;
    gpr[12] = returned_331.t4;
    gpr[13] = returned_331.t5;
    gpr[14] = returned_331.t6;
    gpr[15] = returned_331.t7;
    gpr[24] = returned_331.t8;
    gpr[25] = returned_331.t9;
    fpr[12] = memory->read(memory->context, gpr[2] + 0x30u, 4u);
    gpr[4] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    memory->write(memory->context, gpr[4] + 0x2cu, 4u, fpr[12]);
    gpr[5] = memory->read(memory->context, gpr[16] + (196u), 4u);
    goto block_348;
    block_338: ;
    fpr[12] = memory->read(memory->context, gpr[4] + 0x2cu, 4u);
    block_339: ;
    memory->write(memory->context, gpr[16] + 0x2cu, 4u, fpr[12]);
    goto block_348;
    block_341: ;
    gpr[4] = gpr[5] | 0u;
    gpr[31] = 0x08879018u;
    gpr[5] = 0u | 0x1u;
    const uint32_t arguments_342[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_342;
    mhx_floating_registers floating_in_342;
    memcpy(floating_in_342.fpr, fpr, sizeof fpr);
    floating_in_342.condition = condition;
    mhx_floating_return floating_out_342;
    environment->call(memory->context, 0x08963d88u, 0x08879018u, sp, arguments_342, &floating_in_342, &returned_342, &floating_out_342);
    memcpy(fpr, floating_out_342.fpr, sizeof floating_out_342.fpr);
    condition = floating_out_342.condition;
    gpr[1] = returned_342.at;
    gpr[2] = returned_342.v0;
    gpr[3] = returned_342.v1;
    gpr[4] = returned_342.a0;
    gpr[5] = returned_342.a1;
    gpr[6] = returned_342.a2;
    gpr[7] = returned_342.a3;
    gpr[8] = returned_342.t0;
    gpr[9] = returned_342.t1;
    gpr[10] = returned_342.t2;
    gpr[11] = returned_342.t3;
    gpr[12] = returned_342.t4;
    gpr[13] = returned_342.t5;
    gpr[14] = returned_342.t6;
    gpr[15] = returned_342.t7;
    gpr[24] = returned_342.t8;
    gpr[25] = returned_342.t9;
    fpr[12] = memory->read(memory->context, gpr[2] + 0x30u, 4u);
    gpr[4] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    memory->write(memory->context, gpr[4] + 0x2cu, 4u, fpr[12]);
    gpr[5] = memory->read(memory->context, gpr[16] + (196u), 4u);
    block_348: ;
    gpr[4] = gpr[5] | 0u;
    gpr[31] = 0x08879034u;
    gpr[5] = 0u | 0x1u;
    const uint32_t arguments_349[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_349;
    mhx_floating_registers floating_in_349;
    memcpy(floating_in_349.fpr, fpr, sizeof fpr);
    floating_in_349.condition = condition;
    mhx_floating_return floating_out_349;
    environment->call(memory->context, 0x08963d88u, 0x08879034u, sp, arguments_349, &floating_in_349, &returned_349, &floating_out_349);
    memcpy(fpr, floating_out_349.fpr, sizeof floating_out_349.fpr);
    condition = floating_out_349.condition;
    gpr[1] = returned_349.at;
    gpr[2] = returned_349.v0;
    gpr[3] = returned_349.v1;
    gpr[4] = returned_349.a0;
    gpr[5] = returned_349.a1;
    gpr[6] = returned_349.a2;
    gpr[7] = returned_349.a3;
    gpr[8] = returned_349.t0;
    gpr[9] = returned_349.t1;
    gpr[10] = returned_349.t2;
    gpr[11] = returned_349.t3;
    gpr[12] = returned_349.t4;
    gpr[13] = returned_349.t5;
    gpr[14] = returned_349.t6;
    gpr[15] = returned_349.t7;
    gpr[24] = returned_349.t8;
    gpr[25] = returned_349.t9;
    fpr[12] = memory->read(memory->context, gpr[2] + 0x34u, 4u);
    gpr[4] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    gpr[5] = 0u | 0x1u;
    memory->write(memory->context, gpr[4] + 0x30u, 4u, fpr[12]);
    gpr[31] = 0x0887904cu;
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    const uint32_t arguments_355[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_355;
    mhx_floating_registers floating_in_355;
    memcpy(floating_in_355.fpr, fpr, sizeof fpr);
    floating_in_355.condition = condition;
    mhx_floating_return floating_out_355;
    environment->call(memory->context, 0x08963d88u, 0x0887904cu, sp, arguments_355, &floating_in_355, &returned_355, &floating_out_355);
    memcpy(fpr, floating_out_355.fpr, sizeof floating_out_355.fpr);
    condition = floating_out_355.condition;
    gpr[1] = returned_355.at;
    gpr[2] = returned_355.v0;
    gpr[3] = returned_355.v1;
    gpr[4] = returned_355.a0;
    gpr[5] = returned_355.a1;
    gpr[6] = returned_355.a2;
    gpr[7] = returned_355.a3;
    gpr[8] = returned_355.t0;
    gpr[9] = returned_355.t1;
    gpr[10] = returned_355.t2;
    gpr[11] = returned_355.t3;
    gpr[12] = returned_355.t4;
    gpr[13] = returned_355.t5;
    gpr[14] = returned_355.t6;
    gpr[15] = returned_355.t7;
    gpr[24] = returned_355.t8;
    gpr[25] = returned_355.t9;
    fpr[12] = memory->read(memory->context, gpr[2] + 0x38u, 4u);
    gpr[4] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    memory->write(memory->context, gpr[4] + 0x34u, 4u, fpr[12]);
    block_360: ;
    gpr[31] = 0x08879060u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_360[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_360;
    mhx_floating_registers floating_in_360;
    memcpy(floating_in_360.fpr, fpr, sizeof fpr);
    floating_in_360.condition = condition;
    mhx_floating_return floating_out_360;
    environment->call(memory->context, 0x0880e1d0u, 0x08879060u, sp, arguments_360, &floating_in_360, &returned_360, &floating_out_360);
    memcpy(fpr, floating_out_360.fpr, sizeof floating_out_360.fpr);
    condition = floating_out_360.condition;
    gpr[1] = returned_360.at;
    gpr[2] = returned_360.v0;
    gpr[3] = returned_360.v1;
    gpr[4] = returned_360.a0;
    gpr[5] = returned_360.a1;
    gpr[6] = returned_360.a2;
    gpr[7] = returned_360.a3;
    gpr[8] = returned_360.t0;
    gpr[9] = returned_360.t1;
    gpr[10] = returned_360.t2;
    gpr[11] = returned_360.t3;
    gpr[12] = returned_360.t4;
    gpr[13] = returned_360.t5;
    gpr[14] = returned_360.t6;
    gpr[15] = returned_360.t7;
    gpr[24] = returned_360.t8;
    gpr[25] = returned_360.t9;
    fpr[20] = memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0882527c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 80u;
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
        [31] = in->base.ra,
    };
    uint32_t visits_78 = 0u;
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (1u), 1u) & 0xffu);
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    memory->write(memory->context, sp + 40u, 4u, gpr[18]);
    memory->write(memory->context, sp + 44u, 4u, gpr[19]);
    memory->write(memory->context, sp + 48u, 4u, gpr[20]);
    memory->write(memory->context, sp + 52u, 4u, gpr[21]);
    memory->write(memory->context, sp + 56u, 4u, gpr[22]);
    memory->write(memory->context, sp + 60u, 4u, gpr[23]);
    memory->write(memory->context, sp + 64u, 4u, gpr[31]);
    int take_branch_12 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    if (take_branch_12) {
        goto block_19;
    }
    int take_branch_14 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_14) {
        goto block_190;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (2u), 1u) & 0xffu);
    goto block_27;
    block_19: ;
    int take_branch_19 = gpr[5] != 0u;
    gpr[17] = 0x08a30000u;
    if (take_branch_19) {
        goto block_67;
    }
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    int take_branch_22 = gpr[4] != 0u;
    gpr[4] = 0x08a30000u;
    if (take_branch_22) {
        goto block_182;
    }
    goto block_190;
    block_27: ;
    gpr[17] = 0x08a30000u;
    int take_branch_28 = gpr[4] != 0u;
    gpr[17] = gpr[17] + (9056u);
    if (take_branch_28) {
        goto block_41;
    }
    gpr[9] = 0u | 0xfffdu;
    gpr[4] = gpr[17] | 0u;
    gpr[5] = 0u | 0x10u;
    gpr[6] = 0u | 0u;
    gpr[7] = 0u | 0u;
    gpr[31] = 0x08825310u;
    gpr[8] = 0u | 0u;
    const uint32_t arguments_35[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_35;
    environment->call(memory->context, 0x08921b40u, 0x08825310u, sp, arguments_35, &returned_35);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (2u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x2u, 1u, gpr[4] & 0xffu);
    goto block_190;
    block_41: ;
    gpr[31] = 0x08825328u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_41[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_41;
    environment->call(memory->context, 0x08921ad8u, 0x08825328u, sp, arguments_41, &returned_41);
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
    int take_branch_43 = gpr[2] != 0u;
    if (take_branch_43) {
        goto block_190;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (1u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x2u, 1u, 0u & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x1u, 1u, gpr[4] & 0xffu);
    gpr[4] = 0x08a30000u;
    gpr[31] = 0x0882534cu;
    gpr[4] = gpr[4] + (9080u);
    const uint32_t arguments_50[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_50;
    environment->call(memory->context, 0x0881c4a4u, 0x0882534cu, sp, arguments_50, &returned_50);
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
    gpr[4] = 0u | 0x1u;
    int take_branch_53 = gpr[2] != gpr[4];
    gpr[4] = 0u | 0x1u;
    if (take_branch_53) {
        goto block_57;
    }
    memory->write(memory->context, gpr[16] + 0x3u, 1u, 0u & 0xffu);
    goto block_58;
    block_57: ;
    memory->write(memory->context, gpr[16] + 0x3u, 1u, gpr[4] & 0xffu);
    block_58: ;
    gpr[9] = 0u | 0xfffdu;
    gpr[4] = gpr[17] | 0u;
    gpr[5] = 0u | 0x10u;
    gpr[6] = 0u | 0u;
    gpr[7] = 0u | 0u;
    gpr[31] = 0x08825380u;
    gpr[8] = 0u | 0u;
    const uint32_t arguments_63[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_63;
    environment->call(memory->context, 0x08921c68u, 0x08825380u, sp, arguments_63, &returned_63);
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
    goto block_190;
    block_67: ;
    gpr[19] = 0x08a30000u;
    gpr[22] = 0x08a30000u;
    gpr[23] = 0x08a30000u;
    gpr[20] = 0u | 0x2u;
    gpr[18] = 0u | 0xfffdu;
    gpr[21] = 0u | 0x2u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (2u), 1u) & 0xffu);
    gpr[17] = gpr[17] + (9056u);
    gpr[19] = gpr[19] + (9080u);
    gpr[22] = gpr[22] + (14160u);
    gpr[23] = gpr[23] + (9384u);
    block_78: ;
    if (++visits_78 > 32u) abort();
    gpr[5] = gpr[4] < 0x00000005u;
    int take_branch_79 = gpr[5] == 0u;
    if (take_branch_79) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (1u), 1u) & 0xffu);
        goto block_173;
    }
    gpr[1] = 0u + (1u);
    int take_branch_82 = gpr[4] == gpr[1];
    gpr[1] = 0u + (2u);
    if (take_branch_82) {
        goto block_123;
    }
    int take_branch_84 = gpr[4] == gpr[1];
    gpr[1] = 0u + (3u);
    if (take_branch_84) {
        goto block_131;
    }
    int take_branch_86 = gpr[4] == gpr[1];
    gpr[1] = 0u + (4u);
    if (take_branch_86) {
        goto block_140;
    }
    int take_branch_88 = gpr[4] == gpr[1];
    if (take_branch_88) {
        goto block_158;
    }
    gpr[31] = 0x088253ecu;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_90[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_90;
    environment->call(memory->context, 0x08921ad8u, 0x088253ecu, sp, arguments_90, &returned_90);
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
    int take_branch_92 = gpr[2] != 0u;
    if (take_branch_92) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (1u), 1u) & 0xffu);
        goto block_173;
    }
    gpr[31] = 0x088253fcu;
    gpr[4] = gpr[19] | 0u;
    const uint32_t arguments_94[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_94;
    environment->call(memory->context, 0x0881dba0u, 0x088253fcu, sp, arguments_94, &returned_94);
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
    int take_branch_96 = gpr[2] != 0u;
    if (take_branch_96) {
        goto block_101;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (3u), 1u) & 0xffu);
    int take_branch_99 = gpr[4] == 0u;
    if (take_branch_99) {
        goto block_121;
    }
    block_101: ;
    gpr[31] = 0x08825418u;
    gpr[4] = gpr[19] | 0u;
    const uint32_t arguments_101[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_101;
    environment->call(memory->context, 0x0881da7cu, 0x08825418u, sp, arguments_101, &returned_101);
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
    gpr[4] = (memory->read(memory->context, gpr[19] + (4u), 1u) & 0xffu);
    gpr[4] = 0u < gpr[4];
    gpr[4] = gpr[4] & 0xffu;
    int take_branch_106 = gpr[4] == 0u;
    gpr[4] = gpr[19] | 0u;
    if (take_branch_106) {
        goto block_115;
    }
    gpr[4] = gpr[19] | 0u;
    gpr[31] = 0x08825438u;
    gpr[5] = 0u | 0x1u;
    const uint32_t arguments_109[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_109;
    environment->call(memory->context, 0x0881bcecu, 0x08825438u, sp, arguments_109, &returned_109);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (2u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x2u, 1u, gpr[4] & 0xffu);
    goto block_172;
    block_115: ;
    gpr[31] = 0x08825450u;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_115[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_115;
    environment->call(memory->context, 0x0881bcecu, 0x08825450u, sp, arguments_115, &returned_115);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (2u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x2u, 1u, gpr[4] & 0xffu);
    goto block_172;
    block_121: ;
    memory->write(memory->context, gpr[16] + 0x2u, 1u, gpr[20] & 0xffu);
    goto block_172;
    block_123: ;
    gpr[31] = 0x08825470u;
    gpr[4] = gpr[19] | 0u;
    const uint32_t arguments_123[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_123;
    environment->call(memory->context, 0x0881ce94u, 0x08825470u, sp, arguments_123, &returned_123);
    gpr[1] = returned_123.at;
    gpr[2] = returned_123.v0;
    gpr[3] = returned_123.v1;
    gpr[4] = returned_123.a0;
    gpr[5] = returned_123.a1;
    gpr[6] = returned_123.a2;
    gpr[7] = returned_123.a3;
    gpr[8] = returned_123.t0;
    gpr[9] = returned_123.t1;
    gpr[10] = returned_123.t2;
    gpr[11] = returned_123.t3;
    gpr[12] = returned_123.t4;
    gpr[13] = returned_123.t5;
    gpr[14] = returned_123.t6;
    gpr[15] = returned_123.t7;
    gpr[24] = returned_123.t8;
    gpr[25] = returned_123.t9;
    int take_branch_125 = gpr[2] != 0u;
    if (take_branch_125) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (1u), 1u) & 0xffu);
        goto block_173;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (2u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x2u, 1u, gpr[4] & 0xffu);
    goto block_172;
    block_131: ;
    gpr[4] = gpr[19] | 0u;
    gpr[31] = 0x08825494u;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_132[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_132;
    environment->call(memory->context, 0x0881d468u, 0x08825494u, sp, arguments_132, &returned_132);
    gpr[1] = returned_132.at;
    gpr[2] = returned_132.v0;
    gpr[3] = returned_132.v1;
    gpr[4] = returned_132.a0;
    gpr[5] = returned_132.a1;
    gpr[6] = returned_132.a2;
    gpr[7] = returned_132.a3;
    gpr[8] = returned_132.t0;
    gpr[9] = returned_132.t1;
    gpr[10] = returned_132.t2;
    gpr[11] = returned_132.t3;
    gpr[12] = returned_132.t4;
    gpr[13] = returned_132.t5;
    gpr[14] = returned_132.t6;
    gpr[15] = returned_132.t7;
    gpr[24] = returned_132.t8;
    gpr[25] = returned_132.t9;
    int take_branch_134 = gpr[2] != 0u;
    if (take_branch_134) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (1u), 1u) & 0xffu);
        goto block_173;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (2u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x2u, 1u, gpr[4] & 0xffu);
    goto block_172;
    block_140: ;
    gpr[31] = 0x088254b4u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_140[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_140;
    environment->call(memory->context, 0x08921ad8u, 0x088254b4u, sp, arguments_140, &returned_140);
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
    int take_branch_142 = gpr[2] != 0u;
    if (take_branch_142) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (1u), 1u) & 0xffu);
        goto block_173;
    }
    gpr[31] = 0x088254c4u;
    gpr[4] = gpr[19] | 0u;
    const uint32_t arguments_144[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_144;
    environment->call(memory->context, 0x0881b75cu, 0x088254c4u, sp, arguments_144, &returned_144);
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
    int take_branch_146 = gpr[2] != 0u;
    gpr[4] = gpr[17] | 0u;
    if (take_branch_146) {
        goto block_172;
    }
    gpr[5] = 0u | 0x10u;
    gpr[6] = 0u | 0u;
    gpr[7] = 0u | 0u;
    gpr[8] = 0u | 0u;
    gpr[31] = 0x088254e4u;
    gpr[9] = gpr[18] | 0u;
    const uint32_t arguments_152[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_152;
    environment->call(memory->context, 0x08921b40u, 0x088254e4u, sp, arguments_152, &returned_152);
    gpr[1] = returned_152.at;
    gpr[2] = returned_152.v0;
    gpr[3] = returned_152.v1;
    gpr[4] = returned_152.a0;
    gpr[5] = returned_152.a1;
    gpr[6] = returned_152.a2;
    gpr[7] = returned_152.a3;
    gpr[8] = returned_152.t0;
    gpr[9] = returned_152.t1;
    gpr[10] = returned_152.t2;
    gpr[11] = returned_152.t3;
    gpr[12] = returned_152.t4;
    gpr[13] = returned_152.t5;
    gpr[14] = returned_152.t6;
    gpr[15] = returned_152.t7;
    gpr[24] = returned_152.t8;
    gpr[25] = returned_152.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (2u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x2u, 1u, gpr[4] & 0xffu);
    goto block_172;
    block_158: ;
    gpr[31] = 0x088254fcu;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_158[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_158;
    environment->call(memory->context, 0x08921ad8u, 0x088254fcu, sp, arguments_158, &returned_158);
    gpr[1] = returned_158.at;
    gpr[2] = returned_158.v0;
    gpr[3] = returned_158.v1;
    gpr[4] = returned_158.a0;
    gpr[5] = returned_158.a1;
    gpr[6] = returned_158.a2;
    gpr[7] = returned_158.a3;
    gpr[8] = returned_158.t0;
    gpr[9] = returned_158.t1;
    gpr[10] = returned_158.t2;
    gpr[11] = returned_158.t3;
    gpr[12] = returned_158.t4;
    gpr[13] = returned_158.t5;
    gpr[14] = returned_158.t6;
    gpr[15] = returned_158.t7;
    gpr[24] = returned_158.t8;
    gpr[25] = returned_158.t9;
    int take_branch_160 = gpr[2] != 0u;
    gpr[4] = gpr[17] | 0u;
    if (take_branch_160) {
        goto block_172;
    }
    gpr[5] = 0u | 0x10u;
    gpr[6] = 0u | 0u;
    gpr[7] = 0u | 0u;
    gpr[8] = 0u | 0u;
    gpr[31] = 0x0882551cu;
    gpr[9] = gpr[18] | 0u;
    const uint32_t arguments_166[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_166;
    environment->call(memory->context, 0x08921c68u, 0x0882551cu, sp, arguments_166, &returned_166);
    gpr[1] = returned_166.at;
    gpr[2] = returned_166.v0;
    gpr[3] = returned_166.v1;
    gpr[4] = returned_166.a0;
    gpr[5] = returned_166.a1;
    gpr[6] = returned_166.a2;
    gpr[7] = returned_166.a3;
    gpr[8] = returned_166.t0;
    gpr[9] = returned_166.t1;
    gpr[10] = returned_166.t2;
    gpr[11] = returned_166.t3;
    gpr[12] = returned_166.t4;
    gpr[13] = returned_166.t5;
    gpr[14] = returned_166.t6;
    gpr[15] = returned_166.t7;
    gpr[24] = returned_166.t8;
    gpr[25] = returned_166.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (1u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x2u, 1u, 0u & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x1u, 1u, gpr[4] & 0xffu);
    block_172: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (1u), 1u) & 0xffu);
    block_173: ;
    int take_branch_173 = gpr[4] == gpr[21];
    if (take_branch_173) {
        goto block_190;
    }
    gpr[31] = 0x08825540u;
    gpr[4] = gpr[22] | 0u;
    const uint32_t arguments_175[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_175;
    environment->call(memory->context, 0x08822dc0u, 0x08825540u, sp, arguments_175, &returned_175);
    gpr[1] = returned_175.at;
    gpr[2] = returned_175.v0;
    gpr[3] = returned_175.v1;
    gpr[4] = returned_175.a0;
    gpr[5] = returned_175.a1;
    gpr[6] = returned_175.a2;
    gpr[7] = returned_175.a3;
    gpr[8] = returned_175.t0;
    gpr[9] = returned_175.t1;
    gpr[10] = returned_175.t2;
    gpr[11] = returned_175.t3;
    gpr[12] = returned_175.t4;
    gpr[13] = returned_175.t5;
    gpr[14] = returned_175.t6;
    gpr[15] = returned_175.t7;
    gpr[24] = returned_175.t8;
    gpr[25] = returned_175.t9;
    gpr[4] = gpr[23] | 0u;
    gpr[31] = 0x0882554cu;
    gpr[5] = 0u | 0x1u;
    const uint32_t arguments_178[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_178;
    environment->call(memory->context, 0x089226a4u, 0x0882554cu, sp, arguments_178, &returned_178);
    gpr[1] = returned_178.at;
    gpr[2] = returned_178.v0;
    gpr[3] = returned_178.v1;
    gpr[4] = returned_178.a0;
    gpr[5] = returned_178.a1;
    gpr[6] = returned_178.a2;
    gpr[7] = returned_178.a3;
    gpr[8] = returned_178.t0;
    gpr[9] = returned_178.t1;
    gpr[10] = returned_178.t2;
    gpr[11] = returned_178.t3;
    gpr[12] = returned_178.t4;
    gpr[13] = returned_178.t5;
    gpr[14] = returned_178.t6;
    gpr[15] = returned_178.t7;
    gpr[24] = returned_178.t8;
    gpr[25] = returned_178.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (2u), 1u) & 0xffu);
    goto block_78;
    block_182: ;
    gpr[31] = 0x0882555cu;
    gpr[4] = gpr[4] + (9056u);
    const uint32_t arguments_182[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_182;
    environment->call(memory->context, 0x08921ad8u, 0x0882555cu, sp, arguments_182, &returned_182);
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
    int take_branch_184 = gpr[2] != 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_184) {
        goto block_190;
    }
    memory->write(memory->context, gpr[16] + 0x1du, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x1eu, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x1u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x2u, 1u, 0u & 0xffu);
    block_190: ;
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    return gpr[2];
}

uint32_t mhx_08914808(const mhx_extended_environment *environment, const mhx_frame_pointer_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 96u;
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
    uint32_t visits_33 = 0u;
    uint32_t visits_127 = 0u;
    uint32_t visits_198 = 0u;
    gpr[10] = 0u | 0x1u;
    memory->write(memory->context, sp + 0x20u, 4u, gpr[10]);
    gpr[11] = 0u | 0x0u;
    memory->write(memory->context, sp + 0x2cu, 4u, gpr[10]);
    memory->write(memory->context, sp + 0x28u, 4u, gpr[11]);
    memory->write(memory->context, gpr[4] + 0x18u, 1u, gpr[10] & 0xffu);
    gpr[10] = 0x08a30000u;
    memory->write(memory->context, sp + 56u, 4u, gpr[16]);
    gpr[16] = memory->read(memory->context, gpr[4] + (208u), 4u);
    gpr[10] = gpr[10] + (7880u);
    memory->write(memory->context, sp + 68u, 4u, gpr[19]);
    memory->write(memory->context, sp + 84u, 4u, gpr[23]);
    memory->write(memory->context, sp + 0x34u, 4u, gpr[10]);
    gpr[23] = 0x08a30000u;
    gpr[19] = 0x80620000u;
    memory->write(memory->context, sp + 60u, 4u, gpr[17]);
    memory->write(memory->context, sp + 64u, 4u, gpr[18]);
    memory->write(memory->context, sp + 72u, 4u, gpr[20]);
    memory->write(memory->context, sp + 76u, 4u, gpr[21]);
    memory->write(memory->context, sp + 80u, 4u, gpr[22]);
    memory->write(memory->context, sp + 88u, 4u, gpr[30]);
    gpr[17] = 0u | 0x0u;
    gpr[16] = gpr[16] + (1u);
    gpr[18] = gpr[4] | 0u;
    gpr[30] = gpr[5] | 0u;
    gpr[22] = gpr[6] | 0u;
    gpr[20] = gpr[8] | 0u;
    gpr[21] = gpr[9] | 0u;
    memory->write(memory->context, sp + 0x24u, 4u, gpr[7]);
    gpr[23] = gpr[23] + (9384u);
    gpr[19] = gpr[19] - 32767u;
    memory->write(memory->context, sp + 92u, 4u, gpr[31]);
    block_33: ;
    if (++visits_33 > 32u) abort();
    memory->write(memory->context, gpr[18] + 0xd0u, 4u, gpr[16]);
    gpr[31] = 0x08914898u;
    gpr[4] = 0u | 0x6u;
    const uint32_t arguments_34[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_34;
    environment->call(memory->context, 0x089a5148u, 0x08914898u, sp, arguments_34, &returned_34);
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
    gpr[31] = 0x089148a0u;
    const uint32_t arguments_36[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_36;
    environment->call(memory->context, 0x089a5110u, 0x089148a0u, sp, arguments_36, &returned_36);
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
    gpr[4] = memory->read(memory->context, sp + (52u), 4u);
    gpr[31] = 0x089148acu;
    memory->write(memory->context, sp + 0x30u, 4u, gpr[2]);
    const uint32_t arguments_39[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_39;
    environment->call(memory->context, 0x08915054u, 0x089148acu, sp, arguments_39, &returned_39);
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
    gpr[4] = gpr[18] | 0u;
    gpr[31] = 0x089148b8u;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_42[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_42;
    environment->call(memory->context, 0x08912c4cu, 0x089148b8u, sp, arguments_42, &returned_42);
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
    gpr[4] = memory->read(memory->context, gpr[18] + (120u), 4u);
    gpr[16] = gpr[2] | 0u;
    gpr[5] = memory->read(memory->context, gpr[18] + (200u), 4u);
    gpr[7] = 0u | 0xau;
    int take_branch_48 = gpr[4] == gpr[7];
    gpr[6] = 0u | 0x1u;
    if (take_branch_48) {
        goto block_52;
    }
    int take_branch_50 = gpr[4] != gpr[6];
    if (take_branch_50) {
        goto block_54;
    }
    block_52: ;
    gpr[5] = gpr[5] - 4096u;
    memory->write(memory->context, gpr[18] + 0xc8u, 4u, gpr[5]);
    block_54: ;
    int take_branch_54 = (gpr[5] ^ 0x80000000u) > 0x80000000u;
    if (take_branch_54) {
        gpr[4] = memory->read(memory->context, sp + (44u), 4u);
        goto block_69;
    }
    gpr[17] = gpr[6] | 0u;
    memory->write(memory->context, gpr[18] + 0xc4u, 1u, gpr[17] & 0xffu);
    gpr[31] = 0x089148f8u;
    gpr[4] = gpr[30] | 0u;
    const uint32_t arguments_58[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_58;
    environment->call(memory->context, 0x089a5468u, 0x089148f8u, sp, arguments_58, &returned_58);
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
    gpr[4] = memory->read(memory->context, gpr[18] + (0u), 4u);
    int take_branch_61 = gpr[4] != gpr[17];
    if (take_branch_61) {
        memory->write(memory->context, gpr[18] + 0x18u, 1u, 0u & 0xffu);
        goto block_235;
    }
    gpr[5] = memory->read(memory->context, gpr[20] + (4u), 4u);
    gpr[31] = 0x08914910u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_64[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_64;
    environment->call(memory->context, 0x0891285cu, 0x08914910u, sp, arguments_64, &returned_64);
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
    memory->write(memory->context, gpr[18] + 0x18u, 1u, 0u & 0xffu);
    goto block_235;
    block_69: ;
    int take_branch_69 = gpr[4] == 0u;
    gpr[4] = gpr[20] | 0u;
    if (take_branch_69) {
        goto block_77;
    }
    gpr[5] = gpr[22] | 0u;
    gpr[6] = gpr[21] | 0u;
    gpr[31] = 0x08914934u;
    gpr[7] = gpr[17] | 0u;
    const uint32_t arguments_73[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_73;
    environment->call(memory->context, 0x089125acu, 0x08914934u, sp, arguments_73, &returned_73);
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
    memory->write(memory->context, sp + 0x2cu, 4u, gpr[2]);
    goto block_94;
    block_77: ;
    gpr[4] = ((memory->read(memory->context, gpr[18] + (197u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    int take_branch_78 = gpr[4] != 0u;
    gpr[4] = gpr[18] | 0u;
    if (take_branch_78) {
        goto block_91;
    }
    gpr[4] = memory->read(memory->context, gpr[18] + (0u), 4u);
    gpr[5] = 0u | 0x1u;
    int take_branch_82 = gpr[4] != gpr[5];
    gpr[4] = gpr[18] | 0u;
    if (take_branch_82) {
        goto block_91;
    }
    gpr[4] = memory->read(memory->context, gpr[20] + (4u), 4u);
    gpr[5] = 0u | 0x1u;
    gpr[31] = 0x08914968u;
    gpr[4] = memory->read(memory->context, gpr[4] + (4u), 4u);
    const uint32_t arguments_86[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_86;
    environment->call(memory->context, 0x089a5218u, 0x08914968u, sp, arguments_86, &returned_86);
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
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[18] + 0xc5u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[18] | 0u;
    block_91: ;
    gpr[31] = 0x0891497cu;
    gpr[5] = 0u | 0x1u;
    const uint32_t arguments_91[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_91;
    environment->call(memory->context, 0x08912c4cu, 0x0891497cu, sp, arguments_91, &returned_91);
    gpr[1] = returned_91.at;
    gpr[2] = returned_91.v0;
    gpr[3] = returned_91.v1;
    gpr[4] = returned_91.a0;
    gpr[5] = returned_91.a1;
    gpr[6] = returned_91.a2;
    gpr[7] = returned_91.a3;
    gpr[8] = returned_91.t0;
    gpr[9] = returned_91.t1;
    gpr[10] = returned_91.t2;
    gpr[11] = returned_91.t3;
    gpr[12] = returned_91.t4;
    gpr[13] = returned_91.t5;
    gpr[14] = returned_91.t6;
    gpr[15] = returned_91.t7;
    gpr[24] = returned_91.t8;
    gpr[25] = returned_91.t9;
    gpr[16] = gpr[2] | 0u;
    block_94: ;
    gpr[4] = memory->read(memory->context, sp + (40u), 4u);
    int take_branch_95 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    if (take_branch_95) {
        goto block_102;
    }
    int take_branch_97 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_97) {
        gpr[4] = memory->read(memory->context, sp + (44u), 4u);
        goto block_194;
    }
    goto block_108;
    block_102: ;
    int take_branch_102 = gpr[5] != 0u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_102) {
        goto block_178;
    }
    int take_branch_104 = gpr[4] != 0u;
    if (take_branch_104) {
        gpr[5] = memory->read(memory->context, gpr[20] + (0u), 4u);
        goto block_189;
    }
    gpr[4] = memory->read(memory->context, sp + (44u), 4u);
    goto block_194;
    block_108: ;
    int take_branch_108 = gpr[17] != gpr[21];
    if (take_branch_108) {
        gpr[4] = ((memory->read(memory->context, gpr[18] + (198u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
        goto block_116;
    }
    gpr[31] = 0x089149c8u;
    gpr[4] = gpr[22] | 0u;
    const uint32_t arguments_110[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_110;
    environment->call(memory->context, 0x089a5498u, 0x089149c8u, sp, arguments_110, &returned_110);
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
    gpr[4] = 0u | 0x640u;
    int take_branch_113 = gpr[2] == gpr[4];
    if (take_branch_113) {
        gpr[4] = memory->read(memory->context, gpr[18] + (0u), 4u);
        goto block_119;
    }
    gpr[4] = ((memory->read(memory->context, gpr[18] + (198u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    block_116: ;
    int take_branch_116 = gpr[4] == 0u;
    gpr[16] = (gpr[17] ^ 0x80000000u) < (gpr[21] ^ 0x80000000u);
    if (take_branch_116) {
        goto block_127;
    }
    gpr[4] = memory->read(memory->context, gpr[18] + (0u), 4u);
    block_119: ;
    gpr[16] = 0u | 0x1u;
    int take_branch_120 = gpr[4] != gpr[16];
    if (take_branch_120) {
        goto block_125;
    }
    gpr[5] = memory->read(memory->context, gpr[20] + (4u), 4u);
    gpr[31] = 0x089149fcu;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_123[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_123;
    environment->call(memory->context, 0x0891285cu, 0x089149fcu, sp, arguments_123, &returned_123);
    gpr[1] = returned_123.at;
    gpr[2] = returned_123.v0;
    gpr[3] = returned_123.v1;
    gpr[4] = returned_123.a0;
    gpr[5] = returned_123.a1;
    gpr[6] = returned_123.a2;
    gpr[7] = returned_123.a3;
    gpr[8] = returned_123.t0;
    gpr[9] = returned_123.t1;
    gpr[10] = returned_123.t2;
    gpr[11] = returned_123.t3;
    gpr[12] = returned_123.t4;
    gpr[13] = returned_123.t5;
    gpr[14] = returned_123.t6;
    gpr[15] = returned_123.t7;
    gpr[24] = returned_123.t8;
    gpr[25] = returned_123.t9;
    block_125: ;
    memory->write(memory->context, sp + 0x28u, 4u, gpr[16]);
    goto block_193;
    block_127: ;
    if (++visits_127 > 32u) abort();
    int take_branch_127 = gpr[16] == 0u;
    gpr[4] = gpr[18] | 0u;
    if (take_branch_127) {
        goto block_142;
    }
    gpr[31] = 0x08914a14u;
    gpr[5] = gpr[22] | 0u;
    const uint32_t arguments_129[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_129;
    environment->call(memory->context, 0x08912e40u, 0x08914a14u, sp, arguments_129, &returned_129);
    gpr[1] = returned_129.at;
    gpr[2] = returned_129.v0;
    gpr[3] = returned_129.v1;
    gpr[4] = returned_129.a0;
    gpr[5] = returned_129.a1;
    gpr[6] = returned_129.a2;
    gpr[7] = returned_129.a3;
    gpr[8] = returned_129.t0;
    gpr[9] = returned_129.t1;
    gpr[10] = returned_129.t2;
    gpr[11] = returned_129.t3;
    gpr[12] = returned_129.t4;
    gpr[13] = returned_129.t5;
    gpr[14] = returned_129.t6;
    gpr[15] = returned_129.t7;
    gpr[24] = returned_129.t8;
    gpr[25] = returned_129.t9;
    gpr[4] = gpr[2] | 0u;
    int take_branch_132 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    gpr[4] = gpr[4] << 11u;
    if (take_branch_132) {
        goto block_137;
    }
    gpr[4] = 0u + gpr[4];
    gpr[17] = gpr[17] + gpr[4];
    goto block_142;
    block_137: ;
    gpr[4] = gpr[23] | 0u;
    gpr[31] = 0x08914a38u;
    gpr[5] = 0u | 0x1u;
    const uint32_t arguments_138[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_138;
    environment->call(memory->context, 0x089226a4u, 0x08914a38u, sp, arguments_138, &returned_138);
    gpr[1] = returned_138.at;
    gpr[2] = returned_138.v0;
    gpr[3] = returned_138.v1;
    gpr[4] = returned_138.a0;
    gpr[5] = returned_138.a1;
    gpr[6] = returned_138.a2;
    gpr[7] = returned_138.a3;
    gpr[8] = returned_138.t0;
    gpr[9] = returned_138.t1;
    gpr[10] = returned_138.t2;
    gpr[11] = returned_138.t3;
    gpr[12] = returned_138.t4;
    gpr[13] = returned_138.t5;
    gpr[14] = returned_138.t6;
    gpr[15] = returned_138.t7;
    gpr[24] = returned_138.t8;
    gpr[25] = returned_138.t9;
    goto block_127;
    block_142: ;
    gpr[4] = memory->read(memory->context, gpr[18] + (0u), 4u);
    gpr[5] = 0u | 0x1u;
    int take_branch_144 = gpr[4] != gpr[5];
    if (take_branch_144) {
        gpr[6] = memory->read(memory->context, sp + (36u), 4u);
        goto block_160;
    }
    gpr[6] = memory->read(memory->context, sp + (36u), 4u);
    gpr[4] = gpr[18] | 0u;
    gpr[5] = gpr[30] | 0u;
    gpr[8] = memory->read(memory->context, sp + (32u), 4u);
    gpr[31] = 0x08914a68u;
    gpr[7] = gpr[20] | 0u;
    const uint32_t arguments_150[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_150;
    environment->call(memory->context, 0x08913144u, 0x08914a68u, sp, arguments_150, &returned_150);
    gpr[1] = returned_150.at;
    gpr[2] = returned_150.v0;
    gpr[3] = returned_150.v1;
    gpr[4] = returned_150.a0;
    gpr[5] = returned_150.a1;
    gpr[6] = returned_150.a2;
    gpr[7] = returned_150.a3;
    gpr[8] = returned_150.t0;
    gpr[9] = returned_150.t1;
    gpr[10] = returned_150.t2;
    gpr[11] = returned_150.t3;
    gpr[12] = returned_150.t4;
    gpr[13] = returned_150.t5;
    gpr[14] = returned_150.t6;
    gpr[15] = returned_150.t7;
    gpr[24] = returned_150.t8;
    gpr[25] = returned_150.t9;
    gpr[16] = gpr[2] | 0u;
    int take_branch_153 = (gpr[16] ^ 0x80000000u) < 0x80000000u;
    gpr[4] = 0u | 0x0u;
    if (take_branch_153) {
        goto block_157;
    }
    memory->write(memory->context, sp + 0x20u, 4u, gpr[4]);
    goto block_159;
    block_157: ;
    int take_branch_157 = gpr[16] != gpr[19];
    if (take_branch_157) {
        goto block_226;
    }
    block_159: ;
    gpr[6] = memory->read(memory->context, sp + (36u), 4u);
    block_160: ;
    gpr[4] = gpr[18] | 0u;
    gpr[5] = gpr[30] | 0u;
    gpr[31] = 0x08914a98u;
    gpr[7] = gpr[20] | 0u;
    const uint32_t arguments_162[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_162;
    environment->call(memory->context, 0x08913268u, 0x08914a98u, sp, arguments_162, &returned_162);
    gpr[1] = returned_162.at;
    gpr[2] = returned_162.v0;
    gpr[3] = returned_162.v1;
    gpr[4] = returned_162.a0;
    gpr[5] = returned_162.a1;
    gpr[6] = returned_162.a2;
    gpr[7] = returned_162.a3;
    gpr[8] = returned_162.t0;
    gpr[9] = returned_162.t1;
    gpr[10] = returned_162.t2;
    gpr[11] = returned_162.t3;
    gpr[12] = returned_162.t4;
    gpr[13] = returned_162.t5;
    gpr[14] = returned_162.t6;
    gpr[15] = returned_162.t7;
    gpr[24] = returned_162.t8;
    gpr[25] = returned_162.t9;
    gpr[16] = gpr[2] | 0u;
    int take_branch_165 = (gpr[16] ^ 0x80000000u) >= 0x80000000u;
    if (take_branch_165) {
        gpr[4] = memory->read(memory->context, sp + (44u), 4u);
        goto block_194;
    }
    int take_branch_167 = gpr[16] != gpr[19];
    if (take_branch_167) {
        goto block_226;
    }
    int take_branch_169 = gpr[16] != gpr[19];
    gpr[4] = gpr[23] | 0u;
    if (take_branch_169) {
        goto block_174;
    }
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[18] + 0xc6u, 1u, gpr[4] & 0xffu);
    goto block_193;
    block_174: ;
    gpr[31] = 0x08914ac8u;
    gpr[5] = 0u | 0x1u;
    const uint32_t arguments_174[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_174;
    environment->call(memory->context, 0x089226a4u, 0x08914ac8u, sp, arguments_174, &returned_174);
    gpr[1] = returned_174.at;
    gpr[2] = returned_174.v0;
    gpr[3] = returned_174.v1;
    gpr[4] = returned_174.a0;
    gpr[5] = returned_174.a1;
    gpr[6] = returned_174.a2;
    gpr[7] = returned_174.a3;
    gpr[8] = returned_174.t0;
    gpr[9] = returned_174.t1;
    gpr[10] = returned_174.t2;
    gpr[11] = returned_174.t3;
    gpr[12] = returned_174.t4;
    gpr[13] = returned_174.t5;
    gpr[14] = returned_174.t6;
    gpr[15] = returned_174.t7;
    gpr[24] = returned_174.t8;
    gpr[25] = returned_174.t9;
    gpr[16] = (gpr[17] ^ 0x80000000u) < (gpr[21] ^ 0x80000000u);
    goto block_127;
    block_178: ;
    gpr[4] = gpr[18] | 0u;
    gpr[5] = gpr[30] | 0u;
    gpr[31] = 0x08914ae0u;
    gpr[6] = gpr[20] | 0u;
    const uint32_t arguments_180[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_180;
    environment->call(memory->context, 0x089133d8u, 0x08914ae0u, sp, arguments_180, &returned_180);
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
    gpr[16] = gpr[2] | 0u;
    int take_branch_183 = (gpr[16] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_183) {
        gpr[4] = memory->read(memory->context, gpr[18] + (0u), 4u);
        goto block_228;
    }
    int take_branch_185 = gpr[16] != 0u;
    gpr[4] = 0u | 0x2u;
    if (take_branch_185) {
        goto block_193;
    }
    memory->write(memory->context, sp + 0x28u, 4u, gpr[4]);
    goto block_193;
    block_189: ;
    gpr[31] = 0x08914b04u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_189[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_189;
    environment->call(memory->context, 0x089139a0u, 0x08914b04u, sp, arguments_189, &returned_189);
    gpr[1] = returned_189.at;
    gpr[2] = returned_189.v0;
    gpr[3] = returned_189.v1;
    gpr[4] = returned_189.a0;
    gpr[5] = returned_189.a1;
    gpr[6] = returned_189.a2;
    gpr[7] = returned_189.a3;
    gpr[8] = returned_189.t0;
    gpr[9] = returned_189.t1;
    gpr[10] = returned_189.t2;
    gpr[11] = returned_189.t3;
    gpr[12] = returned_189.t4;
    gpr[13] = returned_189.t5;
    gpr[14] = returned_189.t6;
    gpr[15] = returned_189.t7;
    gpr[24] = returned_189.t8;
    gpr[25] = returned_189.t9;
    int take_branch_191 = gpr[2] == 0u;
    if (take_branch_191) {
        memory->write(memory->context, gpr[18] + 0x18u, 1u, 0u & 0xffu);
        goto block_235;
    }
    block_193: ;
    gpr[4] = memory->read(memory->context, sp + (44u), 4u);
    block_194: ;
    int take_branch_194 = gpr[4] != 0u;
    gpr[4] = gpr[23] | 0u;
    if (take_branch_194) {
        goto block_221;
    }
    gpr[16] = memory->read(memory->context, sp + (48u), 4u);
    gpr[16] = gpr[16] + (1u);
    block_198: ;
    if (++visits_198 > 32u) abort();
    gpr[31] = 0x08914b28u;
    const uint32_t arguments_198[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_198;
    environment->call(memory->context, 0x089a5110u, 0x08914b28u, sp, arguments_198, &returned_198);
    gpr[1] = returned_198.at;
    gpr[2] = returned_198.v0;
    gpr[3] = returned_198.v1;
    gpr[4] = returned_198.a0;
    gpr[5] = returned_198.a1;
    gpr[6] = returned_198.a2;
    gpr[7] = returned_198.a3;
    gpr[8] = returned_198.t0;
    gpr[9] = returned_198.t1;
    gpr[10] = returned_198.t2;
    gpr[11] = returned_198.t3;
    gpr[12] = returned_198.t4;
    gpr[13] = returned_198.t5;
    gpr[14] = returned_198.t6;
    gpr[15] = returned_198.t7;
    gpr[24] = returned_198.t8;
    gpr[25] = returned_198.t9;
    gpr[4] = (gpr[2] ^ 0x80000000u) < (gpr[16] ^ 0x80000000u);
    int take_branch_201 = gpr[4] == 0u;
    gpr[4] = gpr[18] | 0u;
    if (take_branch_201) {
        goto block_218;
    }
    gpr[4] = (gpr[17] ^ 0x80000000u) < (gpr[21] ^ 0x80000000u);
    int take_branch_204 = gpr[4] == 0u;
    gpr[4] = gpr[18] | 0u;
    if (take_branch_204) {
        goto block_214;
    }
    gpr[31] = 0x08914b48u;
    gpr[5] = gpr[22] | 0u;
    const uint32_t arguments_206[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_206;
    environment->call(memory->context, 0x08912e40u, 0x08914b48u, sp, arguments_206, &returned_206);
    gpr[1] = returned_206.at;
    gpr[2] = returned_206.v0;
    gpr[3] = returned_206.v1;
    gpr[4] = returned_206.a0;
    gpr[5] = returned_206.a1;
    gpr[6] = returned_206.a2;
    gpr[7] = returned_206.a3;
    gpr[8] = returned_206.t0;
    gpr[9] = returned_206.t1;
    gpr[10] = returned_206.t2;
    gpr[11] = returned_206.t3;
    gpr[12] = returned_206.t4;
    gpr[13] = returned_206.t5;
    gpr[14] = returned_206.t6;
    gpr[15] = returned_206.t7;
    gpr[24] = returned_206.t8;
    gpr[25] = returned_206.t9;
    gpr[4] = gpr[2] | 0u;
    int take_branch_209 = (gpr[4] ^ 0x80000000u) <= 0x80000000u;
    gpr[4] = gpr[4] << 11u;
    if (take_branch_209) {
        goto block_198;
    }
    gpr[4] = 0u + gpr[4];
    gpr[17] = gpr[17] + gpr[4];
    goto block_198;
    block_214: ;
    gpr[31] = 0x08914b68u;
    const uint32_t arguments_214[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_214;
    environment->call(memory->context, 0x089a5118u, 0x08914b68u, sp, arguments_214, &returned_214);
    gpr[1] = returned_214.at;
    gpr[2] = returned_214.v0;
    gpr[3] = returned_214.v1;
    gpr[4] = returned_214.a0;
    gpr[5] = returned_214.a1;
    gpr[6] = returned_214.a2;
    gpr[7] = returned_214.a3;
    gpr[8] = returned_214.t0;
    gpr[9] = returned_214.t1;
    gpr[10] = returned_214.t2;
    gpr[11] = returned_214.t3;
    gpr[12] = returned_214.t4;
    gpr[13] = returned_214.t5;
    gpr[14] = returned_214.t6;
    gpr[15] = returned_214.t7;
    gpr[24] = returned_214.t8;
    gpr[25] = returned_214.t9;
    goto block_198;
    block_218: ;
    gpr[31] = 0x08914b78u;
    gpr[5] = gpr[20] | 0u;
    const uint32_t arguments_218[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_218;
    environment->call(memory->context, 0x089139b0u, 0x08914b78u, sp, arguments_218, &returned_218);
    gpr[1] = returned_218.at;
    gpr[2] = returned_218.v0;
    gpr[3] = returned_218.v1;
    gpr[4] = returned_218.a0;
    gpr[5] = returned_218.a1;
    gpr[6] = returned_218.a2;
    gpr[7] = returned_218.a3;
    gpr[8] = returned_218.t0;
    gpr[9] = returned_218.t1;
    gpr[10] = returned_218.t2;
    gpr[11] = returned_218.t3;
    gpr[12] = returned_218.t4;
    gpr[13] = returned_218.t5;
    gpr[14] = returned_218.t6;
    gpr[15] = returned_218.t7;
    gpr[24] = returned_218.t8;
    gpr[25] = returned_218.t9;
    gpr[4] = gpr[23] | 0u;
    block_221: ;
    gpr[31] = 0x08914b84u;
    gpr[5] = 0u | 0x1u;
    const uint32_t arguments_221[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_221;
    environment->call(memory->context, 0x089226a4u, 0x08914b84u, sp, arguments_221, &returned_221);
    gpr[1] = returned_221.at;
    gpr[2] = returned_221.v0;
    gpr[3] = returned_221.v1;
    gpr[4] = returned_221.a0;
    gpr[5] = returned_221.a1;
    gpr[6] = returned_221.a2;
    gpr[7] = returned_221.a3;
    gpr[8] = returned_221.t0;
    gpr[9] = returned_221.t1;
    gpr[10] = returned_221.t2;
    gpr[11] = returned_221.t3;
    gpr[12] = returned_221.t4;
    gpr[13] = returned_221.t5;
    gpr[14] = returned_221.t6;
    gpr[15] = returned_221.t7;
    gpr[24] = returned_221.t8;
    gpr[25] = returned_221.t9;
    gpr[16] = memory->read(memory->context, gpr[18] + (208u), 4u);
    gpr[16] = gpr[16] + (1u);
    goto block_33;
    block_226: ;
    gpr[4] = memory->read(memory->context, gpr[18] + (0u), 4u);
    goto block_228;
    block_228: ;
    gpr[5] = 0u | 0x1u;
    int take_branch_229 = gpr[4] != gpr[5];
    if (take_branch_229) {
        memory->write(memory->context, gpr[18] + 0x18u, 1u, 0u & 0xffu);
        goto block_235;
    }
    gpr[5] = memory->read(memory->context, gpr[20] + (4u), 4u);
    gpr[31] = 0x08914bb0u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_232[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_232;
    environment->call(memory->context, 0x0891285cu, 0x08914bb0u, sp, arguments_232, &returned_232);
    gpr[1] = returned_232.at;
    gpr[2] = returned_232.v0;
    gpr[3] = returned_232.v1;
    gpr[4] = returned_232.a0;
    gpr[5] = returned_232.a1;
    gpr[6] = returned_232.a2;
    gpr[7] = returned_232.a3;
    gpr[8] = returned_232.t0;
    gpr[9] = returned_232.t1;
    gpr[10] = returned_232.t2;
    gpr[11] = returned_232.t3;
    gpr[12] = returned_232.t4;
    gpr[13] = returned_232.t5;
    gpr[14] = returned_232.t6;
    gpr[15] = returned_232.t7;
    gpr[24] = returned_232.t8;
    gpr[25] = returned_232.t9;
    memory->write(memory->context, gpr[18] + 0x18u, 1u, 0u & 0xffu);
    block_235: ;
    gpr[2] = gpr[16] | 0u;
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
    (void)memory->read(memory->context, sp + 92u, 4u);
    return gpr[2];
}

uint32_t mhx_088aa9e0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_485 = 0u;
    uint32_t visits_526 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, fpr[20]);
    gpr[5] = gpr[4] < 0x0000000au;
    memory->write(memory->context, sp + 24u, 4u, gpr[17]);
    memory->write(memory->context, sp + 28u, 4u, gpr[18]);
    memory->write(memory->context, sp + 32u, 4u, gpr[19]);
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    int take_branch_10 = gpr[5] == 0u;
    if (take_branch_10) {
        goto block_577;
    }
    gpr[4] = gpr[4] << 2u;
    gpr[1] = 0x089a0000u;
    gpr[1] = gpr[1] + gpr[4];
    gpr[1] = memory->read(memory->context, gpr[1] + (29816u), 4u);
    uint32_t switch_target_16 = gpr[1];
    gpr[4] = ((gpr[4] ^ 0x80000000u) >> 2u) - (0x80000000u >> 2u);
    switch (switch_target_16) {
    case 0x088aaa28u: goto block_18;
    case 0x088aaa74u: goto block_37;
    case 0x088aaaa4u: goto block_49;
    case 0x088aad7cu: goto block_231;
    case 0x088aaf40u: goto block_344;
    case 0x088aaf7cu: goto block_359;
    case 0x088ab000u: goto block_392;
    case 0x088ab078u: goto block_422;
    case 0x088ab0ccu: goto block_443;
    case 0x088ab110u: goto block_460;
    default: abort();
    }
    block_18: ;
    gpr[5] = 0x08a20000u;
    gpr[5] = gpr[5] + (30784u);
    gpr[5] = (memory->read(memory->context, gpr[5] + (12u), 1u) & 0xffu);
    gpr[4] = 0u | 0x8u;
    int take_branch_22 = gpr[5] != gpr[4];
    if (take_branch_22) {
        goto block_30;
    }
    gpr[31] = 0x088aaa48u;
    gpr[4] = 0u | 0x1u;
    const uint32_t arguments_24[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_24;
    mhx_floating_registers floating_in_24;
    memcpy(floating_in_24.fpr, fpr, sizeof fpr);
    floating_in_24.condition = condition;
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x08955450u, 0x088aaa48u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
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
    memory->write(memory->context, gpr[16] + 0x70u, 4u, gpr[2]);
    gpr[4] = gpr[4] + (1u);
    goto block_35;
    block_30: ;
    gpr[31] = 0x088aaa60u;
    gpr[4] = 0u | 0x3u;
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    mhx_floating_registers floating_in_30;
    memcpy(floating_in_30.fpr, fpr, sizeof fpr);
    floating_in_30.condition = condition;
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x08955450u, 0x088aaa60u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x70u, 4u, gpr[2]);
    gpr[4] = gpr[4] + (1u);
    block_35: ;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_577;
    block_37: ;
    gpr[5] = 0x08a20000u;
    gpr[5] = gpr[5] + (30784u);
    gpr[5] = memory->read(memory->context, gpr[5] + (24u), 4u);
    gpr[5] = gpr[5] & 0x2u;
    int take_branch_41 = gpr[5] == 0u;
    gpr[5] = 0x42700000u;
    if (take_branch_41) {
        goto block_577;
    }
    fpr[12] = gpr[5];
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, 0u & 0xffu);
    goto block_577;
    block_49: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (39u), 1u) & 0xffu);
    gpr[5] = gpr[4] < 0x00000005u;
    int take_branch_51 = gpr[5] == 0u;
    gpr[5] = 0x4f000000u;
    if (take_branch_51) {
        goto block_577;
    }
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    fpr[20] = gpr[5];
    gpr[17] = 0x089f0000u;
    gpr[1] = 0u + (1u);
    int take_branch_57 = gpr[4] == gpr[1];
    gpr[1] = 0u + (2u);
    if (take_branch_57) {
        goto block_93;
    }
    int take_branch_59 = gpr[4] == gpr[1];
    gpr[1] = 0u + (3u);
    if (take_branch_59) {
        goto block_93;
    }
    int take_branch_61 = gpr[4] == gpr[1];
    gpr[1] = 0u + (4u);
    if (take_branch_61) {
        goto block_93;
    }
    int take_branch_63 = gpr[4] == gpr[1];
    if (take_branch_63) {
        goto block_93;
    }
    fpr[12] = memory->read(memory->context, gpr[17] + 0xfffff680u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[20]);
    int take_branch_69 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_69) {
        goto block_76;
    }
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[13]));
    gpr[5] = fpr[12];
    gpr[5] = gpr[5] < 0x00000001u;
    gpr[5] = gpr[5] & 0xffu;
    goto block_83;
    block_76: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[20]));
    gpr[5] = 0x80000000u;
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[6] = fpr[12];
    gpr[5] = gpr[6] + gpr[5];
    gpr[5] = gpr[5] < 0x00000001u;
    gpr[5] = gpr[5] & 0xffu;
    block_83: ;
    int take_branch_83 = gpr[5] == 0u;
    if (take_branch_83) {
        goto block_577;
    }
    fpr[12] = 0u;
    gpr[5] = 0x42480000u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    fpr[12] = gpr[5];
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x14u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, gpr[4] & 0xffu);
    goto block_577;
    block_93: ;
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[20]);
    int take_branch_95 = condition == 0u;
    if (take_branch_95) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[20]));
        goto block_102;
    }
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[13]));
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_108;
    block_102: ;
    gpr[4] = 0x80000000u;
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_108: ;
    int take_branch_108 = gpr[4] == 0u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_108) {
        goto block_118;
    }
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[4] & 0xffu);
    gpr[5] = 0x00030000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088aabacu;
    gpr[5] = gpr[5] + (100u);
    const uint32_t arguments_113[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_113;
    mhx_floating_registers floating_in_113;
    memcpy(floating_in_113.fpr, fpr, sizeof fpr);
    floating_in_113.condition = condition;
    mhx_floating_return floating_out_113;
    environment->call(memory->context, 0x08804544u, 0x088aabacu, sp, arguments_113, &floating_in_113, &returned_113, &floating_out_113);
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
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x14u, 4u);
    goto block_139;
    block_118: ;
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[20]);
    int take_branch_120 = condition == 0u;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x14u, 4u);
    if (take_branch_120) {
        goto block_128;
    }
    fpr[14] = mhx_trunc_word(mhx_float32(fpr[13]));
    gpr[4] = fpr[14];
    gpr[4] = gpr[4] ^ 0x8u;
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_136;
    block_128: ;
    fpr[14] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[20]));
    gpr[4] = 0x80000000u;
    fpr[14] = mhx_trunc_word(mhx_float32(fpr[14]));
    gpr[5] = fpr[14];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] ^ 0x8u;
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_136: ;
    int take_branch_136 = gpr[4] == 0u;
    if (take_branch_136) {
        fpr[14] = memory->read(memory->context, gpr[17] + 0xfffff680u, 4u);
        goto block_140;
    }
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, 0u & 0xffu);
    block_139: ;
    fpr[14] = memory->read(memory->context, gpr[17] + 0xfffff680u, 4u);
    block_140: ;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[14]));
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[20]);
    int take_branch_143 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_143) {
        goto block_148;
    }
    fpr[13] = mhx_trunc_word(mhx_float32(fpr[13]));
    gpr[4] = fpr[13];
    goto block_153;
    block_148: ;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[20]));
    gpr[4] = 0x80000000u;
    fpr[13] = mhx_trunc_word(mhx_float32(fpr[13]));
    gpr[5] = fpr[13];
    gpr[4] = gpr[5] + gpr[4];
    block_153: ;
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_155 = condition == 0u;
    if (take_branch_155) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
        goto block_163;
    }
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[5] = fpr[12];
    gpr[4] = gpr[4] ^ gpr[5];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_170;
    block_163: ;
    gpr[5] = 0x80000000u;
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[6] = fpr[12];
    gpr[5] = gpr[6] + gpr[5];
    gpr[4] = gpr[4] ^ gpr[5];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_170: ;
    int take_branch_170 = gpr[4] == 0u;
    if (take_branch_170) {
        goto block_577;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (39u), 1u) & 0xffu);
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    int take_branch_174 = gpr[5] == 0u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_174) {
        goto block_185;
    }
    int take_branch_176 = (gpr[4] ^ 0x80000000u) <= 0x80000000u;
    gpr[4] = gpr[4] + (1u);
    if (take_branch_176) {
        goto block_577;
    }
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x27u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    gpr[4] = 0x41f00000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x14u, 4u, fpr[12]);
    goto block_577;
    block_185: ;
    int take_branch_185 = gpr[5] != 0u;
    if (take_branch_185) {
        gpr[4] = gpr[4] + (1u);
        goto block_193;
    }
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000004u;
    int take_branch_188 = gpr[4] != 0u;
    gpr[4] = 0x08a20000u;
    if (take_branch_188) {
        goto block_200;
    }
    goto block_577;
    block_193: ;
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x27u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    gpr[4] = 0x41f00000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x14u, 4u, fpr[12]);
    goto block_577;
    block_200: ;
    gpr[4] = gpr[4] + (30784u);
    gpr[31] = 0x088aad0cu;
    gpr[4] = gpr[4] + (56u);
    const uint32_t arguments_201[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_201;
    mhx_floating_registers floating_in_201;
    memcpy(floating_in_201.fpr, fpr, sizeof fpr);
    floating_in_201.condition = condition;
    mhx_floating_return floating_out_201;
    environment->call(memory->context, 0x08922efcu, 0x088aad0cu, sp, arguments_201, &floating_in_201, &returned_201, &floating_out_201);
    memcpy(fpr, floating_out_201.fpr, sizeof floating_out_201.fpr);
    condition = floating_out_201.condition;
    gpr[1] = returned_201.at;
    gpr[2] = returned_201.v0;
    gpr[3] = returned_201.v1;
    gpr[4] = returned_201.a0;
    gpr[5] = returned_201.a1;
    gpr[6] = returned_201.a2;
    gpr[7] = returned_201.a3;
    gpr[8] = returned_201.t0;
    gpr[9] = returned_201.t1;
    gpr[10] = returned_201.t2;
    gpr[11] = returned_201.t3;
    gpr[12] = returned_201.t4;
    gpr[13] = returned_201.t5;
    gpr[14] = returned_201.t6;
    gpr[15] = returned_201.t7;
    gpr[24] = returned_201.t8;
    gpr[25] = returned_201.t9;
    gpr[4] = gpr[2] & 0x1u;
    int take_branch_204 = gpr[4] != 0u;
    gpr[5] = 0x00030000u;
    if (take_branch_204) {
        goto block_214;
    }
    gpr[5] = 0x00030000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088aad28u;
    gpr[5] = gpr[5] + (90u);
    const uint32_t arguments_208[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_208;
    mhx_floating_registers floating_in_208;
    memcpy(floating_in_208.fpr, fpr, sizeof fpr);
    floating_in_208.condition = condition;
    mhx_floating_return floating_out_208;
    environment->call(memory->context, 0x08804544u, 0x088aad28u, sp, arguments_208, &floating_in_208, &returned_208, &floating_out_208);
    memcpy(fpr, floating_out_208.fpr, sizeof floating_out_208.fpr);
    condition = floating_out_208.condition;
    gpr[1] = returned_208.at;
    gpr[2] = returned_208.v0;
    gpr[3] = returned_208.v1;
    gpr[4] = returned_208.a0;
    gpr[5] = returned_208.a1;
    gpr[6] = returned_208.a2;
    gpr[7] = returned_208.a3;
    gpr[8] = returned_208.t0;
    gpr[9] = returned_208.t1;
    gpr[10] = returned_208.t2;
    gpr[11] = returned_208.t3;
    gpr[12] = returned_208.t4;
    gpr[13] = returned_208.t5;
    gpr[14] = returned_208.t6;
    gpr[15] = returned_208.t7;
    gpr[24] = returned_208.t8;
    gpr[25] = returned_208.t9;
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    gpr[5] = (memory->read(memory->context, gpr[4] + (37u), 1u) & 0xffu);
    gpr[5] = gpr[5] + (1u);
    goto block_220;
    block_214: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088aad44u;
    gpr[5] = gpr[5] + (91u);
    const uint32_t arguments_215[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_215;
    mhx_floating_registers floating_in_215;
    memcpy(floating_in_215.fpr, fpr, sizeof fpr);
    floating_in_215.condition = condition;
    mhx_floating_return floating_out_215;
    environment->call(memory->context, 0x08804544u, 0x088aad44u, sp, arguments_215, &floating_in_215, &returned_215, &floating_out_215);
    memcpy(fpr, floating_out_215.fpr, sizeof floating_out_215.fpr);
    condition = floating_out_215.condition;
    gpr[1] = returned_215.at;
    gpr[2] = returned_215.v0;
    gpr[3] = returned_215.v1;
    gpr[4] = returned_215.a0;
    gpr[5] = returned_215.a1;
    gpr[6] = returned_215.a2;
    gpr[7] = returned_215.a3;
    gpr[8] = returned_215.t0;
    gpr[9] = returned_215.t1;
    gpr[10] = returned_215.t2;
    gpr[11] = returned_215.t3;
    gpr[12] = returned_215.t4;
    gpr[13] = returned_215.t5;
    gpr[14] = returned_215.t6;
    gpr[15] = returned_215.t7;
    gpr[24] = returned_215.t8;
    gpr[25] = returned_215.t9;
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    gpr[5] = (memory->read(memory->context, gpr[4] + (37u), 1u) & 0xffu);
    gpr[5] = gpr[5] + (1u);
    block_220: ;
    memory->write(memory->context, gpr[4] + 0x25u, 1u, gpr[5] & 0xffu);
    fpr[12] = 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    gpr[5] = 0x42700000u;
    fpr[12] = gpr[5];
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x14u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, 0u & 0xffu);
    goto block_577;
    block_231: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[20] = gpr[4];
    gpr[5] = memory->read(memory->context, gpr[16] + (196u), 4u);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_237 = condition == 0u;
    gpr[17] = 0x089f0000u;
    if (take_branch_237) {
        goto block_244;
    }
    fpr[13] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[4] = fpr[13];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_251;
    block_244: ;
    fpr[13] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    gpr[4] = 0x80000000u;
    fpr[13] = mhx_trunc_word(mhx_float32(fpr[13]));
    gpr[6] = fpr[13];
    gpr[4] = gpr[6] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_251: ;
    int take_branch_251 = gpr[4] == 0u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_251) {
        goto block_254;
    }
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[4] & 0xffu);
    block_254: ;
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_256 = condition == 0u;
    if (take_branch_256) {
        fpr[13] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
        goto block_263;
    }
    fpr[13] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[4] = fpr[13];
    gpr[4] = gpr[4] < 0x0000000cu;
    gpr[4] = gpr[4] & 0xffu;
    goto block_269;
    block_263: ;
    gpr[4] = 0x80000000u;
    fpr[13] = mhx_trunc_word(mhx_float32(fpr[13]));
    gpr[6] = fpr[13];
    gpr[4] = gpr[6] + gpr[4];
    gpr[4] = gpr[4] < 0x0000000cu;
    gpr[4] = gpr[4] & 0xffu;
    block_269: ;
    int take_branch_269 = gpr[4] == 0u;
    gpr[4] = gpr[5] | 0u;
    if (take_branch_269) {
        goto block_296;
    }
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_273 = condition == 0u;
    gpr[4] = 0u | 0xeu;
    if (take_branch_273) {
        goto block_280;
    }
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[6] = fpr[12];
    gpr[4] = gpr[4] - gpr[6];
    gpr[4] = gpr[4] & 0xffu;
    goto block_287;
    block_280: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    gpr[6] = 0x80000000u;
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[7] = fpr[12];
    gpr[6] = gpr[7] + gpr[6];
    gpr[4] = gpr[4] - gpr[6];
    gpr[4] = gpr[4] & 0xffu;
    block_287: ;
    gpr[6] = gpr[4] | 0u;
    gpr[4] = gpr[5] | 0u;
    gpr[31] = 0x088aae6cu;
    gpr[5] = gpr[6] | 0u;
    const uint32_t arguments_289[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_289;
    mhx_floating_registers floating_in_289;
    memcpy(floating_in_289.fpr, fpr, sizeof fpr);
    floating_in_289.condition = condition;
    mhx_floating_return floating_out_289;
    environment->call(memory->context, 0x08960420u, 0x088aae6cu, sp, arguments_289, &floating_in_289, &returned_289, &floating_out_289);
    memcpy(fpr, floating_out_289.fpr, sizeof floating_out_289.fpr);
    condition = floating_out_289.condition;
    gpr[1] = returned_289.at;
    gpr[2] = returned_289.v0;
    gpr[3] = returned_289.v1;
    gpr[4] = returned_289.a0;
    gpr[5] = returned_289.a1;
    gpr[6] = returned_289.a2;
    gpr[7] = returned_289.a3;
    gpr[8] = returned_289.t0;
    gpr[9] = returned_289.t1;
    gpr[10] = returned_289.t2;
    gpr[11] = returned_289.t3;
    gpr[12] = returned_289.t4;
    gpr[13] = returned_289.t5;
    gpr[14] = returned_289.t6;
    gpr[15] = returned_289.t7;
    gpr[24] = returned_289.t8;
    gpr[25] = returned_289.t9;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    fpr[14] = memory->read(memory->context, gpr[17] + 0xfffff680u, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x14u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[14]));
    goto block_302;
    block_296: ;
    gpr[31] = 0x088aae88u;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_296[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_296;
    mhx_floating_registers floating_in_296;
    memcpy(floating_in_296.fpr, fpr, sizeof fpr);
    floating_in_296.condition = condition;
    mhx_floating_return floating_out_296;
    environment->call(memory->context, 0x08960420u, 0x088aae88u, sp, arguments_296, &floating_in_296, &returned_296, &floating_out_296);
    memcpy(fpr, floating_out_296.fpr, sizeof floating_out_296.fpr);
    condition = floating_out_296.condition;
    gpr[1] = returned_296.at;
    gpr[2] = returned_296.v0;
    gpr[3] = returned_296.v1;
    gpr[4] = returned_296.a0;
    gpr[5] = returned_296.a1;
    gpr[6] = returned_296.a2;
    gpr[7] = returned_296.a3;
    gpr[8] = returned_296.t0;
    gpr[9] = returned_296.t1;
    gpr[10] = returned_296.t2;
    gpr[11] = returned_296.t3;
    gpr[12] = returned_296.t4;
    gpr[13] = returned_296.t5;
    gpr[14] = returned_296.t6;
    gpr[15] = returned_296.t7;
    gpr[24] = returned_296.t8;
    gpr[25] = returned_296.t9;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    fpr[14] = memory->read(memory->context, gpr[17] + 0xfffff680u, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x14u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[14]));
    block_302: ;
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_304 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    if (take_branch_304) {
        goto block_309;
    }
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[4] = fpr[12];
    goto block_314;
    block_309: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    gpr[4] = 0x80000000u;
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    block_314: ;
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[20]);
    int take_branch_316 = condition == 0u;
    if (take_branch_316) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[20]));
        goto block_324;
    }
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[13]));
    gpr[5] = fpr[12];
    gpr[4] = gpr[4] ^ gpr[5];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_331;
    block_324: ;
    gpr[5] = 0x80000000u;
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[6] = fpr[12];
    gpr[5] = gpr[6] + gpr[5];
    gpr[4] = gpr[4] ^ gpr[5];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_331: ;
    int take_branch_331 = gpr[4] == 0u;
    gpr[4] = 0u | 0x5u;
    if (take_branch_331) {
        goto block_577;
    }
    memory->write(memory->context, gpr[16] + 0xe4u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x32u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x088aaf2cu;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_337[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_337;
    mhx_floating_registers floating_in_337;
    memcpy(floating_in_337.fpr, fpr, sizeof fpr);
    floating_in_337.condition = condition;
    mhx_floating_return floating_out_337;
    environment->call(memory->context, 0x0880701cu, 0x088aaf2cu, sp, arguments_337, &floating_in_337, &returned_337, &floating_out_337);
    memcpy(fpr, floating_out_337.fpr, sizeof floating_out_337.fpr);
    condition = floating_out_337.condition;
    gpr[1] = returned_337.at;
    gpr[2] = returned_337.v0;
    gpr[3] = returned_337.v1;
    gpr[4] = returned_337.a0;
    gpr[5] = returned_337.a1;
    gpr[6] = returned_337.a2;
    gpr[7] = returned_337.a3;
    gpr[8] = returned_337.t0;
    gpr[9] = returned_337.t1;
    gpr[10] = returned_337.t2;
    gpr[11] = returned_337.t3;
    gpr[12] = returned_337.t4;
    gpr[13] = returned_337.t5;
    gpr[14] = returned_337.t6;
    gpr[15] = returned_337.t7;
    gpr[24] = returned_337.t8;
    gpr[25] = returned_337.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0xe4u, 1u, 0u & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_577;
    block_344: ;
    gpr[31] = 0x088aaf48u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_344[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_344;
    mhx_floating_registers floating_in_344;
    memcpy(floating_in_344.fpr, fpr, sizeof fpr);
    floating_in_344.condition = condition;
    mhx_floating_return floating_out_344;
    environment->call(memory->context, 0x088078bcu, 0x088aaf48u, sp, arguments_344, &floating_in_344, &returned_344, &floating_out_344);
    memcpy(fpr, floating_out_344.fpr, sizeof floating_out_344.fpr);
    condition = floating_out_344.condition;
    gpr[1] = returned_344.at;
    gpr[2] = returned_344.v0;
    gpr[3] = returned_344.v1;
    gpr[4] = returned_344.a0;
    gpr[5] = returned_344.a1;
    gpr[6] = returned_344.a2;
    gpr[7] = returned_344.a3;
    gpr[8] = returned_344.t0;
    gpr[9] = returned_344.t1;
    gpr[10] = returned_344.t2;
    gpr[11] = returned_344.t3;
    gpr[12] = returned_344.t4;
    gpr[13] = returned_344.t5;
    gpr[14] = returned_344.t6;
    gpr[15] = returned_344.t7;
    gpr[24] = returned_344.t8;
    gpr[25] = returned_344.t9;
    gpr[4] = gpr[2] & 0x1000u;
    int take_branch_347 = gpr[4] == 0u;
    if (take_branch_347) {
        goto block_577;
    }
    fpr[12] = 0u;
    gpr[4] = 0xbd990000u;
    gpr[4] = gpr[4] | 0x999au;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    fpr[12] = gpr[4];
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_577;
    block_359: ;
    gpr[31] = 0x088aaf84u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_359[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_359;
    mhx_floating_registers floating_in_359;
    memcpy(floating_in_359.fpr, fpr, sizeof fpr);
    floating_in_359.condition = condition;
    mhx_floating_return floating_out_359;
    environment->call(memory->context, 0x088040d8u, 0x088aaf84u, sp, arguments_359, &floating_in_359, &returned_359, &floating_out_359);
    memcpy(fpr, floating_out_359.fpr, sizeof floating_out_359.fpr);
    condition = floating_out_359.condition;
    gpr[1] = returned_359.at;
    gpr[2] = returned_359.v0;
    gpr[3] = returned_359.v1;
    gpr[4] = returned_359.a0;
    gpr[5] = returned_359.a1;
    gpr[6] = returned_359.a2;
    gpr[7] = returned_359.a3;
    gpr[8] = returned_359.t0;
    gpr[9] = returned_359.t1;
    gpr[10] = returned_359.t2;
    gpr[11] = returned_359.t3;
    gpr[12] = returned_359.t4;
    gpr[13] = returned_359.t5;
    gpr[14] = returned_359.t6;
    gpr[15] = returned_359.t7;
    gpr[24] = returned_359.t8;
    gpr[25] = returned_359.t9;
    gpr[31] = 0x088aaf8cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_361[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_361;
    mhx_floating_registers floating_in_361;
    memcpy(floating_in_361.fpr, fpr, sizeof fpr);
    floating_in_361.condition = condition;
    mhx_floating_return floating_out_361;
    environment->call(memory->context, 0x0880e1d0u, 0x088aaf8cu, sp, arguments_361, &floating_in_361, &returned_361, &floating_out_361);
    memcpy(fpr, floating_out_361.fpr, sizeof floating_out_361.fpr);
    condition = floating_out_361.condition;
    gpr[1] = returned_361.at;
    gpr[2] = returned_361.v0;
    gpr[3] = returned_361.v1;
    gpr[4] = returned_361.a0;
    gpr[5] = returned_361.a1;
    gpr[6] = returned_361.a2;
    gpr[7] = returned_361.a3;
    gpr[8] = returned_361.t0;
    gpr[9] = returned_361.t1;
    gpr[10] = returned_361.t2;
    gpr[11] = returned_361.t3;
    gpr[12] = returned_361.t4;
    gpr[13] = returned_361.t5;
    gpr[14] = returned_361.t6;
    gpr[15] = returned_361.t7;
    gpr[24] = returned_361.t8;
    gpr[25] = returned_361.t9;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & 0x2u;
    int take_branch_365 = gpr[4] == 0u;
    gpr[5] = 0x00030000u;
    if (take_branch_365) {
        goto block_577;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088aafa8u;
    gpr[5] = gpr[5] + (97u);
    const uint32_t arguments_368[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_368;
    mhx_floating_registers floating_in_368;
    memcpy(floating_in_368.fpr, fpr, sizeof fpr);
    floating_in_368.condition = condition;
    mhx_floating_return floating_out_368;
    environment->call(memory->context, 0x08804544u, 0x088aafa8u, sp, arguments_368, &floating_in_368, &returned_368, &floating_out_368);
    memcpy(fpr, floating_out_368.fpr, sizeof floating_out_368.fpr);
    condition = floating_out_368.condition;
    gpr[1] = returned_368.at;
    gpr[2] = returned_368.v0;
    gpr[3] = returned_368.v1;
    gpr[4] = returned_368.a0;
    gpr[5] = returned_368.a1;
    gpr[6] = returned_368.a2;
    gpr[7] = returned_368.a3;
    gpr[8] = returned_368.t0;
    gpr[9] = returned_368.t1;
    gpr[10] = returned_368.t2;
    gpr[11] = returned_368.t3;
    gpr[12] = returned_368.t4;
    gpr[13] = returned_368.t5;
    gpr[14] = returned_368.t6;
    gpr[15] = returned_368.t7;
    gpr[24] = returned_368.t8;
    gpr[25] = returned_368.t9;
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088aafb8u;
    gpr[5] = gpr[5] + (36u);
    const uint32_t arguments_372[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_372;
    mhx_floating_registers floating_in_372;
    memcpy(floating_in_372.fpr, fpr, sizeof fpr);
    floating_in_372.condition = condition;
    mhx_floating_return floating_out_372;
    environment->call(memory->context, 0x08804544u, 0x088aafb8u, sp, arguments_372, &floating_in_372, &returned_372, &floating_out_372);
    memcpy(fpr, floating_out_372.fpr, sizeof floating_out_372.fpr);
    condition = floating_out_372.condition;
    gpr[1] = returned_372.at;
    gpr[2] = returned_372.v0;
    gpr[3] = returned_372.v1;
    gpr[4] = returned_372.a0;
    gpr[5] = returned_372.a1;
    gpr[6] = returned_372.a2;
    gpr[7] = returned_372.a3;
    gpr[8] = returned_372.t0;
    gpr[9] = returned_372.t1;
    gpr[10] = returned_372.t2;
    gpr[11] = returned_372.t3;
    gpr[12] = returned_372.t4;
    gpr[13] = returned_372.t5;
    gpr[14] = returned_372.t6;
    gpr[15] = returned_372.t7;
    gpr[24] = returned_372.t8;
    gpr[25] = returned_372.t9;
    gpr[6] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = gpr[16] + (44u);
    gpr[31] = 0x088aafc8u;
    gpr[4] = 0u | 0x49u;
    const uint32_t arguments_376[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_376;
    mhx_floating_registers floating_in_376;
    memcpy(floating_in_376.fpr, fpr, sizeof fpr);
    floating_in_376.condition = condition;
    mhx_floating_return floating_out_376;
    environment->call(memory->context, 0x0894dd34u, 0x088aafc8u, sp, arguments_376, &floating_in_376, &returned_376, &floating_out_376);
    memcpy(fpr, floating_out_376.fpr, sizeof floating_out_376.fpr);
    condition = floating_out_376.condition;
    gpr[1] = returned_376.at;
    gpr[2] = returned_376.v0;
    gpr[3] = returned_376.v1;
    gpr[4] = returned_376.a0;
    gpr[5] = returned_376.a1;
    gpr[6] = returned_376.a2;
    gpr[7] = returned_376.a3;
    gpr[8] = returned_376.t0;
    gpr[9] = returned_376.t1;
    gpr[10] = returned_376.t2;
    gpr[11] = returned_376.t3;
    gpr[12] = returned_376.t4;
    gpr[13] = returned_376.t5;
    gpr[14] = returned_376.t6;
    gpr[15] = returned_376.t7;
    gpr[24] = returned_376.t8;
    gpr[25] = returned_376.t9;
    gpr[4] = 0x08a20000u;
    fpr[12] = 0u;
    gpr[4] = gpr[4] + (30784u);
    memory->write(memory->context, gpr[4] + 0xd0u, 4u, fpr[12]);
    gpr[5] = 0x3f800000u;
    fpr[12] = gpr[5];
    gpr[5] = 0x41800000u;
    memory->write(memory->context, gpr[4] + 0xd4u, 4u, fpr[12]);
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[4] + 0xd8u, 4u, fpr[12]);
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_577;
    block_392: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    int take_branch_393 = gpr[4] == 0u;
    gpr[4] = 0x08a20000u;
    if (take_branch_393) {
        goto block_577;
    }
    gpr[4] = gpr[4] + (30784u);
    gpr[6] = (memory->read(memory->context, gpr[4] + (12u), 1u) & 0xffu);
    gpr[5] = 0u | 0x8u;
    int take_branch_398 = gpr[6] != gpr[5];
    if (take_branch_398) {
        gpr[4] = 0x08a30000u;
        goto block_409;
    }
    gpr[4] = memory->read(memory->context, gpr[4] + (24u), 4u);
    gpr[4] = gpr[4] & 0x4u;
    int take_branch_402 = gpr[4] != 0u;
    gpr[4] = 0x08a30000u;
    if (take_branch_402) {
        goto block_409;
    }
    gpr[4] = 0x08a30000u;
    gpr[5] = 0u | 0u;
    gpr[31] = 0x088ab040u;
    gpr[4] = gpr[4] + (8760u);
    const uint32_t arguments_406[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_406;
    mhx_floating_registers floating_in_406;
    memcpy(floating_in_406.fpr, fpr, sizeof fpr);
    floating_in_406.condition = condition;
    mhx_floating_return floating_out_406;
    environment->call(memory->context, 0x08815214u, 0x088ab040u, sp, arguments_406, &floating_in_406, &returned_406, &floating_out_406);
    memcpy(fpr, floating_out_406.fpr, sizeof floating_out_406.fpr);
    condition = floating_out_406.condition;
    gpr[1] = returned_406.at;
    gpr[2] = returned_406.v0;
    gpr[3] = returned_406.v1;
    gpr[4] = returned_406.a0;
    gpr[5] = returned_406.a1;
    gpr[6] = returned_406.a2;
    gpr[7] = returned_406.a3;
    gpr[8] = returned_406.t0;
    gpr[9] = returned_406.t1;
    gpr[10] = returned_406.t2;
    gpr[11] = returned_406.t3;
    gpr[12] = returned_406.t4;
    gpr[13] = returned_406.t5;
    gpr[14] = returned_406.t6;
    gpr[15] = returned_406.t7;
    gpr[24] = returned_406.t8;
    gpr[25] = returned_406.t9;
    gpr[4] = 0x08a30000u;
    block_409: ;
    memory->write(memory->context, gpr[16] + 0x314u, 2u, 0u & 0xffffu);
    gpr[5] = gpr[16] | 0u;
    gpr[31] = 0x088ab054u;
    gpr[4] = gpr[4] + (9184u);
    const uint32_t arguments_411[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_411;
    mhx_floating_registers floating_in_411;
    memcpy(floating_in_411.fpr, fpr, sizeof fpr);
    floating_in_411.condition = condition;
    mhx_floating_return floating_out_411;
    environment->call(memory->context, 0x0881e8acu, 0x088ab054u, sp, arguments_411, &floating_in_411, &returned_411, &floating_out_411);
    memcpy(fpr, floating_out_411.fpr, sizeof floating_out_411.fpr);
    condition = floating_out_411.condition;
    gpr[1] = returned_411.at;
    gpr[2] = returned_411.v0;
    gpr[3] = returned_411.v1;
    gpr[4] = returned_411.a0;
    gpr[5] = returned_411.a1;
    gpr[6] = returned_411.a2;
    gpr[7] = returned_411.a3;
    gpr[8] = returned_411.t0;
    gpr[9] = returned_411.t1;
    gpr[10] = returned_411.t2;
    gpr[11] = returned_411.t3;
    gpr[12] = returned_411.t4;
    gpr[13] = returned_411.t5;
    gpr[14] = returned_411.t6;
    gpr[15] = returned_411.t7;
    gpr[24] = returned_411.t8;
    gpr[25] = returned_411.t9;
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x33u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x088ab068u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_416[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_416;
    mhx_floating_registers floating_in_416;
    memcpy(floating_in_416.fpr, fpr, sizeof fpr);
    floating_in_416.condition = condition;
    mhx_floating_return floating_out_416;
    environment->call(memory->context, 0x0880701cu, 0x088ab068u, sp, arguments_416, &floating_in_416, &returned_416, &floating_out_416);
    memcpy(fpr, floating_out_416.fpr, sizeof floating_out_416.fpr);
    condition = floating_out_416.condition;
    gpr[1] = returned_416.at;
    gpr[2] = returned_416.v0;
    gpr[3] = returned_416.v1;
    gpr[4] = returned_416.a0;
    gpr[5] = returned_416.a1;
    gpr[6] = returned_416.a2;
    gpr[7] = returned_416.a3;
    gpr[8] = returned_416.t0;
    gpr[9] = returned_416.t1;
    gpr[10] = returned_416.t2;
    gpr[11] = returned_416.t3;
    gpr[12] = returned_416.t4;
    gpr[13] = returned_416.t5;
    gpr[14] = returned_416.t6;
    gpr[15] = returned_416.t7;
    gpr[24] = returned_416.t8;
    gpr[25] = returned_416.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_577;
    block_422: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    int take_branch_423 = gpr[4] == 0u;
    gpr[5] = 0x00030000u;
    if (take_branch_423) {
        goto block_577;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088ab090u;
    gpr[5] = gpr[5] + (102u);
    const uint32_t arguments_426[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_426;
    mhx_floating_registers floating_in_426;
    memcpy(floating_in_426.fpr, fpr, sizeof fpr);
    floating_in_426.condition = condition;
    mhx_floating_return floating_out_426;
    environment->call(memory->context, 0x08804544u, 0x088ab090u, sp, arguments_426, &floating_in_426, &returned_426, &floating_out_426);
    memcpy(fpr, floating_out_426.fpr, sizeof floating_out_426.fpr);
    condition = floating_out_426.condition;
    gpr[1] = returned_426.at;
    gpr[2] = returned_426.v0;
    gpr[3] = returned_426.v1;
    gpr[4] = returned_426.a0;
    gpr[5] = returned_426.a1;
    gpr[6] = returned_426.a2;
    gpr[7] = returned_426.a3;
    gpr[8] = returned_426.t0;
    gpr[9] = returned_426.t1;
    gpr[10] = returned_426.t2;
    gpr[11] = returned_426.t3;
    gpr[12] = returned_426.t4;
    gpr[13] = returned_426.t5;
    gpr[14] = returned_426.t6;
    gpr[15] = returned_426.t7;
    gpr[24] = returned_426.t8;
    gpr[25] = returned_426.t9;
    gpr[4] = 0u | 0x20u;
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[4] & 0xffffu);
    gpr[4] = 0x08a30000u;
    gpr[5] = gpr[16] | 0u;
    gpr[31] = 0x088ab0a8u;
    gpr[4] = gpr[4] + (9184u);
    const uint32_t arguments_432[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_432;
    mhx_floating_registers floating_in_432;
    memcpy(floating_in_432.fpr, fpr, sizeof fpr);
    floating_in_432.condition = condition;
    mhx_floating_return floating_out_432;
    environment->call(memory->context, 0x0881e8acu, 0x088ab0a8u, sp, arguments_432, &floating_in_432, &returned_432, &floating_out_432);
    memcpy(fpr, floating_out_432.fpr, sizeof floating_out_432.fpr);
    condition = floating_out_432.condition;
    gpr[1] = returned_432.at;
    gpr[2] = returned_432.v0;
    gpr[3] = returned_432.v1;
    gpr[4] = returned_432.a0;
    gpr[5] = returned_432.a1;
    gpr[6] = returned_432.a2;
    gpr[7] = returned_432.a3;
    gpr[8] = returned_432.t0;
    gpr[9] = returned_432.t1;
    gpr[10] = returned_432.t2;
    gpr[11] = returned_432.t3;
    gpr[12] = returned_432.t4;
    gpr[13] = returned_432.t5;
    gpr[14] = returned_432.t6;
    gpr[15] = returned_432.t7;
    gpr[24] = returned_432.t8;
    gpr[25] = returned_432.t9;
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x34u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x088ab0bcu;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_437[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_437;
    mhx_floating_registers floating_in_437;
    memcpy(floating_in_437.fpr, fpr, sizeof fpr);
    floating_in_437.condition = condition;
    mhx_floating_return floating_out_437;
    environment->call(memory->context, 0x0880701cu, 0x088ab0bcu, sp, arguments_437, &floating_in_437, &returned_437, &floating_out_437);
    memcpy(fpr, floating_out_437.fpr, sizeof floating_out_437.fpr);
    condition = floating_out_437.condition;
    gpr[1] = returned_437.at;
    gpr[2] = returned_437.v0;
    gpr[3] = returned_437.v1;
    gpr[4] = returned_437.a0;
    gpr[5] = returned_437.a1;
    gpr[6] = returned_437.a2;
    gpr[7] = returned_437.a3;
    gpr[8] = returned_437.t0;
    gpr[9] = returned_437.t1;
    gpr[10] = returned_437.t2;
    gpr[11] = returned_437.t3;
    gpr[12] = returned_437.t4;
    gpr[13] = returned_437.t5;
    gpr[14] = returned_437.t6;
    gpr[15] = returned_437.t7;
    gpr[24] = returned_437.t8;
    gpr[25] = returned_437.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_577;
    block_443: ;
    gpr[4] = 0x08a30000u;
    gpr[4] = gpr[4] + (9184u);
    gpr[5] = (memory->read(memory->context, gpr[4] + (42u), 2u) & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[4] + (40u), 2u) & 0xffffu);
    gpr[4] = gpr[5] ^ gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    int take_branch_450 = gpr[4] == 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_450) {
        goto block_577;
    }
    gpr[5] = 0u | 0x35u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x088ab100u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_454[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_454;
    mhx_floating_registers floating_in_454;
    memcpy(floating_in_454.fpr, fpr, sizeof fpr);
    floating_in_454.condition = condition;
    mhx_floating_return floating_out_454;
    environment->call(memory->context, 0x0880701cu, 0x088ab100u, sp, arguments_454, &floating_in_454, &returned_454, &floating_out_454);
    memcpy(fpr, floating_out_454.fpr, sizeof floating_out_454.fpr);
    condition = floating_out_454.condition;
    gpr[1] = returned_454.at;
    gpr[2] = returned_454.v0;
    gpr[3] = returned_454.v1;
    gpr[4] = returned_454.a0;
    gpr[5] = returned_454.a1;
    gpr[6] = returned_454.a2;
    gpr[7] = returned_454.a3;
    gpr[8] = returned_454.t0;
    gpr[9] = returned_454.t1;
    gpr[10] = returned_454.t2;
    gpr[11] = returned_454.t3;
    gpr[12] = returned_454.t4;
    gpr[13] = returned_454.t5;
    gpr[14] = returned_454.t6;
    gpr[15] = returned_454.t7;
    gpr[24] = returned_454.t8;
    gpr[25] = returned_454.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_577;
    block_460: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    int take_branch_461 = gpr[4] == 0u;
    gpr[18] = 0u | 0x0u;
    if (take_branch_461) {
        goto block_577;
    }
    gpr[31] = 0x088ab124u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_463[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_463;
    mhx_floating_registers floating_in_463;
    memcpy(floating_in_463.fpr, fpr, sizeof fpr);
    floating_in_463.condition = condition;
    mhx_floating_return floating_out_463;
    environment->call(memory->context, 0x08805638u, 0x088ab124u, sp, arguments_463, &floating_in_463, &returned_463, &floating_out_463);
    memcpy(fpr, floating_out_463.fpr, sizeof floating_out_463.fpr);
    condition = floating_out_463.condition;
    gpr[1] = returned_463.at;
    gpr[2] = returned_463.v0;
    gpr[3] = returned_463.v1;
    gpr[4] = returned_463.a0;
    gpr[5] = returned_463.a1;
    gpr[6] = returned_463.a2;
    gpr[7] = returned_463.a3;
    gpr[8] = returned_463.t0;
    gpr[9] = returned_463.t1;
    gpr[10] = returned_463.t2;
    gpr[11] = returned_463.t3;
    gpr[12] = returned_463.t4;
    gpr[13] = returned_463.t5;
    gpr[14] = returned_463.t6;
    gpr[15] = returned_463.t7;
    gpr[24] = returned_463.t8;
    gpr[25] = returned_463.t9;
    gpr[19] = gpr[2] | 0u;
    int take_branch_466 = gpr[19] == 0u;
    gpr[17] = 0u | 0x1u;
    if (take_branch_466) {
        goto block_492;
    }
    gpr[31] = 0x088ab138u;
    gpr[4] = gpr[19] | 0u;
    const uint32_t arguments_468[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_468;
    mhx_floating_registers floating_in_468;
    memcpy(floating_in_468.fpr, fpr, sizeof fpr);
    floating_in_468.condition = condition;
    mhx_floating_return floating_out_468;
    environment->call(memory->context, 0x0880cd58u, 0x088ab138u, sp, arguments_468, &floating_in_468, &returned_468, &floating_out_468);
    memcpy(fpr, floating_out_468.fpr, sizeof floating_out_468.fpr);
    condition = floating_out_468.condition;
    gpr[1] = returned_468.at;
    gpr[2] = returned_468.v0;
    gpr[3] = returned_468.v1;
    gpr[4] = returned_468.a0;
    gpr[5] = returned_468.a1;
    gpr[6] = returned_468.a2;
    gpr[7] = returned_468.a3;
    gpr[8] = returned_468.t0;
    gpr[9] = returned_468.t1;
    gpr[10] = returned_468.t2;
    gpr[11] = returned_468.t3;
    gpr[12] = returned_468.t4;
    gpr[13] = returned_468.t5;
    gpr[14] = returned_468.t6;
    gpr[15] = returned_468.t7;
    gpr[24] = returned_468.t8;
    gpr[25] = returned_468.t9;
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
    gpr[18] = 0x089d0000u;
    memory->write(memory->context, gpr[19] + 0x359u, 1u, 0u & 0xffu);
    gpr[4] = 0u | 0x0u;
    gpr[5] = gpr[19] | 0u;
    gpr[18] = gpr[18] - 11912u;
    block_485: ;
    if (++visits_485 > 32u) abort();
    memory->write(memory->context, gpr[5] + 0x334u, 4u, 0u);
    gpr[4] = gpr[4] + (1u);
    gpr[6] = gpr[4] < 0x00000008u;
    int take_branch_488 = gpr[6] != 0u;
    gpr[5] = gpr[5] + (4u);
    if (take_branch_488) {
        goto block_485;
    }
    memory->write(memory->context, gpr[19] + 0xb0u, 4u, gpr[18]);
    gpr[18] = gpr[19] | 0u;
    block_492: ;
    int take_branch_492 = gpr[18] == 0u;
    memory->write(memory->context, gpr[16] + 0x74u, 4u, gpr[18]);
    if (take_branch_492) {
        goto block_503;
    }
    memory->write(memory->context, gpr[18] + 0x70u, 4u, gpr[16]);
    gpr[4] = memory->read(memory->context, gpr[16] + (8u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (116u), 4u);
    memory->write(memory->context, gpr[5] + 0x74u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[16] + (116u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (116u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (8u), 4u);
    memory->write(memory->context, gpr[16] + 0x78u, 4u, gpr[4]);
    memory->write(memory->context, gpr[5] + 0x78u, 1u, gpr[17] & 0xffu);
    block_503: ;
    gpr[19] = 0u | 0x0u;
    gpr[31] = 0x088ab1c8u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_504[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_504;
    mhx_floating_registers floating_in_504;
    memcpy(floating_in_504.fpr, fpr, sizeof fpr);
    floating_in_504.condition = condition;
    mhx_floating_return floating_out_504;
    environment->call(memory->context, 0x08805638u, 0x088ab1c8u, sp, arguments_504, &floating_in_504, &returned_504, &floating_out_504);
    memcpy(fpr, floating_out_504.fpr, sizeof floating_out_504.fpr);
    condition = floating_out_504.condition;
    gpr[1] = returned_504.at;
    gpr[2] = returned_504.v0;
    gpr[3] = returned_504.v1;
    gpr[4] = returned_504.a0;
    gpr[5] = returned_504.a1;
    gpr[6] = returned_504.a2;
    gpr[7] = returned_504.a3;
    gpr[8] = returned_504.t0;
    gpr[9] = returned_504.t1;
    gpr[10] = returned_504.t2;
    gpr[11] = returned_504.t3;
    gpr[12] = returned_504.t4;
    gpr[13] = returned_504.t5;
    gpr[14] = returned_504.t6;
    gpr[15] = returned_504.t7;
    gpr[24] = returned_504.t8;
    gpr[25] = returned_504.t9;
    gpr[18] = gpr[2] | 0u;
    int take_branch_507 = gpr[18] == 0u;
    if (take_branch_507) {
        goto block_533;
    }
    gpr[31] = 0x088ab1dcu;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_509[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_509;
    mhx_floating_registers floating_in_509;
    memcpy(floating_in_509.fpr, fpr, sizeof fpr);
    floating_in_509.condition = condition;
    mhx_floating_return floating_out_509;
    environment->call(memory->context, 0x0880cd58u, 0x088ab1dcu, sp, arguments_509, &floating_in_509, &returned_509, &floating_out_509);
    memcpy(fpr, floating_out_509.fpr, sizeof floating_out_509.fpr);
    condition = floating_out_509.condition;
    gpr[1] = returned_509.at;
    gpr[2] = returned_509.v0;
    gpr[3] = returned_509.v1;
    gpr[4] = returned_509.a0;
    gpr[5] = returned_509.a1;
    gpr[6] = returned_509.a2;
    gpr[7] = returned_509.a3;
    gpr[8] = returned_509.t0;
    gpr[9] = returned_509.t1;
    gpr[10] = returned_509.t2;
    gpr[11] = returned_509.t3;
    gpr[12] = returned_509.t4;
    gpr[13] = returned_509.t5;
    gpr[14] = returned_509.t6;
    gpr[15] = returned_509.t7;
    gpr[24] = returned_509.t8;
    gpr[25] = returned_509.t9;
    gpr[4] = 0x089d0000u;
    fpr[12] = 0u;
    gpr[4] = gpr[4] - 20056u;
    memory->write(memory->context, gpr[18] + 0xb0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[18] + 0x320u, 4u, fpr[12]);
    memory->write(memory->context, gpr[18] + 0x324u, 4u, fpr[12]);
    memory->write(memory->context, gpr[18] + 0x328u, 4u, fpr[12]);
    memory->write(memory->context, gpr[18] + 0x32cu, 4u, fpr[12]);
    memory->write(memory->context, gpr[18] + 0x330u, 4u, 0u);
    memory->write(memory->context, gpr[18] + 0x358u, 1u, 0u & 0xffu);
    gpr[19] = 0x089d0000u;
    memory->write(memory->context, gpr[18] + 0x359u, 1u, 0u & 0xffu);
    gpr[4] = 0u | 0x0u;
    gpr[5] = gpr[18] | 0u;
    gpr[19] = gpr[19] - 11912u;
    block_526: ;
    if (++visits_526 > 32u) abort();
    memory->write(memory->context, gpr[5] + 0x334u, 4u, 0u);
    gpr[4] = gpr[4] + (1u);
    gpr[6] = gpr[4] < 0x00000008u;
    int take_branch_529 = gpr[6] != 0u;
    gpr[5] = gpr[5] + (4u);
    if (take_branch_529) {
        goto block_526;
    }
    memory->write(memory->context, gpr[18] + 0xb0u, 4u, gpr[19]);
    gpr[19] = gpr[18] | 0u;
    block_533: ;
    int take_branch_533 = gpr[19] == 0u;
    memory->write(memory->context, gpr[16] + 0x7cu, 4u, gpr[19]);
    if (take_branch_533) {
        goto block_544;
    }
    memory->write(memory->context, gpr[19] + 0x70u, 4u, gpr[16]);
    gpr[4] = memory->read(memory->context, gpr[16] + (8u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (124u), 4u);
    memory->write(memory->context, gpr[5] + 0x74u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[16] + (124u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (124u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (8u), 4u);
    memory->write(memory->context, gpr[16] + 0x80u, 4u, gpr[4]);
    memory->write(memory->context, gpr[5] + 0x78u, 1u, 0u & 0xffu);
    block_544: ;
    gpr[18] = 0u | 0x0u;
    gpr[31] = 0x088ab26cu;
    gpr[4] = 0u | 0x140u;
    const uint32_t arguments_545[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_545;
    mhx_floating_registers floating_in_545;
    memcpy(floating_in_545.fpr, fpr, sizeof fpr);
    floating_in_545.condition = condition;
    mhx_floating_return floating_out_545;
    environment->call(memory->context, 0x088052c8u, 0x088ab26cu, sp, arguments_545, &floating_in_545, &returned_545, &floating_out_545);
    memcpy(fpr, floating_out_545.fpr, sizeof floating_out_545.fpr);
    condition = floating_out_545.condition;
    gpr[1] = returned_545.at;
    gpr[2] = returned_545.v0;
    gpr[3] = returned_545.v1;
    gpr[4] = returned_545.a0;
    gpr[5] = returned_545.a1;
    gpr[6] = returned_545.a2;
    gpr[7] = returned_545.a3;
    gpr[8] = returned_545.t0;
    gpr[9] = returned_545.t1;
    gpr[10] = returned_545.t2;
    gpr[11] = returned_545.t3;
    gpr[12] = returned_545.t4;
    gpr[13] = returned_545.t5;
    gpr[14] = returned_545.t6;
    gpr[15] = returned_545.t7;
    gpr[24] = returned_545.t8;
    gpr[25] = returned_545.t9;
    gpr[19] = gpr[2] | 0u;
    int take_branch_548 = gpr[19] == 0u;
    if (take_branch_548) {
        goto block_556;
    }
    gpr[31] = 0x088ab280u;
    gpr[4] = gpr[19] | 0u;
    const uint32_t arguments_550[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_550;
    mhx_floating_registers floating_in_550;
    memcpy(floating_in_550.fpr, fpr, sizeof fpr);
    floating_in_550.condition = condition;
    mhx_floating_return floating_out_550;
    environment->call(memory->context, 0x088074acu, 0x088ab280u, sp, arguments_550, &floating_in_550, &returned_550, &floating_out_550);
    memcpy(fpr, floating_out_550.fpr, sizeof floating_out_550.fpr);
    condition = floating_out_550.condition;
    gpr[1] = returned_550.at;
    gpr[2] = returned_550.v0;
    gpr[3] = returned_550.v1;
    gpr[4] = returned_550.a0;
    gpr[5] = returned_550.a1;
    gpr[6] = returned_550.a2;
    gpr[7] = returned_550.a3;
    gpr[8] = returned_550.t0;
    gpr[9] = returned_550.t1;
    gpr[10] = returned_550.t2;
    gpr[11] = returned_550.t3;
    gpr[12] = returned_550.t4;
    gpr[13] = returned_550.t5;
    gpr[14] = returned_550.t6;
    gpr[15] = returned_550.t7;
    gpr[24] = returned_550.t8;
    gpr[25] = returned_550.t9;
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 11872u;
    memory->write(memory->context, gpr[19] + 0xb0u, 4u, gpr[4]);
    gpr[18] = gpr[19] | 0u;
    block_556: ;
    int take_branch_556 = gpr[18] == 0u;
    memory->write(memory->context, gpr[16] + 0x84u, 4u, gpr[18]);
    if (take_branch_556) {
        goto block_565;
    }
    memory->write(memory->context, gpr[18] + 0x70u, 4u, gpr[16]);
    gpr[4] = memory->read(memory->context, gpr[16] + (8u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (132u), 4u);
    memory->write(memory->context, gpr[5] + 0x74u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[16] + (132u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (8u), 4u);
    memory->write(memory->context, gpr[16] + 0x88u, 4u, gpr[4]);
    block_565: ;
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[17] & 0xffu);
    gpr[31] = 0x088ab2c0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_566[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_566;
    mhx_floating_registers floating_in_566;
    memcpy(floating_in_566.fpr, fpr, sizeof fpr);
    floating_in_566.condition = condition;
    mhx_floating_return floating_out_566;
    environment->call(memory->context, 0x088a927cu, 0x088ab2c0u, sp, arguments_566, &floating_in_566, &returned_566, &floating_out_566);
    memcpy(fpr, floating_out_566.fpr, sizeof floating_out_566.fpr);
    condition = floating_out_566.condition;
    gpr[1] = returned_566.at;
    gpr[2] = returned_566.v0;
    gpr[3] = returned_566.v1;
    gpr[4] = returned_566.a0;
    gpr[5] = returned_566.a1;
    gpr[6] = returned_566.a2;
    gpr[7] = returned_566.a3;
    gpr[8] = returned_566.t0;
    gpr[9] = returned_566.t1;
    gpr[10] = returned_566.t2;
    gpr[11] = returned_566.t3;
    gpr[12] = returned_566.t4;
    gpr[13] = returned_566.t5;
    gpr[14] = returned_566.t6;
    gpr[15] = returned_566.t7;
    gpr[24] = returned_566.t8;
    gpr[25] = returned_566.t9;
    gpr[4] = 0x08a20000u;
    gpr[31] = 0x088ab2ccu;
    gpr[4] = memory->read(memory->context, gpr[4] + (31232u), 4u);
    const uint32_t arguments_569[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_569;
    mhx_floating_registers floating_in_569;
    memcpy(floating_in_569.fpr, fpr, sizeof fpr);
    floating_in_569.condition = condition;
    mhx_floating_return floating_out_569;
    environment->call(memory->context, 0x0883fe98u, 0x088ab2ccu, sp, arguments_569, &floating_in_569, &returned_569, &floating_out_569);
    memcpy(fpr, floating_out_569.fpr, sizeof floating_out_569.fpr);
    condition = floating_out_569.condition;
    gpr[1] = returned_569.at;
    gpr[2] = returned_569.v0;
    gpr[3] = returned_569.v1;
    gpr[4] = returned_569.a0;
    gpr[5] = returned_569.a1;
    gpr[6] = returned_569.a2;
    gpr[7] = returned_569.a3;
    gpr[8] = returned_569.t0;
    gpr[9] = returned_569.t1;
    gpr[10] = returned_569.t2;
    gpr[11] = returned_569.t3;
    gpr[12] = returned_569.t4;
    gpr[13] = returned_569.t5;
    gpr[14] = returned_569.t6;
    gpr[15] = returned_569.t7;
    gpr[24] = returned_569.t8;
    gpr[25] = returned_569.t9;
    gpr[4] = 0x089f0000u;
    gpr[5] = 0u | 0x1u;
    gpr[6] = 0u | 0x10u;
    gpr[7] = 0u | 0x1u;
    gpr[31] = 0x088ab2e4u;
    gpr[4] = gpr[4] + (8928u);
    const uint32_t arguments_575[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_575;
    mhx_floating_registers floating_in_575;
    memcpy(floating_in_575.fpr, fpr, sizeof fpr);
    floating_in_575.condition = condition;
    mhx_floating_return floating_out_575;
    environment->call(memory->context, 0x08916a9cu, 0x088ab2e4u, sp, arguments_575, &floating_in_575, &returned_575, &floating_out_575);
    memcpy(fpr, floating_out_575.fpr, sizeof floating_out_575.fpr);
    condition = floating_out_575.condition;
    gpr[1] = returned_575.at;
    gpr[2] = returned_575.v0;
    gpr[3] = returned_575.v1;
    gpr[4] = returned_575.a0;
    gpr[5] = returned_575.a1;
    gpr[6] = returned_575.a2;
    gpr[7] = returned_575.a3;
    gpr[8] = returned_575.t0;
    gpr[9] = returned_575.t1;
    gpr[10] = returned_575.t2;
    gpr[11] = returned_575.t3;
    gpr[12] = returned_575.t4;
    gpr[13] = returned_575.t5;
    gpr[14] = returned_575.t6;
    gpr[15] = returned_575.t7;
    gpr[24] = returned_575.t8;
    gpr[25] = returned_575.t9;
    block_577: ;
    fpr[20] = memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08907ad4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[4] = 0x20000000u;
    gpr[4] = gpr[7] & gpr[4];
    int take_branch_2 = gpr[4] == 0u;
    gpr[4] = 0x40000000u;
    if (take_branch_2) {
        goto block_9;
    }
    gpr[4] = (memory->read(memory->context, gpr[5] + (2u), 2u) & 0xffffu);
    gpr[4] = gpr[4] & 0x20u;
    int take_branch_6 = gpr[4] != 0u;
    if (take_branch_6) {
        goto block_300;
    }
    gpr[4] = 0x40000000u;
    block_9: ;
    gpr[4] = gpr[7] & gpr[4];
    int take_branch_10 = gpr[4] == 0u;
    gpr[4] = 0x80000000u;
    if (take_branch_10) {
        goto block_17;
    }
    gpr[4] = (memory->read(memory->context, gpr[5] + (2u), 2u) & 0xffffu);
    gpr[4] = gpr[4] & 0x40u;
    int take_branch_14 = gpr[4] != 0u;
    if (take_branch_14) {
        goto block_300;
    }
    gpr[4] = 0x80000000u;
    block_17: ;
    gpr[4] = gpr[7] & gpr[4];
    int take_branch_18 = gpr[4] == 0u;
    gpr[4] = 0u - 1u;
    if (take_branch_18) {
        goto block_25;
    }
    gpr[4] = (memory->read(memory->context, gpr[5] + (2u), 2u) & 0xffffu);
    gpr[4] = gpr[4] & 0x80u;
    int take_branch_22 = gpr[4] != 0u;
    if (take_branch_22) {
        goto block_300;
    }
    gpr[4] = 0u - 1u;
    block_25: ;
    int take_branch_25 = gpr[6] != gpr[4];
    gpr[8] = 0u - 2u;
    if (take_branch_25) {
        goto block_38;
    }
    gpr[4] = 0x00010000u;
    gpr[4] = gpr[7] & gpr[4];
    int take_branch_29 = gpr[4] != 0u;
    if (take_branch_29) {
        goto block_36;
    }
    gpr[4] = (memory->read(memory->context, gpr[5] + (2u), 2u) & 0xffffu);
    gpr[5] = gpr[7] & 0xffffu;
    gpr[4] = gpr[5] & gpr[4];
    int take_branch_34 = gpr[4] == 0u;
    if (take_branch_34) {
        goto block_300;
    }
    block_36: ;
    gpr[2] = 0u | 0x1u;
    return gpr[2];
    block_38: ;
    int take_branch_38 = gpr[6] != gpr[8];
    gpr[4] = (memory->read(memory->context, gpr[5] + (0u), 1u) & 0xffu);
    if (take_branch_38) {
        goto block_99;
    }
    int take_branch_40 = gpr[4] == 0u;
    gpr[6] = 0u | 0x3u;
    if (take_branch_40) {
        goto block_88;
    }
    int take_branch_42 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x4u;
    if (take_branch_42) {
        goto block_88;
    }
    int take_branch_44 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x5u;
    if (take_branch_44) {
        goto block_88;
    }
    int take_branch_46 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x6u;
    if (take_branch_46) {
        goto block_88;
    }
    int take_branch_48 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x7u;
    if (take_branch_48) {
        goto block_88;
    }
    int take_branch_50 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x8u;
    if (take_branch_50) {
        goto block_88;
    }
    int take_branch_52 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x9u;
    if (take_branch_52) {
        goto block_88;
    }
    int take_branch_54 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0xau;
    if (take_branch_54) {
        goto block_88;
    }
    int take_branch_56 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0xbu;
    if (take_branch_56) {
        goto block_88;
    }
    int take_branch_58 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0xcu;
    if (take_branch_58) {
        goto block_88;
    }
    int take_branch_60 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0xdu;
    if (take_branch_60) {
        goto block_88;
    }
    int take_branch_62 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0xeu;
    if (take_branch_62) {
        goto block_88;
    }
    int take_branch_64 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0xfu;
    if (take_branch_64) {
        goto block_88;
    }
    int take_branch_66 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x11u;
    if (take_branch_66) {
        goto block_88;
    }
    int take_branch_68 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x12u;
    if (take_branch_68) {
        goto block_88;
    }
    int take_branch_70 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x13u;
    if (take_branch_70) {
        goto block_88;
    }
    int take_branch_72 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x14u;
    if (take_branch_72) {
        goto block_88;
    }
    int take_branch_74 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x15u;
    if (take_branch_74) {
        goto block_88;
    }
    int take_branch_76 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x16u;
    if (take_branch_76) {
        goto block_88;
    }
    int take_branch_78 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x17u;
    if (take_branch_78) {
        goto block_88;
    }
    int take_branch_80 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x18u;
    if (take_branch_80) {
        goto block_88;
    }
    int take_branch_82 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x19u;
    if (take_branch_82) {
        goto block_88;
    }
    int take_branch_84 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x1bu;
    if (take_branch_84) {
        goto block_88;
    }
    int take_branch_86 = gpr[4] != gpr[6];
    if (take_branch_86) {
        goto block_300;
    }
    block_88: ;
    gpr[4] = 0x00010000u;
    gpr[4] = gpr[7] & gpr[4];
    int take_branch_90 = gpr[4] != 0u;
    if (take_branch_90) {
        goto block_97;
    }
    gpr[4] = (memory->read(memory->context, gpr[5] + (2u), 2u) & 0xffffu);
    gpr[5] = gpr[7] & 0xffffu;
    gpr[4] = gpr[5] & gpr[4];
    int take_branch_95 = gpr[4] == 0u;
    if (take_branch_95) {
        goto block_300;
    }
    block_97: ;
    gpr[2] = 0u | 0x1u;
    return gpr[2];
    block_99: ;
    gpr[8] = 0u - 3u;
    int take_branch_100 = gpr[6] != gpr[8];
    gpr[8] = 0u - 4u;
    if (take_branch_100) {
        goto block_133;
    }
    int take_branch_102 = gpr[4] == 0u;
    gpr[6] = 0u | 0x11u;
    if (take_branch_102) {
        goto block_122;
    }
    int take_branch_104 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x12u;
    if (take_branch_104) {
        goto block_122;
    }
    int take_branch_106 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x13u;
    if (take_branch_106) {
        goto block_122;
    }
    int take_branch_108 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x14u;
    if (take_branch_108) {
        goto block_122;
    }
    int take_branch_110 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x15u;
    if (take_branch_110) {
        goto block_122;
    }
    int take_branch_112 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x16u;
    if (take_branch_112) {
        goto block_122;
    }
    int take_branch_114 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x17u;
    if (take_branch_114) {
        goto block_122;
    }
    int take_branch_116 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x18u;
    if (take_branch_116) {
        goto block_122;
    }
    int take_branch_118 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x19u;
    if (take_branch_118) {
        goto block_122;
    }
    int take_branch_120 = gpr[4] != gpr[6];
    if (take_branch_120) {
        goto block_300;
    }
    block_122: ;
    gpr[4] = 0x00010000u;
    gpr[4] = gpr[7] & gpr[4];
    int take_branch_124 = gpr[4] != 0u;
    if (take_branch_124) {
        goto block_131;
    }
    gpr[4] = (memory->read(memory->context, gpr[5] + (2u), 2u) & 0xffffu);
    gpr[5] = gpr[7] & 0xffffu;
    gpr[4] = gpr[5] & gpr[4];
    int take_branch_129 = gpr[4] == 0u;
    if (take_branch_129) {
        goto block_300;
    }
    block_131: ;
    gpr[2] = 0u | 0x1u;
    return gpr[2];
    block_133: ;
    int take_branch_133 = gpr[6] != gpr[8];
    gpr[8] = 0u - 5u;
    if (take_branch_133) {
        goto block_194;
    }
    int take_branch_135 = gpr[4] == 0u;
    gpr[6] = 0u | 0x3u;
    if (take_branch_135) {
        goto block_183;
    }
    int take_branch_137 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x4u;
    if (take_branch_137) {
        goto block_183;
    }
    int take_branch_139 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x5u;
    if (take_branch_139) {
        goto block_183;
    }
    int take_branch_141 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x6u;
    if (take_branch_141) {
        goto block_183;
    }
    int take_branch_143 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x7u;
    if (take_branch_143) {
        goto block_183;
    }
    int take_branch_145 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x8u;
    if (take_branch_145) {
        goto block_183;
    }
    int take_branch_147 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x9u;
    if (take_branch_147) {
        goto block_183;
    }
    int take_branch_149 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0xau;
    if (take_branch_149) {
        goto block_183;
    }
    int take_branch_151 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0xbu;
    if (take_branch_151) {
        goto block_183;
    }
    int take_branch_153 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0xcu;
    if (take_branch_153) {
        goto block_183;
    }
    int take_branch_155 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0xdu;
    if (take_branch_155) {
        goto block_183;
    }
    int take_branch_157 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0xeu;
    if (take_branch_157) {
        goto block_183;
    }
    int take_branch_159 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0xfu;
    if (take_branch_159) {
        goto block_183;
    }
    int take_branch_161 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x11u;
    if (take_branch_161) {
        goto block_183;
    }
    int take_branch_163 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x12u;
    if (take_branch_163) {
        goto block_183;
    }
    int take_branch_165 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x13u;
    if (take_branch_165) {
        goto block_183;
    }
    int take_branch_167 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x14u;
    if (take_branch_167) {
        goto block_183;
    }
    int take_branch_169 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x15u;
    if (take_branch_169) {
        goto block_183;
    }
    int take_branch_171 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x16u;
    if (take_branch_171) {
        goto block_183;
    }
    int take_branch_173 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x17u;
    if (take_branch_173) {
        goto block_183;
    }
    int take_branch_175 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x18u;
    if (take_branch_175) {
        goto block_183;
    }
    int take_branch_177 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x19u;
    if (take_branch_177) {
        goto block_183;
    }
    int take_branch_179 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x1bu;
    if (take_branch_179) {
        goto block_183;
    }
    int take_branch_181 = gpr[4] != gpr[6];
    if (take_branch_181) {
        goto block_300;
    }
    block_183: ;
    gpr[4] = 0x00010000u;
    gpr[4] = gpr[7] & gpr[4];
    int take_branch_185 = gpr[4] != 0u;
    if (take_branch_185) {
        goto block_192;
    }
    gpr[4] = (memory->read(memory->context, gpr[5] + (2u), 2u) & 0xffffu);
    gpr[5] = gpr[7] & 0xffffu;
    gpr[4] = gpr[5] & gpr[4];
    int take_branch_190 = gpr[4] == 0u;
    if (take_branch_190) {
        goto block_300;
    }
    block_192: ;
    gpr[2] = 0u | 0x1u;
    return gpr[2];
    block_194: ;
    int take_branch_194 = gpr[6] != gpr[8];
    gpr[8] = 0u - 6u;
    if (take_branch_194) {
        goto block_227;
    }
    int take_branch_196 = gpr[4] == 0u;
    gpr[6] = 0u | 0x11u;
    if (take_branch_196) {
        goto block_216;
    }
    int take_branch_198 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x12u;
    if (take_branch_198) {
        goto block_216;
    }
    int take_branch_200 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x13u;
    if (take_branch_200) {
        goto block_216;
    }
    int take_branch_202 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x14u;
    if (take_branch_202) {
        goto block_216;
    }
    int take_branch_204 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x15u;
    if (take_branch_204) {
        goto block_216;
    }
    int take_branch_206 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x16u;
    if (take_branch_206) {
        goto block_216;
    }
    int take_branch_208 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x17u;
    if (take_branch_208) {
        goto block_216;
    }
    int take_branch_210 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x18u;
    if (take_branch_210) {
        goto block_216;
    }
    int take_branch_212 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x19u;
    if (take_branch_212) {
        goto block_216;
    }
    int take_branch_214 = gpr[4] != gpr[6];
    if (take_branch_214) {
        goto block_300;
    }
    block_216: ;
    gpr[4] = 0x00010000u;
    gpr[4] = gpr[7] & gpr[4];
    int take_branch_218 = gpr[4] != 0u;
    if (take_branch_218) {
        goto block_225;
    }
    gpr[4] = (memory->read(memory->context, gpr[5] + (2u), 2u) & 0xffffu);
    gpr[5] = gpr[7] & 0xffffu;
    gpr[4] = gpr[5] & gpr[4];
    int take_branch_223 = gpr[4] == 0u;
    if (take_branch_223) {
        goto block_300;
    }
    block_225: ;
    gpr[2] = 0u | 0x1u;
    return gpr[2];
    block_227: ;
    int take_branch_227 = gpr[6] != gpr[8];
    gpr[6] = gpr[6] & 0xffu;
    if (take_branch_227) {
        goto block_288;
    }
    int take_branch_229 = gpr[4] == 0u;
    gpr[6] = 0u | 0x1u;
    if (take_branch_229) {
        goto block_277;
    }
    int take_branch_231 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x4u;
    if (take_branch_231) {
        goto block_277;
    }
    int take_branch_233 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x5u;
    if (take_branch_233) {
        goto block_277;
    }
    int take_branch_235 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x6u;
    if (take_branch_235) {
        goto block_277;
    }
    int take_branch_237 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x7u;
    if (take_branch_237) {
        goto block_277;
    }
    int take_branch_239 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x8u;
    if (take_branch_239) {
        goto block_277;
    }
    int take_branch_241 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x9u;
    if (take_branch_241) {
        goto block_277;
    }
    int take_branch_243 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0xau;
    if (take_branch_243) {
        goto block_277;
    }
    int take_branch_245 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0xbu;
    if (take_branch_245) {
        goto block_277;
    }
    int take_branch_247 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0xcu;
    if (take_branch_247) {
        goto block_277;
    }
    int take_branch_249 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0xdu;
    if (take_branch_249) {
        goto block_277;
    }
    int take_branch_251 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0xeu;
    if (take_branch_251) {
        goto block_277;
    }
    int take_branch_253 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0xfu;
    if (take_branch_253) {
        goto block_277;
    }
    int take_branch_255 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x11u;
    if (take_branch_255) {
        goto block_277;
    }
    int take_branch_257 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x12u;
    if (take_branch_257) {
        goto block_277;
    }
    int take_branch_259 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x13u;
    if (take_branch_259) {
        goto block_277;
    }
    int take_branch_261 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x14u;
    if (take_branch_261) {
        goto block_277;
    }
    int take_branch_263 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x15u;
    if (take_branch_263) {
        goto block_277;
    }
    int take_branch_265 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x16u;
    if (take_branch_265) {
        goto block_277;
    }
    int take_branch_267 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x17u;
    if (take_branch_267) {
        goto block_277;
    }
    int take_branch_269 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x18u;
    if (take_branch_269) {
        goto block_277;
    }
    int take_branch_271 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x19u;
    if (take_branch_271) {
        goto block_277;
    }
    int take_branch_273 = gpr[4] == gpr[6];
    gpr[6] = 0u | 0x1bu;
    if (take_branch_273) {
        goto block_277;
    }
    int take_branch_275 = gpr[4] != gpr[6];
    if (take_branch_275) {
        goto block_300;
    }
    block_277: ;
    gpr[4] = 0x00010000u;
    gpr[4] = gpr[7] & gpr[4];
    int take_branch_279 = gpr[4] != 0u;
    if (take_branch_279) {
        goto block_286;
    }
    gpr[4] = (memory->read(memory->context, gpr[5] + (2u), 2u) & 0xffffu);
    gpr[5] = gpr[7] & 0xffffu;
    gpr[4] = gpr[5] & gpr[4];
    int take_branch_284 = gpr[4] == 0u;
    if (take_branch_284) {
        goto block_300;
    }
    block_286: ;
    gpr[2] = 0u | 0x1u;
    return gpr[2];
    block_288: ;
    int take_branch_288 = gpr[4] != gpr[6];
    gpr[4] = 0x00010000u;
    if (take_branch_288) {
        goto block_300;
    }
    gpr[4] = gpr[7] & gpr[4];
    int take_branch_291 = gpr[4] != 0u;
    if (take_branch_291) {
        goto block_298;
    }
    gpr[4] = (memory->read(memory->context, gpr[5] + (2u), 2u) & 0xffffu);
    gpr[5] = gpr[7] & 0xffffu;
    gpr[4] = gpr[5] & gpr[4];
    int take_branch_296 = gpr[4] == 0u;
    if (take_branch_296) {
        goto block_300;
    }
    block_298: ;
    gpr[2] = 0u | 0x1u;
    return gpr[2];
    block_300: ;
    gpr[2] = 0u | 0u;
    return gpr[2];
}

uint32_t mhx_089936f4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_9 = 0u;
    uint32_t visits_36 = 0u;
    uint32_t visits_68 = 0u;
    uint32_t visits_80 = 0u;
    gpr[3] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[2] = gpr[3] < 0x00000002u;
    int take_branch_2 = gpr[2] != 0u;
    gpr[7] = gpr[4] + 0u;
    if (take_branch_2) {
        goto block_8;
    }
    gpr[6] = memory->read(memory->context, gpr[5] + (0u), 4u);
    gpr[2] = gpr[6] < 0x00000002u;
    int take_branch_6 = gpr[2] == 0u;
    if (take_branch_6) {
        gpr[2] = gpr[3] ^ 0x4u;
        goto block_11;
    }
    block_8: ;
    gpr[4] = 0u + (1u);
    block_9: ;
    if (++visits_9 > 32u) abort();
    gpr[2] = gpr[4] + 0u;
    return gpr[2];
    block_11: ;
    int take_branch_11 = gpr[2] != 0u;
    gpr[2] = gpr[3] ^ 0x4u;
    if (take_branch_11) {
        goto block_20;
    }
    gpr[2] = gpr[6] ^ 0x4u;
    int take_branch_14 = gpr[2] != 0u;
    if (take_branch_14) {
        gpr[2] = gpr[3] ^ 0x4u;
        goto block_20;
    }
    gpr[3] = memory->read(memory->context, gpr[5] + (4u), 4u);
    gpr[2] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[4] = gpr[3] - gpr[2];
    goto block_9;
    block_20: ;
    int take_branch_20 = gpr[2] == 0u;
    if (take_branch_20) {
        gpr[3] = memory->read(memory->context, gpr[7] + (4u), 4u);
        goto block_41;
    }
    gpr[2] = gpr[6] ^ 0x4u;
    int take_branch_23 = gpr[2] == 0u;
    if (take_branch_23) {
        gpr[3] = memory->read(memory->context, gpr[5] + (4u), 4u);
        goto block_34;
    }
    gpr[2] = gpr[3] ^ 0x2u;
    int take_branch_26 = gpr[2] != 0u;
    gpr[2] = gpr[6] ^ 0x2u;
    if (take_branch_26) {
        goto block_38;
    }
    int take_branch_28 = gpr[2] == 0u;
    gpr[4] = 0u + 0u;
    if (take_branch_28) {
        goto block_9;
    }
    gpr[2] = gpr[3] ^ 0x2u;
    int take_branch_31 = gpr[2] != 0u;
    if (take_branch_31) {
        gpr[2] = gpr[6] ^ 0x2u;
        goto block_38;
    }
    gpr[3] = memory->read(memory->context, gpr[5] + (4u), 4u);
    block_34: ;
    gpr[4] = 0u + (1u);
    gpr[2] = 0u - 1u;
    block_36: ;
    if (++visits_36 > 32u) abort();
    gpr[4] = gpr[3] == 0u ? gpr[2] : gpr[4];
    goto block_9;
    block_38: ;
    int take_branch_38 = gpr[2] != 0u;
    if (take_branch_38) {
        gpr[6] = memory->read(memory->context, gpr[7] + (4u), 4u);
        goto block_44;
    }
    gpr[3] = memory->read(memory->context, gpr[7] + (4u), 4u);
    block_41: ;
    gpr[4] = 0u - 1u;
    gpr[2] = 0u + (1u);
    goto block_36;
    block_44: ;
    gpr[3] = memory->read(memory->context, gpr[5] + (4u), 4u);
    gpr[4] = 0u - 1u;
    gpr[2] = 0u + (1u);
    int take_branch_47 = gpr[6] != gpr[3];
    gpr[4] = gpr[6] == 0u ? gpr[2] : gpr[4];
    if (take_branch_47) {
        goto block_9;
    }
    gpr[9] = memory->read(memory->context, gpr[7] + (8u), 4u);
    gpr[8] = memory->read(memory->context, gpr[5] + (8u), 4u);
    gpr[4] = 0u - 1u;
    gpr[3] = (gpr[8] ^ 0x80000000u) < (gpr[9] ^ 0x80000000u);
    int take_branch_53 = gpr[3] != 0u;
    gpr[4] = gpr[6] == 0u ? gpr[2] : gpr[4];
    if (take_branch_53) {
        goto block_9;
    }
    gpr[4] = 0u + (1u);
    gpr[2] = 0u - 1u;
    gpr[3] = (gpr[9] ^ 0x80000000u) < (gpr[8] ^ 0x80000000u);
    int take_branch_58 = gpr[3] != 0u;
    gpr[4] = gpr[6] == 0u ? gpr[2] : gpr[4];
    if (take_branch_58) {
        goto block_9;
    }
    gpr[8] = memory->read(memory->context, gpr[7] + (20u), 4u);
    gpr[4] = memory->read(memory->context, gpr[5] + (20u), 4u);
    gpr[2] = gpr[4] < gpr[8];
    int take_branch_63 = gpr[2] != 0u;
    if (take_branch_63) {
        gpr[4] = 0u - 1u;
        goto block_87;
    }
    int take_branch_65 = gpr[8] == gpr[4];
    if (take_branch_65) {
        gpr[3] = memory->read(memory->context, gpr[7] + (16u), 4u);
        goto block_82;
    }
    gpr[2] = gpr[8] < gpr[4];
    block_68: ;
    if (++visits_68 > 32u) abort();
    int take_branch_68 = gpr[2] != 0u;
    if (take_branch_68) {
        gpr[4] = 0u + (1u);
        goto block_79;
    }
    int take_branch_70 = gpr[4] == gpr[8];
    if (take_branch_70) {
        gpr[3] = memory->read(memory->context, gpr[5] + (16u), 4u);
        goto block_74;
    }
    gpr[4] = 0u + 0u;
    goto block_9;
    block_74: ;
    gpr[2] = memory->read(memory->context, gpr[7] + (16u), 4u);
    gpr[2] = gpr[2] < gpr[3];
    int take_branch_76 = gpr[2] == 0u;
    if (take_branch_76) {
        gpr[4] = 0u + 0u;
        goto block_9;
    }
    gpr[4] = 0u + (1u);
    block_79: ;
    gpr[2] = 0u - 1u;
    block_80: ;
    if (++visits_80 > 32u) abort();
    gpr[4] = gpr[6] == 0u ? gpr[2] : gpr[4];
    goto block_9;
    block_82: ;
    gpr[2] = memory->read(memory->context, gpr[5] + (16u), 4u);
    gpr[2] = gpr[2] < gpr[3];
    int take_branch_84 = gpr[2] == 0u;
    if (take_branch_84) {
        gpr[2] = gpr[8] < gpr[4];
        goto block_68;
    }
    gpr[4] = 0u - 1u;
    block_87: ;
    gpr[2] = 0u + (1u);
    goto block_80;
}

uint32_t mhx_088162bc(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_12 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (0u), 4u);
    memory->write(memory->context, gpr[16] + 0xcu, 1u, 0u & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0u | 0xffu;
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_9 = gpr[4] == gpr[17];
    if (take_branch_9) {
        goto block_27;
    }
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x800000f0u;
    block_12: ;
    if (++visits_12 > 32u) abort();
    int take_branch_12 = gpr[4] != 0u;
    if (take_branch_12) {
        goto block_18;
    }
    gpr[31] = 0x088162fcu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x088047a8u, 0x088162fcu, sp, arguments_14, &returned_14);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (12u), 1u) & 0xffu);
    goto block_21;
    block_18: ;
    gpr[31] = 0x0881630cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_18[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_18;
    environment->call(memory->context, 0x0881645cu, 0x0881630cu, sp, arguments_18, &returned_18);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (12u), 1u) & 0xffu);
    block_21: ;
    int take_branch_21 = gpr[4] != 0u;
    if (take_branch_21) {
        goto block_27;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (0u), 4u);
    gpr[4] = (memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu);
    int take_branch_25 = gpr[4] != gpr[17];
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x800000f0u;
    if (take_branch_25) {
        goto block_12;
    }
    block_27: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
}

uint32_t mhx_08905a08(const mhx_extended_cop1_environment *environment, mhx_frame_pointer_cop1_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 320u;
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
    uint32_t visits_105 = 0u;
    uint32_t visits_110 = 0u;
    uint32_t visits_113 = 0u;
    gpr[2] = memory->read(memory->context, gpr[5] + (0u), 4u);
    gpr[3] = memory->read(memory->context, gpr[5] + (4u), 4u);
    gpr[12] = memory->read(memory->context, gpr[5] + (8u), 4u);
    memory->write(memory->context, sp + 0x40u, 4u, gpr[2]);
    memory->write(memory->context, sp + 0x44u, 4u, gpr[3]);
    memory->write(memory->context, sp + 0xf0u, 4u, gpr[11]);
    memory->write(memory->context, sp + 0x48u, 4u, gpr[12]);
    gpr[11] = memory->read(memory->context, gpr[6] + (0u), 4u);
    memory->write(memory->context, sp + 280u, 4u, gpr[16]);
    memory->write(memory->context, sp + 0xf4u, 4u, gpr[10]);
    gpr[16] = gpr[8] | 0u;
    gpr[8] = memory->read(memory->context, gpr[6] + (4u), 4u);
    memory->write(memory->context, sp + 284u, 4u, gpr[17]);
    memory->write(memory->context, sp + 0xf8u, 4u, gpr[9]);
    gpr[17] = gpr[7] | 0u;
    gpr[7] = memory->read(memory->context, gpr[6] + (8u), 4u);
    memory->write(memory->context, sp + 0x60u, 4u, gpr[11]);
    memory->write(memory->context, sp + 0x64u, 4u, gpr[8]);
    memory->write(memory->context, sp + 292u, 4u, gpr[19]);
    gpr[19] = gpr[4] | 0u;
    memory->write(memory->context, sp + 0x68u, 4u, gpr[7]);
    gpr[4] = memory->read(memory->context, gpr[5] + (12u), 4u);
    fpr[12] = memory->read(memory->context, sp + 0x40u, 4u);
    memory->write(memory->context, sp + 0x4cu, 4u, gpr[4]);
    fpr[13] = memory->read(memory->context, sp + 0x60u, 4u);
    gpr[4] = memory->read(memory->context, gpr[6] + (12u), 4u);
    fpr[14] = memory->read(memory->context, sp + 0x44u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    fpr[15] = memory->read(memory->context, sp + 0x64u, 4u);
    memory->write(memory->context, sp + 0x6cu, 4u, gpr[4]);
    fpr[16] = memory->read(memory->context, sp + 0x48u, 4u);
    fpr[17] = memory->read(memory->context, sp + 0x68u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[15]));
    memory->write(memory->context, sp + 0x70u, 4u, fpr[12]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[16]) + mhx_float32(fpr[17]));
    memory->write(memory->context, sp + 0x74u, 4u, fpr[14]);
    gpr[5] = sp + (64u);
    gpr[6] = sp + (128u);
    gpr[7] = sp + (132u);
    memory->write(memory->context, sp + 0x78u, 4u, fpr[12]);
    gpr[8] = sp + (136u);
    memory->write(memory->context, sp + 276u, 4u, fpr[20]);
    memory->write(memory->context, sp + 288u, 4u, gpr[18]);
    memory->write(memory->context, sp + 296u, 4u, gpr[20]);
    memory->write(memory->context, sp + 300u, 4u, gpr[21]);
    memory->write(memory->context, sp + 304u, 4u, gpr[22]);
    memory->write(memory->context, sp + 308u, 4u, gpr[23]);
    memory->write(memory->context, sp + 312u, 4u, gpr[30]);
    memory->write(memory->context, sp + 316u, 4u, gpr[31]);
    gpr[31] = 0x08905ad8u;
    gpr[4] = gpr[19] | 0u;
    const uint32_t arguments_50[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_50;
    mhx_floating_registers floating_in_50;
    memcpy(floating_in_50.fpr, fpr, sizeof fpr);
    floating_in_50.condition = condition;
    mhx_floating_return floating_out_50;
    environment->call(memory->context, 0x089054c0u, 0x08905ad8u, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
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
    memory->write(memory->context, sp + 0xfcu, 4u, gpr[16]);
    int take_branch_53 = gpr[2] == 0u;
    memory->write(memory->context, sp + 0x100u, 4u, gpr[17]);
    if (take_branch_53) {
        goto block_226;
    }
    gpr[5] = sp + (112u);
    gpr[6] = sp + (140u);
    gpr[7] = sp + (144u);
    gpr[8] = sp + (148u);
    gpr[31] = 0x08905afcu;
    gpr[4] = gpr[19] | 0u;
    const uint32_t arguments_59[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_59;
    mhx_floating_registers floating_in_59;
    memcpy(floating_in_59.fpr, fpr, sizeof fpr);
    floating_in_59.condition = condition;
    mhx_floating_return floating_out_59;
    environment->call(memory->context, 0x089054c0u, 0x08905afcu, sp, arguments_59, &floating_in_59, &returned_59, &floating_out_59);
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
    int take_branch_61 = gpr[2] == 0u;
    if (take_branch_61) {
        goto block_226;
    }
    gpr[18] = memory->read(memory->context, sp + (140u), 4u);
    gpr[8] = memory->read(memory->context, sp + (128u), 4u);
    gpr[6] = memory->read(memory->context, sp + (144u), 4u);
    gpr[7] = memory->read(memory->context, sp + (132u), 4u);
    gpr[4] = memory->read(memory->context, sp + (148u), 4u);
    gpr[9] = (gpr[18] ^ 0x80000000u) < (gpr[8] ^ 0x80000000u);
    int take_branch_69 = gpr[9] == 0u;
    gpr[5] = memory->read(memory->context, sp + (136u), 4u);
    if (take_branch_69) {
        goto block_73;
    }
    memory->write(memory->context, sp + 0x110u, 4u, gpr[8]);
    goto block_76;
    block_73: ;
    gpr[9] = gpr[18] | 0u;
    gpr[18] = gpr[8] | 0u;
    memory->write(memory->context, sp + 0x110u, 4u, gpr[9]);
    block_76: ;
    gpr[8] = (gpr[6] ^ 0x80000000u) < (gpr[7] ^ 0x80000000u);
    int take_branch_77 = gpr[8] == 0u;
    if (take_branch_77) {
        memory->write(memory->context, sp + 0x108u, 4u, gpr[6]);
        goto block_82;
    }
    memory->write(memory->context, sp + 0x108u, 4u, gpr[7]);
    memory->write(memory->context, sp + 0x10cu, 4u, gpr[6]);
    goto block_83;
    block_82: ;
    memory->write(memory->context, sp + 0x10cu, 4u, gpr[7]);
    block_83: ;
    gpr[6] = (gpr[4] ^ 0x80000000u) < (gpr[5] ^ 0x80000000u);
    int take_branch_84 = gpr[6] == 0u;
    gpr[6] = gpr[4] | 0u;
    if (take_branch_84) {
        goto block_89;
    }
    gpr[4] = gpr[5] | 0u;
    memory->write(memory->context, sp + 0x104u, 4u, gpr[6]);
    goto block_90;
    block_89: ;
    memory->write(memory->context, sp + 0x104u, 4u, gpr[5]);
    block_90: ;
    memory->write(memory->context, sp + 0xe8u, 4u, gpr[4]);
    gpr[5] = 0u | 0x0u;
    gpr[4] = memory->read(memory->context, sp + (272u), 4u);
    memory->write(memory->context, sp + 0xecu, 1u, gpr[5] & 0xffu);
    gpr[5] = 0x40000000u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < (gpr[18] ^ 0x80000000u);
    int take_branch_96 = gpr[4] != 0u;
    fpr[20] = gpr[5];
    if (take_branch_96) {
        goto block_209;
    }
    gpr[30] = sp + (96u);
    gpr[23] = sp + (160u);
    gpr[22] = sp + (176u);
    gpr[21] = sp + (152u);
    gpr[20] = 0u | 0x1u;
    gpr[4] = memory->read(memory->context, sp + (232u), 4u);
    gpr[17] = memory->read(memory->context, sp + (268u), 4u);
    block_105: ;
    if (++visits_105 > 32u) abort();
    gpr[5] = memory->read(memory->context, sp + (264u), 4u);
    gpr[5] = (gpr[5] ^ 0x80000000u) < (gpr[17] ^ 0x80000000u);
    int take_branch_107 = gpr[5] != 0u;
    if (take_branch_107) {
        gpr[5] = memory->read(memory->context, sp + (272u), 4u);
        goto block_205;
    }
    gpr[16] = memory->read(memory->context, sp + (260u), 4u);
    block_110: ;
    if (++visits_110 > 32u) abort();
    gpr[5] = (gpr[4] ^ 0x80000000u) < (gpr[16] ^ 0x80000000u);
    int take_branch_111 = gpr[5] != 0u;
    if (take_branch_111) {
        gpr[5] = memory->read(memory->context, sp + (264u), 4u);
        goto block_200;
    }
    block_113: ;
    if (++visits_113 > 32u) abort();
    int take_branch_113 = (gpr[18] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_113) {
        gpr[4] = memory->read(memory->context, sp + (232u), 4u);
        goto block_195;
    }
    gpr[4] = memory->read(memory->context, gpr[19] + (0u), 4u);
    gpr[5] = memory->read(memory->context, gpr[4] + (36u), 4u);
    gpr[5] = gpr[18] < gpr[5];
    int take_branch_118 = gpr[5] == 0u;
    if (take_branch_118) {
        gpr[4] = memory->read(memory->context, sp + (232u), 4u);
        goto block_195;
    }
    int take_branch_120 = (gpr[17] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_120) {
        gpr[4] = memory->read(memory->context, sp + (232u), 4u);
        goto block_195;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (40u), 4u);
    gpr[5] = gpr[17] < gpr[5];
    int take_branch_124 = gpr[5] == 0u;
    if (take_branch_124) {
        gpr[4] = memory->read(memory->context, sp + (232u), 4u);
        goto block_195;
    }
    int take_branch_126 = (gpr[16] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_126) {
        gpr[4] = memory->read(memory->context, sp + (232u), 4u);
        goto block_195;
    }
    gpr[4] = memory->read(memory->context, gpr[4] + (44u), 4u);
    gpr[4] = gpr[16] < gpr[4];
    int take_branch_130 = gpr[4] == 0u;
    if (take_branch_130) {
        gpr[4] = memory->read(memory->context, sp + (232u), 4u);
        goto block_195;
    }
    gpr[10] = memory->read(memory->context, sp + (256u), 4u);
    gpr[11] = memory->read(memory->context, sp + (252u), 4u);
    memory->write(memory->context, sp + 0x0u, 4u, gpr[23]);
    memory->write(memory->context, sp + 0x4u, 4u, gpr[22]);
    gpr[4] = gpr[19] | 0u;
    gpr[5] = gpr[18] | 0u;
    gpr[8] = sp + (64u);
    gpr[6] = gpr[17] | 0u;
    gpr[7] = gpr[16] | 0u;
    gpr[9] = gpr[30] | 0u;
    gpr[31] = 0x08905c48u;
    memory->write(memory->context, sp + 0x8u, 4u, gpr[21]);
    const uint32_t arguments_142[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_142;
    mhx_floating_registers floating_in_142;
    memcpy(floating_in_142.fpr, fpr, sizeof fpr);
    floating_in_142.condition = condition;
    mhx_floating_return floating_out_142;
    environment->call(memory->context, 0x08904cf4u, 0x08905c48u, sp, arguments_142, &floating_in_142, &returned_142, &floating_out_142);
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
    int take_branch_144 = gpr[2] != gpr[20];
    if (take_branch_144) {
        gpr[4] = memory->read(memory->context, sp + (232u), 4u);
        goto block_195;
    }
    fpr[12] = memory->read(memory->context, sp + 0x98u, 4u);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_149 = condition == 0u;
    if (take_branch_149) {
        gpr[4] = memory->read(memory->context, sp + (232u), 4u);
        goto block_195;
    }
    gpr[4] = memory->read(memory->context, sp + (248u), 4u);
    gpr[5] = memory->read(memory->context, sp + (160u), 4u);
    gpr[6] = memory->read(memory->context, sp + (164u), 4u);
    gpr[7] = memory->read(memory->context, sp + (168u), 4u);
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[5]);
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[6]);
    memory->write(memory->context, gpr[4] + 0x8u, 4u, gpr[7]);
    gpr[5] = memory->read(memory->context, sp + (172u), 4u);
    gpr[6] = memory->read(memory->context, sp + (244u), 4u);
    memory->write(memory->context, gpr[4] + 0xcu, 4u, gpr[5]);
    gpr[4] = memory->read(memory->context, sp + (176u), 4u);
    gpr[5] = memory->read(memory->context, sp + (180u), 4u);
    gpr[7] = memory->read(memory->context, sp + (184u), 4u);
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (188u), 4u);
    memory->write(memory->context, gpr[6] + 0x4u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, sp + (192u), 4u);
    memory->write(memory->context, gpr[6] + 0x8u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, sp + (196u), 4u);
    memory->write(memory->context, gpr[6] + 0xcu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (200u), 4u);
    memory->write(memory->context, gpr[6] + 0x10u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, sp + (204u), 4u);
    memory->write(memory->context, gpr[6] + 0x14u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, sp + (208u), 4u);
    memory->write(memory->context, gpr[6] + 0x18u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (212u), 4u);
    memory->write(memory->context, gpr[6] + 0x1cu, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, sp + (216u), 4u);
    memory->write(memory->context, gpr[6] + 0x20u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, sp + (220u), 4u);
    memory->write(memory->context, gpr[6] + 0x24u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (224u), 4u);
    memory->write(memory->context, gpr[6] + 0x28u, 4u, gpr[5]);
    memory->write(memory->context, gpr[6] + 0x2cu, 4u, gpr[7]);
    fpr[12] = memory->read(memory->context, sp + 0xe4u, 4u);
    memory->write(memory->context, gpr[6] + 0x30u, 4u, gpr[4]);
    gpr[4] = fpr[12];
    gpr[5] = memory->read(memory->context, sp + (240u), 4u);
    memory->write(memory->context, gpr[6] + 0x34u, 4u, gpr[4]);
    fpr[20] = memory->read(memory->context, sp + 0x98u, 4u);
    memory->write(memory->context, sp + 0xecu, 1u, gpr[20] & 0xffu);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, fpr[20]);
    gpr[4] = memory->read(memory->context, sp + (232u), 4u);
    block_195: ;
    gpr[16] = gpr[16] + (1u);
    gpr[5] = (gpr[4] ^ 0x80000000u) < (gpr[16] ^ 0x80000000u);
    int take_branch_197 = gpr[5] == 0u;
    if (take_branch_197) {
        goto block_113;
    }
    gpr[5] = memory->read(memory->context, sp + (264u), 4u);
    block_200: ;
    gpr[17] = gpr[17] + (1u);
    gpr[5] = (gpr[5] ^ 0x80000000u) < (gpr[17] ^ 0x80000000u);
    int take_branch_202 = gpr[5] == 0u;
    if (take_branch_202) {
        gpr[16] = memory->read(memory->context, sp + (260u), 4u);
        goto block_110;
    }
    gpr[5] = memory->read(memory->context, sp + (272u), 4u);
    block_205: ;
    gpr[18] = gpr[18] + (1u);
    gpr[5] = (gpr[5] ^ 0x80000000u) < (gpr[18] ^ 0x80000000u);
    int take_branch_207 = gpr[5] == 0u;
    if (take_branch_207) {
        gpr[17] = memory->read(memory->context, sp + (268u), 4u);
        goto block_105;
    }
    block_209: ;
    gpr[4] = (memory->read(memory->context, sp + (236u), 1u) & 0xffu);
    int take_branch_210 = gpr[4] == 0u;
    if (take_branch_210) {
        goto block_226;
    }
    gpr[2] = 0u | 0x1u;
    fpr[20] = memory->read(memory->context, sp + 276u, 4u);
    (void)memory->read(memory->context, sp + 280u, 4u);
    (void)memory->read(memory->context, sp + 284u, 4u);
    (void)memory->read(memory->context, sp + 288u, 4u);
    (void)memory->read(memory->context, sp + 292u, 4u);
    (void)memory->read(memory->context, sp + 296u, 4u);
    (void)memory->read(memory->context, sp + 300u, 4u);
    (void)memory->read(memory->context, sp + 304u, 4u);
    (void)memory->read(memory->context, sp + 308u, 4u);
    (void)memory->read(memory->context, sp + 312u, 4u);
    (void)memory->read(memory->context, sp + 316u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_226: ;
    gpr[2] = 0u | 0u;
    fpr[20] = memory->read(memory->context, sp + 276u, 4u);
    (void)memory->read(memory->context, sp + 280u, 4u);
    (void)memory->read(memory->context, sp + 284u, 4u);
    (void)memory->read(memory->context, sp + 288u, 4u);
    (void)memory->read(memory->context, sp + 292u, 4u);
    (void)memory->read(memory->context, sp + 296u, 4u);
    (void)memory->read(memory->context, sp + 300u, 4u);
    (void)memory->read(memory->context, sp + 304u, 4u);
    (void)memory->read(memory->context, sp + 308u, 4u);
    (void)memory->read(memory->context, sp + 312u, 4u);
    (void)memory->read(memory->context, sp + 316u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08905664(const mhx_extended_cop1_environment *environment, mhx_frame_pointer_cop1_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 320u;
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
    uint32_t visits_101 = 0u;
    uint32_t visits_106 = 0u;
    uint32_t visits_109 = 0u;
    gpr[10] = memory->read(memory->context, gpr[5] + (0u), 4u);
    gpr[11] = memory->read(memory->context, gpr[5] + (4u), 4u);
    gpr[2] = memory->read(memory->context, gpr[5] + (8u), 4u);
    memory->write(memory->context, sp + 0x40u, 4u, gpr[10]);
    memory->write(memory->context, sp + 0x44u, 4u, gpr[11]);
    memory->write(memory->context, sp + 0x48u, 4u, gpr[2]);
    gpr[10] = memory->read(memory->context, gpr[6] + (0u), 4u);
    memory->write(memory->context, sp + 0xf4u, 4u, gpr[8]);
    gpr[8] = memory->read(memory->context, gpr[6] + (4u), 4u);
    memory->write(memory->context, sp + 0xf0u, 4u, gpr[9]);
    memory->write(memory->context, sp + 0xf8u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[6] + (8u), 4u);
    memory->write(memory->context, sp + 0x60u, 4u, gpr[10]);
    memory->write(memory->context, sp + 0x64u, 4u, gpr[8]);
    memory->write(memory->context, sp + 284u, 4u, gpr[19]);
    gpr[19] = gpr[4] | 0u;
    memory->write(memory->context, sp + 0x68u, 4u, gpr[7]);
    gpr[4] = memory->read(memory->context, gpr[5] + (12u), 4u);
    fpr[12] = memory->read(memory->context, sp + 0x40u, 4u);
    memory->write(memory->context, sp + 0x4cu, 4u, gpr[4]);
    fpr[13] = memory->read(memory->context, sp + 0x60u, 4u);
    gpr[4] = memory->read(memory->context, gpr[6] + (12u), 4u);
    fpr[14] = memory->read(memory->context, sp + 0x44u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    fpr[15] = memory->read(memory->context, sp + 0x64u, 4u);
    memory->write(memory->context, sp + 0x6cu, 4u, gpr[4]);
    fpr[16] = memory->read(memory->context, sp + 0x48u, 4u);
    fpr[17] = memory->read(memory->context, sp + 0x68u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[15]));
    memory->write(memory->context, sp + 0x70u, 4u, fpr[12]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[16]) + mhx_float32(fpr[17]));
    memory->write(memory->context, sp + 0x74u, 4u, fpr[14]);
    gpr[5] = sp + (64u);
    gpr[6] = sp + (128u);
    gpr[7] = sp + (132u);
    memory->write(memory->context, sp + 0x78u, 4u, fpr[12]);
    gpr[8] = sp + (136u);
    memory->write(memory->context, sp + 268u, 4u, fpr[20]);
    memory->write(memory->context, sp + 272u, 4u, gpr[16]);
    memory->write(memory->context, sp + 276u, 4u, gpr[17]);
    memory->write(memory->context, sp + 280u, 4u, gpr[18]);
    memory->write(memory->context, sp + 288u, 4u, gpr[20]);
    memory->write(memory->context, sp + 292u, 4u, gpr[21]);
    memory->write(memory->context, sp + 296u, 4u, gpr[22]);
    memory->write(memory->context, sp + 300u, 4u, gpr[23]);
    memory->write(memory->context, sp + 304u, 4u, gpr[30]);
    memory->write(memory->context, sp + 308u, 4u, gpr[31]);
    gpr[31] = 0x0890572cu;
    gpr[4] = gpr[19] | 0u;
    const uint32_t arguments_48[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_48;
    mhx_floating_registers floating_in_48;
    memcpy(floating_in_48.fpr, fpr, sizeof fpr);
    floating_in_48.condition = condition;
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x089054c0u, 0x0890572cu, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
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
    int take_branch_50 = gpr[2] == 0u;
    gpr[5] = sp + (112u);
    if (take_branch_50) {
        goto block_219;
    }
    gpr[6] = sp + (140u);
    gpr[7] = sp + (144u);
    gpr[8] = sp + (148u);
    gpr[31] = 0x08905748u;
    gpr[4] = gpr[19] | 0u;
    const uint32_t arguments_55[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_55;
    mhx_floating_registers floating_in_55;
    memcpy(floating_in_55.fpr, fpr, sizeof fpr);
    floating_in_55.condition = condition;
    mhx_floating_return floating_out_55;
    environment->call(memory->context, 0x089054c0u, 0x08905748u, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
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
    int take_branch_57 = gpr[2] == 0u;
    if (take_branch_57) {
        goto block_219;
    }
    gpr[18] = memory->read(memory->context, sp + (140u), 4u);
    gpr[8] = memory->read(memory->context, sp + (128u), 4u);
    gpr[6] = memory->read(memory->context, sp + (144u), 4u);
    gpr[7] = memory->read(memory->context, sp + (132u), 4u);
    gpr[4] = memory->read(memory->context, sp + (148u), 4u);
    gpr[9] = (gpr[18] ^ 0x80000000u) < (gpr[8] ^ 0x80000000u);
    int take_branch_65 = gpr[9] == 0u;
    gpr[5] = memory->read(memory->context, sp + (136u), 4u);
    if (take_branch_65) {
        goto block_69;
    }
    memory->write(memory->context, sp + 0x108u, 4u, gpr[8]);
    goto block_72;
    block_69: ;
    gpr[9] = gpr[18] | 0u;
    gpr[18] = gpr[8] | 0u;
    memory->write(memory->context, sp + 0x108u, 4u, gpr[9]);
    block_72: ;
    gpr[8] = (gpr[6] ^ 0x80000000u) < (gpr[7] ^ 0x80000000u);
    int take_branch_73 = gpr[8] == 0u;
    if (take_branch_73) {
        memory->write(memory->context, sp + 0x100u, 4u, gpr[6]);
        goto block_78;
    }
    memory->write(memory->context, sp + 0x100u, 4u, gpr[7]);
    memory->write(memory->context, sp + 0x104u, 4u, gpr[6]);
    goto block_79;
    block_78: ;
    memory->write(memory->context, sp + 0x104u, 4u, gpr[7]);
    block_79: ;
    gpr[6] = (gpr[4] ^ 0x80000000u) < (gpr[5] ^ 0x80000000u);
    int take_branch_80 = gpr[6] == 0u;
    gpr[6] = gpr[4] | 0u;
    if (take_branch_80) {
        goto block_85;
    }
    gpr[4] = gpr[5] | 0u;
    memory->write(memory->context, sp + 0xfcu, 4u, gpr[6]);
    goto block_86;
    block_85: ;
    memory->write(memory->context, sp + 0xfcu, 4u, gpr[5]);
    block_86: ;
    memory->write(memory->context, sp + 0xe8u, 4u, gpr[4]);
    gpr[5] = 0u | 0x0u;
    gpr[4] = memory->read(memory->context, sp + (264u), 4u);
    memory->write(memory->context, sp + 0xecu, 1u, gpr[5] & 0xffu);
    gpr[5] = 0x40000000u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < (gpr[18] ^ 0x80000000u);
    int take_branch_92 = gpr[4] != 0u;
    fpr[20] = gpr[5];
    if (take_branch_92) {
        goto block_202;
    }
    gpr[30] = sp + (96u);
    gpr[23] = sp + (160u);
    gpr[22] = sp + (176u);
    gpr[21] = sp + (152u);
    gpr[20] = 0u | 0x1u;
    gpr[4] = memory->read(memory->context, sp + (232u), 4u);
    gpr[17] = memory->read(memory->context, sp + (260u), 4u);
    block_101: ;
    if (++visits_101 > 32u) abort();
    gpr[5] = memory->read(memory->context, sp + (256u), 4u);
    gpr[5] = (gpr[5] ^ 0x80000000u) < (gpr[17] ^ 0x80000000u);
    int take_branch_103 = gpr[5] != 0u;
    if (take_branch_103) {
        gpr[5] = memory->read(memory->context, sp + (264u), 4u);
        goto block_198;
    }
    gpr[16] = memory->read(memory->context, sp + (252u), 4u);
    block_106: ;
    if (++visits_106 > 32u) abort();
    gpr[5] = (gpr[4] ^ 0x80000000u) < (gpr[16] ^ 0x80000000u);
    int take_branch_107 = gpr[5] != 0u;
    if (take_branch_107) {
        gpr[5] = memory->read(memory->context, sp + (256u), 4u);
        goto block_193;
    }
    block_109: ;
    if (++visits_109 > 32u) abort();
    int take_branch_109 = (gpr[18] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_109) {
        gpr[4] = memory->read(memory->context, sp + (232u), 4u);
        goto block_188;
    }
    gpr[4] = memory->read(memory->context, gpr[19] + (0u), 4u);
    gpr[5] = memory->read(memory->context, gpr[4] + (36u), 4u);
    gpr[5] = gpr[18] < gpr[5];
    int take_branch_114 = gpr[5] == 0u;
    if (take_branch_114) {
        gpr[4] = memory->read(memory->context, sp + (232u), 4u);
        goto block_188;
    }
    int take_branch_116 = (gpr[17] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_116) {
        gpr[4] = memory->read(memory->context, sp + (232u), 4u);
        goto block_188;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (40u), 4u);
    gpr[5] = gpr[17] < gpr[5];
    int take_branch_120 = gpr[5] == 0u;
    if (take_branch_120) {
        gpr[4] = memory->read(memory->context, sp + (232u), 4u);
        goto block_188;
    }
    int take_branch_122 = (gpr[16] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_122) {
        gpr[4] = memory->read(memory->context, sp + (232u), 4u);
        goto block_188;
    }
    gpr[4] = memory->read(memory->context, gpr[4] + (44u), 4u);
    gpr[4] = gpr[16] < gpr[4];
    int take_branch_126 = gpr[4] == 0u;
    gpr[4] = gpr[19] | 0u;
    if (take_branch_126) {
        goto block_187;
    }
    gpr[5] = gpr[18] | 0u;
    gpr[8] = sp + (64u);
    gpr[6] = gpr[17] | 0u;
    gpr[7] = gpr[16] | 0u;
    gpr[9] = gpr[30] | 0u;
    gpr[10] = gpr[23] | 0u;
    gpr[11] = gpr[22] | 0u;
    gpr[31] = 0x08905888u;
    memory->write(memory->context, sp + 0x0u, 4u, gpr[21]);
    const uint32_t arguments_135[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_135;
    mhx_floating_registers floating_in_135;
    memcpy(floating_in_135.fpr, fpr, sizeof fpr);
    floating_in_135.condition = condition;
    mhx_floating_return floating_out_135;
    environment->call(memory->context, 0x08904a34u, 0x08905888u, sp, arguments_135, &floating_in_135, &returned_135, &floating_out_135);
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
    int take_branch_137 = gpr[2] != gpr[20];
    if (take_branch_137) {
        gpr[4] = memory->read(memory->context, sp + (232u), 4u);
        goto block_188;
    }
    fpr[12] = memory->read(memory->context, sp + 0x98u, 4u);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_142 = condition == 0u;
    if (take_branch_142) {
        gpr[4] = memory->read(memory->context, sp + (232u), 4u);
        goto block_188;
    }
    gpr[4] = memory->read(memory->context, sp + (248u), 4u);
    gpr[5] = memory->read(memory->context, sp + (160u), 4u);
    gpr[6] = memory->read(memory->context, sp + (164u), 4u);
    gpr[7] = memory->read(memory->context, sp + (168u), 4u);
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[5]);
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[6]);
    memory->write(memory->context, gpr[4] + 0x8u, 4u, gpr[7]);
    gpr[5] = memory->read(memory->context, sp + (172u), 4u);
    gpr[6] = memory->read(memory->context, sp + (244u), 4u);
    memory->write(memory->context, gpr[4] + 0xcu, 4u, gpr[5]);
    gpr[4] = memory->read(memory->context, sp + (176u), 4u);
    gpr[5] = memory->read(memory->context, sp + (180u), 4u);
    gpr[7] = memory->read(memory->context, sp + (184u), 4u);
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (188u), 4u);
    memory->write(memory->context, gpr[6] + 0x4u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, sp + (192u), 4u);
    memory->write(memory->context, gpr[6] + 0x8u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, sp + (196u), 4u);
    memory->write(memory->context, gpr[6] + 0xcu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (200u), 4u);
    memory->write(memory->context, gpr[6] + 0x10u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, sp + (204u), 4u);
    memory->write(memory->context, gpr[6] + 0x14u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, sp + (208u), 4u);
    memory->write(memory->context, gpr[6] + 0x18u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (212u), 4u);
    memory->write(memory->context, gpr[6] + 0x1cu, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, sp + (216u), 4u);
    memory->write(memory->context, gpr[6] + 0x20u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, sp + (220u), 4u);
    memory->write(memory->context, gpr[6] + 0x24u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (224u), 4u);
    memory->write(memory->context, gpr[6] + 0x28u, 4u, gpr[5]);
    memory->write(memory->context, gpr[6] + 0x2cu, 4u, gpr[7]);
    fpr[12] = memory->read(memory->context, sp + 0xe4u, 4u);
    memory->write(memory->context, gpr[6] + 0x30u, 4u, gpr[4]);
    gpr[4] = fpr[12];
    gpr[5] = memory->read(memory->context, sp + (240u), 4u);
    memory->write(memory->context, gpr[6] + 0x34u, 4u, gpr[4]);
    fpr[20] = memory->read(memory->context, sp + 0x98u, 4u);
    memory->write(memory->context, sp + 0xecu, 1u, gpr[20] & 0xffu);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, fpr[20]);
    block_187: ;
    gpr[4] = memory->read(memory->context, sp + (232u), 4u);
    block_188: ;
    gpr[16] = gpr[16] + (1u);
    gpr[5] = (gpr[4] ^ 0x80000000u) < (gpr[16] ^ 0x80000000u);
    int take_branch_190 = gpr[5] == 0u;
    if (take_branch_190) {
        goto block_109;
    }
    gpr[5] = memory->read(memory->context, sp + (256u), 4u);
    block_193: ;
    gpr[17] = gpr[17] + (1u);
    gpr[5] = (gpr[5] ^ 0x80000000u) < (gpr[17] ^ 0x80000000u);
    int take_branch_195 = gpr[5] == 0u;
    if (take_branch_195) {
        gpr[16] = memory->read(memory->context, sp + (252u), 4u);
        goto block_106;
    }
    gpr[5] = memory->read(memory->context, sp + (264u), 4u);
    block_198: ;
    gpr[18] = gpr[18] + (1u);
    gpr[5] = (gpr[5] ^ 0x80000000u) < (gpr[18] ^ 0x80000000u);
    int take_branch_200 = gpr[5] == 0u;
    if (take_branch_200) {
        gpr[17] = memory->read(memory->context, sp + (260u), 4u);
        goto block_101;
    }
    block_202: ;
    gpr[4] = (memory->read(memory->context, sp + (236u), 1u) & 0xffu);
    int take_branch_203 = gpr[4] == 0u;
    if (take_branch_203) {
        goto block_219;
    }
    gpr[2] = 0u | 0x1u;
    fpr[20] = memory->read(memory->context, sp + 268u, 4u);
    (void)memory->read(memory->context, sp + 272u, 4u);
    (void)memory->read(memory->context, sp + 276u, 4u);
    (void)memory->read(memory->context, sp + 280u, 4u);
    (void)memory->read(memory->context, sp + 284u, 4u);
    (void)memory->read(memory->context, sp + 288u, 4u);
    (void)memory->read(memory->context, sp + 292u, 4u);
    (void)memory->read(memory->context, sp + 296u, 4u);
    (void)memory->read(memory->context, sp + 300u, 4u);
    (void)memory->read(memory->context, sp + 304u, 4u);
    (void)memory->read(memory->context, sp + 308u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_219: ;
    gpr[2] = 0u | 0u;
    fpr[20] = memory->read(memory->context, sp + 268u, 4u);
    (void)memory->read(memory->context, sp + 272u, 4u);
    (void)memory->read(memory->context, sp + 276u, 4u);
    (void)memory->read(memory->context, sp + 280u, 4u);
    (void)memory->read(memory->context, sp + 284u, 4u);
    (void)memory->read(memory->context, sp + 288u, 4u);
    (void)memory->read(memory->context, sp + 292u, 4u);
    (void)memory->read(memory->context, sp + 296u, 4u);
    (void)memory->read(memory->context, sp + 300u, 4u);
    (void)memory->read(memory->context, sp + 304u, 4u);
    (void)memory->read(memory->context, sp + 308u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088047a8(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_21 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (0u), 4u);
    gpr[5] = (memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[6] = (gpr[5] ^ 0x80000000u) < 0x800000f0u;
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    memory->write(memory->context, sp + 32u, 4u, gpr[20]);
    memory->write(memory->context, sp + 36u, 4u, gpr[21]);
    memory->write(memory->context, sp + 40u, 4u, gpr[22]);
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    int take_branch_13 = gpr[6] != 0u;
    gpr[17] = 0u | 0xf7u;
    if (take_branch_13) {
        goto block_86;
    }
    gpr[18] = 0u | 0xf8u;
    gpr[19] = 0u | 0xfau;
    gpr[20] = 0u | 0xf9u;
    gpr[21] = 0u | 0xfbu;
    gpr[22] = 0u | 0xffu;
    gpr[7] = (gpr[5] ^ 0x80000000u) < 0x800000f7u;
    block_21: ;
    if (++visits_21 > 32u) abort();
    int take_branch_21 = gpr[7] == 0u;
    if (take_branch_21) {
        goto block_29;
    }
    gpr[31] = 0x0880480cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_23[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_23;
    environment->call(memory->context, 0x08804a5cu, 0x0880480cu, sp, arguments_23, &returned_23);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (0u), 4u);
    gpr[5] = (memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu);
    gpr[6] = (gpr[5] ^ 0x80000000u) < 0x800000f0u;
    goto block_84;
    block_29: ;
    int take_branch_29 = gpr[5] != gpr[17];
    if (take_branch_29) {
        goto block_39;
    }
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x0u, 4u, gpr[4]);
    gpr[31] = 0x08804834u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_33[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_33;
    environment->call(memory->context, 0x08804928u, 0x08804834u, sp, arguments_33, &returned_33);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (0u), 4u);
    gpr[5] = (memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu);
    gpr[6] = (gpr[5] ^ 0x80000000u) < 0x800000f0u;
    goto block_84;
    block_39: ;
    int take_branch_39 = gpr[5] != gpr[18];
    if (take_branch_39) {
        goto block_49;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (4u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    gpr[5] = gpr[5] - 1u;
    memory->write(memory->context, gpr[16] + 0x4u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x0u, 4u, gpr[4]);
    gpr[5] = (memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu);
    gpr[6] = (gpr[5] ^ 0x80000000u) < 0x800000f0u;
    goto block_84;
    block_49: ;
    int take_branch_49 = gpr[5] != gpr[19];
    if (take_branch_49) {
        goto block_59;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (4u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    gpr[5] = gpr[5] + (1u);
    memory->write(memory->context, gpr[16] + 0x4u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x0u, 4u, gpr[4]);
    gpr[5] = (memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu);
    gpr[6] = (gpr[5] ^ 0x80000000u) < 0x800000f0u;
    goto block_84;
    block_59: ;
    int take_branch_59 = gpr[5] != gpr[20];
    if (take_branch_59) {
        goto block_72;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (4u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    gpr[5] = gpr[5] - 1u;
    memory->write(memory->context, gpr[16] + 0x4u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x0u, 4u, gpr[4]);
    gpr[31] = 0x088048b8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_66[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_66;
    environment->call(memory->context, 0x08804928u, 0x088048b8u, sp, arguments_66, &returned_66);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (0u), 4u);
    gpr[5] = (memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu);
    gpr[6] = (gpr[5] ^ 0x80000000u) < 0x800000f0u;
    goto block_84;
    block_72: ;
    int take_branch_72 = gpr[5] != gpr[21];
    if (take_branch_72) {
        goto block_82;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (4u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    gpr[5] = gpr[5] - 1u;
    memory->write(memory->context, gpr[16] + 0x4u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x0u, 4u, gpr[4]);
    gpr[5] = (memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu);
    gpr[6] = (gpr[5] ^ 0x80000000u) < 0x800000f0u;
    goto block_84;
    block_82: ;
    int take_branch_82 = gpr[5] == gpr[22];
    if (take_branch_82) {
        goto block_86;
    }
    block_84: ;
    int take_branch_84 = gpr[6] == 0u;
    gpr[7] = (gpr[5] ^ 0x80000000u) < 0x800000f7u;
    if (take_branch_84) {
        goto block_21;
    }
    block_86: ;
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

uint32_t mhx_08907120(const mhx_extended_cop1_environment *environment, mhx_frame_pointer_cop1_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 416u;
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
    uint32_t visits_115 = 0u;
    uint32_t visits_120 = 0u;
    uint32_t visits_123 = 0u;
    memory->write(memory->context, sp + 0x158u, 4u, gpr[11]);
    memory->write(memory->context, sp + 364u, 4u, gpr[16]);
    gpr[16] = gpr[9] | 0u;
    memory->write(memory->context, sp + 0x15cu, 4u, gpr[10]);
    memory->write(memory->context, sp + 376u, 4u, gpr[19]);
    gpr[9] = memory->read(memory->context, gpr[5] + (0u), 4u);
    gpr[19] = gpr[4] | 0u;
    memory->write(memory->context, sp + 368u, 4u, gpr[17]);
    gpr[17] = gpr[8] | 0u;
    gpr[4] = memory->read(memory->context, gpr[5] + (4u), 4u);
    gpr[8] = memory->read(memory->context, gpr[5] + (8u), 4u);
    gpr[10] = memory->read(memory->context, gpr[7] + (0u), 4u);
    memory->write(memory->context, sp + 0x50u, 4u, gpr[9]);
    gpr[5] = memory->read(memory->context, gpr[5] + (12u), 4u);
    gpr[9] = memory->read(memory->context, gpr[7] + (4u), 4u);
    memory->write(memory->context, sp + 0x54u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[7] + (8u), 4u);
    memory->write(memory->context, sp + 0x58u, 4u, gpr[8]);
    gpr[8] = memory->read(memory->context, gpr[6] + (0u), 4u);
    gpr[11] = memory->read(memory->context, gpr[6] + (4u), 4u);
    memory->write(memory->context, sp + 0x5cu, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[6] + (8u), 4u);
    memory->write(memory->context, sp + 0x90u, 4u, gpr[10]);
    memory->write(memory->context, sp + 0x94u, 4u, gpr[9]);
    memory->write(memory->context, sp + 0x98u, 4u, gpr[4]);
    memory->write(memory->context, sp + 0x70u, 4u, gpr[8]);
    gpr[4] = memory->read(memory->context, gpr[6] + (12u), 4u);
    memory->write(memory->context, sp + 0x74u, 4u, gpr[11]);
    memory->write(memory->context, sp + 0x78u, 4u, gpr[5]);
    memory->write(memory->context, sp + 360u, 4u, fpr[20]);
    fpr[20] = fpr[12];
    memory->write(memory->context, sp + 0x7cu, 4u, gpr[4]);
    fpr[12] = memory->read(memory->context, sp + 0x90u, 4u);
    gpr[5] = 0x3f000000u;
    gpr[4] = memory->read(memory->context, gpr[7] + (12u), 4u);
    fpr[13] = gpr[5];
    gpr[5] = memory->read(memory->context, sp + (416u), 4u);
    fpr[14] = memory->read(memory->context, sp + 0x94u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[13]));
    memory->write(memory->context, sp + 0x9cu, 4u, gpr[4]);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) * mhx_float32(fpr[13]));
    fpr[15] = memory->read(memory->context, sp + 0x98u, 4u);
    memory->write(memory->context, sp + 0x154u, 4u, gpr[5]);
    memory->write(memory->context, sp + 0xb0u, 4u, fpr[12]);
    gpr[4] = sp + (176u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[15]) * mhx_float32(fpr[13]));
    memory->write(memory->context, sp + 0xb4u, 4u, fpr[14]);
    memory->write(memory->context, sp + 372u, 4u, gpr[18]);
    memory->write(memory->context, sp + 380u, 4u, gpr[20]);
    memory->write(memory->context, sp + 384u, 4u, gpr[21]);
    memory->write(memory->context, sp + 388u, 4u, gpr[22]);
    memory->write(memory->context, sp + 392u, 4u, gpr[23]);
    memory->write(memory->context, sp + 396u, 4u, gpr[30]);
    memory->write(memory->context, sp + 400u, 4u, gpr[31]);
    gpr[31] = 0x08907204u;
    memory->write(memory->context, sp + 0xb8u, 4u, fpr[13]);
    const uint32_t arguments_55[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_55;
    mhx_floating_registers floating_in_55;
    memcpy(floating_in_55.fpr, fpr, sizeof fpr);
    floating_in_55.condition = condition;
    mhx_floating_return floating_out_55;
    environment->call(memory->context, 0x089261d4u, 0x08907204u, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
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
    fpr[13] = mhx_bits32(mhx_float32(fpr[0]) * mhx_float32(fpr[0]));
    fpr[16] = mhx_bits32(mhx_float32(fpr[20]) * mhx_float32(fpr[20]));
    fpr[12] = memory->read(memory->context, sp + 0x50u, 4u);
    fpr[14] = memory->read(memory->context, sp + 0xb0u, 4u);
    fpr[17] = memory->read(memory->context, sp + 0x54u, 4u);
    fpr[15] = memory->read(memory->context, sp + 0xb4u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[16]));
    fpr[18] = memory->read(memory->context, sp + 0x58u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[14]));
    fpr[19] = memory->read(memory->context, sp + 0xb8u, 4u);
    fpr[15] = mhx_bits32(mhx_float32(fpr[17]) + mhx_float32(fpr[15]));
    fpr[18] = mhx_bits32(mhx_float32(fpr[18]) + mhx_float32(fpr[19]));
    fpr[13] = mhx_bits32(sqrtf(mhx_float32(fpr[13])));
    fpr[14] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    memory->write(memory->context, sp + 0xa0u, 4u, fpr[12]);
    memory->write(memory->context, sp + 0xa4u, 4u, fpr[15]);
    fpr[0] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[13]));
    memory->write(memory->context, sp + 0xa8u, 4u, fpr[18]);
    fpr[17] = mhx_bits32(mhx_float32(fpr[18]) + mhx_float32(fpr[13]));
    memory->write(memory->context, sp + 0xc0u, 4u, fpr[14]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    fpr[14] = mhx_bits32(mhx_float32(fpr[15]) - mhx_float32(fpr[13]));
    memory->write(memory->context, sp + 0xc4u, 4u, fpr[0]);
    memory->write(memory->context, sp + 0xc8u, 4u, fpr[17]);
    memory->write(memory->context, sp + 0xd0u, 4u, fpr[12]);
    gpr[5] = sp + (192u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[18]) - mhx_float32(fpr[13]));
    gpr[6] = sp + (236u);
    memory->write(memory->context, sp + 0xd4u, 4u, fpr[14]);
    gpr[7] = sp + (240u);
    gpr[8] = sp + (244u);
    gpr[4] = gpr[19] | 0u;
    gpr[31] = 0x0890728cu;
    memory->write(memory->context, sp + 0xd8u, 4u, fpr[13]);
    const uint32_t arguments_89[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_89;
    mhx_floating_registers floating_in_89;
    memcpy(floating_in_89.fpr, fpr, sizeof fpr);
    floating_in_89.condition = condition;
    mhx_floating_return floating_out_89;
    environment->call(memory->context, 0x089054c0u, 0x0890728cu, sp, arguments_89, &floating_in_89, &returned_89, &floating_out_89);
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
    memory->write(memory->context, sp + 0x160u, 4u, gpr[16]);
    int take_branch_92 = gpr[2] == 0u;
    memory->write(memory->context, sp + 0x164u, 4u, gpr[17]);
    if (take_branch_92) {
        goto block_240;
    }
    gpr[5] = sp + (208u);
    gpr[6] = sp + (224u);
    gpr[7] = sp + (228u);
    gpr[8] = sp + (232u);
    gpr[31] = 0x089072b0u;
    gpr[4] = gpr[19] | 0u;
    const uint32_t arguments_98[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_98;
    mhx_floating_registers floating_in_98;
    memcpy(floating_in_98.fpr, fpr, sizeof fpr);
    floating_in_98.condition = condition;
    mhx_floating_return floating_out_98;
    environment->call(memory->context, 0x089054c0u, 0x089072b0u, sp, arguments_98, &floating_in_98, &returned_98, &floating_out_98);
    memcpy(fpr, floating_out_98.fpr, sizeof floating_out_98.fpr);
    condition = floating_out_98.condition;
    gpr[1] = returned_98.at;
    gpr[2] = returned_98.v0;
    gpr[3] = returned_98.v1;
    gpr[4] = returned_98.a0;
    gpr[5] = returned_98.a1;
    gpr[6] = returned_98.a2;
    gpr[7] = returned_98.a3;
    gpr[8] = returned_98.t0;
    gpr[9] = returned_98.t1;
    gpr[10] = returned_98.t2;
    gpr[11] = returned_98.t3;
    gpr[12] = returned_98.t4;
    gpr[13] = returned_98.t5;
    gpr[14] = returned_98.t6;
    gpr[15] = returned_98.t7;
    gpr[24] = returned_98.t8;
    gpr[25] = returned_98.t9;
    int take_branch_100 = gpr[2] == 0u;
    if (take_branch_100) {
        goto block_240;
    }
    gpr[18] = memory->read(memory->context, sp + (224u), 4u);
    gpr[4] = 0u | 0x0u;
    gpr[5] = memory->read(memory->context, sp + (236u), 4u);
    memory->write(memory->context, sp + 0x150u, 1u, gpr[4] & 0xffu);
    gpr[4] = (gpr[5] ^ 0x80000000u) < (gpr[18] ^ 0x80000000u);
    int take_branch_107 = gpr[4] != 0u;
    gpr[30] = sp + (144u);
    if (take_branch_107) {
        goto block_223;
    }
    gpr[23] = sp + (248u);
    gpr[22] = sp + (304u);
    gpr[21] = sp + (320u);
    gpr[20] = 0u | 0x1u;
    gpr[4] = memory->read(memory->context, sp + (240u), 4u);
    gpr[17] = memory->read(memory->context, sp + (228u), 4u);
    block_115: ;
    if (++visits_115 > 32u) abort();
    gpr[6] = (gpr[4] ^ 0x80000000u) < (gpr[17] ^ 0x80000000u);
    int take_branch_116 = gpr[6] != 0u;
    if (take_branch_116) {
        gpr[18] = gpr[18] + (1u);
        goto block_220;
    }
    gpr[5] = memory->read(memory->context, sp + (244u), 4u);
    gpr[16] = memory->read(memory->context, sp + (232u), 4u);
    block_120: ;
    if (++visits_120 > 32u) abort();
    gpr[6] = (gpr[5] ^ 0x80000000u) < (gpr[16] ^ 0x80000000u);
    int take_branch_121 = gpr[6] != 0u;
    if (take_branch_121) {
        gpr[17] = gpr[17] + (1u);
        goto block_215;
    }
    block_123: ;
    if (++visits_123 > 32u) abort();
    int take_branch_123 = (gpr[18] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_123) {
        gpr[5] = memory->read(memory->context, sp + (244u), 4u);
        goto block_209;
    }
    gpr[4] = memory->read(memory->context, gpr[19] + (0u), 4u);
    gpr[5] = memory->read(memory->context, gpr[4] + (36u), 4u);
    gpr[5] = gpr[18] < gpr[5];
    int take_branch_128 = gpr[5] == 0u;
    if (take_branch_128) {
        gpr[5] = memory->read(memory->context, sp + (244u), 4u);
        goto block_209;
    }
    int take_branch_130 = (gpr[17] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_130) {
        gpr[5] = memory->read(memory->context, sp + (244u), 4u);
        goto block_209;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (40u), 4u);
    gpr[5] = gpr[17] < gpr[5];
    int take_branch_134 = gpr[5] == 0u;
    if (take_branch_134) {
        gpr[5] = memory->read(memory->context, sp + (244u), 4u);
        goto block_209;
    }
    int take_branch_136 = (gpr[16] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_136) {
        gpr[5] = memory->read(memory->context, sp + (244u), 4u);
        goto block_209;
    }
    gpr[4] = memory->read(memory->context, gpr[4] + (44u), 4u);
    gpr[4] = gpr[16] < gpr[4];
    int take_branch_140 = gpr[4] == 0u;
    if (take_branch_140) {
        gpr[5] = memory->read(memory->context, sp + (244u), 4u);
        goto block_209;
    }
    gpr[11] = memory->read(memory->context, sp + (356u), 4u);
    fpr[12] = fpr[20];
    gpr[2] = memory->read(memory->context, sp + (352u), 4u);
    gpr[4] = gpr[19] | 0u;
    memory->write(memory->context, sp + 0x0u, 4u, gpr[2]);
    memory->write(memory->context, sp + 0x4u, 4u, gpr[23]);
    memory->write(memory->context, sp + 0x8u, 4u, gpr[22]);
    gpr[5] = gpr[18] | 0u;
    gpr[6] = gpr[17] | 0u;
    gpr[8] = sp + (80u);
    gpr[9] = sp + (112u);
    gpr[7] = gpr[16] | 0u;
    gpr[10] = gpr[30] | 0u;
    gpr[31] = 0x08907394u;
    memory->write(memory->context, sp + 0xcu, 4u, gpr[21]);
    const uint32_t arguments_155[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_155;
    mhx_floating_registers floating_in_155;
    memcpy(floating_in_155.fpr, fpr, sizeof fpr);
    floating_in_155.condition = condition;
    mhx_floating_return floating_out_155;
    environment->call(memory->context, 0x08904104u, 0x08907394u, sp, arguments_155, &floating_in_155, &returned_155, &floating_out_155);
    memcpy(fpr, floating_out_155.fpr, sizeof floating_out_155.fpr);
    condition = floating_out_155.condition;
    gpr[1] = returned_155.at;
    gpr[2] = returned_155.v0;
    gpr[3] = returned_155.v1;
    gpr[4] = returned_155.a0;
    gpr[5] = returned_155.a1;
    gpr[6] = returned_155.a2;
    gpr[7] = returned_155.a3;
    gpr[8] = returned_155.t0;
    gpr[9] = returned_155.t1;
    gpr[10] = returned_155.t2;
    gpr[11] = returned_155.t3;
    gpr[12] = returned_155.t4;
    gpr[13] = returned_155.t5;
    gpr[14] = returned_155.t6;
    gpr[15] = returned_155.t7;
    gpr[24] = returned_155.t8;
    gpr[25] = returned_155.t9;
    int take_branch_157 = gpr[2] != gpr[20];
    if (take_branch_157) {
        gpr[5] = memory->read(memory->context, sp + (244u), 4u);
        goto block_209;
    }
    gpr[4] = memory->read(memory->context, sp + (348u), 4u);
    gpr[5] = memory->read(memory->context, sp + (248u), 4u);
    gpr[6] = memory->read(memory->context, sp + (252u), 4u);
    gpr[7] = memory->read(memory->context, sp + (256u), 4u);
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, sp + (260u), 4u);
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, sp + (264u), 4u);
    memory->write(memory->context, gpr[4] + 0x8u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, sp + (268u), 4u);
    memory->write(memory->context, gpr[4] + 0xcu, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, sp + (272u), 4u);
    memory->write(memory->context, gpr[4] + 0x10u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, sp + (276u), 4u);
    memory->write(memory->context, gpr[4] + 0x14u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, sp + (280u), 4u);
    memory->write(memory->context, gpr[4] + 0x18u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, sp + (284u), 4u);
    memory->write(memory->context, gpr[4] + 0x1cu, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, sp + (288u), 4u);
    memory->write(memory->context, gpr[4] + 0x20u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, sp + (292u), 4u);
    memory->write(memory->context, gpr[4] + 0x24u, 4u, gpr[5]);
    memory->write(memory->context, gpr[4] + 0x28u, 4u, gpr[6]);
    memory->write(memory->context, gpr[4] + 0x2cu, 4u, gpr[7]);
    fpr[12] = memory->read(memory->context, sp + 0x12cu, 4u);
    gpr[5] = memory->read(memory->context, sp + (296u), 4u);
    gpr[7] = memory->read(memory->context, sp + (344u), 4u);
    gpr[6] = fpr[12];
    memory->write(memory->context, gpr[4] + 0x30u, 4u, gpr[5]);
    memory->write(memory->context, gpr[4] + 0x34u, 4u, gpr[6]);
    gpr[4] = memory->read(memory->context, sp + (304u), 4u);
    gpr[5] = memory->read(memory->context, sp + (308u), 4u);
    gpr[6] = memory->read(memory->context, sp + (312u), 4u);
    memory->write(memory->context, gpr[7] + 0x0u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (316u), 4u);
    memory->write(memory->context, gpr[7] + 0x4u, 4u, gpr[5]);
    memory->write(memory->context, gpr[7] + 0x8u, 4u, gpr[6]);
    memory->write(memory->context, gpr[7] + 0xcu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (340u), 4u);
    gpr[5] = memory->read(memory->context, sp + (320u), 4u);
    gpr[6] = memory->read(memory->context, sp + (324u), 4u);
    gpr[7] = memory->read(memory->context, sp + (328u), 4u);
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, sp + (332u), 4u);
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[6]);
    memory->write(memory->context, gpr[4] + 0x8u, 4u, gpr[7]);
    memory->write(memory->context, gpr[4] + 0xcu, 4u, gpr[5]);
    memory->write(memory->context, sp + 0x150u, 1u, gpr[20] & 0xffu);
    gpr[5] = memory->read(memory->context, sp + (244u), 4u);
    block_209: ;
    gpr[16] = gpr[16] + (1u);
    gpr[4] = (gpr[5] ^ 0x80000000u) < (gpr[16] ^ 0x80000000u);
    int take_branch_211 = gpr[4] == 0u;
    if (take_branch_211) {
        goto block_123;
    }
    gpr[4] = memory->read(memory->context, sp + (240u), 4u);
    gpr[17] = gpr[17] + (1u);
    block_215: ;
    gpr[6] = (gpr[4] ^ 0x80000000u) < (gpr[17] ^ 0x80000000u);
    int take_branch_216 = gpr[6] == 0u;
    if (take_branch_216) {
        gpr[16] = memory->read(memory->context, sp + (232u), 4u);
        goto block_120;
    }
    gpr[5] = memory->read(memory->context, sp + (236u), 4u);
    gpr[18] = gpr[18] + (1u);
    block_220: ;
    gpr[6] = (gpr[5] ^ 0x80000000u) < (gpr[18] ^ 0x80000000u);
    int take_branch_221 = gpr[6] == 0u;
    if (take_branch_221) {
        gpr[17] = memory->read(memory->context, sp + (228u), 4u);
        goto block_115;
    }
    block_223: ;
    gpr[4] = (memory->read(memory->context, sp + (336u), 1u) & 0xffu);
    int take_branch_224 = gpr[4] == 0u;
    if (take_branch_224) {
        goto block_240;
    }
    gpr[2] = 0u | 0x1u;
    fpr[20] = memory->read(memory->context, sp + 360u, 4u);
    (void)memory->read(memory->context, sp + 364u, 4u);
    (void)memory->read(memory->context, sp + 368u, 4u);
    (void)memory->read(memory->context, sp + 372u, 4u);
    (void)memory->read(memory->context, sp + 376u, 4u);
    (void)memory->read(memory->context, sp + 380u, 4u);
    (void)memory->read(memory->context, sp + 384u, 4u);
    (void)memory->read(memory->context, sp + 388u, 4u);
    (void)memory->read(memory->context, sp + 392u, 4u);
    (void)memory->read(memory->context, sp + 396u, 4u);
    (void)memory->read(memory->context, sp + 400u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_240: ;
    gpr[2] = 0u | 0u;
    fpr[20] = memory->read(memory->context, sp + 360u, 4u);
    (void)memory->read(memory->context, sp + 364u, 4u);
    (void)memory->read(memory->context, sp + 368u, 4u);
    (void)memory->read(memory->context, sp + 372u, 4u);
    (void)memory->read(memory->context, sp + 376u, 4u);
    (void)memory->read(memory->context, sp + 380u, 4u);
    (void)memory->read(memory->context, sp + 384u, 4u);
    (void)memory->read(memory->context, sp + 388u, 4u);
    (void)memory->read(memory->context, sp + 392u, 4u);
    (void)memory->read(memory->context, sp + 396u, 4u);
    (void)memory->read(memory->context, sp + 400u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08906d48(const mhx_extended_cop1_environment *environment, mhx_frame_pointer_cop1_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 384u;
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
    uint32_t visits_110 = 0u;
    uint32_t visits_115 = 0u;
    uint32_t visits_118 = 0u;
    memory->write(memory->context, sp + 0x144u, 4u, gpr[10]);
    memory->write(memory->context, sp + 0x148u, 4u, gpr[9]);
    gpr[9] = memory->read(memory->context, gpr[5] + (0u), 4u);
    memory->write(memory->context, sp + 352u, 4u, gpr[19]);
    gpr[19] = gpr[4] | 0u;
    memory->write(memory->context, sp + 0x14cu, 4u, gpr[8]);
    gpr[4] = memory->read(memory->context, gpr[5] + (4u), 4u);
    gpr[8] = memory->read(memory->context, gpr[5] + (8u), 4u);
    gpr[10] = memory->read(memory->context, gpr[7] + (0u), 4u);
    memory->write(memory->context, sp + 0x40u, 4u, gpr[9]);
    gpr[5] = memory->read(memory->context, gpr[5] + (12u), 4u);
    gpr[9] = memory->read(memory->context, gpr[7] + (4u), 4u);
    memory->write(memory->context, sp + 0x44u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[7] + (8u), 4u);
    memory->write(memory->context, sp + 0x48u, 4u, gpr[8]);
    gpr[8] = memory->read(memory->context, gpr[6] + (0u), 4u);
    gpr[11] = memory->read(memory->context, gpr[6] + (4u), 4u);
    memory->write(memory->context, sp + 0x4cu, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[6] + (8u), 4u);
    memory->write(memory->context, sp + 0x80u, 4u, gpr[10]);
    memory->write(memory->context, sp + 0x84u, 4u, gpr[9]);
    memory->write(memory->context, sp + 0x88u, 4u, gpr[4]);
    memory->write(memory->context, sp + 0x60u, 4u, gpr[8]);
    gpr[4] = memory->read(memory->context, gpr[6] + (12u), 4u);
    memory->write(memory->context, sp + 0x64u, 4u, gpr[11]);
    memory->write(memory->context, sp + 0x68u, 4u, gpr[5]);
    memory->write(memory->context, sp + 0x6cu, 4u, gpr[4]);
    memory->write(memory->context, sp + 336u, 4u, fpr[20]);
    fpr[20] = fpr[12];
    gpr[4] = 0x3f000000u;
    fpr[12] = memory->read(memory->context, sp + 0x80u, 4u);
    fpr[13] = gpr[4];
    gpr[4] = memory->read(memory->context, gpr[7] + (12u), 4u);
    fpr[14] = memory->read(memory->context, sp + 0x84u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[13]));
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) * mhx_float32(fpr[13]));
    memory->write(memory->context, sp + 0x8cu, 4u, gpr[4]);
    fpr[15] = memory->read(memory->context, sp + 0x88u, 4u);
    memory->write(memory->context, sp + 0xa0u, 4u, fpr[12]);
    gpr[4] = sp + (160u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[15]) * mhx_float32(fpr[13]));
    memory->write(memory->context, sp + 0xa4u, 4u, fpr[14]);
    memory->write(memory->context, sp + 340u, 4u, gpr[16]);
    memory->write(memory->context, sp + 344u, 4u, gpr[17]);
    memory->write(memory->context, sp + 348u, 4u, gpr[18]);
    memory->write(memory->context, sp + 356u, 4u, gpr[20]);
    memory->write(memory->context, sp + 360u, 4u, gpr[21]);
    memory->write(memory->context, sp + 364u, 4u, gpr[22]);
    memory->write(memory->context, sp + 368u, 4u, gpr[23]);
    memory->write(memory->context, sp + 372u, 4u, gpr[30]);
    memory->write(memory->context, sp + 376u, 4u, gpr[31]);
    gpr[31] = 0x08906e20u;
    memory->write(memory->context, sp + 0xa8u, 4u, fpr[13]);
    const uint32_t arguments_52[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_52;
    mhx_floating_registers floating_in_52;
    memcpy(floating_in_52.fpr, fpr, sizeof fpr);
    floating_in_52.condition = condition;
    mhx_floating_return floating_out_52;
    environment->call(memory->context, 0x089261d4u, 0x08906e20u, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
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
    fpr[13] = mhx_bits32(mhx_float32(fpr[0]) * mhx_float32(fpr[0]));
    fpr[16] = mhx_bits32(mhx_float32(fpr[20]) * mhx_float32(fpr[20]));
    fpr[12] = memory->read(memory->context, sp + 0x40u, 4u);
    fpr[14] = memory->read(memory->context, sp + 0xa0u, 4u);
    fpr[17] = memory->read(memory->context, sp + 0x44u, 4u);
    fpr[15] = memory->read(memory->context, sp + 0xa4u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[16]));
    fpr[18] = memory->read(memory->context, sp + 0x48u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[14]));
    fpr[19] = memory->read(memory->context, sp + 0xa8u, 4u);
    fpr[15] = mhx_bits32(mhx_float32(fpr[17]) + mhx_float32(fpr[15]));
    fpr[18] = mhx_bits32(mhx_float32(fpr[18]) + mhx_float32(fpr[19]));
    fpr[13] = mhx_bits32(sqrtf(mhx_float32(fpr[13])));
    fpr[14] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    memory->write(memory->context, sp + 0x90u, 4u, fpr[12]);
    memory->write(memory->context, sp + 0x94u, 4u, fpr[15]);
    fpr[0] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[13]));
    memory->write(memory->context, sp + 0x98u, 4u, fpr[18]);
    fpr[17] = mhx_bits32(mhx_float32(fpr[18]) + mhx_float32(fpr[13]));
    memory->write(memory->context, sp + 0xb0u, 4u, fpr[14]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    fpr[14] = mhx_bits32(mhx_float32(fpr[15]) - mhx_float32(fpr[13]));
    memory->write(memory->context, sp + 0xb4u, 4u, fpr[0]);
    memory->write(memory->context, sp + 0xb8u, 4u, fpr[17]);
    memory->write(memory->context, sp + 0xc0u, 4u, fpr[12]);
    gpr[5] = sp + (176u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[18]) - mhx_float32(fpr[13]));
    gpr[6] = sp + (220u);
    memory->write(memory->context, sp + 0xc4u, 4u, fpr[14]);
    gpr[7] = sp + (224u);
    gpr[8] = sp + (228u);
    gpr[4] = gpr[19] | 0u;
    gpr[31] = 0x08906ea8u;
    memory->write(memory->context, sp + 0xc8u, 4u, fpr[13]);
    const uint32_t arguments_86[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_86;
    mhx_floating_registers floating_in_86;
    memcpy(floating_in_86.fpr, fpr, sizeof fpr);
    floating_in_86.condition = condition;
    mhx_floating_return floating_out_86;
    environment->call(memory->context, 0x089054c0u, 0x08906ea8u, sp, arguments_86, &floating_in_86, &returned_86, &floating_out_86);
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
    int take_branch_88 = gpr[2] == 0u;
    gpr[5] = sp + (192u);
    if (take_branch_88) {
        goto block_232;
    }
    gpr[6] = sp + (208u);
    gpr[7] = sp + (212u);
    gpr[8] = sp + (216u);
    gpr[31] = 0x08906ec4u;
    gpr[4] = gpr[19] | 0u;
    const uint32_t arguments_93[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_93;
    mhx_floating_registers floating_in_93;
    memcpy(floating_in_93.fpr, fpr, sizeof fpr);
    floating_in_93.condition = condition;
    mhx_floating_return floating_out_93;
    environment->call(memory->context, 0x089054c0u, 0x08906ec4u, sp, arguments_93, &floating_in_93, &returned_93, &floating_out_93);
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
    int take_branch_95 = gpr[2] == 0u;
    if (take_branch_95) {
        goto block_232;
    }
    gpr[18] = memory->read(memory->context, sp + (208u), 4u);
    gpr[4] = 0u | 0x0u;
    gpr[5] = memory->read(memory->context, sp + (220u), 4u);
    memory->write(memory->context, sp + 0x140u, 1u, gpr[4] & 0xffu);
    gpr[4] = (gpr[5] ^ 0x80000000u) < (gpr[18] ^ 0x80000000u);
    int take_branch_102 = gpr[4] != 0u;
    gpr[30] = sp + (128u);
    if (take_branch_102) {
        goto block_215;
    }
    gpr[23] = sp + (232u);
    gpr[22] = sp + (288u);
    gpr[21] = sp + (304u);
    gpr[20] = 0u | 0x1u;
    gpr[4] = memory->read(memory->context, sp + (224u), 4u);
    gpr[17] = memory->read(memory->context, sp + (212u), 4u);
    block_110: ;
    if (++visits_110 > 32u) abort();
    gpr[6] = (gpr[4] ^ 0x80000000u) < (gpr[17] ^ 0x80000000u);
    int take_branch_111 = gpr[6] != 0u;
    if (take_branch_111) {
        gpr[18] = gpr[18] + (1u);
        goto block_212;
    }
    gpr[5] = memory->read(memory->context, sp + (228u), 4u);
    gpr[16] = memory->read(memory->context, sp + (216u), 4u);
    block_115: ;
    if (++visits_115 > 32u) abort();
    gpr[6] = (gpr[5] ^ 0x80000000u) < (gpr[16] ^ 0x80000000u);
    int take_branch_116 = gpr[6] != 0u;
    if (take_branch_116) {
        gpr[17] = gpr[17] + (1u);
        goto block_207;
    }
    block_118: ;
    if (++visits_118 > 32u) abort();
    int take_branch_118 = (gpr[18] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_118) {
        gpr[5] = memory->read(memory->context, sp + (228u), 4u);
        goto block_201;
    }
    gpr[4] = memory->read(memory->context, gpr[19] + (0u), 4u);
    gpr[5] = memory->read(memory->context, gpr[4] + (36u), 4u);
    gpr[5] = gpr[18] < gpr[5];
    int take_branch_123 = gpr[5] == 0u;
    if (take_branch_123) {
        gpr[5] = memory->read(memory->context, sp + (228u), 4u);
        goto block_201;
    }
    int take_branch_125 = (gpr[17] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_125) {
        gpr[5] = memory->read(memory->context, sp + (228u), 4u);
        goto block_201;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (40u), 4u);
    gpr[5] = gpr[17] < gpr[5];
    int take_branch_129 = gpr[5] == 0u;
    if (take_branch_129) {
        gpr[5] = memory->read(memory->context, sp + (228u), 4u);
        goto block_201;
    }
    int take_branch_131 = (gpr[16] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_131) {
        gpr[5] = memory->read(memory->context, sp + (228u), 4u);
        goto block_201;
    }
    gpr[4] = memory->read(memory->context, gpr[4] + (44u), 4u);
    gpr[4] = gpr[16] < gpr[4];
    int take_branch_135 = gpr[4] == 0u;
    if (take_branch_135) {
        gpr[5] = memory->read(memory->context, sp + (228u), 4u);
        goto block_201;
    }
    memory->write(memory->context, sp + 0x0u, 4u, gpr[22]);
    fpr[12] = fpr[20];
    gpr[4] = gpr[19] | 0u;
    gpr[5] = gpr[18] | 0u;
    gpr[6] = gpr[17] | 0u;
    gpr[8] = sp + (64u);
    gpr[9] = sp + (96u);
    gpr[7] = gpr[16] | 0u;
    gpr[10] = gpr[30] | 0u;
    gpr[11] = gpr[23] | 0u;
    gpr[31] = 0x08906f9cu;
    memory->write(memory->context, sp + 0x4u, 4u, gpr[21]);
    const uint32_t arguments_147[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_147;
    mhx_floating_registers floating_in_147;
    memcpy(floating_in_147.fpr, fpr, sizeof fpr);
    floating_in_147.condition = condition;
    mhx_floating_return floating_out_147;
    environment->call(memory->context, 0x08903db0u, 0x08906f9cu, sp, arguments_147, &floating_in_147, &returned_147, &floating_out_147);
    memcpy(fpr, floating_out_147.fpr, sizeof floating_out_147.fpr);
    condition = floating_out_147.condition;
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
    int take_branch_149 = gpr[2] != gpr[20];
    if (take_branch_149) {
        gpr[5] = memory->read(memory->context, sp + (228u), 4u);
        goto block_201;
    }
    gpr[4] = memory->read(memory->context, sp + (332u), 4u);
    gpr[5] = memory->read(memory->context, sp + (232u), 4u);
    gpr[6] = memory->read(memory->context, sp + (236u), 4u);
    gpr[7] = memory->read(memory->context, sp + (240u), 4u);
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, sp + (244u), 4u);
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, sp + (248u), 4u);
    memory->write(memory->context, gpr[4] + 0x8u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, sp + (252u), 4u);
    memory->write(memory->context, gpr[4] + 0xcu, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, sp + (256u), 4u);
    memory->write(memory->context, gpr[4] + 0x10u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, sp + (260u), 4u);
    memory->write(memory->context, gpr[4] + 0x14u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, sp + (264u), 4u);
    memory->write(memory->context, gpr[4] + 0x18u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, sp + (268u), 4u);
    memory->write(memory->context, gpr[4] + 0x1cu, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, sp + (272u), 4u);
    memory->write(memory->context, gpr[4] + 0x20u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, sp + (276u), 4u);
    memory->write(memory->context, gpr[4] + 0x24u, 4u, gpr[5]);
    memory->write(memory->context, gpr[4] + 0x28u, 4u, gpr[6]);
    memory->write(memory->context, gpr[4] + 0x2cu, 4u, gpr[7]);
    fpr[12] = memory->read(memory->context, sp + 0x11cu, 4u);
    gpr[5] = memory->read(memory->context, sp + (280u), 4u);
    gpr[7] = memory->read(memory->context, sp + (328u), 4u);
    gpr[6] = fpr[12];
    memory->write(memory->context, gpr[4] + 0x30u, 4u, gpr[5]);
    memory->write(memory->context, gpr[4] + 0x34u, 4u, gpr[6]);
    gpr[4] = memory->read(memory->context, sp + (288u), 4u);
    gpr[5] = memory->read(memory->context, sp + (292u), 4u);
    gpr[6] = memory->read(memory->context, sp + (296u), 4u);
    memory->write(memory->context, gpr[7] + 0x0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[7] + 0x4u, 4u, gpr[5]);
    memory->write(memory->context, gpr[7] + 0x8u, 4u, gpr[6]);
    gpr[4] = memory->read(memory->context, sp + (300u), 4u);
    gpr[5] = memory->read(memory->context, sp + (324u), 4u);
    memory->write(memory->context, gpr[7] + 0xcu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (304u), 4u);
    gpr[6] = memory->read(memory->context, sp + (308u), 4u);
    gpr[7] = memory->read(memory->context, sp + (312u), 4u);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (316u), 4u);
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[6]);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[7]);
    memory->write(memory->context, gpr[5] + 0xcu, 4u, gpr[4]);
    memory->write(memory->context, sp + 0x140u, 1u, gpr[20] & 0xffu);
    gpr[5] = memory->read(memory->context, sp + (228u), 4u);
    block_201: ;
    gpr[16] = gpr[16] + (1u);
    gpr[4] = (gpr[5] ^ 0x80000000u) < (gpr[16] ^ 0x80000000u);
    int take_branch_203 = gpr[4] == 0u;
    if (take_branch_203) {
        goto block_118;
    }
    gpr[4] = memory->read(memory->context, sp + (224u), 4u);
    gpr[17] = gpr[17] + (1u);
    block_207: ;
    gpr[6] = (gpr[4] ^ 0x80000000u) < (gpr[17] ^ 0x80000000u);
    int take_branch_208 = gpr[6] == 0u;
    if (take_branch_208) {
        gpr[16] = memory->read(memory->context, sp + (216u), 4u);
        goto block_115;
    }
    gpr[5] = memory->read(memory->context, sp + (220u), 4u);
    gpr[18] = gpr[18] + (1u);
    block_212: ;
    gpr[6] = (gpr[5] ^ 0x80000000u) < (gpr[18] ^ 0x80000000u);
    int take_branch_213 = gpr[6] == 0u;
    if (take_branch_213) {
        gpr[17] = memory->read(memory->context, sp + (212u), 4u);
        goto block_110;
    }
    block_215: ;
    gpr[4] = (memory->read(memory->context, sp + (320u), 1u) & 0xffu);
    int take_branch_216 = gpr[4] == 0u;
    if (take_branch_216) {
        goto block_232;
    }
    gpr[2] = 0u | 0x1u;
    fpr[20] = memory->read(memory->context, sp + 336u, 4u);
    (void)memory->read(memory->context, sp + 340u, 4u);
    (void)memory->read(memory->context, sp + 344u, 4u);
    (void)memory->read(memory->context, sp + 348u, 4u);
    (void)memory->read(memory->context, sp + 352u, 4u);
    (void)memory->read(memory->context, sp + 356u, 4u);
    (void)memory->read(memory->context, sp + 360u, 4u);
    (void)memory->read(memory->context, sp + 364u, 4u);
    (void)memory->read(memory->context, sp + 368u, 4u);
    (void)memory->read(memory->context, sp + 372u, 4u);
    (void)memory->read(memory->context, sp + 376u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_232: ;
    gpr[2] = 0u | 0u;
    fpr[20] = memory->read(memory->context, sp + 336u, 4u);
    (void)memory->read(memory->context, sp + 340u, 4u);
    (void)memory->read(memory->context, sp + 344u, 4u);
    (void)memory->read(memory->context, sp + 348u, 4u);
    (void)memory->read(memory->context, sp + 352u, 4u);
    (void)memory->read(memory->context, sp + 356u, 4u);
    (void)memory->read(memory->context, sp + 360u, 4u);
    (void)memory->read(memory->context, sp + 364u, 4u);
    (void)memory->read(memory->context, sp + 368u, 4u);
    (void)memory->read(memory->context, sp + 372u, 4u);
    (void)memory->read(memory->context, sp + 376u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08906998(const mhx_extended_cop1_environment *environment, mhx_frame_pointer_cop1_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 320u;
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
    uint32_t visits_93 = 0u;
    uint32_t visits_98 = 0u;
    uint32_t visits_101 = 0u;
    memory->write(memory->context, sp + 276u, 4u, gpr[18]);
    gpr[18] = gpr[7] | 0u;
    gpr[7] = memory->read(memory->context, gpr[5] + (0u), 4u);
    memory->write(memory->context, sp + 288u, 4u, gpr[21]);
    gpr[21] = gpr[4] | 0u;
    memory->write(memory->context, sp + 0xf8u, 4u, gpr[9]);
    memory->write(memory->context, sp + 268u, 4u, gpr[16]);
    gpr[16] = gpr[8] | 0u;
    gpr[4] = memory->read(memory->context, gpr[5] + (4u), 4u);
    gpr[8] = memory->read(memory->context, gpr[5] + (8u), 4u);
    memory->write(memory->context, sp + 0x40u, 4u, gpr[7]);
    gpr[5] = memory->read(memory->context, gpr[5] + (12u), 4u);
    memory->write(memory->context, sp + 0x44u, 4u, gpr[4]);
    memory->write(memory->context, sp + 0x48u, 4u, gpr[8]);
    gpr[4] = memory->read(memory->context, gpr[6] + (0u), 4u);
    gpr[7] = memory->read(memory->context, gpr[6] + (4u), 4u);
    memory->write(memory->context, sp + 0x4cu, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[6] + (8u), 4u);
    memory->write(memory->context, sp + 0x60u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[6] + (12u), 4u);
    memory->write(memory->context, sp + 0x64u, 4u, gpr[7]);
    memory->write(memory->context, sp + 0x68u, 4u, gpr[5]);
    memory->write(memory->context, sp + 260u, 4u, fpr[20]);
    memory->write(memory->context, sp + 272u, 4u, gpr[17]);
    fpr[20] = fpr[12];
    memory->write(memory->context, sp + 0x6cu, 4u, gpr[4]);
    gpr[17] = gpr[10] | 0u;
    gpr[5] = sp + (64u);
    gpr[6] = sp + (112u);
    gpr[7] = sp + (116u);
    gpr[8] = sp + (120u);
    memory->write(memory->context, sp + 264u, 4u, fpr[22]);
    memory->write(memory->context, sp + 280u, 4u, gpr[19]);
    memory->write(memory->context, sp + 284u, 4u, gpr[20]);
    memory->write(memory->context, sp + 292u, 4u, gpr[22]);
    memory->write(memory->context, sp + 296u, 4u, gpr[23]);
    memory->write(memory->context, sp + 300u, 4u, gpr[30]);
    memory->write(memory->context, sp + 304u, 4u, gpr[31]);
    gpr[31] = 0x08906a3cu;
    gpr[4] = gpr[21] | 0u;
    const uint32_t arguments_39[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_39;
    mhx_floating_registers floating_in_39;
    memcpy(floating_in_39.fpr, fpr, sizeof fpr);
    floating_in_39.condition = condition;
    mhx_floating_return floating_out_39;
    environment->call(memory->context, 0x08905220u, 0x08906a3cu, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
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
    memory->write(memory->context, sp + 0xfcu, 4u, gpr[16]);
    int take_branch_42 = gpr[2] == 0u;
    memory->write(memory->context, sp + 0x100u, 4u, gpr[18]);
    if (take_branch_42) {
        goto block_221;
    }
    fpr[12] = memory->read(memory->context, sp + 0x40u, 4u);
    fpr[13] = memory->read(memory->context, sp + 0x44u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[20]));
    fpr[14] = memory->read(memory->context, sp + 0x48u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[20]));
    gpr[16] = sp + (160u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[20]));
    gpr[6] = sp + (136u);
    gpr[7] = sp + (140u);
    memory->write(memory->context, sp + 0xa0u, 4u, fpr[12]);
    memory->write(memory->context, sp + 0xa4u, 4u, fpr[13]);
    memory->write(memory->context, sp + 0xa8u, 4u, fpr[14]);
    gpr[8] = sp + (144u);
    gpr[4] = gpr[21] | 0u;
    gpr[31] = 0x08906a88u;
    gpr[5] = gpr[16] | 0u;
    const uint32_t arguments_58[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_58;
    mhx_floating_registers floating_in_58;
    memcpy(floating_in_58.fpr, fpr, sizeof fpr);
    floating_in_58.condition = condition;
    mhx_floating_return floating_out_58;
    environment->call(memory->context, 0x089054c0u, 0x08906a88u, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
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
    int take_branch_60 = gpr[2] == 0u;
    if (take_branch_60) {
        goto block_221;
    }
    fpr[12] = memory->read(memory->context, sp + 0x40u, 4u);
    fpr[13] = memory->read(memory->context, sp + 0x44u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    fpr[14] = memory->read(memory->context, sp + 0x48u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[20]));
    gpr[6] = sp + (124u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[20]));
    gpr[7] = sp + (128u);
    gpr[8] = sp + (132u);
    memory->write(memory->context, sp + 0xa0u, 4u, fpr[12]);
    memory->write(memory->context, sp + 0xa4u, 4u, fpr[13]);
    memory->write(memory->context, sp + 0xa8u, 4u, fpr[14]);
    gpr[4] = gpr[21] | 0u;
    gpr[31] = 0x08906accu;
    gpr[5] = gpr[16] | 0u;
    const uint32_t arguments_75[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_75;
    mhx_floating_registers floating_in_75;
    memcpy(floating_in_75.fpr, fpr, sizeof fpr);
    floating_in_75.condition = condition;
    mhx_floating_return floating_out_75;
    environment->call(memory->context, 0x089054c0u, 0x08906accu, sp, arguments_75, &floating_in_75, &returned_75, &floating_out_75);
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
    int take_branch_77 = gpr[2] == 0u;
    if (take_branch_77) {
        goto block_221;
    }
    fpr[22] = 0u;
    gpr[19] = memory->read(memory->context, sp + (124u), 4u);
    memory->write(memory->context, gpr[17] + 0x0u, 4u, fpr[22]);
    memory->write(memory->context, gpr[17] + 0x4u, 4u, fpr[22]);
    memory->write(memory->context, gpr[17] + 0x8u, 4u, fpr[22]);
    gpr[5] = memory->read(memory->context, sp + (136u), 4u);
    gpr[4] = (gpr[5] ^ 0x80000000u) < (gpr[19] ^ 0x80000000u);
    int take_branch_86 = gpr[4] != 0u;
    gpr[20] = 0u | 0x0u;
    if (take_branch_86) {
        goto block_192;
    }
    gpr[30] = sp + (192u);
    gpr[23] = sp + (176u);
    gpr[22] = 0u | 0x1u;
    gpr[4] = memory->read(memory->context, sp + (140u), 4u);
    gpr[18] = memory->read(memory->context, sp + (128u), 4u);
    block_93: ;
    if (++visits_93 > 32u) abort();
    gpr[6] = (gpr[4] ^ 0x80000000u) < (gpr[18] ^ 0x80000000u);
    int take_branch_94 = gpr[6] != 0u;
    if (take_branch_94) {
        gpr[19] = gpr[19] + (1u);
        goto block_189;
    }
    gpr[5] = memory->read(memory->context, sp + (144u), 4u);
    gpr[16] = memory->read(memory->context, sp + (132u), 4u);
    block_98: ;
    if (++visits_98 > 32u) abort();
    gpr[6] = (gpr[5] ^ 0x80000000u) < (gpr[16] ^ 0x80000000u);
    int take_branch_99 = gpr[6] != 0u;
    if (take_branch_99) {
        gpr[18] = gpr[18] + (1u);
        goto block_184;
    }
    block_101: ;
    if (++visits_101 > 32u) abort();
    int take_branch_101 = (gpr[19] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_101) {
        gpr[5] = memory->read(memory->context, sp + (144u), 4u);
        goto block_178;
    }
    gpr[4] = memory->read(memory->context, gpr[21] + (0u), 4u);
    gpr[5] = memory->read(memory->context, gpr[4] + (36u), 4u);
    gpr[5] = gpr[19] < gpr[5];
    int take_branch_106 = gpr[5] == 0u;
    if (take_branch_106) {
        gpr[5] = memory->read(memory->context, sp + (144u), 4u);
        goto block_178;
    }
    int take_branch_108 = (gpr[18] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_108) {
        gpr[5] = memory->read(memory->context, sp + (144u), 4u);
        goto block_178;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (40u), 4u);
    gpr[5] = gpr[18] < gpr[5];
    int take_branch_112 = gpr[5] == 0u;
    if (take_branch_112) {
        gpr[5] = memory->read(memory->context, sp + (144u), 4u);
        goto block_178;
    }
    int take_branch_114 = (gpr[16] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_114) {
        gpr[5] = memory->read(memory->context, sp + (144u), 4u);
        goto block_178;
    }
    gpr[4] = memory->read(memory->context, gpr[4] + (44u), 4u);
    gpr[4] = gpr[16] < gpr[4];
    int take_branch_118 = gpr[4] == 0u;
    if (take_branch_118) {
        gpr[5] = memory->read(memory->context, sp + (144u), 4u);
        goto block_178;
    }
    gpr[10] = memory->read(memory->context, sp + (256u), 4u);
    fpr[12] = fpr[20];
    gpr[11] = memory->read(memory->context, sp + (252u), 4u);
    memory->write(memory->context, sp + 0x0u, 4u, gpr[30]);
    gpr[5] = sp + (64u);
    gpr[6] = sp + (96u);
    gpr[4] = gpr[21] | 0u;
    gpr[7] = gpr[19] | 0u;
    gpr[8] = gpr[18] | 0u;
    gpr[9] = gpr[16] | 0u;
    gpr[31] = 0x08906ba8u;
    memory->write(memory->context, sp + 0x4u, 4u, gpr[23]);
    const uint32_t arguments_130[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_130;
    mhx_floating_registers floating_in_130;
    memcpy(floating_in_130.fpr, fpr, sizeof fpr);
    floating_in_130.condition = condition;
    mhx_floating_return floating_out_130;
    environment->call(memory->context, 0x08906634u, 0x08906ba8u, sp, arguments_130, &floating_in_130, &returned_130, &floating_out_130);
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
    int take_branch_132 = gpr[2] != gpr[22];
    if (take_branch_132) {
        gpr[5] = memory->read(memory->context, sp + (144u), 4u);
        goto block_178;
    }
    fpr[12] = memory->read(memory->context, gpr[17] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, sp + 0xb0u, 4u);
    fpr[14] = memory->read(memory->context, gpr[17] + 0x4u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    fpr[15] = memory->read(memory->context, sp + 0xb4u, 4u);
    fpr[16] = memory->read(memory->context, gpr[17] + 0x8u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[15]));
    fpr[17] = memory->read(memory->context, sp + 0xb8u, 4u);
    memory->write(memory->context, gpr[17] + 0x0u, 4u, fpr[12]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[16]) + mhx_float32(fpr[17]));
    gpr[4] = memory->read(memory->context, sp + (192u), 4u);
    memory->write(memory->context, gpr[17] + 0x4u, 4u, fpr[14]);
    gpr[5] = memory->read(memory->context, sp + (196u), 4u);
    memory->write(memory->context, gpr[17] + 0x8u, 4u, fpr[12]);
    gpr[6] = memory->read(memory->context, sp + (248u), 4u);
    gpr[7] = memory->read(memory->context, sp + (200u), 4u);
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (204u), 4u);
    memory->write(memory->context, gpr[6] + 0x4u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, sp + (208u), 4u);
    memory->write(memory->context, gpr[6] + 0x8u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, sp + (212u), 4u);
    memory->write(memory->context, gpr[6] + 0xcu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (216u), 4u);
    memory->write(memory->context, gpr[6] + 0x10u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, sp + (220u), 4u);
    memory->write(memory->context, gpr[6] + 0x14u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, sp + (224u), 4u);
    memory->write(memory->context, gpr[6] + 0x18u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (228u), 4u);
    memory->write(memory->context, gpr[6] + 0x1cu, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, sp + (232u), 4u);
    memory->write(memory->context, gpr[6] + 0x20u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, sp + (236u), 4u);
    fpr[12] = memory->read(memory->context, sp + 0xf4u, 4u);
    memory->write(memory->context, gpr[6] + 0x24u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (240u), 4u);
    gpr[8] = fpr[12];
    memory->write(memory->context, gpr[6] + 0x28u, 4u, gpr[5]);
    memory->write(memory->context, gpr[6] + 0x2cu, 4u, gpr[7]);
    memory->write(memory->context, gpr[6] + 0x30u, 4u, gpr[4]);
    gpr[20] = gpr[20] + (1u);
    memory->write(memory->context, gpr[6] + 0x34u, 4u, gpr[8]);
    gpr[5] = memory->read(memory->context, sp + (144u), 4u);
    block_178: ;
    gpr[16] = gpr[16] + (1u);
    gpr[4] = (gpr[5] ^ 0x80000000u) < (gpr[16] ^ 0x80000000u);
    int take_branch_180 = gpr[4] == 0u;
    if (take_branch_180) {
        goto block_101;
    }
    gpr[4] = memory->read(memory->context, sp + (140u), 4u);
    gpr[18] = gpr[18] + (1u);
    block_184: ;
    gpr[6] = (gpr[4] ^ 0x80000000u) < (gpr[18] ^ 0x80000000u);
    int take_branch_185 = gpr[6] == 0u;
    if (take_branch_185) {
        gpr[16] = memory->read(memory->context, sp + (132u), 4u);
        goto block_98;
    }
    gpr[5] = memory->read(memory->context, sp + (136u), 4u);
    gpr[19] = gpr[19] + (1u);
    block_189: ;
    gpr[6] = (gpr[5] ^ 0x80000000u) < (gpr[19] ^ 0x80000000u);
    int take_branch_190 = gpr[6] == 0u;
    if (take_branch_190) {
        gpr[18] = memory->read(memory->context, sp + (128u), 4u);
        goto block_93;
    }
    block_192: ;
    int take_branch_192 = gpr[20] == 0u;
    if (take_branch_192) {
        goto block_221;
    }
    fpr[12] = gpr[20];
    fpr[13] = memory->read(memory->context, gpr[17] + 0x0u, 4u);
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    fpr[14] = memory->read(memory->context, gpr[17] + 0x4u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) / mhx_float32(fpr[12]));
    fpr[15] = memory->read(memory->context, gpr[17] + 0x8u, 4u);
    memory->write(memory->context, gpr[17] + 0xcu, 4u, fpr[22]);
    gpr[2] = 0u | 0x1u;
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) / mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[17] + 0x0u, 4u, fpr[13]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[15]) / mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[17] + 0x4u, 4u, fpr[14]);
    memory->write(memory->context, gpr[17] + 0x8u, 4u, fpr[12]);
    fpr[20] = memory->read(memory->context, sp + 260u, 4u);
    fpr[22] = memory->read(memory->context, sp + 264u, 4u);
    (void)memory->read(memory->context, sp + 268u, 4u);
    (void)memory->read(memory->context, sp + 272u, 4u);
    (void)memory->read(memory->context, sp + 276u, 4u);
    (void)memory->read(memory->context, sp + 280u, 4u);
    (void)memory->read(memory->context, sp + 284u, 4u);
    (void)memory->read(memory->context, sp + 288u, 4u);
    (void)memory->read(memory->context, sp + 292u, 4u);
    (void)memory->read(memory->context, sp + 296u, 4u);
    (void)memory->read(memory->context, sp + 300u, 4u);
    (void)memory->read(memory->context, sp + 304u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_221: ;
    gpr[2] = 0u | 0u;
    fpr[20] = memory->read(memory->context, sp + 260u, 4u);
    fpr[22] = memory->read(memory->context, sp + 264u, 4u);
    (void)memory->read(memory->context, sp + 268u, 4u);
    (void)memory->read(memory->context, sp + 272u, 4u);
    (void)memory->read(memory->context, sp + 276u, 4u);
    (void)memory->read(memory->context, sp + 280u, 4u);
    (void)memory->read(memory->context, sp + 284u, 4u);
    (void)memory->read(memory->context, sp + 288u, 4u);
    (void)memory->read(memory->context, sp + 292u, 4u);
    (void)memory->read(memory->context, sp + 296u, 4u);
    (void)memory->read(memory->context, sp + 300u, 4u);
    (void)memory->read(memory->context, sp + 304u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08905e10(const mhx_extended_cop1_environment *environment, mhx_frame_pointer_cop1_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 304u;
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
    uint32_t visits_90 = 0u;
    uint32_t visits_95 = 0u;
    uint32_t visits_98 = 0u;
    memory->write(memory->context, sp + 0xf8u, 4u, gpr[7]);
    memory->write(memory->context, sp + 280u, 4u, gpr[21]);
    gpr[7] = memory->read(memory->context, gpr[5] + (0u), 4u);
    gpr[21] = gpr[4] | 0u;
    memory->write(memory->context, sp + 264u, 4u, gpr[17]);
    gpr[17] = gpr[8] | 0u;
    gpr[4] = memory->read(memory->context, gpr[5] + (4u), 4u);
    gpr[8] = memory->read(memory->context, gpr[5] + (8u), 4u);
    memory->write(memory->context, sp + 0x40u, 4u, gpr[7]);
    gpr[5] = memory->read(memory->context, gpr[5] + (12u), 4u);
    memory->write(memory->context, sp + 0x44u, 4u, gpr[4]);
    memory->write(memory->context, sp + 0x48u, 4u, gpr[8]);
    gpr[4] = memory->read(memory->context, gpr[6] + (0u), 4u);
    gpr[7] = memory->read(memory->context, gpr[6] + (4u), 4u);
    memory->write(memory->context, sp + 0x4cu, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[6] + (8u), 4u);
    memory->write(memory->context, sp + 0x60u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[6] + (12u), 4u);
    memory->write(memory->context, sp + 0x64u, 4u, gpr[7]);
    memory->write(memory->context, sp + 0x68u, 4u, gpr[5]);
    memory->write(memory->context, sp + 252u, 4u, fpr[20]);
    fpr[20] = fpr[12];
    memory->write(memory->context, sp + 0x6cu, 4u, gpr[4]);
    gpr[5] = sp + (64u);
    gpr[6] = sp + (112u);
    gpr[7] = sp + (116u);
    gpr[8] = sp + (120u);
    memory->write(memory->context, sp + 256u, 4u, fpr[22]);
    memory->write(memory->context, sp + 260u, 4u, gpr[16]);
    memory->write(memory->context, sp + 268u, 4u, gpr[18]);
    memory->write(memory->context, sp + 272u, 4u, gpr[19]);
    memory->write(memory->context, sp + 276u, 4u, gpr[20]);
    memory->write(memory->context, sp + 284u, 4u, gpr[22]);
    memory->write(memory->context, sp + 288u, 4u, gpr[23]);
    memory->write(memory->context, sp + 292u, 4u, gpr[30]);
    memory->write(memory->context, sp + 296u, 4u, gpr[31]);
    gpr[31] = 0x08905eacu;
    gpr[4] = gpr[21] | 0u;
    const uint32_t arguments_37[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_37;
    mhx_floating_registers floating_in_37;
    memcpy(floating_in_37.fpr, fpr, sizeof fpr);
    floating_in_37.condition = condition;
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x08905220u, 0x08905eacu, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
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
    if (take_branch_39) {
        goto block_215;
    }
    fpr[12] = memory->read(memory->context, sp + 0x40u, 4u);
    fpr[13] = memory->read(memory->context, sp + 0x44u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[20]));
    fpr[14] = memory->read(memory->context, sp + 0x48u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[20]));
    gpr[16] = sp + (160u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[20]));
    gpr[6] = sp + (136u);
    gpr[7] = sp + (140u);
    memory->write(memory->context, sp + 0xa0u, 4u, fpr[12]);
    memory->write(memory->context, sp + 0xa4u, 4u, fpr[13]);
    memory->write(memory->context, sp + 0xa8u, 4u, fpr[14]);
    gpr[8] = sp + (144u);
    gpr[4] = gpr[21] | 0u;
    gpr[31] = 0x08905ef4u;
    gpr[5] = gpr[16] | 0u;
    const uint32_t arguments_55[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_55;
    mhx_floating_registers floating_in_55;
    memcpy(floating_in_55.fpr, fpr, sizeof fpr);
    floating_in_55.condition = condition;
    mhx_floating_return floating_out_55;
    environment->call(memory->context, 0x089054c0u, 0x08905ef4u, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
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
    int take_branch_57 = gpr[2] == 0u;
    if (take_branch_57) {
        goto block_215;
    }
    fpr[12] = memory->read(memory->context, sp + 0x40u, 4u);
    fpr[13] = memory->read(memory->context, sp + 0x44u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    fpr[14] = memory->read(memory->context, sp + 0x48u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[20]));
    gpr[6] = sp + (124u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[20]));
    gpr[7] = sp + (128u);
    gpr[8] = sp + (132u);
    memory->write(memory->context, sp + 0xa0u, 4u, fpr[12]);
    memory->write(memory->context, sp + 0xa4u, 4u, fpr[13]);
    memory->write(memory->context, sp + 0xa8u, 4u, fpr[14]);
    gpr[4] = gpr[21] | 0u;
    gpr[31] = 0x08905f38u;
    gpr[5] = gpr[16] | 0u;
    const uint32_t arguments_72[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_72;
    mhx_floating_registers floating_in_72;
    memcpy(floating_in_72.fpr, fpr, sizeof fpr);
    floating_in_72.condition = condition;
    mhx_floating_return floating_out_72;
    environment->call(memory->context, 0x089054c0u, 0x08905f38u, sp, arguments_72, &floating_in_72, &returned_72, &floating_out_72);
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
    int take_branch_74 = gpr[2] == 0u;
    if (take_branch_74) {
        goto block_215;
    }
    fpr[22] = 0u;
    gpr[19] = memory->read(memory->context, sp + (124u), 4u);
    memory->write(memory->context, gpr[17] + 0x0u, 4u, fpr[22]);
    memory->write(memory->context, gpr[17] + 0x4u, 4u, fpr[22]);
    memory->write(memory->context, gpr[17] + 0x8u, 4u, fpr[22]);
    gpr[5] = memory->read(memory->context, sp + (136u), 4u);
    gpr[4] = (gpr[5] ^ 0x80000000u) < (gpr[19] ^ 0x80000000u);
    int take_branch_83 = gpr[4] != 0u;
    gpr[20] = 0u | 0x0u;
    if (take_branch_83) {
        goto block_186;
    }
    gpr[30] = sp + (192u);
    gpr[23] = sp + (176u);
    gpr[22] = 0u | 0x1u;
    gpr[4] = memory->read(memory->context, sp + (140u), 4u);
    gpr[18] = memory->read(memory->context, sp + (128u), 4u);
    block_90: ;
    if (++visits_90 > 32u) abort();
    gpr[6] = (gpr[4] ^ 0x80000000u) < (gpr[18] ^ 0x80000000u);
    int take_branch_91 = gpr[6] != 0u;
    if (take_branch_91) {
        gpr[19] = gpr[19] + (1u);
        goto block_183;
    }
    gpr[5] = memory->read(memory->context, sp + (144u), 4u);
    gpr[16] = memory->read(memory->context, sp + (132u), 4u);
    block_95: ;
    if (++visits_95 > 32u) abort();
    gpr[6] = (gpr[5] ^ 0x80000000u) < (gpr[16] ^ 0x80000000u);
    int take_branch_96 = gpr[6] != 0u;
    if (take_branch_96) {
        gpr[18] = gpr[18] + (1u);
        goto block_178;
    }
    block_98: ;
    if (++visits_98 > 32u) abort();
    int take_branch_98 = (gpr[19] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_98) {
        gpr[5] = memory->read(memory->context, sp + (144u), 4u);
        goto block_172;
    }
    gpr[4] = memory->read(memory->context, gpr[21] + (0u), 4u);
    gpr[5] = memory->read(memory->context, gpr[4] + (36u), 4u);
    gpr[5] = gpr[19] < gpr[5];
    int take_branch_103 = gpr[5] == 0u;
    if (take_branch_103) {
        gpr[5] = memory->read(memory->context, sp + (144u), 4u);
        goto block_172;
    }
    int take_branch_105 = (gpr[18] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_105) {
        gpr[5] = memory->read(memory->context, sp + (144u), 4u);
        goto block_172;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (40u), 4u);
    gpr[5] = gpr[18] < gpr[5];
    int take_branch_109 = gpr[5] == 0u;
    if (take_branch_109) {
        gpr[5] = memory->read(memory->context, sp + (144u), 4u);
        goto block_172;
    }
    int take_branch_111 = (gpr[16] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_111) {
        gpr[5] = memory->read(memory->context, sp + (144u), 4u);
        goto block_172;
    }
    gpr[4] = memory->read(memory->context, gpr[4] + (44u), 4u);
    gpr[4] = gpr[16] < gpr[4];
    int take_branch_115 = gpr[4] == 0u;
    gpr[5] = sp + (64u);
    if (take_branch_115) {
        goto block_171;
    }
    fpr[12] = fpr[20];
    gpr[6] = sp + (96u);
    gpr[4] = gpr[21] | 0u;
    gpr[7] = gpr[19] | 0u;
    gpr[8] = gpr[18] | 0u;
    gpr[9] = gpr[16] | 0u;
    gpr[10] = gpr[30] | 0u;
    gpr[31] = 0x08906008u;
    gpr[11] = gpr[23] | 0u;
    const uint32_t arguments_124[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_124;
    mhx_floating_registers floating_in_124;
    memcpy(floating_in_124.fpr, fpr, sizeof fpr);
    floating_in_124.condition = condition;
    mhx_floating_return floating_out_124;
    environment->call(memory->context, 0x089062e4u, 0x08906008u, sp, arguments_124, &floating_in_124, &returned_124, &floating_out_124);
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
    int take_branch_126 = gpr[2] != gpr[22];
    if (take_branch_126) {
        gpr[5] = memory->read(memory->context, sp + (144u), 4u);
        goto block_172;
    }
    fpr[12] = memory->read(memory->context, gpr[17] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, sp + 0xb0u, 4u);
    fpr[14] = memory->read(memory->context, gpr[17] + 0x4u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    fpr[15] = memory->read(memory->context, sp + 0xb4u, 4u);
    fpr[16] = memory->read(memory->context, gpr[17] + 0x8u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[15]));
    fpr[17] = memory->read(memory->context, sp + 0xb8u, 4u);
    memory->write(memory->context, gpr[17] + 0x0u, 4u, fpr[12]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[16]) + mhx_float32(fpr[17]));
    gpr[4] = memory->read(memory->context, sp + (192u), 4u);
    memory->write(memory->context, gpr[17] + 0x4u, 4u, fpr[14]);
    gpr[5] = memory->read(memory->context, sp + (196u), 4u);
    memory->write(memory->context, gpr[17] + 0x8u, 4u, fpr[12]);
    gpr[6] = memory->read(memory->context, sp + (248u), 4u);
    gpr[7] = memory->read(memory->context, sp + (200u), 4u);
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (204u), 4u);
    memory->write(memory->context, gpr[6] + 0x4u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, sp + (208u), 4u);
    memory->write(memory->context, gpr[6] + 0x8u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, sp + (212u), 4u);
    memory->write(memory->context, gpr[6] + 0xcu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (216u), 4u);
    memory->write(memory->context, gpr[6] + 0x10u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, sp + (220u), 4u);
    memory->write(memory->context, gpr[6] + 0x14u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, sp + (224u), 4u);
    memory->write(memory->context, gpr[6] + 0x18u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (228u), 4u);
    memory->write(memory->context, gpr[6] + 0x1cu, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, sp + (232u), 4u);
    memory->write(memory->context, gpr[6] + 0x20u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, sp + (236u), 4u);
    fpr[12] = memory->read(memory->context, sp + 0xf4u, 4u);
    memory->write(memory->context, gpr[6] + 0x24u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (240u), 4u);
    gpr[8] = fpr[12];
    memory->write(memory->context, gpr[6] + 0x28u, 4u, gpr[5]);
    memory->write(memory->context, gpr[6] + 0x2cu, 4u, gpr[7]);
    memory->write(memory->context, gpr[6] + 0x30u, 4u, gpr[4]);
    gpr[20] = gpr[20] + (1u);
    memory->write(memory->context, gpr[6] + 0x34u, 4u, gpr[8]);
    block_171: ;
    gpr[5] = memory->read(memory->context, sp + (144u), 4u);
    block_172: ;
    gpr[16] = gpr[16] + (1u);
    gpr[4] = (gpr[5] ^ 0x80000000u) < (gpr[16] ^ 0x80000000u);
    int take_branch_174 = gpr[4] == 0u;
    if (take_branch_174) {
        goto block_98;
    }
    gpr[4] = memory->read(memory->context, sp + (140u), 4u);
    gpr[18] = gpr[18] + (1u);
    block_178: ;
    gpr[6] = (gpr[4] ^ 0x80000000u) < (gpr[18] ^ 0x80000000u);
    int take_branch_179 = gpr[6] == 0u;
    if (take_branch_179) {
        gpr[16] = memory->read(memory->context, sp + (132u), 4u);
        goto block_95;
    }
    gpr[5] = memory->read(memory->context, sp + (136u), 4u);
    gpr[19] = gpr[19] + (1u);
    block_183: ;
    gpr[6] = (gpr[5] ^ 0x80000000u) < (gpr[19] ^ 0x80000000u);
    int take_branch_184 = gpr[6] == 0u;
    if (take_branch_184) {
        gpr[18] = memory->read(memory->context, sp + (128u), 4u);
        goto block_90;
    }
    block_186: ;
    int take_branch_186 = gpr[20] == 0u;
    if (take_branch_186) {
        goto block_215;
    }
    fpr[12] = gpr[20];
    fpr[13] = memory->read(memory->context, gpr[17] + 0x0u, 4u);
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    fpr[14] = memory->read(memory->context, gpr[17] + 0x4u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) / mhx_float32(fpr[12]));
    fpr[15] = memory->read(memory->context, gpr[17] + 0x8u, 4u);
    memory->write(memory->context, gpr[17] + 0xcu, 4u, fpr[22]);
    gpr[2] = 0u | 0x1u;
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) / mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[17] + 0x0u, 4u, fpr[13]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[15]) / mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[17] + 0x4u, 4u, fpr[14]);
    memory->write(memory->context, gpr[17] + 0x8u, 4u, fpr[12]);
    fpr[20] = memory->read(memory->context, sp + 252u, 4u);
    fpr[22] = memory->read(memory->context, sp + 256u, 4u);
    (void)memory->read(memory->context, sp + 260u, 4u);
    (void)memory->read(memory->context, sp + 264u, 4u);
    (void)memory->read(memory->context, sp + 268u, 4u);
    (void)memory->read(memory->context, sp + 272u, 4u);
    (void)memory->read(memory->context, sp + 276u, 4u);
    (void)memory->read(memory->context, sp + 280u, 4u);
    (void)memory->read(memory->context, sp + 284u, 4u);
    (void)memory->read(memory->context, sp + 288u, 4u);
    (void)memory->read(memory->context, sp + 292u, 4u);
    (void)memory->read(memory->context, sp + 296u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_215: ;
    gpr[2] = 0u | 0u;
    fpr[20] = memory->read(memory->context, sp + 252u, 4u);
    fpr[22] = memory->read(memory->context, sp + 256u, 4u);
    (void)memory->read(memory->context, sp + 260u, 4u);
    (void)memory->read(memory->context, sp + 264u, 4u);
    (void)memory->read(memory->context, sp + 268u, 4u);
    (void)memory->read(memory->context, sp + 272u, 4u);
    (void)memory->read(memory->context, sp + 276u, 4u);
    (void)memory->read(memory->context, sp + 280u, 4u);
    (void)memory->read(memory->context, sp + 284u, 4u);
    (void)memory->read(memory->context, sp + 288u, 4u);
    (void)memory->read(memory->context, sp + 292u, 4u);
    (void)memory->read(memory->context, sp + 296u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_089081b0(const mhx_extended_cop1_environment *environment, mhx_frame_pointer_cop1_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 320u;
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
    uint32_t visits_80 = 0u;
    uint32_t visits_117 = 0u;
    uint32_t visits_127 = 0u;
    memory->write(memory->context, sp + 0xe8u, 4u, gpr[11]);
    memory->write(memory->context, sp + 0xecu, 4u, gpr[10]);
    memory->write(memory->context, sp + 276u, 4u, gpr[16]);
    memory->write(memory->context, sp + 0x100u, 4u, gpr[9]);
    gpr[16] = gpr[8] | 0u;
    memory->write(memory->context, sp + 288u, 4u, gpr[19]);
    gpr[8] = memory->read(memory->context, gpr[5] + (0u), 4u);
    gpr[19] = gpr[4] | 0u;
    memory->write(memory->context, sp + 280u, 4u, gpr[17]);
    gpr[17] = gpr[7] | 0u;
    gpr[4] = memory->read(memory->context, gpr[5] + (4u), 4u);
    gpr[7] = memory->read(memory->context, gpr[5] + (8u), 4u);
    memory->write(memory->context, sp + 0x30u, 4u, gpr[8]);
    gpr[5] = memory->read(memory->context, gpr[5] + (12u), 4u);
    memory->write(memory->context, sp + 0x34u, 4u, gpr[4]);
    memory->write(memory->context, sp + 0x38u, 4u, gpr[7]);
    gpr[4] = memory->read(memory->context, gpr[6] + (0u), 4u);
    gpr[7] = memory->read(memory->context, gpr[6] + (4u), 4u);
    memory->write(memory->context, sp + 0x3cu, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[6] + (8u), 4u);
    memory->write(memory->context, sp + 0x50u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[6] + (12u), 4u);
    memory->write(memory->context, sp + 0x54u, 4u, gpr[7]);
    memory->write(memory->context, sp + 0x58u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, sp + (320u), 4u);
    memory->write(memory->context, sp + 0x5cu, 4u, gpr[4]);
    memory->write(memory->context, sp + 0xe4u, 4u, gpr[5]);
    gpr[5] = 0x40000000u;
    memory->write(memory->context, sp + 264u, 4u, fpr[20]);
    memory->write(memory->context, sp + 284u, 4u, gpr[18]);
    fpr[20] = gpr[5];
    gpr[18] = 0u | 0x0u;
    memory->write(memory->context, sp + 268u, 4u, fpr[22]);
    memory->write(memory->context, sp + 272u, 4u, fpr[24]);
    memory->write(memory->context, sp + 292u, 4u, gpr[20]);
    memory->write(memory->context, sp + 296u, 4u, gpr[21]);
    memory->write(memory->context, sp + 300u, 4u, gpr[22]);
    memory->write(memory->context, sp + 304u, 4u, gpr[23]);
    memory->write(memory->context, sp + 308u, 4u, gpr[30]);
    memory->write(memory->context, sp + 312u, 4u, gpr[31]);
    gpr[31] = 0x0890825cu;
    gpr[4] = gpr[19] | 0u;
    const uint32_t arguments_41[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_41;
    mhx_floating_registers floating_in_41;
    memcpy(floating_in_41.fpr, fpr, sizeof fpr);
    floating_in_41.condition = condition;
    mhx_floating_return floating_out_41;
    environment->call(memory->context, 0x08908068u, 0x0890825cu, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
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
    memory->write(memory->context, sp + 0xf0u, 4u, gpr[16]);
    memory->write(memory->context, sp + 0x104u, 4u, gpr[2]);
    memory->write(memory->context, sp + 0xf4u, 4u, gpr[17]);
    int take_branch_46 = gpr[2] == 0u;
    memory->write(memory->context, sp + 0xf8u, 1u, gpr[18] & 0xffu);
    if (take_branch_46) {
        goto block_240;
    }
    gpr[31] = 0x08908278u;
    gpr[4] = gpr[19] | 0u;
    const uint32_t arguments_48[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_48;
    mhx_floating_registers floating_in_48;
    memcpy(floating_in_48.fpr, fpr, sizeof fpr);
    floating_in_48.condition = condition;
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x08908070u, 0x08908278u, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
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
    gpr[31] = 0x08908284u;
    gpr[4] = gpr[19] | 0u;
    const uint32_t arguments_51[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_51;
    mhx_floating_registers floating_in_51;
    memcpy(floating_in_51.fpr, fpr, sizeof fpr);
    floating_in_51.condition = condition;
    mhx_floating_return floating_out_51;
    environment->call(memory->context, 0x08908078u, 0x08908284u, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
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
    fpr[12] = memory->read(memory->context, sp + 0x30u, 4u);
    fpr[13] = memory->read(memory->context, sp + 0x50u, 4u);
    fpr[14] = memory->read(memory->context, sp + 0x34u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    fpr[15] = memory->read(memory->context, sp + 0x54u, 4u);
    fpr[16] = memory->read(memory->context, sp + 0x38u, 4u);
    fpr[17] = memory->read(memory->context, sp + 0x58u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[15]));
    memory->write(memory->context, sp + 0xe0u, 4u, gpr[2]);
    memory->write(memory->context, sp + 0xd0u, 4u, fpr[12]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[16]) + mhx_float32(fpr[17]));
    fpr[13] = memory->read(memory->context, sp + 0x3cu, 4u);
    memory->write(memory->context, sp + 0xd4u, 4u, fpr[14]);
    gpr[4] = memory->read(memory->context, sp + (260u), 4u);
    gpr[5] = 0u | 0x0u;
    memory->write(memory->context, sp + 0xd8u, 4u, fpr[12]);
    memory->write(memory->context, sp + 0xdcu, 4u, fpr[13]);
    gpr[4] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[4] = (gpr[5] ^ 0x80000000u) < (gpr[4] ^ 0x80000000u);
    int take_branch_72 = gpr[4] == 0u;
    memory->write(memory->context, sp + 0xfcu, 4u, gpr[5]);
    if (take_branch_72) {
        goto block_221;
    }
    fpr[24] = 0u;
    gpr[20] = sp + (48u);
    gpr[30] = sp + (128u);
    gpr[23] = sp + (144u);
    gpr[22] = sp + (160u);
    gpr[21] = sp + (176u);
    block_80: ;
    if (++visits_80 > 32u) abort();
    gpr[4] = memory->read(memory->context, sp + (256u), 4u);
    int take_branch_81 = gpr[4] == 0u;
    if (take_branch_81) {
        fpr[12] = memory->read(memory->context, gpr[18] + 0xcu, 4u);
        goto block_87;
    }
    gpr[5] = memory->read(memory->context, gpr[18] + (8u), 4u);
    int take_branch_84 = gpr[4] == gpr[5];
    if (take_branch_84) {
        gpr[4] = memory->read(memory->context, sp + (252u), 4u);
        goto block_214;
    }
    fpr[12] = memory->read(memory->context, gpr[18] + 0xcu, 4u);
    block_87: ;
    gpr[4] = 0x3f800000u;
    memory->write(memory->context, sp + 0xc0u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[18] + 0x10u, 4u);
    gpr[5] = sp + (192u);
    memory->write(memory->context, sp + 0xc4u, 4u, fpr[12]);
    fpr[12] = gpr[4];
    fpr[13] = memory->read(memory->context, gpr[18] + 0x14u, 4u);
    memory->write(memory->context, sp + 0xccu, 4u, fpr[12]);
    memory->write(memory->context, sp + 0xc8u, 4u, fpr[13]);
    fpr[22] = memory->read(memory->context, gpr[18] + 0x18u, 4u);
    gpr[31] = 0x0890833cu;
    gpr[4] = gpr[20] | 0u;
    const uint32_t arguments_97[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_97;
    mhx_floating_registers floating_in_97;
    memcpy(floating_in_97.fpr, fpr, sizeof fpr);
    floating_in_97.condition = condition;
    mhx_floating_return floating_out_97;
    environment->call(memory->context, 0x0892628cu, 0x0890833cu, sp, arguments_97, &floating_in_97, &returned_97, &floating_out_97);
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
    condition = mhx_float32(fpr[0]) <= mhx_float32(fpr[22]);
    int take_branch_101 = condition != 0u;
    gpr[4] = sp + (208u);
    if (take_branch_101) {
        goto block_109;
    }
    gpr[31] = 0x08908354u;
    gpr[5] = sp + (192u);
    const uint32_t arguments_103[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_103;
    mhx_floating_registers floating_in_103;
    memcpy(floating_in_103.fpr, fpr, sizeof fpr);
    floating_in_103.condition = condition;
    mhx_floating_return floating_out_103;
    environment->call(memory->context, 0x0892628cu, 0x08908354u, sp, arguments_103, &floating_in_103, &returned_103, &floating_out_103);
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
    condition = mhx_float32(fpr[0]) <= mhx_float32(fpr[22]);
    int take_branch_107 = condition == 0u;
    if (take_branch_107) {
        gpr[4] = memory->read(memory->context, sp + (252u), 4u);
        goto block_214;
    }
    block_109: ;
    gpr[16] = memory->read(memory->context, sp + (224u), 4u);
    gpr[4] = memory->read(memory->context, gpr[18] + (0u), 4u);
    gpr[5] = memory->read(memory->context, gpr[18] + (4u), 4u);
    gpr[17] = 0u | 0x0u;
    gpr[16] = gpr[16] + gpr[4];
    gpr[4] = (gpr[17] ^ 0x80000000u) < (gpr[5] ^ 0x80000000u);
    int take_branch_115 = gpr[4] == 0u;
    if (take_branch_115) {
        gpr[4] = memory->read(memory->context, sp + (252u), 4u);
        goto block_214;
    }
    block_117: ;
    if (++visits_117 > 32u) abort();
    gpr[6] = memory->read(memory->context, sp + (244u), 4u);
    gpr[7] = memory->read(memory->context, sp + (240u), 4u);
    gpr[4] = gpr[19] | 0u;
    gpr[31] = 0x08908398u;
    gpr[5] = gpr[16] | 0u;
    const uint32_t arguments_120[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_120;
    mhx_floating_registers floating_in_120;
    memcpy(floating_in_120.fpr, fpr, sizeof fpr);
    floating_in_120.condition = condition;
    mhx_floating_return floating_out_120;
    environment->call(memory->context, 0x08907ad4u, 0x08908398u, sp, arguments_120, &floating_in_120, &returned_120, &floating_out_120);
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
    gpr[4] = 0u | 0x1u;
    int take_branch_123 = gpr[2] != gpr[4];
    gpr[6] = 0u | 0x0u;
    if (take_branch_123) {
        goto block_208;
    }
    gpr[5] = gpr[16] | 0u;
    gpr[4] = sp | 0u;
    block_127: ;
    if (++visits_127 > 32u) abort();
    fpr[12] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    gpr[6] = gpr[6] + (1u);
    memory->write(memory->context, gpr[4] + 0x60u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[5] + 0x8u, 4u);
    gpr[7] = (gpr[6] ^ 0x80000000u) < 0x80000003u;
    memory->write(memory->context, gpr[4] + 0x64u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[5] + 0xcu, 4u);
    memory->write(memory->context, gpr[4] + 0x6cu, 4u, fpr[24]);
    memory->write(memory->context, gpr[4] + 0x68u, 4u, fpr[12]);
    gpr[5] = gpr[5] + (12u);
    int take_branch_137 = gpr[7] != 0u;
    gpr[4] = gpr[4] + (16u);
    if (take_branch_137) {
        goto block_127;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x28u, 4u);
    gpr[4] = gpr[20] | 0u;
    memory->write(memory->context, sp + 0x90u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    gpr[5] = sp + (80u);
    memory->write(memory->context, sp + 0x94u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    memory->write(memory->context, sp + 0x9cu, 4u, fpr[24]);
    memory->write(memory->context, sp + 0x98u, 4u, fpr[12]);
    gpr[6] = sp + (96u);
    gpr[7] = sp + (112u);
    gpr[8] = gpr[30] | 0u;
    gpr[9] = gpr[23] | 0u;
    gpr[10] = gpr[22] | 0u;
    gpr[31] = 0x0890841cu;
    gpr[11] = gpr[21] | 0u;
    const uint32_t arguments_153[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_153;
    mhx_floating_registers floating_in_153;
    memcpy(floating_in_153.fpr, fpr, sizeof fpr);
    floating_in_153.condition = condition;
    mhx_floating_return floating_out_153;
    environment->call(memory->context, 0x089096f0u, 0x0890841cu, sp, arguments_153, &floating_in_153, &returned_153, &floating_out_153);
    memcpy(fpr, floating_out_153.fpr, sizeof floating_out_153.fpr);
    condition = floating_out_153.condition;
    gpr[1] = returned_153.at;
    gpr[2] = returned_153.v0;
    gpr[3] = returned_153.v1;
    gpr[4] = returned_153.a0;
    gpr[5] = returned_153.a1;
    gpr[6] = returned_153.a2;
    gpr[7] = returned_153.a3;
    gpr[8] = returned_153.t0;
    gpr[9] = returned_153.t1;
    gpr[10] = returned_153.t2;
    gpr[11] = returned_153.t3;
    gpr[12] = returned_153.t4;
    gpr[13] = returned_153.t5;
    gpr[14] = returned_153.t6;
    gpr[15] = returned_153.t7;
    gpr[24] = returned_153.t8;
    gpr[25] = returned_153.t9;
    int take_branch_155 = gpr[2] == 0u;
    if (take_branch_155) {
        gpr[4] = memory->read(memory->context, gpr[18] + (4u), 4u);
        goto block_209;
    }
    fpr[12] = memory->read(memory->context, sp + 0xb0u, 4u);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_160 = condition == 0u;
    if (take_branch_160) {
        gpr[4] = memory->read(memory->context, gpr[18] + (4u), 4u);
        goto block_209;
    }
    gpr[4] = memory->read(memory->context, sp + (232u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (0u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (4u), 4u);
    gpr[7] = memory->read(memory->context, gpr[16] + (8u), 4u);
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[16] + (12u), 4u);
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, gpr[16] + (16u), 4u);
    memory->write(memory->context, gpr[4] + 0x8u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[16] + (20u), 4u);
    memory->write(memory->context, gpr[4] + 0xcu, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[16] + (24u), 4u);
    memory->write(memory->context, gpr[4] + 0x10u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, gpr[16] + (28u), 4u);
    memory->write(memory->context, gpr[4] + 0x14u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[16] + (32u), 4u);
    memory->write(memory->context, gpr[4] + 0x18u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[16] + (36u), 4u);
    memory->write(memory->context, gpr[4] + 0x1cu, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, gpr[16] + (40u), 4u);
    memory->write(memory->context, gpr[4] + 0x20u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[16] + (44u), 4u);
    memory->write(memory->context, gpr[4] + 0x24u, 4u, gpr[5]);
    memory->write(memory->context, gpr[4] + 0x28u, 4u, gpr[6]);
    memory->write(memory->context, gpr[4] + 0x2cu, 4u, gpr[7]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (48u), 4u);
    gpr[7] = memory->read(memory->context, sp + (236u), 4u);
    gpr[6] = fpr[12];
    memory->write(memory->context, gpr[4] + 0x30u, 4u, gpr[5]);
    memory->write(memory->context, gpr[4] + 0x34u, 4u, gpr[6]);
    gpr[4] = memory->read(memory->context, sp + (160u), 4u);
    gpr[5] = memory->read(memory->context, sp + (164u), 4u);
    gpr[6] = memory->read(memory->context, sp + (168u), 4u);
    memory->write(memory->context, gpr[7] + 0x0u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (172u), 4u);
    memory->write(memory->context, gpr[7] + 0x4u, 4u, gpr[5]);
    memory->write(memory->context, gpr[7] + 0x8u, 4u, gpr[6]);
    memory->write(memory->context, gpr[7] + 0xcu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (228u), 4u);
    fpr[20] = memory->read(memory->context, sp + 0xb0u, 4u);
    gpr[5] = 0u | 0x1u;
    memory->write(memory->context, gpr[4] + 0x0u, 4u, fpr[20]);
    gpr[4] = memory->read(memory->context, gpr[18] + (8u), 4u);
    memory->write(memory->context, sp + 0xf8u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[19] + 0x1cu, 4u, gpr[4]);
    block_208: ;
    gpr[4] = memory->read(memory->context, gpr[18] + (4u), 4u);
    block_209: ;
    gpr[17] = gpr[17] + (1u);
    gpr[4] = (gpr[17] ^ 0x80000000u) < (gpr[4] ^ 0x80000000u);
    int take_branch_211 = gpr[4] != 0u;
    gpr[16] = gpr[16] + (56u);
    if (take_branch_211) {
        goto block_117;
    }
    gpr[4] = memory->read(memory->context, sp + (252u), 4u);
    block_214: ;
    gpr[5] = memory->read(memory->context, sp + (260u), 4u);
    gpr[4] = gpr[4] + (1u);
    gpr[5] = memory->read(memory->context, gpr[5] + (0u), 4u);
    gpr[18] = gpr[18] + (28u);
    gpr[5] = (gpr[4] ^ 0x80000000u) < (gpr[5] ^ 0x80000000u);
    int take_branch_219 = gpr[5] != 0u;
    memory->write(memory->context, sp + 0xfcu, 4u, gpr[4]);
    if (take_branch_219) {
        goto block_80;
    }
    block_221: ;
    gpr[4] = ((memory->read(memory->context, sp + (248u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    int take_branch_222 = gpr[4] == 0u;
    if (take_branch_222) {
        goto block_240;
    }
    gpr[2] = 0u | 0x1u;
    fpr[20] = memory->read(memory->context, sp + 264u, 4u);
    fpr[22] = memory->read(memory->context, sp + 268u, 4u);
    fpr[24] = memory->read(memory->context, sp + 272u, 4u);
    (void)memory->read(memory->context, sp + 276u, 4u);
    (void)memory->read(memory->context, sp + 280u, 4u);
    (void)memory->read(memory->context, sp + 284u, 4u);
    (void)memory->read(memory->context, sp + 288u, 4u);
    (void)memory->read(memory->context, sp + 292u, 4u);
    (void)memory->read(memory->context, sp + 296u, 4u);
    (void)memory->read(memory->context, sp + 300u, 4u);
    (void)memory->read(memory->context, sp + 304u, 4u);
    (void)memory->read(memory->context, sp + 308u, 4u);
    (void)memory->read(memory->context, sp + 312u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_240: ;
    gpr[2] = 0u | 0u;
    fpr[20] = memory->read(memory->context, sp + 264u, 4u);
    fpr[22] = memory->read(memory->context, sp + 268u, 4u);
    fpr[24] = memory->read(memory->context, sp + 272u, 4u);
    (void)memory->read(memory->context, sp + 276u, 4u);
    (void)memory->read(memory->context, sp + 280u, 4u);
    (void)memory->read(memory->context, sp + 284u, 4u);
    (void)memory->read(memory->context, sp + 288u, 4u);
    (void)memory->read(memory->context, sp + 292u, 4u);
    (void)memory->read(memory->context, sp + 296u, 4u);
    (void)memory->read(memory->context, sp + 300u, 4u);
    (void)memory->read(memory->context, sp + 304u, 4u);
    (void)memory->read(memory->context, sp + 308u, 4u);
    (void)memory->read(memory->context, sp + 312u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088b7790(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[5] = (memory->read(memory->context, gpr[4] + (36u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_4 = gpr[5] != 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_4) {
        goto block_21;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    int take_branch_7 = gpr[4] == 0u;
    if (take_branch_7) {
        gpr[4] = 0u | 0x3u;
        goto block_142;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (144u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (8u), 4u);
    int take_branch_11 = gpr[5] != gpr[6];
    if (take_branch_11) {
        gpr[5] = memory->read(memory->context, gpr[4] + (152u), 4u);
        goto block_16;
    }
    memory->write(memory->context, gpr[4] + 0x84u, 4u, 0u);
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    gpr[5] = memory->read(memory->context, gpr[4] + (152u), 4u);
    block_16: ;
    gpr[6] = memory->read(memory->context, gpr[16] + (8u), 4u);
    int take_branch_17 = gpr[5] != gpr[6];
    if (take_branch_17) {
        gpr[4] = 0u | 0x3u;
        goto block_142;
    }
    memory->write(memory->context, gpr[4] + 0x94u, 4u, 0u);
    goto block_141;
    block_21: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    int take_branch_22 = gpr[4] == 0u;
    if (take_branch_22) {
        gpr[4] = memory->read(memory->context, gpr[16] + (128u), 4u);
        goto block_37;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (124u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_26 = gpr[5] != gpr[6];
    if (take_branch_26) {
        gpr[4] = memory->read(memory->context, gpr[16] + (128u), 4u);
        goto block_37;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_33 = gpr[6];
    gpr[31] = 0x088b781cu;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_33[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_33;
    environment->call(memory->context, target_33, 0x088b781cu, sp, arguments_33, &returned_33);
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
    memory->write(memory->context, gpr[16] + 0x78u, 4u, 0u);
    gpr[4] = memory->read(memory->context, gpr[16] + (128u), 4u);
    block_37: ;
    int take_branch_37 = gpr[4] == 0u;
    if (take_branch_37) {
        gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
        goto block_52;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (132u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_41 = gpr[5] != gpr[6];
    if (take_branch_41) {
        gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
        goto block_52;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_48 = gpr[6];
    gpr[31] = 0x088b7858u;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_48[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_48;
    environment->call(memory->context, target_48, 0x088b7858u, sp, arguments_48, &returned_48);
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
    memory->write(memory->context, gpr[16] + 0x80u, 4u, 0u);
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    block_52: ;
    int take_branch_52 = gpr[4] == 0u;
    if (take_branch_52) {
        gpr[4] = memory->read(memory->context, gpr[16] + (152u), 4u);
        goto block_67;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (124u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_56 = gpr[5] != gpr[6];
    if (take_branch_56) {
        gpr[4] = memory->read(memory->context, gpr[16] + (152u), 4u);
        goto block_67;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_63 = gpr[6];
    gpr[31] = 0x088b7894u;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_63[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_63;
    environment->call(memory->context, target_63, 0x088b7894u, sp, arguments_63, &returned_63);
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
    memory->write(memory->context, gpr[16] + 0x78u, 4u, 0u);
    gpr[4] = memory->read(memory->context, gpr[16] + (152u), 4u);
    block_67: ;
    int take_branch_67 = gpr[4] == 0u;
    if (take_branch_67) {
        gpr[4] = memory->read(memory->context, gpr[16] + (156u), 4u);
        goto block_82;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (168u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_71 = gpr[5] != gpr[6];
    if (take_branch_71) {
        gpr[4] = memory->read(memory->context, gpr[16] + (156u), 4u);
        goto block_82;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_78 = gpr[6];
    gpr[31] = 0x088b78d0u;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_78[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_78;
    environment->call(memory->context, target_78, 0x088b78d0u, sp, arguments_78, &returned_78);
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
    memory->write(memory->context, gpr[16] + 0x98u, 4u, 0u);
    gpr[4] = memory->read(memory->context, gpr[16] + (156u), 4u);
    block_82: ;
    int take_branch_82 = gpr[4] == 0u;
    if (take_branch_82) {
        gpr[4] = memory->read(memory->context, gpr[16] + (128u), 4u);
        goto block_97;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (172u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_86 = gpr[5] != gpr[6];
    if (take_branch_86) {
        gpr[4] = memory->read(memory->context, gpr[16] + (128u), 4u);
        goto block_97;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_93 = gpr[6];
    gpr[31] = 0x088b790cu;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_93[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_93;
    environment->call(memory->context, target_93, 0x088b790cu, sp, arguments_93, &returned_93);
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
    memory->write(memory->context, gpr[16] + 0x9cu, 4u, 0u);
    gpr[4] = memory->read(memory->context, gpr[16] + (128u), 4u);
    block_97: ;
    int take_branch_97 = gpr[4] == 0u;
    if (take_branch_97) {
        gpr[4] = memory->read(memory->context, gpr[16] + (144u), 4u);
        goto block_112;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (132u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_101 = gpr[5] != gpr[6];
    if (take_branch_101) {
        gpr[4] = memory->read(memory->context, gpr[16] + (144u), 4u);
        goto block_112;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_108 = gpr[6];
    gpr[31] = 0x088b7948u;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_108[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_108;
    environment->call(memory->context, target_108, 0x088b7948u, sp, arguments_108, &returned_108);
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
    memory->write(memory->context, gpr[16] + 0x80u, 4u, 0u);
    gpr[4] = memory->read(memory->context, gpr[16] + (144u), 4u);
    block_112: ;
    int take_branch_112 = gpr[4] == 0u;
    if (take_branch_112) {
        gpr[4] = memory->read(memory->context, gpr[16] + (148u), 4u);
        goto block_127;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (160u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_116 = gpr[5] != gpr[6];
    if (take_branch_116) {
        gpr[4] = memory->read(memory->context, gpr[16] + (148u), 4u);
        goto block_127;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_123 = gpr[6];
    gpr[31] = 0x088b7984u;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_123[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_123;
    environment->call(memory->context, target_123, 0x088b7984u, sp, arguments_123, &returned_123);
    gpr[1] = returned_123.at;
    gpr[2] = returned_123.v0;
    gpr[3] = returned_123.v1;
    gpr[4] = returned_123.a0;
    gpr[5] = returned_123.a1;
    gpr[6] = returned_123.a2;
    gpr[7] = returned_123.a3;
    gpr[8] = returned_123.t0;
    gpr[9] = returned_123.t1;
    gpr[10] = returned_123.t2;
    gpr[11] = returned_123.t3;
    gpr[12] = returned_123.t4;
    gpr[13] = returned_123.t5;
    gpr[14] = returned_123.t6;
    gpr[15] = returned_123.t7;
    gpr[24] = returned_123.t8;
    gpr[25] = returned_123.t9;
    memory->write(memory->context, gpr[16] + 0x90u, 4u, 0u);
    gpr[4] = memory->read(memory->context, gpr[16] + (148u), 4u);
    block_127: ;
    int take_branch_127 = gpr[4] == 0u;
    if (take_branch_127) {
        gpr[4] = 0u | 0x3u;
        goto block_142;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (164u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_131 = gpr[5] != gpr[6];
    if (take_branch_131) {
        gpr[4] = 0u | 0x3u;
        goto block_142;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_138 = gpr[6];
    gpr[31] = 0x088b79c0u;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_138[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_138;
    environment->call(memory->context, target_138, 0x088b79c0u, sp, arguments_138, &returned_138);
    gpr[1] = returned_138.at;
    gpr[2] = returned_138.v0;
    gpr[3] = returned_138.v1;
    gpr[4] = returned_138.a0;
    gpr[5] = returned_138.a1;
    gpr[6] = returned_138.a2;
    gpr[7] = returned_138.a3;
    gpr[8] = returned_138.t0;
    gpr[9] = returned_138.t1;
    gpr[10] = returned_138.t2;
    gpr[11] = returned_138.t3;
    gpr[12] = returned_138.t4;
    gpr[13] = returned_138.t5;
    gpr[14] = returned_138.t6;
    gpr[15] = returned_138.t7;
    gpr[24] = returned_138.t8;
    gpr[25] = returned_138.t9;
    memory->write(memory->context, gpr[16] + 0x94u, 4u, 0u);
    block_141: ;
    gpr[4] = 0u | 0x3u;
    block_142: ;
    memory->write(memory->context, gpr[16] + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_0891a9e4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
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
        [31] = in->base.ra,
    };
    uint32_t visits_33 = 0u;
    uint32_t visits_71 = 0u;
    uint32_t visits_90 = 0u;
    uint32_t visits_103 = 0u;
    uint32_t visits_117 = 0u;
    uint32_t visits_158 = 0u;
    uint32_t visits_210 = 0u;
    uint32_t visits_249 = 0u;
    uint32_t visits_268 = 0u;
    uint32_t visits_313 = 0u;
    uint32_t visits_344 = 0u;
    uint32_t visits_362 = 0u;
    uint32_t visits_397 = 0u;
    gpr[7] = 0x089b0000u;
    memory->write(memory->context, sp + 0x8u, 4u, gpr[4]);
    gpr[8] = gpr[7] - 30384u;
    gpr[9] = ((memory->read(memory->context, gpr[8] + (2u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[10] = ((memory->read(memory->context, gpr[8] + (3u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[8] = ((memory->read(memory->context, gpr[8] + (1u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[7] = ((memory->read(memory->context, gpr[7] - 30384u, 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[9] = gpr[9] << 16u;
    gpr[10] = gpr[10] << 24u;
    gpr[8] = gpr[8] << 8u;
    gpr[9] = gpr[9] | gpr[10];
    gpr[7] = gpr[7] | gpr[8];
    gpr[7] = gpr[9] | gpr[7];
    gpr[8] = 0u | 0x20u;
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[7]);
    gpr[7] = 0u | 0x1u;
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[8]);
    memory->write(memory->context, gpr[4] + 0x8u, 4u, gpr[7]);
    memory->write(memory->context, gpr[4] + 0xcu, 4u, 0u);
    memory->write(memory->context, gpr[4] + 0x10u, 4u, 0u);
    memory->write(memory->context, gpr[4] + 0x14u, 4u, 0u);
    gpr[8] = 0u | 0x0u;
    memory->write(memory->context, gpr[4] + 0x18u, 4u, 0u);
    gpr[7] = gpr[8] < gpr[6];
    memory->write(memory->context, sp + 24u, 4u, gpr[16]);
    memory->write(memory->context, sp + 28u, 4u, gpr[17]);
    memory->write(memory->context, sp + 32u, 4u, gpr[18]);
    memory->write(memory->context, sp + 36u, 4u, gpr[19]);
    int take_branch_29 = gpr[7] == 0u;
    memory->write(memory->context, gpr[4] + 0x1cu, 4u, 0u);
    if (take_branch_29) {
        goto block_42;
    }
    gpr[7] = gpr[5] | 0u;
    gpr[9] = memory->read(memory->context, sp + (8u), 4u);
    block_33: ;
    if (++visits_33 > 32u) abort();
    gpr[10] = memory->read(memory->context, gpr[7] + (0u), 4u);
    gpr[11] = memory->read(memory->context, gpr[9] + (16u), 4u);
    gpr[10] = memory->read(memory->context, gpr[10] + (16u), 4u);
    gpr[8] = gpr[8] + (1u);
    gpr[10] = gpr[11] + gpr[10];
    memory->write(memory->context, gpr[9] + 0x10u, 4u, gpr[10]);
    gpr[10] = gpr[8] < gpr[6];
    int take_branch_40 = gpr[10] != 0u;
    gpr[7] = gpr[7] + (4u);
    if (take_branch_40) {
        goto block_33;
    }
    block_42: ;
    gpr[9] = memory->read(memory->context, sp + (8u), 4u);
    gpr[8] = 0u | 0x20u;
    memory->write(memory->context, gpr[9] + 0x14u, 4u, gpr[8]);
    gpr[11] = gpr[4] + (32u);
    gpr[8] = 0x089b0000u;
    memory->write(memory->context, sp + 0x4u, 4u, gpr[11]);
    gpr[9] = gpr[8] - 30376u;
    gpr[10] = ((memory->read(memory->context, gpr[9] + (2u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[2] = ((memory->read(memory->context, gpr[9] + (3u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[9] = ((memory->read(memory->context, gpr[9] + (1u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[8] = ((memory->read(memory->context, gpr[8] - 30376u, 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[10] = gpr[10] << 16u;
    gpr[2] = gpr[2] << 24u;
    gpr[9] = gpr[9] << 8u;
    gpr[10] = gpr[10] | gpr[2];
    gpr[8] = gpr[8] | gpr[9];
    gpr[8] = gpr[10] | gpr[8];
    memory->write(memory->context, gpr[11] + 0x0u, 4u, gpr[8]);
    memory->write(memory->context, gpr[11] + 0x4u, 4u, 0u);
    gpr[9] = 0u - 1u;
    memory->write(memory->context, gpr[11] + 0x8u, 4u, 0u);
    gpr[10] = 0u | 0x0u;
    gpr[3] = 0u | 0x0u;
    gpr[7] = 0u | 0x0u;
    gpr[8] = gpr[10] < gpr[6];
    int take_branch_67 = gpr[8] == 0u;
    memory->write(memory->context, gpr[11] + 0xcu, 4u, gpr[9]);
    if (take_branch_67) {
        goto block_82;
    }
    gpr[9] = gpr[5] | 0u;
    gpr[11] = memory->read(memory->context, sp + (4u), 4u);
    block_71: ;
    if (++visits_71 > 32u) abort();
    gpr[8] = memory->read(memory->context, gpr[9] + (0u), 4u);
    gpr[2] = memory->read(memory->context, gpr[8] + (20u), 4u);
    gpr[8] = gpr[8] + gpr[2];
    gpr[8] = memory->read(memory->context, gpr[8] + (8u), 4u);
    gpr[2] = gpr[7] < gpr[8];
    int take_branch_76 = gpr[2] != 0u;
    if (take_branch_76) {
        gpr[7] = gpr[8] | 0u;
        goto block_78;
    }
    block_78: ;
    gpr[10] = gpr[10] + (1u);
    gpr[8] = gpr[10] < gpr[6];
    int take_branch_80 = gpr[8] != 0u;
    gpr[9] = gpr[9] + (4u);
    if (take_branch_80) {
        goto block_71;
    }
    block_82: ;
    gpr[11] = memory->read(memory->context, sp + (4u), 4u);
    gpr[10] = 0u | 0x0u;
    gpr[8] = gpr[7] + (1u);
    gpr[9] = gpr[10] < gpr[8];
    int take_branch_86 = gpr[9] == 0u;
    memory->write(memory->context, gpr[11] + 0x8u, 4u, gpr[7]);
    if (take_branch_86) {
        goto block_95;
    }
    gpr[9] = gpr[11] | 0u;
    gpr[2] = 0u - 1u;
    block_90: ;
    if (++visits_90 > 32u) abort();
    memory->write(memory->context, gpr[9] + 0x10u, 4u, gpr[2]);
    gpr[10] = gpr[10] + (1u);
    gpr[12] = gpr[10] < gpr[8];
    int take_branch_93 = gpr[12] != 0u;
    gpr[9] = gpr[9] + (4u);
    if (take_branch_93) {
        goto block_90;
    }
    block_95: ;
    gpr[7] = gpr[7] << 2u;
    gpr[9] = gpr[7] + (16u);
    gpr[7] = 0u | 0x0u;
    gpr[9] = gpr[9] + (4u);
    gpr[8] = gpr[7] < gpr[6];
    int take_branch_100 = gpr[8] == 0u;
    memory->write(memory->context, sp + 0x14u, 4u, gpr[7]);
    if (take_branch_100) {
        goto block_204;
    }
    memory->write(memory->context, sp + 0x10u, 4u, gpr[5]);
    block_103: ;
    if (++visits_103 > 32u) abort();
    gpr[7] = memory->read(memory->context, sp + (16u), 4u);
    gpr[7] = memory->read(memory->context, gpr[7] + (0u), 4u);
    gpr[13] = 0u | 0x0u;
    gpr[14] = memory->read(memory->context, gpr[7] + (20u), 4u);
    gpr[8] = memory->read(memory->context, gpr[7] + (24u), 4u);
    gpr[14] = gpr[7] + gpr[14];
    gpr[10] = memory->read(memory->context, gpr[14] + (8u), 4u);
    gpr[7] = gpr[7] + gpr[8];
    gpr[8] = gpr[10] + (1u);
    memory->write(memory->context, sp + 0x0u, 4u, gpr[7]);
    gpr[7] = gpr[13] < gpr[8];
    int take_branch_114 = gpr[7] == 0u;
    gpr[12] = gpr[14] | 0u;
    if (take_branch_114) {
        goto block_191;
    }
    gpr[2] = gpr[11] | 0u;
    block_117: ;
    if (++visits_117 > 32u) abort();
    gpr[8] = memory->read(memory->context, gpr[12] + (16u), 4u);
    gpr[7] = 0u - 1u;
    int take_branch_119 = gpr[8] == gpr[7];
    memory->write(memory->context, sp + 0xcu, 4u, gpr[9]);
    if (take_branch_119) {
        goto block_182;
    }
    gpr[10] = memory->read(memory->context, gpr[2] + (16u), 4u);
    int take_branch_122 = gpr[10] != gpr[7];
    gpr[8] = gpr[14] + gpr[8];
    if (take_branch_122) {
        goto block_147;
    }
    memory->write(memory->context, gpr[2] + 0x10u, 4u, gpr[9]);
    gpr[7] = (memory->read(memory->context, gpr[8] + (0u), 1u) & 0xffu);
    gpr[11] = gpr[11] + gpr[9];
    gpr[10] = gpr[7] << 4u;
    gpr[10] = gpr[10] - gpr[7];
    gpr[7] = gpr[10] - gpr[7];
    gpr[10] = ((memory->read(memory->context, gpr[8] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[9] = gpr[7] + gpr[9];
    gpr[7] = ((memory->read(memory->context, gpr[8] + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[9] = gpr[9] + (8u);
    memory->write(memory->context, gpr[11] + 0x0u, 2u, gpr[10] & 0xffffu);
    memory->write(memory->context, sp + 0xcu, 4u, gpr[9]);
    gpr[10] = ((memory->read(memory->context, gpr[8] + (4u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[15] = (memory->read(memory->context, gpr[8] + (6u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[11] + 0x2u, 2u, gpr[7] & 0xffffu);
    memory->write(memory->context, gpr[11] + 0x4u, 2u, gpr[10] & 0xffffu);
    gpr[7] = (memory->read(memory->context, gpr[11] + (0u), 1u) & 0xffu);
    gpr[10] = 0u | 0x0u;
    gpr[7] = gpr[10] < gpr[7];
    int take_branch_143 = gpr[7] != 0u;
    memory->write(memory->context, gpr[11] + 0x6u, 2u, gpr[15] & 0xffffu);
    if (take_branch_143) {
        goto block_154;
    }
    gpr[7] = memory->read(memory->context, gpr[14] + (8u), 4u);
    goto block_183;
    block_147: ;
    gpr[2] = gpr[7] | 0u;
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return gpr[2];
    block_154: ;
    memory->write(memory->context, sp + 0xcu, 4u, gpr[9]);
    gpr[7] = gpr[11] | 0u;
    gpr[9] = gpr[7] + (8u);
    gpr[8] = gpr[8] + (8u);
    block_158: ;
    if (++visits_158 > 32u) abort();
    gpr[15] = ((memory->read(memory->context, gpr[8] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[24] = ((memory->read(memory->context, gpr[8] + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[25] = (memory->read(memory->context, gpr[8] + (4u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[9] + 0x0u, 2u, gpr[15] & 0xffffu);
    gpr[15] = (memory->read(memory->context, gpr[8] + (6u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[9] + 0x2u, 2u, gpr[24] & 0xffffu);
    gpr[24] = ((memory->read(memory->context, gpr[8] + (8u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, gpr[9] + 0x4u, 2u, gpr[25] & 0xffffu);
    gpr[25] = ((memory->read(memory->context, gpr[8] + (10u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, gpr[9] + 0x6u, 2u, gpr[15] & 0xffffu);
    gpr[15] = (memory->read(memory->context, gpr[8] + (12u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[9] + 0x8u, 2u, gpr[24] & 0xffffu);
    memory->write(memory->context, gpr[9] + 0xau, 2u, gpr[25] & 0xffffu);
    memory->write(memory->context, gpr[9] + 0xcu, 2u, gpr[15] & 0xffffu);
    gpr[15] = (memory->read(memory->context, gpr[7] + (20u), 2u) & 0xffffu);
    gpr[10] = gpr[10] + (1u);
    gpr[15] = gpr[15] + gpr[3];
    memory->write(memory->context, gpr[7] + 0x14u, 2u, gpr[15] & 0xffffu);
    gpr[15] = (memory->read(memory->context, gpr[11] + (0u), 1u) & 0xffu);
    gpr[7] = gpr[7] + (14u);
    gpr[9] = gpr[9] + (14u);
    gpr[15] = gpr[10] < gpr[15];
    int take_branch_180 = gpr[15] != 0u;
    gpr[8] = gpr[8] + (14u);
    if (take_branch_180) {
        goto block_158;
    }
    block_182: ;
    gpr[7] = memory->read(memory->context, gpr[14] + (8u), 4u);
    block_183: ;
    gpr[13] = gpr[13] + (1u);
    gpr[7] = gpr[7] + (1u);
    gpr[11] = memory->read(memory->context, sp + (4u), 4u);
    gpr[12] = gpr[12] + (4u);
    gpr[2] = gpr[2] + (4u);
    gpr[7] = gpr[13] < gpr[7];
    int take_branch_189 = gpr[7] != 0u;
    gpr[9] = memory->read(memory->context, sp + (12u), 4u);
    if (take_branch_189) {
        goto block_117;
    }
    block_191: ;
    gpr[7] = memory->read(memory->context, sp + (0u), 4u);
    gpr[8] = memory->read(memory->context, sp + (20u), 4u);
    gpr[7] = memory->read(memory->context, gpr[7] + (8u), 4u);
    gpr[10] = memory->read(memory->context, sp + (16u), 4u);
    gpr[7] = gpr[7] + gpr[3];
    gpr[3] = gpr[7] + (1u);
    gpr[7] = gpr[8] + (1u);
    gpr[8] = gpr[10] + (4u);
    memory->write(memory->context, sp + 0x14u, 4u, gpr[7]);
    gpr[3] = gpr[3] & 0xffffu;
    gpr[10] = gpr[7] < gpr[6];
    int take_branch_202 = gpr[10] != 0u;
    memory->write(memory->context, sp + 0x10u, 4u, gpr[8]);
    if (take_branch_202) {
        goto block_103;
    }
    block_204: ;
    gpr[7] = gpr[9] & 0xfu;
    int take_branch_205 = gpr[7] == 0u;
    memory->write(memory->context, sp + 0xcu, 4u, gpr[9]);
    if (take_branch_205) {
        goto block_216;
    }
    gpr[8] = memory->read(memory->context, sp + (12u), 4u);
    gpr[7] = 0u | 0xffu;
    gpr[9] = memory->read(memory->context, sp + (4u), 4u);
    block_210: ;
    if (++visits_210 > 32u) abort();
    gpr[10] = gpr[9] + gpr[8];
    gpr[8] = gpr[8] + (1u);
    memory->write(memory->context, gpr[10] + 0x0u, 1u, gpr[7] & 0xffu);
    gpr[10] = gpr[8] & 0xfu;
    int take_branch_214 = gpr[10] != 0u;
    memory->write(memory->context, sp + 0xcu, 4u, gpr[8]);
    if (take_branch_214) {
        goto block_210;
    }
    block_216: ;
    gpr[7] = memory->read(memory->context, sp + (4u), 4u);
    gpr[9] = memory->read(memory->context, sp + (12u), 4u);
    gpr[16] = memory->read(memory->context, sp + (8u), 4u);
    memory->write(memory->context, gpr[7] + 0x4u, 4u, gpr[9]);
    gpr[9] = gpr[9] + (32u);
    gpr[10] = 0x089b0000u;
    memory->write(memory->context, gpr[16] + 0x18u, 4u, gpr[9]);
    gpr[11] = gpr[10] - 30368u;
    gpr[2] = ((memory->read(memory->context, gpr[11] + (2u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[3] = ((memory->read(memory->context, gpr[11] + (3u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[11] = ((memory->read(memory->context, gpr[11] + (1u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[10] = ((memory->read(memory->context, gpr[10] - 30368u, 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[2] = gpr[2] << 16u;
    gpr[3] = gpr[3] << 24u;
    gpr[11] = gpr[11] << 8u;
    gpr[2] = gpr[2] | gpr[3];
    gpr[10] = gpr[10] | gpr[11];
    gpr[7] = gpr[4] + gpr[9];
    gpr[10] = gpr[2] | gpr[10];
    memory->write(memory->context, gpr[7] + 0x0u, 4u, gpr[10]);
    memory->write(memory->context, gpr[7] + 0x8u, 4u, 0u);
    gpr[17] = 0u - 1u;
    memory->write(memory->context, gpr[7] + 0x4u, 4u, 0u);
    gpr[11] = 0u | 0x10u;
    memory->write(memory->context, gpr[7] + 0xcu, 4u, gpr[17]);
    gpr[10] = 0u | 0x0u;
    memory->write(memory->context, sp + 0xcu, 4u, gpr[11]);
    gpr[8] = 0u | 0x0u;
    gpr[2] = gpr[10] < gpr[6];
    int take_branch_245 = gpr[2] == 0u;
    gpr[3] = memory->read(memory->context, gpr[7] + (8u), 4u);
    if (take_branch_245) {
        goto block_306;
    }
    gpr[24] = gpr[5] | 0u;
    gpr[25] = memory->read(memory->context, sp + (12u), 4u);
    block_249: ;
    if (++visits_249 > 32u) abort();
    gpr[2] = memory->read(memory->context, gpr[24] + (0u), 4u);
    gpr[11] = memory->read(memory->context, gpr[2] + (24u), 4u);
    gpr[12] = memory->read(memory->context, gpr[2] + (28u), 4u);
    gpr[11] = gpr[2] + gpr[11];
    gpr[13] = memory->read(memory->context, gpr[11] + (8u), 4u);
    gpr[2] = gpr[2] + gpr[12];
    gpr[3] = gpr[13] + gpr[3];
    gpr[3] = gpr[3] + (1u);
    memory->write(memory->context, gpr[7] + 0x8u, 4u, gpr[3]);
    gpr[3] = memory->read(memory->context, gpr[11] + (8u), 4u);
    gpr[15] = 0u | 0x0u;
    gpr[13] = gpr[3] + (1u);
    gpr[13] = gpr[15] < gpr[13];
    int take_branch_262 = gpr[13] == 0u;
    gpr[12] = gpr[7] + gpr[25];
    if (take_branch_262) {
        goto block_291;
    }
    gpr[3] = 0u | 0x0u;
    gpr[14] = gpr[12] | 0u;
    gpr[12] = gpr[14] + gpr[3];
    gpr[13] = gpr[11] + (16u);
    block_268: ;
    if (++visits_268 > 32u) abort();
    gpr[3] = (memory->read(memory->context, gpr[13] + (0u), 2u) & 0xffffu);
    gpr[18] = (memory->read(memory->context, gpr[13] + (2u), 2u) & 0xffffu);
    gpr[19] = ((memory->read(memory->context, gpr[13] + (4u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, gpr[12] + 0x0u, 2u, gpr[3] & 0xffffu);
    gpr[3] = ((memory->read(memory->context, gpr[13] + (6u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, gpr[12] + 0x2u, 2u, gpr[18] & 0xffffu);
    gpr[18] = ((memory->read(memory->context, gpr[13] + (8u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, gpr[12] + 0x4u, 2u, gpr[19] & 0xffffu);
    gpr[19] = (memory->read(memory->context, gpr[13] + (10u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[12] + 0x6u, 2u, gpr[3] & 0xffffu);
    memory->write(memory->context, gpr[12] + 0x8u, 2u, gpr[18] & 0xffffu);
    memory->write(memory->context, gpr[12] + 0xau, 2u, gpr[19] & 0xffffu);
    gpr[3] = (memory->read(memory->context, gpr[14] + (10u), 2u) & 0xffffu);
    gpr[15] = gpr[15] + (1u);
    gpr[3] = gpr[3] + gpr[8];
    memory->write(memory->context, gpr[14] + 0xau, 2u, gpr[3] & 0xffffu);
    gpr[3] = memory->read(memory->context, gpr[11] + (8u), 4u);
    gpr[12] = gpr[12] + (12u);
    gpr[18] = gpr[3] + (1u);
    gpr[13] = gpr[13] + (12u);
    gpr[18] = gpr[15] < gpr[18];
    int take_branch_289 = gpr[18] != 0u;
    gpr[14] = gpr[14] + (12u);
    if (take_branch_289) {
        goto block_268;
    }
    block_291: ;
    gpr[11] = gpr[3] + gpr[3];
    gpr[11] = gpr[3] + gpr[11];
    gpr[11] = gpr[11] << 2u;
    gpr[2] = memory->read(memory->context, gpr[2] + (8u), 4u);
    gpr[25] = gpr[11] + gpr[25];
    gpr[25] = gpr[25] + (12u);
    gpr[8] = gpr[2] + gpr[8];
    memory->write(memory->context, sp + 0xcu, 4u, gpr[25]);
    gpr[8] = gpr[8] + (1u);
    gpr[10] = gpr[10] + (1u);
    gpr[8] = gpr[8] & 0xffffu;
    gpr[24] = gpr[24] + (4u);
    gpr[11] = gpr[10] < gpr[6];
    int take_branch_304 = gpr[11] != 0u;
    gpr[3] = memory->read(memory->context, gpr[7] + (8u), 4u);
    if (take_branch_304) {
        goto block_249;
    }
    block_306: ;
    gpr[25] = memory->read(memory->context, sp + (12u), 4u);
    gpr[8] = gpr[3] - 1u;
    memory->write(memory->context, gpr[7] + 0x8u, 4u, gpr[8]);
    gpr[8] = gpr[25] & 0xfu;
    int take_branch_310 = gpr[8] == 0u;
    gpr[8] = 0u | 0xffu;
    if (take_branch_310) {
        goto block_318;
    }
    gpr[10] = gpr[7] + gpr[25];
    block_313: ;
    if (++visits_313 > 32u) abort();
    gpr[25] = gpr[25] + (1u);
    memory->write(memory->context, gpr[10] + 0x0u, 1u, gpr[8] & 0xffu);
    gpr[10] = gpr[25] & 0xfu;
    int take_branch_316 = gpr[10] != 0u;
    gpr[10] = gpr[7] + gpr[25];
    if (take_branch_316) {
        goto block_313;
    }
    block_318: ;
    memory->write(memory->context, gpr[7] + 0x4u, 4u, gpr[25]);
    gpr[7] = gpr[25] + gpr[9];
    gpr[8] = gpr[4] + gpr[7];
    gpr[4] = 0x089b0000u;
    memory->write(memory->context, gpr[16] + 0x1cu, 4u, gpr[7]);
    gpr[10] = gpr[4] - 30360u;
    gpr[11] = ((memory->read(memory->context, gpr[10] + (2u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[2] = ((memory->read(memory->context, gpr[10] + (3u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[10] = ((memory->read(memory->context, gpr[10] + (1u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[4] = ((memory->read(memory->context, gpr[4] - 30360u, 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[11] = gpr[11] << 16u;
    gpr[2] = gpr[2] << 24u;
    gpr[10] = gpr[10] << 8u;
    gpr[11] = gpr[11] | gpr[2];
    gpr[4] = gpr[4] | gpr[10];
    gpr[4] = gpr[11] | gpr[4];
    memory->write(memory->context, gpr[8] + 0x0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[8] + 0x8u, 4u, 0u);
    memory->write(memory->context, gpr[8] + 0x4u, 4u, 0u);
    memory->write(memory->context, gpr[8] + 0xcu, 4u, gpr[17]);
    gpr[4] = 0u | 0x0u;
    gpr[9] = 0u | 0x0u;
    gpr[25] = 0u | 0x10u;
    gpr[11] = gpr[4] < gpr[6];
    int take_branch_342 = gpr[11] == 0u;
    gpr[10] = memory->read(memory->context, gpr[8] + (8u), 4u);
    if (take_branch_342) {
        goto block_391;
    }
    block_344: ;
    if (++visits_344 > 32u) abort();
    gpr[3] = gpr[10] | 0u;
    gpr[10] = memory->read(memory->context, gpr[5] + (0u), 4u);
    gpr[2] = memory->read(memory->context, gpr[10] + (28u), 4u);
    gpr[2] = gpr[10] + gpr[2];
    gpr[11] = memory->read(memory->context, gpr[2] + (8u), 4u);
    gpr[11] = gpr[11] + gpr[3];
    gpr[11] = gpr[11] + (1u);
    memory->write(memory->context, gpr[8] + 0x8u, 4u, gpr[11]);
    gpr[3] = memory->read(memory->context, gpr[2] + (8u), 4u);
    gpr[11] = 0u | 0x0u;
    gpr[13] = gpr[3] + (1u);
    gpr[13] = gpr[11] < gpr[13];
    int take_branch_356 = gpr[13] == 0u;
    gpr[12] = gpr[8] + gpr[25];
    if (take_branch_356) {
        goto block_381;
    }
    gpr[3] = 0u | 0x0u;
    gpr[14] = gpr[12] | 0u;
    gpr[12] = gpr[14] + gpr[3];
    gpr[13] = gpr[2] + (16u);
    block_362: ;
    if (++visits_362 > 32u) abort();
    gpr[3] = memory->read(memory->context, gpr[13] + (0u), 4u);
    gpr[15] = memory->read(memory->context, gpr[13] + (4u), 4u);
    gpr[24] = memory->read(memory->context, gpr[13] + (8u), 4u);
    memory->write(memory->context, gpr[12] + 0x0u, 4u, gpr[3]);
    gpr[3] = memory->read(memory->context, gpr[13] + (12u), 4u);
    memory->write(memory->context, gpr[12] + 0x4u, 4u, gpr[15]);
    memory->write(memory->context, gpr[12] + 0x8u, 4u, gpr[24]);
    memory->write(memory->context, gpr[12] + 0xcu, 4u, gpr[3]);
    gpr[3] = memory->read(memory->context, gpr[14] + (0u), 4u);
    gpr[11] = gpr[11] + (1u);
    gpr[3] = gpr[3] + gpr[9];
    memory->write(memory->context, gpr[14] + 0x0u, 4u, gpr[3]);
    gpr[3] = memory->read(memory->context, gpr[2] + (8u), 4u);
    gpr[12] = gpr[12] + (16u);
    gpr[15] = gpr[3] + (1u);
    gpr[13] = gpr[13] + (16u);
    gpr[15] = gpr[11] < gpr[15];
    int take_branch_379 = gpr[15] != 0u;
    gpr[14] = gpr[14] + (16u);
    if (take_branch_379) {
        goto block_362;
    }
    block_381: ;
    gpr[10] = memory->read(memory->context, gpr[10] + (16u), 4u);
    gpr[11] = gpr[3] << 4u;
    gpr[25] = gpr[11] + gpr[25];
    gpr[4] = gpr[4] + (1u);
    gpr[9] = gpr[9] + gpr[10];
    gpr[25] = gpr[25] + (16u);
    gpr[5] = gpr[5] + (4u);
    gpr[11] = gpr[4] < gpr[6];
    int take_branch_389 = gpr[11] != 0u;
    gpr[10] = memory->read(memory->context, gpr[8] + (8u), 4u);
    if (take_branch_389) {
        goto block_344;
    }
    block_391: ;
    gpr[4] = gpr[10] - 1u;
    memory->write(memory->context, gpr[8] + 0x8u, 4u, gpr[4]);
    gpr[4] = gpr[25] & 0xfu;
    int take_branch_394 = gpr[4] == 0u;
    gpr[4] = 0u | 0xffu;
    if (take_branch_394) {
        goto block_402;
    }
    gpr[5] = gpr[8] + gpr[25];
    block_397: ;
    if (++visits_397 > 32u) abort();
    gpr[25] = gpr[25] + (1u);
    memory->write(memory->context, gpr[5] + 0x0u, 1u, gpr[4] & 0xffu);
    gpr[5] = gpr[25] & 0xfu;
    int take_branch_400 = gpr[5] != 0u;
    gpr[5] = gpr[8] + gpr[25];
    if (take_branch_400) {
        goto block_397;
    }
    block_402: ;
    memory->write(memory->context, gpr[8] + 0x4u, 4u, gpr[25]);
    gpr[2] = gpr[25] + gpr[7];
    memory->write(memory->context, gpr[16] + 0xcu, 4u, gpr[2]);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return gpr[2];
}

uint32_t mhx_08984014(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t hi = 0u, lo = 0u;
    (void)hi;
    (void)lo;
    uint32_t visits_23 = 0u;
    uint32_t visits_31 = 0u;
    uint32_t visits_37 = 0u;
    uint32_t visits_39 = 0u;
    uint32_t visits_56 = 0u;
    uint32_t visits_63 = 0u;
    uint32_t visits_64 = 0u;
    uint32_t visits_79 = 0u;
    uint32_t visits_87 = 0u;
    uint32_t visits_94 = 0u;
    uint32_t visits_111 = 0u;
    uint32_t visits_135 = 0u;
    uint32_t visits_148 = 0u;
    uint32_t visits_167 = 0u;
    uint32_t visits_178 = 0u;
    uint32_t visits_187 = 0u;
    uint32_t visits_203 = 0u;
    uint32_t visits_210 = 0u;
    uint32_t visits_225 = 0u;
    uint32_t visits_232 = 0u;
    uint32_t visits_233 = 0u;
    uint32_t visits_252 = 0u;
    uint32_t visits_265 = 0u;
    uint32_t visits_284 = 0u;
    uint32_t visits_301 = 0u;
    uint32_t visits_317 = 0u;
    uint32_t visits_324 = 0u;
    uint32_t visits_339 = 0u;
    gpr[8] = gpr[4] + 0u;
    gpr[4] = 0u + (76u);
    uint64_t product_2 = (uint64_t)(((int64_t)(gpr[8] ^ 0x80000000u) - 2147483648ll) * ((int64_t)(gpr[4] ^ 0x80000000u) - 2147483648ll));
    lo = (uint32_t)product_2;
    hi = (uint32_t)(product_2 >> 32);
    gpr[10] = 0x089f0000u;
    gpr[6] = gpr[10] - 16136u;
    gpr[11] = gpr[5] + 0u;
    gpr[3] = lo;
    gpr[4] = gpr[3] + gpr[6];
    gpr[3] = memory->read(memory->context, gpr[4] + (24u), 4u);
    gpr[5] = gpr[3] & 0x1u;
    int take_branch_10 = gpr[5] != 0u;
    gpr[12] = memory->read(memory->context, gpr[4] + (0u), 4u);
    if (take_branch_10) {
        goto block_120;
    }
    gpr[5] = gpr[3] & 0x200u;
    int take_branch_13 = gpr[5] != 0u;
    gpr[5] = memory->read(memory->context, gpr[4] + (32u), 4u);
    if (take_branch_13) {
        goto block_71;
    }
    gpr[9] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[6] = 0u + 0u;
    gpr[13] = gpr[5] + (56u);
    gpr[7] = (gpr[9] ^ 0x80000000u) < (gpr[13] ^ 0x80000000u);
    int take_branch_19 = gpr[7] != 0u;
    gpr[4] = gpr[11] + 0u;
    if (take_branch_19) {
        goto block_39;
    }
    gpr[4] = gpr[12] + gpr[5];
    gpr[5] = gpr[11] + 0u;
    block_23: ;
    if (++visits_23 > 113u) abort();
    gpr[12] = (memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu);
    gpr[6] = gpr[6] + (1u);
    gpr[11] = gpr[6] < 0x00000038u;
    memory->write(memory->context, gpr[5] + 0x0u, 1u, gpr[12] & 0xffu);
    gpr[4] = gpr[4] + (1u);
    int take_branch_28 = gpr[11] != 0u;
    gpr[5] = gpr[5] + (1u);
    if (take_branch_28) {
        goto block_23;
    }
    gpr[4] = 0u + (76u);
    block_31: ;
    if (++visits_31 > 113u) abort();
    uint64_t product_31 = (uint64_t)(((int64_t)(gpr[8] ^ 0x80000000u) - 2147483648ll) * ((int64_t)(gpr[4] ^ 0x80000000u) - 2147483648ll));
    lo = (uint32_t)product_31;
    hi = (uint32_t)(product_31 >> 32);
    gpr[14] = gpr[10] - 16136u;
    gpr[6] = lo;
    gpr[2] = gpr[6] + gpr[14];
    gpr[8] = memory->read(memory->context, gpr[2] + (32u), 4u);
    gpr[3] = gpr[8] + (56u);
    block_37: ;
    if (++visits_37 > 113u) abort();
    memory->write(memory->context, gpr[2] + 0x20u, 4u, gpr[3]);
    return gpr[2];
    block_39: ;
    if (++visits_39 > 113u) abort();
    gpr[6] = gpr[6] + (1u);
    gpr[14] = gpr[6] < 0x00000070u;
    memory->write(memory->context, gpr[4] + 0x0u, 1u, 0u & 0xffu);
    int take_branch_42 = gpr[14] != 0u;
    gpr[4] = gpr[4] + (1u);
    if (take_branch_42) {
        goto block_39;
    }
    gpr[3] = 0u + (76u);
    uint64_t product_45 = (uint64_t)(((int64_t)(gpr[8] ^ 0x80000000u) - 2147483648ll) * ((int64_t)(gpr[3] ^ 0x80000000u) - 2147483648ll));
    lo = (uint32_t)product_45;
    hi = (uint32_t)(product_45 >> 32);
    gpr[2] = gpr[10] - 16136u;
    gpr[5] = gpr[11] + 0u;
    gpr[7] = 0u + 0u;
    gpr[6] = lo;
    gpr[25] = gpr[6] + gpr[2];
    gpr[24] = memory->read(memory->context, gpr[25] + (32u), 4u);
    gpr[15] = memory->read(memory->context, gpr[25] + (4u), 4u);
    gpr[4] = gpr[15] - gpr[24];
    int take_branch_54 = gpr[4] == 0u;
    gpr[6] = gpr[12] + gpr[24];
    if (take_branch_54) {
        goto block_63;
    }
    block_56: ;
    if (++visits_56 > 113u) abort();
    gpr[13] = (memory->read(memory->context, gpr[6] + (0u), 1u) & 0xffu);
    gpr[7] = gpr[7] + (1u);
    gpr[9] = gpr[7] < gpr[4];
    memory->write(memory->context, gpr[5] + 0x0u, 1u, gpr[13] & 0xffu);
    gpr[6] = gpr[6] + (1u);
    int take_branch_61 = gpr[9] != 0u;
    gpr[5] = gpr[5] + (1u);
    if (take_branch_61) {
        goto block_56;
    }
    block_63: ;
    if (++visits_63 > 113u) abort();
    gpr[5] = 0u + (76u);
    block_64: ;
    if (++visits_64 > 113u) abort();
    uint64_t product_64 = (uint64_t)(((int64_t)(gpr[8] ^ 0x80000000u) - 2147483648ll) * ((int64_t)(gpr[5] ^ 0x80000000u) - 2147483648ll));
    lo = (uint32_t)product_64;
    hi = (uint32_t)(product_64 >> 32);
    gpr[12] = gpr[10] - 16136u;
    gpr[11] = lo;
    gpr[10] = gpr[11] + gpr[12];
    memory->write(memory->context, gpr[10] + 0x1cu, 4u, 0u);
    memory->write(memory->context, gpr[10] + 0x20u, 4u, 0u);
    return gpr[2];
    block_71: ;
    gpr[14] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[6] = 0u + 0u;
    gpr[15] = gpr[5] + (112u);
    gpr[7] = (gpr[14] ^ 0x80000000u) < (gpr[15] ^ 0x80000000u);
    int take_branch_75 = gpr[7] != 0u;
    gpr[4] = gpr[11] + 0u;
    if (take_branch_75) {
        goto block_94;
    }
    gpr[4] = gpr[12] + gpr[5];
    gpr[5] = gpr[11] + 0u;
    block_79: ;
    if (++visits_79 > 113u) abort();
    gpr[12] = (memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu);
    gpr[6] = gpr[6] + (1u);
    gpr[11] = gpr[6] < 0x00000070u;
    memory->write(memory->context, gpr[5] + 0x0u, 1u, gpr[12] & 0xffu);
    gpr[4] = gpr[4] + (1u);
    int take_branch_84 = gpr[11] != 0u;
    gpr[5] = gpr[5] + (1u);
    if (take_branch_84) {
        goto block_79;
    }
    gpr[4] = 0u + (76u);
    block_87: ;
    if (++visits_87 > 113u) abort();
    uint64_t product_87 = (uint64_t)(((int64_t)(gpr[8] ^ 0x80000000u) - 2147483648ll) * ((int64_t)(gpr[4] ^ 0x80000000u) - 2147483648ll));
    lo = (uint32_t)product_87;
    hi = (uint32_t)(product_87 >> 32);
    gpr[24] = gpr[10] - 16136u;
    gpr[5] = lo;
    gpr[2] = gpr[5] + gpr[24];
    gpr[8] = memory->read(memory->context, gpr[2] + (32u), 4u);
    gpr[3] = gpr[8] + (112u);
    goto block_37;
    block_94: ;
    if (++visits_94 > 113u) abort();
    gpr[6] = gpr[6] + (1u);
    gpr[25] = gpr[6] < 0x00000070u;
    memory->write(memory->context, gpr[4] + 0x0u, 1u, 0u & 0xffu);
    int take_branch_97 = gpr[25] != 0u;
    gpr[4] = gpr[4] + (1u);
    if (take_branch_97) {
        goto block_94;
    }
    gpr[7] = 0u + (76u);
    uint64_t product_100 = (uint64_t)(((int64_t)(gpr[8] ^ 0x80000000u) - 2147483648ll) * ((int64_t)(gpr[7] ^ 0x80000000u) - 2147483648ll));
    lo = (uint32_t)product_100;
    hi = (uint32_t)(product_100 >> 32);
    gpr[2] = gpr[10] - 16136u;
    gpr[5] = gpr[11] + 0u;
    gpr[7] = 0u + 0u;
    gpr[3] = lo;
    gpr[6] = gpr[3] + gpr[2];
    gpr[13] = memory->read(memory->context, gpr[6] + (32u), 4u);
    gpr[9] = memory->read(memory->context, gpr[6] + (4u), 4u);
    gpr[4] = gpr[9] - gpr[13];
    int take_branch_109 = gpr[4] == 0u;
    gpr[6] = gpr[12] + gpr[13];
    if (take_branch_109) {
        goto block_63;
    }
    block_111: ;
    if (++visits_111 > 113u) abort();
    gpr[15] = (memory->read(memory->context, gpr[6] + (0u), 1u) & 0xffu);
    gpr[7] = gpr[7] + (1u);
    gpr[14] = gpr[7] < gpr[4];
    memory->write(memory->context, gpr[5] + 0x0u, 1u, gpr[15] & 0xffu);
    gpr[6] = gpr[6] + (1u);
    int take_branch_116 = gpr[14] != 0u;
    gpr[5] = gpr[5] + (1u);
    if (take_branch_116) {
        goto block_111;
    }
    gpr[5] = 0u + (76u);
    goto block_64;
    block_120: ;
    gpr[24] = gpr[3] & 0x200u;
    int take_branch_121 = gpr[24] != 0u;
    gpr[6] = 0u + (76u);
    if (take_branch_121) {
        goto block_236;
    }
    gpr[3] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[25] = (gpr[3] ^ 0x80000000u) < 0x80000038u;
    int take_branch_125 = gpr[25] != 0u;
    if (take_branch_125) {
        gpr[9] = memory->read(memory->context, gpr[4] + (32u), 4u);
        goto block_182;
    }
    gpr[4] = memory->read(memory->context, gpr[4] + (32u), 4u);
    gpr[13] = gpr[4] + (56u);
    gpr[9] = (gpr[13] ^ 0x80000000u) < (gpr[3] ^ 0x80000000u);
    int take_branch_130 = gpr[9] == 0u;
    gpr[9] = gpr[3] - gpr[4];
    if (take_branch_130) {
        goto block_144;
    }
    gpr[4] = gpr[12] + gpr[4];
    gpr[5] = gpr[11] + 0u;
    gpr[6] = 0u + 0u;
    block_135: ;
    if (++visits_135 > 113u) abort();
    gpr[3] = (memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu);
    gpr[6] = gpr[6] + (1u);
    gpr[7] = gpr[6] < 0x00000038u;
    memory->write(memory->context, gpr[5] + 0x0u, 1u, gpr[3] & 0xffu);
    gpr[4] = gpr[4] + (1u);
    int take_branch_140 = gpr[7] != 0u;
    gpr[5] = gpr[5] + (1u);
    if (take_branch_140) {
        goto block_135;
    }
    gpr[4] = 0u + (76u);
    goto block_31;
    block_144: ;
    gpr[6] = gpr[12] + gpr[4];
    gpr[7] = 0u + 0u;
    int take_branch_146 = gpr[9] == 0u;
    gpr[4] = gpr[11] + 0u;
    if (take_branch_146) {
        goto block_155;
    }
    block_148: ;
    if (++visits_148 > 113u) abort();
    gpr[5] = (memory->read(memory->context, gpr[6] + (0u), 1u) & 0xffu);
    gpr[7] = gpr[7] + (1u);
    gpr[15] = gpr[7] < gpr[9];
    memory->write(memory->context, gpr[4] + 0x0u, 1u, gpr[5] & 0xffu);
    gpr[6] = gpr[6] + (1u);
    int take_branch_153 = gpr[15] != 0u;
    gpr[4] = gpr[4] + (1u);
    if (take_branch_153) {
        goto block_148;
    }
    block_155: ;
    gpr[13] = 0u + (76u);
    uint64_t product_156 = (uint64_t)(((int64_t)(gpr[8] ^ 0x80000000u) - 2147483648ll) * ((int64_t)(gpr[13] ^ 0x80000000u) - 2147483648ll));
    lo = (uint32_t)product_156;
    hi = (uint32_t)(product_156 >> 32);
    gpr[2] = gpr[10] - 16136u;
    gpr[25] = 0u + (56u);
    gpr[5] = gpr[11] + gpr[9];
    gpr[7] = gpr[25] - gpr[9];
    gpr[24] = lo;
    gpr[11] = gpr[24] + gpr[2];
    memory->write(memory->context, gpr[11] + 0x20u, 4u, 0u);
    gpr[4] = gpr[12] + 0u;
    int take_branch_165 = gpr[7] == 0u;
    gpr[6] = 0u + 0u;
    if (take_branch_165) {
        goto block_174;
    }
    block_167: ;
    if (++visits_167 > 113u) abort();
    gpr[3] = (memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu);
    gpr[6] = gpr[6] + (1u);
    gpr[12] = gpr[6] < gpr[7];
    memory->write(memory->context, gpr[5] + 0x0u, 1u, gpr[3] & 0xffu);
    gpr[4] = gpr[4] + (1u);
    int take_branch_172 = gpr[12] != 0u;
    gpr[5] = gpr[5] + (1u);
    if (take_branch_172) {
        goto block_167;
    }
    block_174: ;
    gpr[7] = 0u + (76u);
    uint64_t product_175 = (uint64_t)(((int64_t)(gpr[8] ^ 0x80000000u) - 2147483648ll) * ((int64_t)(gpr[7] ^ 0x80000000u) - 2147483648ll));
    lo = (uint32_t)product_175;
    hi = (uint32_t)(product_175 >> 32);
    gpr[4] = gpr[10] - 16136u;
    gpr[3] = 0u + (56u);
    block_178: ;
    if (++visits_178 > 113u) abort();
    gpr[2] = lo;
    gpr[3] = gpr[3] - gpr[9];
    gpr[2] = gpr[2] + gpr[4];
    goto block_37;
    block_182: ;
    gpr[6] = gpr[11] + 0u;
    gpr[7] = 0u + 0u;
    gpr[5] = gpr[3] - gpr[9];
    int take_branch_185 = gpr[5] == 0u;
    gpr[4] = gpr[12] + gpr[9];
    if (take_branch_185) {
        goto block_194;
    }
    block_187: ;
    if (++visits_187 > 113u) abort();
    gpr[15] = (memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu);
    gpr[7] = gpr[7] + (1u);
    gpr[14] = gpr[7] < gpr[5];
    memory->write(memory->context, gpr[6] + 0x0u, 1u, gpr[15] & 0xffu);
    gpr[4] = gpr[4] + (1u);
    int take_branch_192 = gpr[14] != 0u;
    gpr[6] = gpr[6] + (1u);
    if (take_branch_192) {
        goto block_187;
    }
    block_194: ;
    gpr[25] = 0u + (76u);
    uint64_t product_195 = (uint64_t)(((int64_t)(gpr[8] ^ 0x80000000u) - 2147483648ll) * ((int64_t)(gpr[25] ^ 0x80000000u) - 2147483648ll));
    lo = (uint32_t)product_195;
    hi = (uint32_t)(product_195 >> 32);
    gpr[24] = gpr[10] - 16136u;
    gpr[4] = 0u + (56u);
    gpr[10] = gpr[4] - gpr[5];
    gpr[6] = lo;
    gpr[8] = gpr[6] + gpr[24];
    memory->write(memory->context, gpr[8] + 0x20u, 4u, 0u);
    gpr[4] = gpr[8] + 0u;
    block_203: ;
    if (++visits_203 > 113u) abort();
    gpr[9] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[13] = (gpr[9] ^ 0x80000000u) < (gpr[10] ^ 0x80000000u);
    int take_branch_205 = gpr[13] == 0u;
    gpr[7] = gpr[11] + gpr[5];
    if (take_branch_205) {
        goto block_221;
    }
    gpr[6] = gpr[12] + 0u;
    int take_branch_208 = gpr[9] == 0u;
    gpr[8] = 0u + 0u;
    if (take_branch_208) {
        goto block_217;
    }
    block_210: ;
    if (++visits_210 > 113u) abort();
    gpr[3] = (memory->read(memory->context, gpr[6] + (0u), 1u) & 0xffu);
    gpr[8] = gpr[8] + (1u);
    gpr[14] = gpr[8] < gpr[9];
    memory->write(memory->context, gpr[7] + 0x0u, 1u, gpr[3] & 0xffu);
    gpr[6] = gpr[6] + (1u);
    int take_branch_215 = gpr[14] != 0u;
    gpr[7] = gpr[7] + (1u);
    if (take_branch_215) {
        goto block_210;
    }
    block_217: ;
    gpr[7] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[10] = gpr[10] - gpr[7];
    gpr[5] = gpr[5] + gpr[7];
    goto block_203;
    block_221: ;
    gpr[5] = gpr[11] + gpr[5];
    gpr[6] = gpr[12] + 0u;
    int take_branch_223 = gpr[10] == 0u;
    gpr[7] = 0u + 0u;
    if (take_branch_223) {
        goto block_232;
    }
    block_225: ;
    if (++visits_225 > 113u) abort();
    gpr[12] = (memory->read(memory->context, gpr[6] + (0u), 1u) & 0xffu);
    gpr[7] = gpr[7] + (1u);
    gpr[11] = gpr[7] < gpr[10];
    memory->write(memory->context, gpr[5] + 0x0u, 1u, gpr[12] & 0xffu);
    gpr[6] = gpr[6] + (1u);
    int take_branch_230 = gpr[11] != 0u;
    gpr[5] = gpr[5] + (1u);
    if (take_branch_230) {
        goto block_225;
    }
    block_232: ;
    if (++visits_232 > 113u) abort();
    gpr[9] = memory->read(memory->context, gpr[4] + (32u), 4u);
    block_233: ;
    if (++visits_233 > 113u) abort();
    gpr[5] = gpr[9] + gpr[10];
    memory->write(memory->context, gpr[4] + 0x20u, 4u, gpr[5]);
    return gpr[2];
    block_236: ;
    uint64_t product_236 = (uint64_t)(((int64_t)(gpr[8] ^ 0x80000000u) - 2147483648ll) * ((int64_t)(gpr[6] ^ 0x80000000u) - 2147483648ll));
    lo = (uint32_t)product_236;
    hi = (uint32_t)(product_236 >> 32);
    gpr[9] = gpr[10] - 16136u;
    gpr[15] = lo;
    gpr[3] = gpr[15] + gpr[9];
    gpr[4] = memory->read(memory->context, gpr[3] + (4u), 4u);
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000070u;
    int take_branch_242 = gpr[5] != 0u;
    if (take_branch_242) {
        gpr[9] = memory->read(memory->context, gpr[3] + (32u), 4u);
        goto block_296;
    }
    gpr[3] = memory->read(memory->context, gpr[3] + (32u), 4u);
    gpr[25] = gpr[3] + (112u);
    gpr[24] = (gpr[25] ^ 0x80000000u) < (gpr[4] ^ 0x80000000u);
    int take_branch_247 = gpr[24] == 0u;
    gpr[9] = gpr[4] - gpr[3];
    if (take_branch_247) {
        goto block_261;
    }
    gpr[4] = gpr[12] + gpr[3];
    gpr[5] = gpr[11] + 0u;
    gpr[6] = 0u + 0u;
    block_252: ;
    if (++visits_252 > 113u) abort();
    gpr[14] = (memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu);
    gpr[6] = gpr[6] + (1u);
    gpr[13] = gpr[6] < 0x00000070u;
    memory->write(memory->context, gpr[5] + 0x0u, 1u, gpr[14] & 0xffu);
    gpr[4] = gpr[4] + (1u);
    int take_branch_257 = gpr[13] != 0u;
    gpr[5] = gpr[5] + (1u);
    if (take_branch_257) {
        goto block_252;
    }
    gpr[4] = 0u + (76u);
    goto block_87;
    block_261: ;
    gpr[6] = gpr[12] + gpr[3];
    gpr[4] = gpr[11] + 0u;
    int take_branch_263 = gpr[9] == 0u;
    gpr[7] = 0u + 0u;
    if (take_branch_263) {
        goto block_272;
    }
    block_265: ;
    if (++visits_265 > 113u) abort();
    gpr[3] = (memory->read(memory->context, gpr[6] + (0u), 1u) & 0xffu);
    gpr[7] = gpr[7] + (1u);
    gpr[5] = gpr[7] < gpr[9];
    memory->write(memory->context, gpr[4] + 0x0u, 1u, gpr[3] & 0xffu);
    gpr[6] = gpr[6] + (1u);
    int take_branch_270 = gpr[5] != 0u;
    gpr[4] = gpr[4] + (1u);
    if (take_branch_270) {
        goto block_265;
    }
    block_272: ;
    gpr[7] = 0u + (76u);
    uint64_t product_273 = (uint64_t)(((int64_t)(gpr[8] ^ 0x80000000u) - 2147483648ll) * ((int64_t)(gpr[7] ^ 0x80000000u) - 2147483648ll));
    lo = (uint32_t)product_273;
    hi = (uint32_t)(product_273 >> 32);
    gpr[4] = 0u + (112u);
    gpr[2] = gpr[10] - 16136u;
    gpr[7] = gpr[4] - gpr[9];
    gpr[5] = gpr[11] + gpr[9];
    gpr[15] = lo;
    gpr[11] = gpr[15] + gpr[2];
    memory->write(memory->context, gpr[11] + 0x20u, 4u, 0u);
    gpr[4] = gpr[12] + 0u;
    int take_branch_282 = gpr[7] == 0u;
    gpr[6] = 0u + 0u;
    if (take_branch_282) {
        goto block_291;
    }
    block_284: ;
    if (++visits_284 > 113u) abort();
    gpr[24] = (memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu);
    gpr[6] = gpr[6] + (1u);
    gpr[12] = gpr[6] < gpr[7];
    memory->write(memory->context, gpr[5] + 0x0u, 1u, gpr[24] & 0xffu);
    gpr[4] = gpr[4] + (1u);
    int take_branch_289 = gpr[12] != 0u;
    gpr[5] = gpr[5] + (1u);
    if (take_branch_289) {
        goto block_284;
    }
    block_291: ;
    gpr[6] = 0u + (76u);
    uint64_t product_292 = (uint64_t)(((int64_t)(gpr[8] ^ 0x80000000u) - 2147483648ll) * ((int64_t)(gpr[6] ^ 0x80000000u) - 2147483648ll));
    lo = (uint32_t)product_292;
    hi = (uint32_t)(product_292 >> 32);
    gpr[4] = gpr[10] - 16136u;
    gpr[3] = 0u + (112u);
    goto block_178;
    block_296: ;
    gpr[6] = gpr[11] + 0u;
    gpr[7] = 0u + 0u;
    gpr[5] = gpr[4] - gpr[9];
    int take_branch_299 = gpr[5] == 0u;
    gpr[4] = gpr[12] + gpr[9];
    if (take_branch_299) {
        goto block_308;
    }
    block_301: ;
    if (++visits_301 > 113u) abort();
    gpr[13] = (memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu);
    gpr[7] = gpr[7] + (1u);
    gpr[25] = gpr[7] < gpr[5];
    memory->write(memory->context, gpr[6] + 0x0u, 1u, gpr[13] & 0xffu);
    gpr[4] = gpr[4] + (1u);
    int take_branch_306 = gpr[25] != 0u;
    gpr[6] = gpr[6] + (1u);
    if (take_branch_306) {
        goto block_301;
    }
    block_308: ;
    gpr[3] = 0u + (76u);
    uint64_t product_309 = (uint64_t)(((int64_t)(gpr[8] ^ 0x80000000u) - 2147483648ll) * ((int64_t)(gpr[3] ^ 0x80000000u) - 2147483648ll));
    lo = (uint32_t)product_309;
    hi = (uint32_t)(product_309 >> 32);
    gpr[15] = gpr[10] - 16136u;
    gpr[2] = 0u + (112u);
    gpr[10] = gpr[2] - gpr[5];
    gpr[14] = lo;
    gpr[8] = gpr[14] + gpr[15];
    memory->write(memory->context, gpr[8] + 0x20u, 4u, 0u);
    gpr[4] = gpr[8] + 0u;
    block_317: ;
    if (++visits_317 > 113u) abort();
    gpr[9] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[7] = (gpr[9] ^ 0x80000000u) < (gpr[10] ^ 0x80000000u);
    int take_branch_319 = gpr[7] == 0u;
    gpr[7] = gpr[11] + gpr[5];
    if (take_branch_319) {
        goto block_335;
    }
    gpr[6] = gpr[12] + 0u;
    int take_branch_322 = gpr[9] == 0u;
    gpr[8] = 0u + 0u;
    if (take_branch_322) {
        goto block_331;
    }
    block_324: ;
    if (++visits_324 > 113u) abort();
    gpr[25] = (memory->read(memory->context, gpr[6] + (0u), 1u) & 0xffu);
    gpr[8] = gpr[8] + (1u);
    gpr[24] = gpr[8] < gpr[9];
    memory->write(memory->context, gpr[7] + 0x0u, 1u, gpr[25] & 0xffu);
    gpr[6] = gpr[6] + (1u);
    int take_branch_329 = gpr[24] != 0u;
    gpr[7] = gpr[7] + (1u);
    if (take_branch_329) {
        goto block_324;
    }
    block_331: ;
    gpr[6] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[10] = gpr[10] - gpr[6];
    gpr[5] = gpr[5] + gpr[6];
    goto block_317;
    block_335: ;
    gpr[5] = gpr[11] + gpr[5];
    gpr[6] = gpr[12] + 0u;
    int take_branch_337 = gpr[10] == 0u;
    gpr[7] = 0u + 0u;
    if (take_branch_337) {
        goto block_232;
    }
    block_339: ;
    if (++visits_339 > 113u) abort();
    gpr[12] = (memory->read(memory->context, gpr[6] + (0u), 1u) & 0xffu);
    gpr[7] = gpr[7] + (1u);
    gpr[11] = gpr[7] < gpr[10];
    memory->write(memory->context, gpr[5] + 0x0u, 1u, gpr[12] & 0xffu);
    gpr[6] = gpr[6] + (1u);
    int take_branch_344 = gpr[11] != 0u;
    gpr[5] = gpr[5] + (1u);
    if (take_branch_344) {
        goto block_339;
    }
    gpr[9] = memory->read(memory->context, gpr[4] + (32u), 4u);
    goto block_233;
}

uint32_t mhx_088dd9e0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[6] = 0u | 0x2u;
    fpr[12] = 0u;
    memory->write(memory->context, gpr[4] + 0x25u, 1u, gpr[6] & 0xffu);
    fpr[14] = memory->read(memory->context, gpr[4] + 0x2cu, 4u);
    memory->write(memory->context, gpr[4] + 0x10u, 4u, fpr[12]);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x30u, 4u);
    memory->write(memory->context, gpr[4] + 0xa0u, 4u, fpr[14]);
    memory->write(memory->context, gpr[4] + 0xa4u, 4u, fpr[13]);
    gpr[7] = 0u | 0x16cu;
    gpr[5] = (memory->read(memory->context, gpr[4] + (130u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[4] + 0x88u, 2u, gpr[7] & 0xffffu);
    gpr[7] = gpr[5] & 0x1u;
    int take_branch_12 = gpr[7] == 0u;
    gpr[5] = gpr[5] & 0x2u;
    if (take_branch_12) {
        goto block_51;
    }
    gpr[5] = (memory->read(memory->context, gpr[4] + (107u), 1u) & 0xffu);
    gpr[5] = gpr[5] << 4u;
    gpr[6] = gpr[5] + gpr[5];
    gpr[5] = gpr[5] + gpr[6];
    gpr[6] = 0x089b0000u;
    gpr[6] = gpr[6] + (16696u);
    gpr[5] = gpr[5] + gpr[6];
    fpr[14] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    gpr[6] = 0x42820000u;
    fpr[12] = gpr[6];
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[12]));
    condition = mhx_float32(fpr[14]) <= mhx_float32(fpr[13]);
    int take_branch_27 = condition == 0u;
    if (take_branch_27) {
        fpr[14] = memory->read(memory->context, gpr[5] + 0x10u, 4u);
        goto block_32;
    }
    gpr[5] = 0u | 0x1u;
    memory->write(memory->context, gpr[4] + 0x9eu, 2u, gpr[5] & 0xffffu);
    goto block_48;
    block_32: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[12]));
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_35 = condition != 0u;
    gpr[5] = 0x08a20000u;
    if (take_branch_35) {
        goto block_39;
    }
    memory->write(memory->context, gpr[4] + 0x9eu, 2u, 0u & 0xffffu);
    goto block_48;
    block_39: ;
    gpr[5] = memory->read(memory->context, gpr[5] + (31232u), 4u);
    fpr[12] = memory->read(memory->context, gpr[5] + 0x30u, 4u);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_43 = condition != 0u;
    gpr[5] = 0u | 0x1u;
    if (take_branch_43) {
        goto block_47;
    }
    memory->write(memory->context, gpr[4] + 0x9eu, 2u, 0u & 0xffffu);
    goto block_48;
    block_47: ;
    memory->write(memory->context, gpr[4] + 0x9eu, 2u, gpr[5] & 0xffffu);
    block_48: ;
    gpr[5] = 0u | 0x4000u;
    memory->write(memory->context, gpr[4] + 0x66u, 2u, gpr[5] & 0xffffu);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_51: ;
    int take_branch_51 = gpr[5] == 0u;
    if (take_branch_51) {
        gpr[5] = (memory->read(memory->context, gpr[4] + (102u), 2u) & 0xffffu);
        goto block_90;
    }
    gpr[5] = (memory->read(memory->context, gpr[4] + (107u), 1u) & 0xffu);
    gpr[5] = gpr[5] << 4u;
    gpr[6] = gpr[5] + gpr[5];
    gpr[5] = gpr[5] + gpr[6];
    gpr[6] = 0x089b0000u;
    gpr[6] = gpr[6] + (16696u);
    gpr[5] = gpr[5] + gpr[6];
    fpr[14] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    gpr[6] = 0x42820000u;
    fpr[12] = gpr[6];
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[12]));
    condition = mhx_float32(fpr[14]) <= mhx_float32(fpr[13]);
    int take_branch_66 = condition == 0u;
    if (take_branch_66) {
        fpr[14] = memory->read(memory->context, gpr[5] + 0x10u, 4u);
        goto block_71;
    }
    gpr[5] = 0u | 0x1u;
    memory->write(memory->context, gpr[4] + 0x9eu, 2u, gpr[5] & 0xffffu);
    goto block_87;
    block_71: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[12]));
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_74 = condition != 0u;
    gpr[5] = 0x08a20000u;
    if (take_branch_74) {
        goto block_78;
    }
    memory->write(memory->context, gpr[4] + 0x9eu, 2u, 0u & 0xffffu);
    goto block_87;
    block_78: ;
    gpr[5] = memory->read(memory->context, gpr[5] + (31232u), 4u);
    fpr[12] = memory->read(memory->context, gpr[5] + 0x30u, 4u);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_82 = condition != 0u;
    gpr[5] = 0u | 0x1u;
    if (take_branch_82) {
        goto block_86;
    }
    memory->write(memory->context, gpr[4] + 0x9eu, 2u, 0u & 0xffffu);
    goto block_87;
    block_86: ;
    memory->write(memory->context, gpr[4] + 0x9eu, 2u, gpr[5] & 0xffffu);
    block_87: ;
    gpr[5] = 0u | 0xc000u;
    memory->write(memory->context, gpr[4] + 0x66u, 2u, gpr[5] & 0xffffu);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_90: ;
    gpr[7] = 0u | 0xc000u;
    int take_branch_91 = gpr[5] != gpr[7];
    gpr[5] = 0u | 0x3u;
    if (take_branch_91) {
        goto block_95;
    }
    memory->write(memory->context, gpr[4] + 0x9eu, 2u, gpr[6] & 0xffffu);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_95: ;
    memory->write(memory->context, gpr[4] + 0x9eu, 2u, gpr[5] & 0xffffu);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088ad5a0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[6] = 0u | 0xffu;
    gpr[5] = memory->read(memory->context, gpr[4] + (112u), 4u);
    memory->write(memory->context, gpr[4] + 0x314u, 2u, gpr[6] & 0xffffu);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_7 = gpr[5] == 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_7) {
        goto block_68;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (116u), 4u);
    gpr[6] = memory->read(memory->context, gpr[5] + (8u), 4u);
    int take_branch_11 = gpr[4] != gpr[6];
    gpr[4] = 0u | 0x3u;
    if (take_branch_11) {
        goto block_69;
    }
    gpr[6] = (memory->read(memory->context, gpr[16] + (120u), 1u) & 0xffu);
    gpr[4] = 0u | 0xfu;
    gpr[17] = 0u | 0x1u;
    int take_branch_16 = gpr[6] == 0u;
    if (take_branch_16) {
        gpr[4] = 0u | 0xcu;
        goto block_18;
    }
    block_18: ;
    gpr[6] = memory->read(memory->context, gpr[5] + (196u), 4u);
    gpr[5] = gpr[4] & 0xffffu;
    gpr[31] = 0x088ad5f8u;
    gpr[4] = gpr[6] | 0u;
    const uint32_t arguments_20[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_20;
    mhx_floating_registers floating_in_20;
    memcpy(floating_in_20.fpr, fpr, sizeof fpr);
    floating_in_20.condition = condition;
    mhx_floating_return floating_out_20;
    environment->call(memory->context, 0x08963d88u, 0x088ad5f8u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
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
    gpr[4] = gpr[2] | 0u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0x30u, 4u);
    gpr[5] = (memory->read(memory->context, gpr[16] + (120u), 1u) & 0xffu);
    int take_branch_25 = gpr[5] != gpr[17];
    memory->write(memory->context, gpr[16] + 0x2cu, 4u, fpr[12]);
    if (take_branch_25) {
        goto block_63;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (112u), 4u);
    gpr[6] = 0x08a20000u;
    gpr[8] = (memory->read(memory->context, gpr[5] + (37u), 1u) & 0xffu);
    gpr[7] = 0u | 0x6u;
    int take_branch_31 = gpr[8] != gpr[7];
    gpr[6] = gpr[6] + (30784u);
    if (take_branch_31) {
        goto block_56;
    }
    gpr[7] = (memory->read(memory->context, gpr[5] + (39u), 1u) & 0xffu);
    int take_branch_34 = gpr[7] != gpr[17];
    if (take_branch_34) {
        gpr[5] = (memory->read(memory->context, gpr[6] + (18u), 1u) & 0xffu);
        goto block_57;
    }
    gpr[5] = (memory->read(memory->context, gpr[5] + (102u), 2u) & 0xffffu);
    gpr[8] = 0x41000000u;
    gpr[7] = 0u | 0xc000u;
    fpr[12] = gpr[8];
    int take_branch_40 = gpr[5] != gpr[7];
    fpr[13] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    if (take_branch_40) {
        goto block_46;
    }
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x2cu, 4u, fpr[12]);
    gpr[6] = (memory->read(memory->context, gpr[6] + (18u), 1u) & 0xffu);
    goto block_49;
    block_46: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x2cu, 4u, fpr[12]);
    gpr[6] = (memory->read(memory->context, gpr[6] + (18u), 1u) & 0xffu);
    block_49: ;
    int take_branch_49 = gpr[6] != 0u;
    gpr[5] = 0u | 0xcu;
    if (take_branch_49) {
        goto block_54;
    }
    gpr[5] = 0u | 0x8u;
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[5] & 0xffffu);
    goto block_63;
    block_54: ;
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[5] & 0xffffu);
    goto block_63;
    block_56: ;
    gpr[5] = (memory->read(memory->context, gpr[6] + (18u), 1u) & 0xffu);
    block_57: ;
    int take_branch_57 = gpr[5] != 0u;
    gpr[5] = 0u | 0xau;
    if (take_branch_57) {
        goto block_62;
    }
    gpr[5] = 0u | 0x6u;
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[5] & 0xffffu);
    goto block_63;
    block_62: ;
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[5] & 0xffffu);
    block_63: ;
    fpr[12] = memory->read(memory->context, gpr[4] + 0x34u, 4u);
    memory->write(memory->context, gpr[16] + 0x30u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x38u, 4u);
    memory->write(memory->context, gpr[16] + 0x34u, 4u, fpr[12]);
    goto block_70;
    block_68: ;
    gpr[4] = 0u | 0x3u;
    block_69: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_70: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088fcc54(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    gpr[5] = gpr[4] < 0x00000015u;
    int take_branch_6 = gpr[5] == 0u;
    if (take_branch_6) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (120u), 1u) & 0xffu);
        goto block_180;
    }
    gpr[4] = gpr[4] << 2u;
    gpr[1] = 0x089b0000u;
    gpr[1] = gpr[1] + gpr[4];
    gpr[1] = memory->read(memory->context, gpr[1] - 32104u, 4u);
    uint32_t switch_target_12 = gpr[1];
    gpr[4] = ((gpr[4] ^ 0x80000000u) >> 2u) - (0x80000000u >> 2u);
    switch (switch_target_12) {
    case 0x088fcc8cu: goto block_14;
    case 0x088fcca8u: goto block_21;
    case 0x088fcd48u: goto block_61;
    case 0x088fcdb8u: goto block_89;
    case 0x088fcdf8u: goto block_105;
    case 0x088fce74u: goto block_136;
    case 0x088fcf14u: goto block_176;
    case 0x088fcf20u: goto block_179;
    default: abort();
    }
    block_14: ;
    gpr[5] = 0u | 0x1u;
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[5] & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    goto block_179;
    block_21: ;
    gpr[5] = (memory->read(memory->context, gpr[16] + (120u), 1u) & 0xffu);
    gpr[6] = 0x4f000000u;
    gpr[5] = gpr[5] + (25u);
    fpr[12] = gpr[6];
    memory->write(memory->context, gpr[16] + 0x78u, 1u, gpr[5] & 0xffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (120u), 1u) & 0xffu);
    gpr[5] = (gpr[5] ^ 0x80000000u) < 0x80000065u;
    int take_branch_28 = gpr[5] != 0u;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    if (take_branch_28) {
        goto block_32;
    }
    gpr[5] = 0u | 0x64u;
    memory->write(memory->context, gpr[16] + 0x78u, 1u, gpr[5] & 0xffu);
    block_32: ;
    gpr[5] = 0x089f0000u;
    fpr[14] = memory->read(memory->context, gpr[5] + 0xfffff680u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[14]));
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_37 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_37) {
        goto block_45;
    }
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[13]));
    gpr[5] = fpr[12];
    gpr[5] = gpr[5] < 0x00000005u;
    gpr[5] = gpr[5] ^ 0x1u;
    gpr[5] = gpr[5] & 0xffu;
    goto block_53;
    block_45: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[5] = 0x80000000u;
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[6] = fpr[12];
    gpr[5] = gpr[6] + gpr[5];
    gpr[5] = gpr[5] < 0x00000005u;
    gpr[5] = gpr[5] ^ 0x1u;
    gpr[5] = gpr[5] & 0xffu;
    block_53: ;
    int take_branch_53 = gpr[5] == 0u;
    gpr[5] = 0u | 0x64u;
    if (take_branch_53) {
        goto block_179;
    }
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x78u, 1u, gpr[5] & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    goto block_179;
    block_61: ;
    gpr[5] = memory->read(memory->context, gpr[16] + (112u), 4u);
    int take_branch_62 = gpr[5] == 0u;
    if (take_branch_62) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (120u), 1u) & 0xffu);
        goto block_180;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (116u), 4u);
    gpr[6] = memory->read(memory->context, gpr[5] + (8u), 4u);
    int take_branch_66 = gpr[4] != gpr[6];
    if (take_branch_66) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (120u), 1u) & 0xffu);
        goto block_180;
    }
    gpr[4] = (memory->read(memory->context, gpr[5] + (174u), 2u) & 0xffffu);
    gpr[4] = gpr[4] & 0x80u;
    int take_branch_70 = gpr[4] == 0u;
    if (take_branch_70) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (120u), 1u) & 0xffu);
        goto block_180;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    gpr[4] = 0x41f00000u;
    fpr[13] = gpr[4];
    fpr[14] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    fpr[15] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    memory->write(memory->context, sp + 0x10u, 4u, fpr[14]);
    memory->write(memory->context, sp + 0x18u, 4u, fpr[15]);
    gpr[5] = sp + (16u);
    memory->write(memory->context, sp + 0x14u, 4u, fpr[12]);
    gpr[4] = 0u | 0xb1u;
    gpr[31] = 0x088fcda8u;
    gpr[6] = 0u | 0u;
    const uint32_t arguments_83[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_83;
    mhx_floating_registers floating_in_83;
    memcpy(floating_in_83.fpr, fpr, sizeof fpr);
    floating_in_83.condition = condition;
    mhx_floating_return floating_out_83;
    environment->call(memory->context, 0x0894d068u, 0x088fcda8u, sp, arguments_83, &floating_in_83, &returned_83, &floating_out_83);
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
    goto block_179;
    block_89: ;
    gpr[5] = memory->read(memory->context, gpr[16] + (112u), 4u);
    int take_branch_90 = gpr[5] == 0u;
    if (take_branch_90) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (120u), 1u) & 0xffu);
        goto block_180;
    }
    gpr[6] = memory->read(memory->context, gpr[16] + (116u), 4u);
    gpr[7] = memory->read(memory->context, gpr[5] + (8u), 4u);
    int take_branch_94 = gpr[6] != gpr[7];
    if (take_branch_94) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (120u), 1u) & 0xffu);
        goto block_180;
    }
    gpr[5] = (memory->read(memory->context, gpr[5] + (174u), 2u) & 0xffffu);
    gpr[5] = gpr[5] & 0x40u;
    int take_branch_98 = gpr[5] == 0u;
    if (take_branch_98) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (120u), 1u) & 0xffu);
        goto block_180;
    }
    fpr[12] = 0u;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    goto block_179;
    block_105: ;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_113 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_113) {
        goto block_121;
    }
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[13]));
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x0000000bu;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_129;
    block_121: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x0000000bu;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_129: ;
    int take_branch_129 = gpr[4] == 0u;
    if (take_branch_129) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (120u), 1u) & 0xffu);
        goto block_180;
    }
    fpr[12] = 0u;
    gpr[4] = 0u | 0xau;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    goto block_179;
    block_136: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (120u), 1u) & 0xffu);
    gpr[5] = 0x4f000000u;
    gpr[4] = gpr[4] - 10u;
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[16] + 0x78u, 1u, gpr[4] & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (120u), 1u) & 0xffu);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = gpr[4] << 24u;
    gpr[4] = ((gpr[4] ^ 0x80000000u) >> 24u) - (0x80000000u >> 24u);
    int take_branch_145 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_145) {
        memory->write(memory->context, gpr[16] + 0x78u, 1u, 0u & 0xffu);
        goto block_147;
    }
    block_147: ;
    gpr[4] = 0x089f0000u;
    fpr[14] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[14]));
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_152 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_152) {
        goto block_160;
    }
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[13]));
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x0000000au;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_168;
    block_160: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x0000000au;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_168: ;
    int take_branch_168 = gpr[4] == 0u;
    if (take_branch_168) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (120u), 1u) & 0xffu);
        goto block_180;
    }
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x78u, 1u, 0u & 0xffu);
    gpr[4] = 0u | 0x14u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    goto block_179;
    block_176: ;
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    block_179: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (120u), 1u) & 0xffu);
    block_180: ;
    gpr[5] = memory->read(memory->context, gpr[16] + (212u), 4u);
    gpr[6] = 0x5d000000u;
    gpr[5] = memory->read(memory->context, gpr[5] + (124u), 4u);
    gpr[6] = gpr[4] | gpr[6];
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088fcf40u;
    memory->write(memory->context, gpr[5] + 0xa4u, 4u, gpr[6]);
    const uint32_t arguments_185[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_185;
    mhx_floating_registers floating_in_185;
    memcpy(floating_in_185.fpr, fpr, sizeof fpr);
    floating_in_185.condition = condition;
    mhx_floating_return floating_out_185;
    environment->call(memory->context, 0x08807364u, 0x088fcf40u, sp, arguments_185, &floating_in_185, &returned_185, &floating_out_185);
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
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0885ce74(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[5] = 0x4f000000u;
    memory->write(memory->context, sp + 32u, 4u, fpr[20]);
    memory->write(memory->context, sp + 40u, 4u, gpr[31]);
    int take_branch_7 = gpr[4] != 0u;
    fpr[20] = gpr[5];
    if (take_branch_7) {
        goto block_20;
    }
    gpr[4] = gpr[4] + (1u);
    fpr[13] = 0u;
    gpr[6] = 0x40a00000u;
    fpr[15] = fpr[13];
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    fpr[12] = gpr[6];
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    fpr[14] = fpr[12];
    gpr[5] = gpr[16] + (708u);
    gpr[31] = 0x0885cec4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_18[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_18;
    mhx_floating_registers floating_in_18;
    memcpy(floating_in_18.fpr, fpr, sizeof fpr);
    floating_in_18.condition = condition;
    mhx_floating_return floating_out_18;
    environment->call(memory->context, 0x0880dbc0u, 0x0885cec4u, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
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
    block_20: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_26 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    if (take_branch_26) {
        goto block_34;
    }
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] ^ 0x3cu;
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_42;
    block_34: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    gpr[4] = 0x80000000u;
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] ^ 0x3cu;
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_42: ;
    int take_branch_42 = gpr[4] == 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_42) {
        goto block_54;
    }
    gpr[31] = 0x0885cf2cu;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_44[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_44;
    mhx_floating_registers floating_in_44;
    memcpy(floating_in_44.fpr, fpr, sizeof fpr);
    floating_in_44.condition = condition;
    mhx_floating_return floating_out_44;
    environment->call(memory->context, 0x0885d05cu, 0x0885cf2cu, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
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
    gpr[6] = 0x40e00000u;
    fpr[13] = 0u;
    fpr[12] = gpr[6];
    gpr[5] = gpr[16] + (708u);
    gpr[4] = gpr[16] | 0u;
    fpr[15] = fpr[13];
    gpr[31] = 0x0885cf4cu;
    fpr[14] = fpr[12];
    const uint32_t arguments_52[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_52;
    mhx_floating_registers floating_in_52;
    memcpy(floating_in_52.fpr, fpr, sizeof fpr);
    floating_in_52.condition = condition;
    mhx_floating_return floating_out_52;
    environment->call(memory->context, 0x0880dbc0u, 0x0885cf4cu, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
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
    fpr[20] = memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08921910(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
        [18] = in->saved[2],
        [31] = in->base.ra,
    };
    uint32_t visits_10 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    gpr[17] = 0x089b0000u;
    gpr[4] = memory->read(memory->context, gpr[17] + (23488u), 4u);
    int take_branch_7 = gpr[4] != 0u;
    gpr[18] = memory->read(memory->context, gpr[5] + (0u), 4u);
    if (take_branch_7) {
        goto block_24;
    }
    gpr[16] = gpr[18] + (4u);
    block_10: ;
    if (++visits_10 > 32u) abort();
    gpr[31] = 0x08921940u;
    gpr[4] = 0u | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0891d33cu, 0x08921940u, sp, arguments_10, &returned_10);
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
    gpr[4] = memory->read(memory->context, gpr[18] + (8u), 4u);
    int take_branch_13 = gpr[4] == 0u;
    if (take_branch_13) {
        gpr[4] = memory->read(memory->context, gpr[16] + (0u), 4u);
        goto block_19;
    }
    gpr[5] = memory->read(memory->context, gpr[18] + (8u), 4u);
    uint32_t target_16 = gpr[5];
    gpr[31] = 0x08921958u;
    gpr[4] = memory->read(memory->context, gpr[18] + (4u), 4u);
    const uint32_t arguments_16[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_16;
    environment->call(memory->context, target_16, 0x08921958u, sp, arguments_16, &returned_16);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (0u), 4u);
    block_19: ;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x0u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[17] + (23488u), 4u);
    int take_branch_22 = gpr[4] == 0u;
    if (take_branch_22) {
        goto block_10;
    }
    block_24: ;
    gpr[31] = 0x08921978u;
    gpr[4] = 0u | 0u;
    const uint32_t arguments_24[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_24;
    environment->call(memory->context, 0x089a5198u, 0x08921978u, sp, arguments_24, &returned_24);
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
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return gpr[2];
}

uint32_t mhx_08984968(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.registers.v0,
        [4] = in->base.registers.a0,
        [5] = in->base.registers.a1,
        [6] = in->base.registers.a2,
        [7] = in->base.registers.a3,
        [19] = in->saved[3],
        [18] = in->saved[2],
        [17] = in->saved[1],
        [16] = in->saved[0],
        [31] = in->base.ra,
    };
    uint32_t visits_23 = 0u;
    uint32_t visits_27 = 0u;
    uint32_t visits_29 = 0u;
    memory->write(memory->context, sp + 4u, 4u, gpr[17]);
    gpr[17] = 0x089f0000u;
    gpr[2] = 0x80420000u;
    gpr[6] = memory->read(memory->context, gpr[17] - 14848u, 4u);
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    gpr[5] = gpr[4] + 0u;
    gpr[3] = gpr[2] | 0x101u;
    memory->write(memory->context, sp + 12u, 4u, gpr[19]);
    memory->write(memory->context, sp + 8u, 4u, gpr[18]);
    int take_branch_10 = gpr[6] != 0u;
    memory->write(memory->context, sp + 0x0u, 4u, gpr[16]);
    if (take_branch_10) {
        goto block_34;
    }
    gpr[18] = 0x089f0000u;
    gpr[4] = gpr[18] - 14784u;
    gpr[6] = 0u + (32u);
    gpr[7] = 0u + 0u;
    gpr[31] = 0x089849b0u;
    gpr[8] = 0u | 0xac44u;
    const uint32_t arguments_16[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x089a5500u, 0x089849b0u, sp, arguments_16, &returned_16);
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
    int take_branch_18 = gpr[2] != 0u;
    gpr[3] = gpr[2] + 0u;
    if (take_branch_18) {
        goto block_34;
    }
    gpr[16] = 0u + 0u;
    gpr[19] = gpr[17] + 0u;
    gpr[3] = memory->read(memory->context, gpr[17] - 14848u, 4u);
    block_23: ;
    if (++visits_23 > 33u) abort();
    gpr[5] = gpr[16] + 0u;
    gpr[4] = gpr[18] - 14784u;
    int take_branch_25 = gpr[3] != 0u;
    gpr[6] = 0u + (4096u);
    if (take_branch_25) {
        goto block_42;
    }
    block_27: ;
    if (++visits_27 > 33u) abort();
    gpr[16] = gpr[16] + (1u);
    gpr[4] = (gpr[16] ^ 0x80000000u) < 0x80000020u;
    block_29: ;
    if (++visits_29 > 33u) abort();
    int take_branch_29 = gpr[4] != 0u;
    gpr[3] = memory->read(memory->context, gpr[17] - 14848u, 4u);
    if (take_branch_29) {
        goto block_23;
    }
    gpr[5] = 0u + (1u);
    memory->write(memory->context, gpr[17] + 0xffffc600u, 4u, gpr[5]);
    gpr[3] = 0u + 0u;
    block_34: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 12u, 4u);
    (void)memory->read(memory->context, sp + 8u, 4u);
    (void)memory->read(memory->context, sp + 4u, 4u);
    (void)memory->read(memory->context, sp + 0u, 4u);
    gpr[2] = gpr[3] + 0u;
    return gpr[2];
    block_42: ;
    gpr[31] = 0x08984a18u;
    const uint32_t arguments_42[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_42;
    environment->call(memory->context, 0x089a54c0u, 0x08984a18u, sp, arguments_42, &returned_42);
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
    gpr[8] = memory->read(memory->context, gpr[17] - 14848u, 4u);
    gpr[5] = gpr[16] + 0u;
    gpr[4] = gpr[18] - 14784u;
    gpr[6] = 0u + (15u);
    int take_branch_48 = gpr[8] == 0u;
    gpr[7] = 0u + (24512u);
    if (take_branch_48) {
        goto block_27;
    }
    gpr[31] = 0x08984a38u;
    const uint32_t arguments_50[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_50;
    environment->call(memory->context, 0x089a54f8u, 0x08984a38u, sp, arguments_50, &returned_50);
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
    gpr[10] = memory->read(memory->context, gpr[19] - 14848u, 4u);
    gpr[5] = gpr[16] + 0u;
    gpr[4] = gpr[18] - 14784u;
    gpr[6] = 0u + 0u;
    gpr[7] = 0u + 0u;
    gpr[8] = 0u + 0u;
    int take_branch_58 = gpr[10] == 0u;
    gpr[9] = 0u + 0u;
    if (take_branch_58) {
        goto block_27;
    }
    gpr[31] = 0x08984a60u;
    gpr[16] = gpr[16] + (1u);
    const uint32_t arguments_60[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_60;
    environment->call(memory->context, 0x089a54b8u, 0x08984a60u, sp, arguments_60, &returned_60);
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
    gpr[4] = (gpr[16] ^ 0x80000000u) < 0x80000020u;
    goto block_29;
}

uint32_t mhx_0881fd10(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
        [18] = in->saved[2],
        [31] = in->base.ra,
    };
    uint32_t visits_13 = 0u;
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    gpr[18] = 0x08a30000u;
    gpr[18] = gpr[18] + (10096u);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    gpr[31] = 0x0881fd34u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_7[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x088200f0u, 0x0881fd34u, sp, arguments_7, &returned_7);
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
    gpr[17] = 0x08a30000u;
    gpr[16] = 0x08a30000u;
    gpr[17] = gpr[17] - 19504u;
    gpr[16] = gpr[16] + (9384u);
    block_13: ;
    if (++visits_13 > 32u) abort();
    gpr[31] = 0x0881fd4cu;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_13[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x08820118u, 0x0881fd4cu, sp, arguments_13, &returned_13);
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
    gpr[4] = memory->read(memory->context, gpr[17] + (44u), 4u);
    int take_branch_16 = gpr[4] != 0u;
    gpr[5] = 0x08830000u;
    if (take_branch_16) {
        goto block_23;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0881fd64u;
    gpr[5] = 0u | 0x1u;
    const uint32_t arguments_19[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x089226a4u, 0x0881fd64u, sp, arguments_19, &returned_19);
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
    goto block_13;
    block_23: ;
    memory->write(memory->context, gpr[17] + 0x2cu, 4u, 0u);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0881fd7cu;
    gpr[5] = gpr[5] - 3288u;
    const uint32_t arguments_25[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_25;
    environment->call(memory->context, 0x08922670u, 0x0881fd7cu, sp, arguments_25, &returned_25);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return gpr[2];
}

uint32_t mhx_08944d2c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[5] = (memory->read(memory->context, gpr[4] + (118u), 1u) & 0xffu);
    gpr[6] = 0u | 0x1u;
    memory->write(memory->context, sp + 24u, 4u, gpr[16]);
    memory->write(memory->context, sp + 28u, 4u, gpr[17]);
    memory->write(memory->context, sp + 32u, 4u, gpr[18]);
    memory->write(memory->context, sp + 36u, 4u, gpr[19]);
    memory->write(memory->context, sp + 40u, 4u, gpr[20]);
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    int take_branch_9 = gpr[5] != gpr[6];
    gpr[16] = gpr[4] | 0u;
    if (take_branch_9) {
        goto block_91;
    }
    gpr[20] = 0x08a20000u;
    gpr[4] = memory->read(memory->context, gpr[20] + (31232u), 4u);
    gpr[5] = (memory->read(memory->context, gpr[4] + (788u), 2u) & 0xffffu);
    int take_branch_14 = gpr[5] == 0u;
    if (take_branch_14) {
        goto block_91;
    }
    gpr[31] = 0x08944d74u;
    const uint32_t arguments_16[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_16;
    mhx_floating_registers floating_in_16;
    memcpy(floating_in_16.fpr, fpr, sizeof fpr);
    floating_in_16.condition = condition;
    mhx_floating_return floating_out_16;
    environment->call(memory->context, 0x08840938u, 0x08944d74u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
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
    gpr[4] = memory->read(memory->context, gpr[20] + (31232u), 4u);
    gpr[31] = 0x08944d80u;
    memory->write(memory->context, sp + 0x10u, 2u, gpr[2] & 0xffffu);
    const uint32_t arguments_19[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_19;
    mhx_floating_registers floating_in_19;
    memcpy(floating_in_19.fpr, fpr, sizeof fpr);
    floating_in_19.condition = condition;
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x08840930u, 0x08944d80u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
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
    memory->write(memory->context, sp + 0x14u, 2u, gpr[2] & 0xffffu);
    gpr[20] = memory->read(memory->context, sp + (16u), 4u);
    gpr[4] = memory->read(memory->context, sp + (20u), 4u);
    gpr[19] = gpr[20] & 0x20u;
    gpr[18] = gpr[20] & 0x80u;
    int take_branch_26 = gpr[19] == 0u;
    gpr[17] = gpr[4] & 0x4000u;
    if (take_branch_26) {
        goto block_35;
    }
    gpr[5] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x70u, 1u, gpr[5] & 0xffu);
    gpr[5] = 0x3f800000u;
    fpr[12] = gpr[5];
    gpr[5] = 0u | 0x4000u;
    memory->write(memory->context, gpr[16] + 0x98u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x80u, 2u, gpr[5] & 0xffffu);
    block_35: ;
    int take_branch_35 = gpr[18] == 0u;
    gpr[5] = gpr[20] & 0x4000u;
    if (take_branch_35) {
        goto block_45;
    }
    gpr[5] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x70u, 1u, gpr[5] & 0xffu);
    gpr[5] = 0xbf800000u;
    fpr[12] = gpr[5];
    gpr[5] = 0u | 0xc000u;
    memory->write(memory->context, gpr[16] + 0x98u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x80u, 2u, gpr[5] & 0xffffu);
    gpr[5] = gpr[20] & 0x4000u;
    block_45: ;
    int take_branch_45 = gpr[5] == 0u;
    gpr[5] = 0u | 0x1u;
    if (take_branch_45) {
        goto block_48;
    }
    memory->write(memory->context, gpr[16] + 0x7bu, 1u, gpr[5] & 0xffu);
    block_48: ;
    int take_branch_48 = gpr[17] == 0u;
    gpr[5] = 0u | 0x1u;
    if (take_branch_48) {
        goto block_51;
    }
    memory->write(memory->context, gpr[16] + 0x7au, 1u, gpr[5] & 0xffu);
    block_51: ;
    gpr[4] = gpr[4] & 0x8000u;
    int take_branch_52 = gpr[4] == 0u;
    gpr[4] = gpr[20] & 0x1000u;
    if (take_branch_52) {
        goto block_57;
    }
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x73u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[20] & 0x1000u;
    block_57: ;
    int take_branch_57 = gpr[4] == 0u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_57) {
        goto block_60;
    }
    memory->write(memory->context, gpr[16] + 0x7cu, 1u, gpr[4] & 0xffu);
    block_60: ;
    gpr[31] = 0x08944e24u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_60[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_60;
    mhx_floating_registers floating_in_60;
    memcpy(floating_in_60.fpr, fpr, sizeof fpr);
    floating_in_60.condition = condition;
    mhx_floating_return floating_out_60;
    environment->call(memory->context, 0x08944eb8u, 0x08944e24u, sp, arguments_60, &floating_in_60, &returned_60, &floating_out_60);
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
    gpr[4] = gpr[20] & 0x10u;
    int take_branch_63 = gpr[4] == 0u;
    if (take_branch_63) {
        goto block_91;
    }
    int take_branch_65 = gpr[17] == 0u;
    if (take_branch_65) {
        goto block_91;
    }
    int take_branch_67 = gpr[19] != 0u;
    if (take_branch_67) {
        goto block_91;
    }
    int take_branch_69 = gpr[18] != 0u;
    if (take_branch_69) {
        goto block_91;
    }
    gpr[31] = 0x08944e50u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_71[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_71;
    mhx_floating_registers floating_in_71;
    memcpy(floating_in_71.fpr, fpr, sizeof fpr);
    floating_in_71.condition = condition;
    mhx_floating_return floating_out_71;
    environment->call(memory->context, 0x089434b8u, 0x08944e50u, sp, arguments_71, &floating_in_71, &returned_71, &floating_out_71);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (148u), 4u);
    int take_branch_74 = gpr[4] == 0u;
    if (take_branch_74) {
        gpr[4] = 0u | 0xau;
        goto block_89;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (144u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_78 = gpr[5] != gpr[6];
    if (take_branch_78) {
        gpr[4] = 0u | 0xau;
        goto block_89;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_85 = gpr[6];
    gpr[31] = 0x08944e88u;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_85[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_85;
    mhx_floating_registers floating_in_85;
    memcpy(floating_in_85.fpr, fpr, sizeof fpr);
    floating_in_85.condition = condition;
    mhx_floating_return floating_out_85;
    environment->call(memory->context, target_85, 0x08944e88u, sp, arguments_85, &floating_in_85, &returned_85, &floating_out_85);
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
    memory->write(memory->context, gpr[16] + 0x94u, 4u, 0u);
    gpr[4] = 0u | 0xau;
    block_89: ;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, 0u & 0xffu);
    block_91: ;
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

uint32_t mhx_088a806c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 44u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 48u, 4u, gpr[17]);
    gpr[5] = 0u - 5u;
    gpr[17] = 0u | 0x4u;
    gpr[4] = gpr[4] & gpr[5];
    memory->write(memory->context, gpr[16] + 0x68u, 1u, gpr[17] & 0xffu);
    gpr[5] = 0u | 0x86u;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x69u, 1u, gpr[5] & 0xffu);
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = 0u - 2u;
    gpr[6] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & gpr[5];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    gpr[4] = gpr[6] | 0x1u;
    gpr[6] = 0x40000000u;
    fpr[12] = gpr[6];
    memory->write(memory->context, sp + 32u, 4u, fpr[20]);
    gpr[6] = 0x40800000u;
    fpr[20] = 0u;
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    fpr[13] = gpr[6];
    fpr[15] = fpr[20];
    gpr[5] = gpr[16] + (708u);
    fpr[16] = fpr[20];
    gpr[6] = 0xc0800000u;
    fpr[17] = fpr[20];
    gpr[4] = gpr[16] | 0u;
    memory->write(memory->context, sp + 36u, 4u, fpr[22]);
    memory->write(memory->context, sp + 40u, 4u, fpr[24]);
    memory->write(memory->context, sp + 52u, 4u, gpr[18]);
    memory->write(memory->context, sp + 56u, 4u, gpr[19]);
    memory->write(memory->context, sp + 60u, 4u, gpr[20]);
    memory->write(memory->context, sp + 64u, 4u, gpr[31]);
    gpr[31] = 0x088a8108u;
    fpr[14] = gpr[6];
    const uint32_t arguments_37[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_37;
    mhx_floating_registers floating_in_37;
    memcpy(floating_in_37.fpr, fpr, sizeof fpr);
    floating_in_37.condition = condition;
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x0880dbfcu, 0x088a8108u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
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
    gpr[6] = gpr[16] + (240u);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088a8118u;
    gpr[5] = 0u | 0xd4u;
    const uint32_t arguments_41[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_41;
    mhx_floating_registers floating_in_41;
    memcpy(floating_in_41.fpr, fpr, sizeof fpr);
    floating_in_41.condition = condition;
    mhx_floating_return floating_out_41;
    environment->call(memory->context, 0x08807928u, 0x088a8118u, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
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
    gpr[31] = 0x088a8120u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_43[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_43;
    mhx_floating_registers floating_in_43;
    memcpy(floating_in_43.fpr, fpr, sizeof fpr);
    floating_in_43.condition = condition;
    mhx_floating_return floating_out_43;
    environment->call(memory->context, 0x088073ccu, 0x088a8120u, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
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
    gpr[18] = 0u | 0x1u;
    gpr[4] = 0u | 0xffu;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[18] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[4] & 0xffffu);
    gpr[5] = 0x08a20000u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[20] = gpr[5] + (30784u);
    gpr[6] = 0x40490000u;
    gpr[5] = (memory->read(memory->context, gpr[20] + (18u), 1u) & 0xffu);
    gpr[6] = gpr[6] | 0xfdbu;
    gpr[7] = 0x3c000000u;
    fpr[24] = gpr[6];
    gpr[19] = 0u | 0xc000u;
    fpr[22] = gpr[7];
    int take_branch_59 = gpr[5] != 0u;
    gpr[20] = gpr[20] + (56u);
    if (take_branch_59) {
        goto block_63;
    }
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[17] & 0xffffu);
    goto block_65;
    block_63: ;
    gpr[5] = 0u | 0x6u;
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[5] & 0xffffu);
    block_65: ;
    gpr[5] = 0u | 0x15u;
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[18] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[5] & 0xffu);
    int take_branch_68 = gpr[4] != gpr[19];
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[4] & 0xffffu);
    if (take_branch_68) {
        goto block_85;
    }
    gpr[31] = 0x088a818cu;
    gpr[4] = gpr[20] | 0u;
    const uint32_t arguments_70[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_70;
    mhx_floating_registers floating_in_70;
    memcpy(floating_in_70.fpr, fpr, sizeof fpr);
    floating_in_70.condition = condition;
    mhx_floating_return floating_out_70;
    environment->call(memory->context, 0x08922efcu, 0x088a818cu, sp, arguments_70, &floating_in_70, &returned_70, &floating_out_70);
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
    gpr[4] = gpr[2] & 0x7fu;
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
    gpr[4] = 0xc0600000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    goto block_99;
    block_85: ;
    gpr[31] = 0x088a81c8u;
    gpr[4] = gpr[20] | 0u;
    const uint32_t arguments_85[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_85;
    mhx_floating_registers floating_in_85;
    memcpy(floating_in_85.fpr, fpr, sizeof fpr);
    floating_in_85.condition = condition;
    mhx_floating_return floating_out_85;
    environment->call(memory->context, 0x08922efcu, 0x088a81c8u, sp, arguments_85, &floating_in_85, &returned_85, &floating_out_85);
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
    gpr[4] = gpr[2] & 0x7fu;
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
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[22]));
    gpr[4] = 0x40200000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    block_99: ;
    gpr[31] = 0x088a8200u;
    gpr[4] = gpr[20] | 0u;
    const uint32_t arguments_99[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_99;
    mhx_floating_registers floating_in_99;
    memcpy(floating_in_99.fpr, fpr, sizeof fpr);
    floating_in_99.condition = condition;
    mhx_floating_return floating_out_99;
    environment->call(memory->context, 0x08922efcu, 0x088a8200u, sp, arguments_99, &floating_in_99, &returned_99, &floating_out_99);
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
    gpr[4] = gpr[2] & 0x7fu;
    fpr[12] = gpr[4];
    int take_branch_103 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    if (take_branch_103) {
        goto block_108;
    }
    gpr[4] = 0x4f800000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    block_108: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[22]));
    gpr[4] = 0x40600000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    fpr[22] = memory->read(memory->context, gpr[16] + 0x44u, 4u);
    condition = mhx_float32(fpr[22]) == mhx_float32(fpr[20]);
    int take_branch_115 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    if (take_branch_115) {
        goto block_142;
    }
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[20]);
    int take_branch_119 = condition != 0u;
    gpr[6] = 0x3fc90000u;
    if (take_branch_119) {
        goto block_126;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[6] = gpr[6] | 0xfdbu;
    gpr[5] = memory->read(memory->context, gpr[16] + (204u), 4u);
    fpr[20] = gpr[6];
    goto block_148;
    block_126: ;
    condition = mhx_float32(fpr[12]) == mhx_float32(fpr[20]);
    int take_branch_128 = condition == 0u;
    if (take_branch_128) {
        goto block_133;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = memory->read(memory->context, gpr[16] + (204u), 4u);
    goto block_148;
    block_133: ;
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_135 = condition == 0u;
    gpr[6] = 0xbfc90000u;
    if (take_branch_135) {
        goto block_142;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[6] = gpr[6] | 0xfdbu;
    gpr[5] = memory->read(memory->context, gpr[16] + (204u), 4u);
    fpr[20] = gpr[6];
    goto block_148;
    block_142: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) / mhx_float32(fpr[22]));
    gpr[31] = 0x088a82b0u;
    const uint32_t arguments_143[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_143;
    mhx_floating_registers floating_in_143;
    memcpy(floating_in_143.fpr, fpr, sizeof fpr);
    floating_in_143.condition = condition;
    mhx_floating_return floating_out_143;
    environment->call(memory->context, 0x08981ba4u, 0x088a82b0u, sp, arguments_143, &floating_in_143, &returned_143, &floating_out_143);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = memory->read(memory->context, gpr[16] + (204u), 4u);
    fpr[20] = fpr[0];
    block_148: ;
    int take_branch_148 = gpr[4] != gpr[19];
    fpr[12] = fpr[20];
    if (take_branch_148) {
        goto block_159;
    }
    fpr[12] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[24]));
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[24]);
    int take_branch_153 = condition != 0u;
    gpr[4] = 0x43340000u;
    if (take_branch_153) {
        goto block_160;
    }
    gpr[4] = 0x40c90000u;
    gpr[4] = gpr[4] | 0xfdbu;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    block_159: ;
    gpr[4] = 0x43340000u;
    block_160: ;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[13]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) / mhx_float32(fpr[24]));
    gpr[4] = 0x42200000u;
    fpr[14] = gpr[4];
    memory->write(memory->context, gpr[5] + 0x1cu, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[14]);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[18] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, 0u & 0xffu);
    fpr[20] = memory->read(memory->context, sp + 32u, 4u);
    fpr[22] = memory->read(memory->context, sp + 36u, 4u);
    fpr[24] = memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08804a5c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
        [31] = in->base.ra,
    };
    uint32_t visits_13 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    memory->write(memory->context, sp + 32u, 4u, gpr[20]);
    gpr[18] = (memory->read(memory->context, gpr[4] + (4u), 1u) & 0xffu);
    gpr[20] = 0u | 0x0u;
    gpr[19] = 0u | 0x0u;
    gpr[17] = 0u | 0x1u;
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    gpr[4] = memory->read(memory->context, gpr[16] + (0u), 4u);
    block_13: ;
    if (++visits_13 > 32u) abort();
    gpr[5] = (memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu);
    gpr[5] = gpr[5] - 240u;
    gpr[6] = gpr[5] < 0x00000007u;
    int take_branch_16 = gpr[6] == 0u;
    if (take_branch_16) {
        gpr[20] = gpr[17] | 0u;
        goto block_109;
    }
    gpr[5] = gpr[5] << 2u;
    gpr[1] = 0x089a0000u;
    gpr[1] = gpr[1] + gpr[5];
    gpr[1] = memory->read(memory->context, gpr[1] + (23800u), 4u);
    uint32_t switch_target_22 = gpr[1];
    switch (switch_target_22) {
    case 0x08804abcu: goto block_24;
    case 0x08804afcu: goto block_40;
    case 0x08804b3cu: goto block_56;
    case 0x08804b68u: goto block_67;
    case 0x08804b94u: goto block_78;
    case 0x08804bc0u: goto block_89;
    case 0x08804bf0u: goto block_101;
    default: abort();
    }
    block_24: ;
    gpr[5] = (memory->read(memory->context, gpr[16] + (4u), 1u) & 0xffu);
    int take_branch_25 = gpr[18] == gpr[5];
    gpr[5] = gpr[5] + (1u);
    if (take_branch_25) {
        goto block_29;
    }
    gpr[20] = gpr[17] | 0u;
    goto block_109;
    block_29: ;
    memory->write(memory->context, gpr[16] + 0x4u, 1u, gpr[5] & 0xffu);
    gpr[4] = gpr[4] + (1u);
    gpr[5] = memory->read(memory->context, gpr[16] + (8u), 4u);
    memory->write(memory->context, gpr[16] + 0x0u, 4u, gpr[4]);
    gpr[4] = gpr[5] + (24u);
    gpr[5] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[4] + (4u), 4u);
    uint32_t target_36 = gpr[6];
    gpr[31] = 0x08804af4u;
    gpr[4] = gpr[16] + gpr[5];
    const uint32_t arguments_36[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_36;
    environment->call(memory->context, target_36, 0x08804af4u, sp, arguments_36, &returned_36);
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
    gpr[19] = gpr[2] | 0u;
    goto block_109;
    block_40: ;
    gpr[5] = (memory->read(memory->context, gpr[16] + (4u), 1u) & 0xffu);
    int take_branch_41 = gpr[18] == gpr[5];
    gpr[5] = gpr[5] + (1u);
    if (take_branch_41) {
        goto block_45;
    }
    gpr[20] = gpr[17] | 0u;
    goto block_109;
    block_45: ;
    memory->write(memory->context, gpr[16] + 0x4u, 1u, gpr[5] & 0xffu);
    gpr[4] = gpr[4] + (1u);
    gpr[5] = memory->read(memory->context, gpr[16] + (8u), 4u);
    memory->write(memory->context, gpr[16] + 0x0u, 4u, gpr[4]);
    gpr[4] = gpr[5] + (24u);
    gpr[5] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[4] + (4u), 4u);
    uint32_t target_52 = gpr[6];
    gpr[31] = 0x08804b34u;
    gpr[4] = gpr[16] + gpr[5];
    const uint32_t arguments_52[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_52;
    environment->call(memory->context, target_52, 0x08804b34u, sp, arguments_52, &returned_52);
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
    gpr[19] = gpr[2] < 0x00000001u;
    goto block_109;
    block_56: ;
    gpr[4] = gpr[4] + (1u);
    gpr[5] = memory->read(memory->context, gpr[16] + (8u), 4u);
    memory->write(memory->context, gpr[16] + 0x0u, 4u, gpr[4]);
    gpr[4] = gpr[5] + (24u);
    gpr[5] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[4] + (4u), 4u);
    uint32_t target_62 = gpr[6];
    gpr[31] = 0x08804b5cu;
    gpr[4] = gpr[16] + gpr[5];
    const uint32_t arguments_62[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_62;
    environment->call(memory->context, target_62, 0x08804b5cu, sp, arguments_62, &returned_62);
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
    gpr[19] = gpr[19] & gpr[2];
    gpr[19] = 0u < gpr[19];
    goto block_109;
    block_67: ;
    gpr[4] = gpr[4] + (1u);
    gpr[5] = memory->read(memory->context, gpr[16] + (8u), 4u);
    memory->write(memory->context, gpr[16] + 0x0u, 4u, gpr[4]);
    gpr[4] = gpr[5] + (24u);
    gpr[5] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[4] + (4u), 4u);
    uint32_t target_73 = gpr[6];
    gpr[31] = 0x08804b88u;
    gpr[4] = gpr[16] + gpr[5];
    const uint32_t arguments_73[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_73;
    environment->call(memory->context, target_73, 0x08804b88u, sp, arguments_73, &returned_73);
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
    gpr[4] = gpr[2] < 0x00000001u;
    gpr[19] = gpr[19] & gpr[4];
    goto block_109;
    block_78: ;
    gpr[4] = gpr[4] + (1u);
    gpr[5] = memory->read(memory->context, gpr[16] + (8u), 4u);
    memory->write(memory->context, gpr[16] + 0x0u, 4u, gpr[4]);
    gpr[4] = gpr[5] + (24u);
    gpr[5] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[4] + (4u), 4u);
    uint32_t target_84 = gpr[6];
    gpr[31] = 0x08804bb4u;
    gpr[4] = gpr[16] + gpr[5];
    const uint32_t arguments_84[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_84;
    environment->call(memory->context, target_84, 0x08804bb4u, sp, arguments_84, &returned_84);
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
    gpr[19] = gpr[19] | gpr[2];
    gpr[19] = 0u < gpr[19];
    goto block_109;
    block_89: ;
    gpr[4] = gpr[4] + (1u);
    gpr[5] = memory->read(memory->context, gpr[16] + (8u), 4u);
    memory->write(memory->context, gpr[16] + 0x0u, 4u, gpr[4]);
    gpr[4] = gpr[5] + (24u);
    gpr[5] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[4] + (4u), 4u);
    uint32_t target_95 = gpr[6];
    gpr[31] = 0x08804be0u;
    gpr[4] = gpr[16] + gpr[5];
    const uint32_t arguments_95[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_95;
    environment->call(memory->context, target_95, 0x08804be0u, sp, arguments_95, &returned_95);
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
    gpr[4] = gpr[2] < 0x00000001u;
    gpr[19] = gpr[19] | gpr[4];
    gpr[19] = 0u < gpr[19];
    goto block_109;
    block_101: ;
    gpr[5] = (memory->read(memory->context, gpr[16] + (4u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    gpr[5] = gpr[5] + (1u);
    memory->write(memory->context, gpr[16] + 0x4u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x0u, 4u, gpr[4]);
    gpr[19] = gpr[17] | 0u;
    gpr[20] = gpr[17] | 0u;
    goto block_109;
    block_109: ;
    int take_branch_109 = gpr[20] != gpr[17];
    if (take_branch_109) {
        gpr[4] = memory->read(memory->context, gpr[16] + (0u), 4u);
        goto block_13;
    }
    int take_branch_111 = gpr[19] != 0u;
    if (take_branch_111) {
        goto block_115;
    }
    gpr[31] = 0x08804c28u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_113[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_113;
    environment->call(memory->context, 0x08804928u, 0x08804c28u, sp, arguments_113, &returned_113);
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
    block_115: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return gpr[2];
}

uint32_t mhx_0895a298(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (36u), 1u) & 0xffu);
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    gpr[5] = gpr[4] < 0x00000007u;
    int take_branch_6 = gpr[5] == 0u;
    if (take_branch_6) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
        goto block_206;
    }
    gpr[4] = gpr[4] << 2u;
    gpr[1] = 0x089b0000u;
    gpr[1] = gpr[1] + gpr[4];
    gpr[1] = memory->read(memory->context, gpr[1] - 26256u, 4u);
    uint32_t switch_target_12 = gpr[1];
    gpr[4] = ((gpr[4] ^ 0x80000000u) >> 2u) - (0x80000000u >> 2u);
    switch (switch_target_12) {
    case 0x0895a2d0u: goto block_14;
    case 0x0895a2e8u: goto block_20;
    case 0x0895a37cu: goto block_57;
    case 0x0895a3a8u: goto block_68;
    case 0x0895a460u: goto block_114;
    case 0x0895a4f4u: goto block_151;
    case 0x0895a520u: goto block_162;
    default: abort();
    }
    block_14: ;
    fpr[12] = 0u;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x14u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    goto block_205;
    block_20: ;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_28 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_28) {
        goto block_36;
    }
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[13]));
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000014u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_44;
    block_36: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000014u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_44: ;
    int take_branch_44 = gpr[4] == 0u;
    gpr[4] = 0x08a30000u;
    if (take_branch_44) {
        goto block_205;
    }
    gpr[9] = 0u | 0xfffdu;
    gpr[5] = 0u | 0x3cu;
    gpr[6] = 0u - 1u;
    gpr[7] = 0u | 0u;
    gpr[8] = 0u | 0u;
    gpr[31] = 0x0895a36cu;
    gpr[4] = gpr[4] + (9056u);
    const uint32_t arguments_51[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_51;
    mhx_floating_registers floating_in_51;
    memcpy(floating_in_51.fpr, fpr, sizeof fpr);
    floating_in_51.condition = condition;
    mhx_floating_return floating_out_51;
    environment->call(memory->context, 0x08921b40u, 0x0895a36cu, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (36u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    goto block_205;
    block_57: ;
    gpr[4] = 0x08a30000u;
    gpr[31] = 0x0895a388u;
    gpr[4] = gpr[4] + (9056u);
    const uint32_t arguments_58[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_58;
    mhx_floating_registers floating_in_58;
    memcpy(floating_in_58.fpr, fpr, sizeof fpr);
    floating_in_58.condition = condition;
    mhx_floating_return floating_out_58;
    environment->call(memory->context, 0x08921ad8u, 0x0895a388u, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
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
    int take_branch_60 = gpr[2] != 0u;
    if (take_branch_60) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
        goto block_206;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (36u), 1u) & 0xffu);
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    goto block_205;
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
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[13]));
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x0000001eu;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_92;
    block_84: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x0000001eu;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_92: ;
    int take_branch_92 = gpr[4] == 0u;
    if (take_branch_92) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
        goto block_206;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    int take_branch_95 = gpr[4] == 0u;
    if (take_branch_95) {
        gpr[4] = 0x08a20000u;
        goto block_103;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (116u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_99 = gpr[5] != gpr[6];
    if (take_branch_99) {
        gpr[4] = 0x08a20000u;
        goto block_103;
    }
    memory->write(memory->context, gpr[4] + 0x6cu, 1u, 0u & 0xffu);
    gpr[4] = 0x08a20000u;
    block_103: ;
    gpr[4] = memory->read(memory->context, gpr[4] + (31232u), 4u);
    gpr[31] = 0x0895a440u;
    gpr[5] = 0u | 0x4000u;
    const uint32_t arguments_104[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_104;
    mhx_floating_registers floating_in_104;
    memcpy(floating_in_104.fpr, fpr, sizeof fpr);
    floating_in_104.condition = condition;
    mhx_floating_return floating_out_104;
    environment->call(memory->context, 0x0883fe58u, 0x0895a440u, sp, arguments_104, &floating_in_104, &returned_104, &floating_out_104);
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
    gpr[31] = 0x0895a448u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_106[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_106;
    mhx_floating_registers floating_in_106;
    memcpy(floating_in_106.fpr, fpr, sizeof fpr);
    floating_in_106.condition = condition;
    mhx_floating_return floating_out_106;
    environment->call(memory->context, 0x0895a150u, 0x0895a448u, sp, arguments_106, &floating_in_106, &returned_106, &floating_out_106);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (36u), 1u) & 0xffu);
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    goto block_205;
    block_114: ;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_122 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_122) {
        goto block_130;
    }
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[13]));
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x0000001eu;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_138;
    block_130: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x0000001eu;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_138: ;
    int take_branch_138 = gpr[4] == 0u;
    gpr[4] = 0x08a30000u;
    if (take_branch_138) {
        goto block_205;
    }
    gpr[9] = 0u | 0xfffdu;
    gpr[5] = 0u | 0x3cu;
    gpr[6] = 0u - 1u;
    gpr[7] = 0u | 0u;
    gpr[8] = 0u | 0u;
    gpr[31] = 0x0895a4e4u;
    gpr[4] = gpr[4] + (9056u);
    const uint32_t arguments_145[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_145;
    mhx_floating_registers floating_in_145;
    memcpy(floating_in_145.fpr, fpr, sizeof fpr);
    floating_in_145.condition = condition;
    mhx_floating_return floating_out_145;
    environment->call(memory->context, 0x08921c68u, 0x0895a4e4u, sp, arguments_145, &floating_in_145, &returned_145, &floating_out_145);
    memcpy(fpr, floating_out_145.fpr, sizeof floating_out_145.fpr);
    condition = floating_out_145.condition;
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (36u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    goto block_205;
    block_151: ;
    gpr[4] = 0x08a30000u;
    gpr[31] = 0x0895a500u;
    gpr[4] = gpr[4] + (9056u);
    const uint32_t arguments_152[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_152;
    mhx_floating_registers floating_in_152;
    memcpy(floating_in_152.fpr, fpr, sizeof fpr);
    floating_in_152.condition = condition;
    mhx_floating_return floating_out_152;
    environment->call(memory->context, 0x08921ad8u, 0x0895a500u, sp, arguments_152, &floating_in_152, &returned_152, &floating_out_152);
    memcpy(fpr, floating_out_152.fpr, sizeof floating_out_152.fpr);
    condition = floating_out_152.condition;
    gpr[1] = returned_152.at;
    gpr[2] = returned_152.v0;
    gpr[3] = returned_152.v1;
    gpr[4] = returned_152.a0;
    gpr[5] = returned_152.a1;
    gpr[6] = returned_152.a2;
    gpr[7] = returned_152.a3;
    gpr[8] = returned_152.t0;
    gpr[9] = returned_152.t1;
    gpr[10] = returned_152.t2;
    gpr[11] = returned_152.t3;
    gpr[12] = returned_152.t4;
    gpr[13] = returned_152.t5;
    gpr[14] = returned_152.t6;
    gpr[15] = returned_152.t7;
    gpr[24] = returned_152.t8;
    gpr[25] = returned_152.t9;
    int take_branch_154 = gpr[2] != 0u;
    if (take_branch_154) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
        goto block_206;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (36u), 1u) & 0xffu);
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    goto block_205;
    block_162: ;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_170 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_170) {
        goto block_178;
    }
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[13]));
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x0000003cu;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_186;
    block_178: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x0000003cu;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_186: ;
    int take_branch_186 = gpr[4] == 0u;
    if (take_branch_186) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
        goto block_206;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    int take_branch_189 = gpr[4] == 0u;
    if (take_branch_189) {
        goto block_196;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (116u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_193 = gpr[5] != gpr[6];
    gpr[5] = 0u | 0x3u;
    if (take_branch_193) {
        goto block_196;
    }
    memory->write(memory->context, gpr[4] + 0x24u, 1u, gpr[5] & 0xffu);
    block_196: ;
    int take_branch_196 = gpr[16] == 0u;
    if (take_branch_196) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
        goto block_206;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[4] = gpr[4] + (8u);
    gpr[6] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[7] = memory->read(memory->context, gpr[4] + (4u), 4u);
    uint32_t target_203 = gpr[7];
    gpr[31] = 0x0895a5ccu;
    gpr[4] = gpr[16] + gpr[6];
    const uint32_t arguments_203[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_203;
    mhx_floating_registers floating_in_203;
    memcpy(floating_in_203.fpr, fpr, sizeof fpr);
    floating_in_203.condition = condition;
    mhx_floating_return floating_out_203;
    environment->call(memory->context, target_203, 0x0895a5ccu, sp, arguments_203, &floating_in_203, &returned_203, &floating_out_203);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
    block_206: ;
    int take_branch_206 = gpr[4] != 0u;
    if (take_branch_206) {
        goto block_251;
    }
    fpr[13] = memory->read(memory->context, gpr[16] + 0x14u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_216 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x14u, 4u, fpr[13]);
    if (take_branch_216) {
        goto block_224;
    }
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[13]));
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000028u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_232;
    block_224: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000028u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_232: ;
    int take_branch_232 = gpr[4] == 0u;
    if (take_branch_232) {
        goto block_251;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    int take_branch_235 = gpr[4] == 0u;
    if (take_branch_235) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
        goto block_249;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (124u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_239 = gpr[5] != gpr[6];
    if (take_branch_239) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
        goto block_249;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_246 = gpr[6];
    gpr[31] = 0x0895a678u;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_246[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_246;
    mhx_floating_registers floating_in_246;
    memcpy(floating_in_246.fpr, fpr, sizeof fpr);
    floating_in_246.condition = condition;
    mhx_floating_return floating_out_246;
    environment->call(memory->context, target_246, 0x0895a678u, sp, arguments_246, &floating_in_246, &returned_246, &floating_out_246);
    memcpy(fpr, floating_out_246.fpr, sizeof floating_out_246.fpr);
    condition = floating_out_246.condition;
    gpr[1] = returned_246.at;
    gpr[2] = returned_246.v0;
    gpr[3] = returned_246.v1;
    gpr[4] = returned_246.a0;
    gpr[5] = returned_246.a1;
    gpr[6] = returned_246.a2;
    gpr[7] = returned_246.a3;
    gpr[8] = returned_246.t0;
    gpr[9] = returned_246.t1;
    gpr[10] = returned_246.t2;
    gpr[11] = returned_246.t3;
    gpr[12] = returned_246.t4;
    gpr[13] = returned_246.t5;
    gpr[14] = returned_246.t6;
    gpr[15] = returned_246.t7;
    gpr[24] = returned_246.t8;
    gpr[25] = returned_246.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
    block_249: ;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    block_251: ;
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088dd0a4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 72u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (168u), 1u) & 0xffu);
    gpr[6] = 0x41280000u;
    memory->write(memory->context, gpr[16] + 0xa9u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, sp + 76u, 4u, gpr[17]);
    fpr[12] = gpr[6];
    gpr[17] = gpr[16] + (44u);
    gpr[4] = gpr[16] | 0u;
    memory->write(memory->context, sp + 64u, 4u, fpr[20]);
    memory->write(memory->context, sp + 68u, 4u, fpr[22]);
    memory->write(memory->context, sp + 80u, 4u, gpr[31]);
    gpr[31] = 0x088dd0e0u;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_13[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_13;
    mhx_floating_registers floating_in_13;
    memcpy(floating_in_13.fpr, fpr, sizeof fpr);
    floating_in_13.condition = condition;
    mhx_floating_return floating_out_13;
    environment->call(memory->context, 0x088dc210u, 0x088dd0e0u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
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
    memory->write(memory->context, gpr[16] + 0xa8u, 1u, gpr[2] & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (169u), 1u) & 0xffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (168u), 1u) & 0xffu);
    gpr[4] = ~(gpr[4] | 0u);
    gpr[4] = gpr[5] & gpr[4];
    memory->write(memory->context, gpr[16] + 0x82u, 2u, gpr[4] & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (130u), 2u) & 0xffffu);
    gpr[5] = gpr[4] & 0x1u;
    int take_branch_23 = gpr[5] != 0u;
    gpr[5] = gpr[4] & 0x2u;
    if (take_branch_23) {
        goto block_45;
    }
    int take_branch_25 = gpr[5] != 0u;
    gpr[5] = gpr[4] & 0x4u;
    if (take_branch_25) {
        goto block_31;
    }
    int take_branch_27 = gpr[5] != 0u;
    if (take_branch_27) {
        gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        goto block_59;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (128u), 2u) & 0xffffu);
    goto block_71;
    block_31: ;
    gpr[31] = 0x088dd128u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_31[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_31;
    mhx_floating_registers floating_in_31;
    memcpy(floating_in_31.fpr, fpr, sizeof fpr);
    floating_in_31.condition = condition;
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x088dd9e0u, 0x088dd128u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = 0u | 0x2u;
    gpr[4] = gpr[4] | 0x1u;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x80u, 2u, gpr[5] & 0xffffu);
    fpr[20] = memory->read(memory->context, sp + 64u, 4u);
    fpr[22] = memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    (void)memory->read(memory->context, sp + 80u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_45: ;
    gpr[31] = 0x088dd160u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_45[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_45;
    mhx_floating_registers floating_in_45;
    memcpy(floating_in_45.fpr, fpr, sizeof fpr);
    floating_in_45.condition = condition;
    mhx_floating_return floating_out_45;
    environment->call(memory->context, 0x088dd9e0u, 0x088dd160u, sp, arguments_45, &floating_in_45, &returned_45, &floating_out_45);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = 0u | 0x2u;
    gpr[4] = gpr[4] | 0x1u;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x80u, 2u, gpr[5] & 0xffffu);
    fpr[20] = memory->read(memory->context, sp + 64u, 4u);
    fpr[22] = memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    (void)memory->read(memory->context, sp + 80u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_59: ;
    fpr[13] = 0u;
    gpr[5] = 0u | 0x2u;
    gpr[4] = gpr[4] | 0x1u;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x48u, 4u);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_66 = condition != 0u;
    memory->write(memory->context, gpr[16] + 0x80u, 2u, gpr[5] & 0xffffu);
    if (take_branch_66) {
        goto block_224;
    }
    fpr[12] = fpr[12] ^ 0x80000000u;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    goto block_224;
    block_71: ;
    gpr[6] = 0u | 0x2u;
    int take_branch_72 = gpr[5] != gpr[6];
    gpr[4] = gpr[4] & 0x8u;
    if (take_branch_72) {
        goto block_91;
    }
    int take_branch_74 = gpr[4] == 0u;
    if (take_branch_74) {
        goto block_91;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    int take_branch_77 = gpr[4] == 0u;
    if (take_branch_77) {
        fpr[12] = memory->read(memory->context, gpr[16] + 0x48u, 4u);
        goto block_83;
    }
    gpr[31] = 0x088dd1e8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_79[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_79;
    mhx_floating_registers floating_in_79;
    memcpy(floating_in_79.fpr, fpr, sizeof fpr);
    floating_in_79.condition = condition;
    mhx_floating_return floating_out_79;
    environment->call(memory->context, 0x088dc4acu, 0x088dd1e8u, sp, arguments_79, &floating_in_79, &returned_79, &floating_out_79);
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
    goto block_224;
    block_83: ;
    fpr[13] = 0u;
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[13]);
    int take_branch_86 = condition == 0u;
    if (take_branch_86) {
        goto block_224;
    }
    fpr[12] = fpr[12] ^ 0x80000000u;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    goto block_224;
    block_91: ;
    gpr[31] = 0x088dd218u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_91[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_91;
    mhx_floating_registers floating_in_91;
    memcpy(floating_in_91.fpr, fpr, sizeof fpr);
    floating_in_91.condition = condition;
    mhx_floating_return floating_out_91;
    environment->call(memory->context, 0x08804000u, 0x088dd218u, sp, arguments_91, &floating_in_91, &returned_91, &floating_out_91);
    memcpy(fpr, floating_out_91.fpr, sizeof floating_out_91.fpr);
    condition = floating_out_91.condition;
    gpr[1] = returned_91.at;
    gpr[2] = returned_91.v0;
    gpr[3] = returned_91.v1;
    gpr[4] = returned_91.a0;
    gpr[5] = returned_91.a1;
    gpr[6] = returned_91.a2;
    gpr[7] = returned_91.a3;
    gpr[8] = returned_91.t0;
    gpr[9] = returned_91.t1;
    gpr[10] = returned_91.t2;
    gpr[11] = returned_91.t3;
    gpr[12] = returned_91.t4;
    gpr[13] = returned_91.t5;
    gpr[14] = returned_91.t6;
    gpr[15] = returned_91.t7;
    gpr[24] = returned_91.t8;
    gpr[25] = returned_91.t9;
    gpr[31] = 0x088dd220u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_93[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_93;
    mhx_floating_registers floating_in_93;
    memcpy(floating_in_93.fpr, fpr, sizeof fpr);
    floating_in_93.condition = condition;
    mhx_floating_return floating_out_93;
    environment->call(memory->context, 0x08804020u, 0x088dd220u, sp, arguments_93, &floating_in_93, &returned_93, &floating_out_93);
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
    fpr[22] = 0u;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x110u, 4u);
    memory->write(memory->context, sp + 0x10u, 4u, fpr[22]);
    memory->write(memory->context, sp + 0x14u, 4u, fpr[22]);
    memory->write(memory->context, sp + 0x18u, 4u, fpr[22]);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x114u, 4u);
    memory->write(memory->context, sp + 0x1cu, 4u, fpr[12]);
    gpr[4] = gpr[16] + (68u);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x118u, 4u);
    fpr[14] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    memory->write(memory->context, sp + 0x20u, 4u, fpr[13]);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    gpr[5] = fpr[14];
    memory->write(memory->context, sp + 0x24u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    gpr[4] = fpr[13];
    memory->write(memory->context, sp + 0x34u, 4u, gpr[5]);
    gpr[5] = fpr[12];
    memory->write(memory->context, sp + 0x38u, 4u, gpr[4]);
    memory->write(memory->context, sp + 0x3cu, 4u, gpr[5]);
    gpr[4] = sp + (52u);
    gpr[31] = 0x088dd27cu;
    gpr[5] = gpr[4] | 0u;
    const uint32_t arguments_116[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_116;
    mhx_floating_registers floating_in_116;
    memcpy(floating_in_116.fpr, fpr, sizeof fpr);
    floating_in_116.condition = condition;
    mhx_floating_return floating_out_116;
    environment->call(memory->context, 0x08926070u, 0x088dd27cu, sp, arguments_116, &floating_in_116, &returned_116, &floating_out_116);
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
    gpr[4] = 0x3f660000u;
    fpr[15] = memory->read(memory->context, sp + 0x1cu, 4u);
    gpr[4] = gpr[4] | 0x6666u;
    fpr[13] = gpr[4];
    fpr[12] = memory->read(memory->context, sp + 0x34u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[15]) * mhx_float32(fpr[13]));
    gpr[4] = 0x3dcc0000u;
    gpr[4] = gpr[4] | 0xcccdu;
    fpr[17] = memory->read(memory->context, sp + 0x20u, 4u);
    fpr[16] = gpr[4];
    fpr[18] = memory->read(memory->context, sp + 0x38u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[16]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[17]) * mhx_float32(fpr[13]));
    memory->write(memory->context, sp + 0x28u, 4u, fpr[14]);
    fpr[15] = mhx_bits32(mhx_float32(fpr[18]) * mhx_float32(fpr[16]));
    memory->write(memory->context, sp + 0x30u, 4u, fpr[22]);
    gpr[4] = sp + (16u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[12]));
    gpr[5] = sp + (40u);
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[13]);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[15]));
    memory->write(memory->context, sp + 0x28u, 4u, fpr[12]);
    gpr[31] = 0x088dd2dcu;
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[13]);
    const uint32_t arguments_140[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_140;
    mhx_floating_registers floating_in_140;
    memcpy(floating_in_140.fpr, fpr, sizeof fpr);
    floating_in_140.condition = condition;
    mhx_floating_return floating_out_140;
    environment->call(memory->context, 0x08805448u, 0x088dd2dcu, sp, arguments_140, &floating_in_140, &returned_140, &floating_out_140);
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
    memory->write(memory->context, gpr[16] + 0x60u, 2u, gpr[2] & 0xffffu);
    gpr[6] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[7] = 0x4f000000u;
    gpr[4] = 0u | 0xc000u;
    fpr[20] = gpr[7];
    int take_branch_147 = gpr[6] != gpr[4];
    gpr[5] = (memory->read(memory->context, gpr[16] + (96u), 2u) & 0xffffu);
    if (take_branch_147) {
        goto block_152;
    }
    gpr[4] = gpr[5] - 16384u;
    memory->write(memory->context, gpr[16] + 0x60u, 2u, gpr[4] & 0xffffu);
    goto block_154;
    block_152: ;
    gpr[4] = gpr[4] - gpr[5];
    memory->write(memory->context, gpr[16] + 0x60u, 2u, gpr[4] & 0xffffu);
    block_154: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (154u), 2u) & 0xffffu);
    int take_branch_155 = gpr[4] == 0u;
    if (take_branch_155) {
        fpr[12] = memory->read(memory->context, gpr[16] + 0x1cu, 4u);
        goto block_196;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (39u), 1u) & 0xffu);
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000006u;
    int take_branch_159 = gpr[4] == 0u;
    if (take_branch_159) {
        memory->write(memory->context, gpr[16] + 0x9au, 2u, 0u & 0xffffu);
        goto block_195;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x18u, 4u);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_164 = condition == 0u;
    if (take_branch_164) {
        fpr[13] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
        goto block_172;
    }
    fpr[13] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[4] = fpr[13];
    gpr[4] = gpr[4] < 0x00000014u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_179;
    block_172: ;
    gpr[4] = 0x80000000u;
    fpr[13] = mhx_trunc_word(mhx_float32(fpr[13]));
    gpr[5] = fpr[13];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000014u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_179: ;
    int take_branch_179 = gpr[4] == 0u;
    gpr[4] = 0x089f0000u;
    if (take_branch_179) {
        goto block_191;
    }
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[6] = gpr[17] | 0u;
    gpr[31] = 0x088dd38cu;
    gpr[5] = gpr[5] + (90u);
    const uint32_t arguments_184[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_184;
    mhx_floating_registers floating_in_184;
    memcpy(floating_in_184.fpr, fpr, sizeof fpr);
    floating_in_184.condition = condition;
    mhx_floating_return floating_out_184;
    environment->call(memory->context, 0x0880462cu, 0x088dd38cu, sp, arguments_184, &floating_in_184, &returned_184, &floating_out_184);
    memcpy(fpr, floating_out_184.fpr, sizeof floating_out_184.fpr);
    condition = floating_out_184.condition;
    gpr[1] = returned_184.at;
    gpr[2] = returned_184.v0;
    gpr[3] = returned_184.v1;
    gpr[4] = returned_184.a0;
    gpr[5] = returned_184.a1;
    gpr[6] = returned_184.a2;
    gpr[7] = returned_184.a3;
    gpr[8] = returned_184.t0;
    gpr[9] = returned_184.t1;
    gpr[10] = returned_184.t2;
    gpr[11] = returned_184.t3;
    gpr[12] = returned_184.t4;
    gpr[13] = returned_184.t5;
    gpr[14] = returned_184.t6;
    gpr[15] = returned_184.t7;
    gpr[24] = returned_184.t8;
    gpr[25] = returned_184.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (39u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x18u, 4u, fpr[22]);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, gpr[4] & 0xffu);
    goto block_195;
    block_191: ;
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[16] + 0x18u, 4u, fpr[12]);
    goto block_195;
    block_195: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x1cu, 4u);
    block_196: ;
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_198 = condition == 0u;
    if (take_branch_198) {
        fpr[13] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
        goto block_206;
    }
    fpr[13] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[4] = fpr[13];
    gpr[4] = gpr[4] < 0x00000014u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_213;
    block_206: ;
    gpr[4] = 0x80000000u;
    fpr[13] = mhx_trunc_word(mhx_float32(fpr[13]));
    gpr[5] = fpr[13];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000014u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_213: ;
    int take_branch_213 = gpr[4] == 0u;
    gpr[4] = 0x089f0000u;
    if (take_branch_213) {
        goto block_221;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (132u), 4u);
    int take_branch_216 = gpr[4] == 0u;
    gpr[5] = 0u | 0x1u;
    if (take_branch_216) {
        goto block_224;
    }
    memory->write(memory->context, gpr[4] + 0x70u, 4u, gpr[5]);
    memory->write(memory->context, gpr[16] + 0x84u, 4u, 0u);
    goto block_224;
    block_221: ;
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[16] + 0x1cu, 4u, fpr[12]);
    block_224: ;
    fpr[20] = memory->read(memory->context, sp + 64u, 4u);
    fpr[22] = memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    (void)memory->read(memory->context, sp + 80u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088ad6cc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    memory->write(memory->context, sp + 16u, 4u, fpr[20]);
    memory->write(memory->context, sp + 24u, 4u, gpr[17]);
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    int take_branch_7 = gpr[4] == 0u;
    if (take_branch_7) {
        gpr[4] = 0u | 0x3u;
        goto block_199;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (116u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_11 = gpr[5] != gpr[6];
    if (take_branch_11) {
        gpr[4] = 0u | 0x3u;
        goto block_199;
    }
    gpr[5] = (memory->read(memory->context, gpr[4] + (37u), 1u) & 0xffu);
    gpr[7] = 0x4f000000u;
    gpr[6] = 0u | 0x6u;
    fpr[20] = gpr[7];
    int take_branch_17 = gpr[5] != gpr[6];
    gpr[17] = 0x089f0000u;
    if (take_branch_17) {
        goto block_156;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (124u), 1u) & 0xffu);
    gpr[5] = 0u | 0xffu;
    int take_branch_21 = gpr[4] == gpr[5];
    if (take_branch_21) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
        goto block_42;
    }
    int take_branch_23 = gpr[4] != 0u;
    gpr[4] = 0u | 0xau;
    if (take_branch_23) {
        goto block_37;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (122u), 2u) & 0xffffu);
    gpr[5] = 0u | 0u;
    gpr[4] = gpr[4] & 0xffffu;
    fpr[12] = gpr[4];
    gpr[6] = 0u | 0x1u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    gpr[4] = gpr[16] | 0u;
    gpr[7] = 0u | 0u;
    gpr[31] = 0x088ad758u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    const uint32_t arguments_33[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_33;
    mhx_floating_registers floating_in_33;
    memcpy(floating_in_33.fpr, fpr, sizeof fpr);
    floating_in_33.condition = condition;
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x0880701cu, 0x088ad758u, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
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
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    goto block_38;
    block_37: ;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    block_38: ;
    gpr[4] = 0u | 0xffu;
    memory->write(memory->context, gpr[16] + 0x7du, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x7cu, 1u, gpr[4] & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
    block_42: ;
    gpr[5] = gpr[4] < 0x0000000bu;
    int take_branch_43 = gpr[5] == 0u;
    if (take_branch_43) {
        gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
        goto block_135;
    }
    gpr[4] = gpr[4] << 2u;
    gpr[1] = 0x089a0000u;
    gpr[1] = gpr[1] + gpr[4];
    gpr[1] = memory->read(memory->context, gpr[1] + (29944u), 4u);
    uint32_t switch_target_49 = gpr[1];
    gpr[4] = ((gpr[4] ^ 0x80000000u) >> 2u) - (0x80000000u >> 2u);
    switch (switch_target_49) {
    case 0x088ad798u: goto block_51;
    case 0x088ad7bcu: goto block_60;
    case 0x088ad7d0u: goto block_65;
    case 0x088ad844u: goto block_94;
    case 0x088ad870u: goto block_105;
    case 0x088ad89cu: goto block_116;
    case 0x088ad8acu: goto block_120;
    case 0x088ad8e4u: goto block_134;
    default: abort();
    }
    block_51: ;
    gpr[31] = 0x088ad7a0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_51[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_51;
    mhx_floating_registers floating_in_51;
    memcpy(floating_in_51.fpr, fpr, sizeof fpr);
    floating_in_51.condition = condition;
    mhx_floating_return floating_out_51;
    environment->call(memory->context, 0x088078bcu, 0x088ad7a0u, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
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
    gpr[4] = gpr[2] & 0x1000u;
    int take_branch_54 = gpr[4] == 0u;
    if (take_branch_54) {
        gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
        goto block_135;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    goto block_134;
    block_60: ;
    gpr[5] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    int take_branch_61 = gpr[5] == 0u;
    gpr[4] = gpr[4] + (1u);
    if (take_branch_61) {
        goto block_134;
    }
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    goto block_134;
    block_65: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    fpr[13] = memory->read(memory->context, gpr[17] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_70 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    if (take_branch_70) {
        goto block_77;
    }
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_84;
    block_77: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    gpr[4] = 0x80000000u;
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_84: ;
    int take_branch_84 = gpr[4] == 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_84) {
        goto block_134;
    }
    gpr[5] = 0u | 0x1u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x088ad834u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_88[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_88;
    mhx_floating_registers floating_in_88;
    memcpy(floating_in_88.fpr, fpr, sizeof fpr);
    floating_in_88.condition = condition;
    mhx_floating_return floating_out_88;
    environment->call(memory->context, 0x0880701cu, 0x088ad834u, sp, arguments_88, &floating_in_88, &returned_88, &floating_out_88);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    goto block_134;
    block_94: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    int take_branch_95 = gpr[4] == 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_95) {
        goto block_134;
    }
    gpr[5] = 0u | 0x2u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x088ad860u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_99[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_99;
    mhx_floating_registers floating_in_99;
    memcpy(floating_in_99.fpr, fpr, sizeof fpr);
    floating_in_99.condition = condition;
    mhx_floating_return floating_out_99;
    environment->call(memory->context, 0x0880701cu, 0x088ad860u, sp, arguments_99, &floating_in_99, &returned_99, &floating_out_99);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    goto block_134;
    block_105: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (125u), 1u) & 0xffu);
    int take_branch_106 = gpr[4] == 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_106) {
        goto block_134;
    }
    gpr[5] = 0u | 0x3u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x088ad88cu;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_110[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_110;
    mhx_floating_registers floating_in_110;
    memcpy(floating_in_110.fpr, fpr, sizeof fpr);
    floating_in_110.condition = condition;
    mhx_floating_return floating_out_110;
    environment->call(memory->context, 0x0880701cu, 0x088ad88cu, sp, arguments_110, &floating_in_110, &returned_110, &floating_out_110);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    goto block_134;
    block_116: ;
    gpr[31] = 0x088ad8a4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_116[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_116;
    mhx_floating_registers floating_in_116;
    memcpy(floating_in_116.fpr, fpr, sizeof fpr);
    floating_in_116.condition = condition;
    mhx_floating_return floating_out_116;
    environment->call(memory->context, 0x088078bcu, 0x088ad8a4u, sp, arguments_116, &floating_in_116, &returned_116, &floating_out_116);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    goto block_135;
    block_120: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    int take_branch_121 = gpr[4] == 0u;
    if (take_branch_121) {
        gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
        goto block_135;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (116u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_125 = gpr[5] != gpr[6];
    if (take_branch_125) {
        gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
        goto block_135;
    }
    gpr[4] = (memory->read(memory->context, gpr[4] + (142u), 2u) & 0xffffu);
    int take_branch_128 = gpr[4] != 0u;
    gpr[4] = 0x3f800000u;
    if (take_branch_128) {
        goto block_134;
    }
    fpr[12] = gpr[4];
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    block_134: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    block_135: ;
    gpr[5] = (memory->read(memory->context, gpr[4] + (148u), 1u) & 0xffu);
    int take_branch_136 = gpr[5] != 0u;
    if (take_branch_136) {
        gpr[5] = (memory->read(memory->context, gpr[4] + (141u), 1u) & 0xffu);
        goto block_158;
    }
    gpr[31] = 0x088ad8fcu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_138[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_138;
    mhx_floating_registers floating_in_138;
    memcpy(floating_in_138.fpr, fpr, sizeof fpr);
    floating_in_138.condition = condition;
    mhx_floating_return floating_out_138;
    environment->call(memory->context, 0x08807100u, 0x088ad8fcu, sp, arguments_138, &floating_in_138, &returned_138, &floating_out_138);
    memcpy(fpr, floating_out_138.fpr, sizeof floating_out_138.fpr);
    condition = floating_out_138.condition;
    gpr[1] = returned_138.at;
    gpr[2] = returned_138.v0;
    gpr[3] = returned_138.v1;
    gpr[4] = returned_138.a0;
    gpr[5] = returned_138.a1;
    gpr[6] = returned_138.a2;
    gpr[7] = returned_138.a3;
    gpr[8] = returned_138.t0;
    gpr[9] = returned_138.t1;
    gpr[10] = returned_138.t2;
    gpr[11] = returned_138.t3;
    gpr[12] = returned_138.t4;
    gpr[13] = returned_138.t5;
    gpr[14] = returned_138.t6;
    gpr[15] = returned_138.t7;
    gpr[24] = returned_138.t8;
    gpr[25] = returned_138.t9;
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[5] = (memory->read(memory->context, gpr[16] + (120u), 2u) & 0xffffu);
    gpr[4] = memory->read(memory->context, gpr[4] + (128u), 4u);
    gpr[5] = gpr[5] + (512u);
    memory->write(memory->context, gpr[16] + 0x78u, 2u, gpr[5] & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (120u), 2u) & 0xffffu);
    gpr[4] = gpr[4] + (672u);
    gpr[5] = gpr[5] & 0xfffu;
    memory->write(memory->context, gpr[16] + 0x78u, 2u, gpr[5] & 0xffffu);
    gpr[6] = (memory->read(memory->context, gpr[16] + (120u), 2u) & 0xffffu);
    gpr[5] = gpr[4] | 0u;
    gpr[6] = gpr[6] << 16u;
    gpr[31] = 0x088ad934u;
    gpr[6] = ((gpr[6] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    const uint32_t arguments_152[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_152;
    mhx_floating_registers floating_in_152;
    memcpy(floating_in_152.fpr, fpr, sizeof fpr);
    floating_in_152.condition = condition;
    mhx_floating_return floating_out_152;
    environment->call(memory->context, 0x08927d68u, 0x088ad934u, sp, arguments_152, &floating_in_152, &returned_152, &floating_out_152);
    memcpy(fpr, floating_out_152.fpr, sizeof floating_out_152.fpr);
    condition = floating_out_152.condition;
    gpr[1] = returned_152.at;
    gpr[2] = returned_152.v0;
    gpr[3] = returned_152.v1;
    gpr[4] = returned_152.a0;
    gpr[5] = returned_152.a1;
    gpr[6] = returned_152.a2;
    gpr[7] = returned_152.a3;
    gpr[8] = returned_152.t0;
    gpr[9] = returned_152.t1;
    gpr[10] = returned_152.t2;
    gpr[11] = returned_152.t3;
    gpr[12] = returned_152.t4;
    gpr[13] = returned_152.t5;
    gpr[14] = returned_152.t6;
    gpr[15] = returned_152.t7;
    gpr[24] = returned_152.t8;
    gpr[25] = returned_152.t9;
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    goto block_157;
    block_156: ;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    block_157: ;
    gpr[5] = (memory->read(memory->context, gpr[4] + (141u), 1u) & 0xffu);
    block_158: ;
    gpr[6] = 0u | 0x1u;
    int take_branch_159 = gpr[5] != gpr[6];
    fpr[12] = memory->read(memory->context, gpr[16] + 0x14u, 4u);
    if (take_branch_159) {
        goto block_166;
    }
    gpr[5] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[5] & 0xffu);
    fpr[13] = memory->read(memory->context, gpr[17] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    goto block_169;
    block_166: ;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, 0u & 0xffu);
    fpr[13] = memory->read(memory->context, gpr[17] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    block_169: ;
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_171 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x14u, 4u, fpr[12]);
    if (take_branch_171) {
        goto block_178;
    }
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[5] = fpr[12];
    gpr[5] = gpr[5] < 0x00000001u;
    gpr[5] = gpr[5] & 0xffu;
    goto block_185;
    block_178: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    gpr[5] = 0x80000000u;
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[6] = fpr[12];
    gpr[5] = gpr[6] + gpr[5];
    gpr[5] = gpr[5] < 0x00000001u;
    gpr[5] = gpr[5] & 0xffu;
    block_185: ;
    int take_branch_185 = gpr[5] == 0u;
    gpr[5] = 0x41100000u;
    if (take_branch_185) {
        goto block_200;
    }
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[16] + 0x14u, 4u, fpr[12]);
    gpr[5] = (memory->read(memory->context, gpr[4] + (148u), 1u) & 0xffu);
    int take_branch_190 = gpr[5] != 0u;
    if (take_branch_190) {
        goto block_200;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (108u), 1u) & 0xffu);
    int take_branch_193 = gpr[5] == 0u;
    gpr[5] = 0x00010000u;
    if (take_branch_193) {
        goto block_200;
    }
    gpr[31] = 0x088ad9e0u;
    gpr[5] = gpr[5] + (67u);
    const uint32_t arguments_195[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_195;
    mhx_floating_registers floating_in_195;
    memcpy(floating_in_195.fpr, fpr, sizeof fpr);
    floating_in_195.condition = condition;
    mhx_floating_return floating_out_195;
    environment->call(memory->context, 0x08804544u, 0x088ad9e0u, sp, arguments_195, &floating_in_195, &returned_195, &floating_out_195);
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
    goto block_200;
    block_199: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_200: ;
    fpr[20] = memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08869730(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[5] = (memory->read(memory->context, gpr[4] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 32u, 4u, fpr[20]);
    memory->write(memory->context, sp + 40u, 4u, gpr[17]);
    fpr[20] = 0u;
    gpr[17] = 0u | 0x2u;
    memory->write(memory->context, sp + 36u, 4u, gpr[16]);
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    int take_branch_8 = gpr[5] != 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_8) {
        goto block_20;
    }
    gpr[4] = 0u | 0x5u;
    memory->write(memory->context, gpr[16] + 0xe4u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x6u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x08869774u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_15[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_15;
    mhx_floating_registers floating_in_15;
    memcpy(floating_in_15.fpr, fpr, sizeof fpr);
    floating_in_15.condition = condition;
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x0880701cu, 0x08869774u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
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
    fpr[12] = memory->read(memory->context, gpr[16] + 0x44u, 4u);
    gpr[5] = gpr[4] + (16384u);
    gpr[5] = gpr[5] & 0xffffu;
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[20]);
    int take_branch_26 = condition != 0u;
    gpr[5] = gpr[5] & 0xffffu;
    if (take_branch_26) {
        goto block_45;
    }
    gpr[5] = (gpr[5] ^ 0x80000000u) < 0x80006000u;
    int take_branch_29 = gpr[5] == 0u;
    if (take_branch_29) {
        gpr[4] = 0u | 0x4000u;
        goto block_43;
    }
    fpr[12] = gpr[4];
    gpr[4] = 0x089f0000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x44000000u;
    fpr[14] = gpr[4];
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[14]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[4] = fpr[12];
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[4] & 0xffffu);
    gpr[4] = 0u | 0x4000u;
    block_43: ;
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    goto block_61;
    block_45: ;
    gpr[5] = (gpr[5] ^ 0x80000000u) < 0x80002001u;
    int take_branch_46 = gpr[5] != 0u;
    if (take_branch_46) {
        gpr[4] = 0u | 0xc000u;
        goto block_60;
    }
    fpr[12] = gpr[4];
    gpr[4] = 0x089f0000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x44000000u;
    fpr[14] = gpr[4];
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[14]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[4] = fpr[12];
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[4] & 0xffffu);
    gpr[4] = 0u | 0xc000u;
    block_60: ;
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    block_61: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
    gpr[5] = 0u | 0x3u;
    int take_branch_63 = gpr[4] != gpr[5];
    if (take_branch_63) {
        goto block_72;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (32u), 4u);
    int take_branch_66 = gpr[4] == 0u;
    gpr[5] = gpr[4] | 0u;
    if (take_branch_66) {
        goto block_72;
    }
    gpr[31] = 0x08869848u;
    gpr[4] = gpr[16] + (44u);
    const uint32_t arguments_68[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_68;
    mhx_floating_registers floating_in_68;
    memcpy(floating_in_68.fpr, fpr, sizeof fpr);
    floating_in_68.condition = condition;
    mhx_floating_return floating_out_68;
    environment->call(memory->context, 0x08805448u, 0x08869848u, sp, arguments_68, &floating_in_68, &returned_68, &floating_out_68);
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
    gpr[4] = gpr[2] | 0u;
    goto block_75;
    block_72: ;
    gpr[31] = 0x08869858u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_72[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_72;
    mhx_floating_registers floating_in_72;
    memcpy(floating_in_72.fpr, fpr, sizeof fpr);
    floating_in_72.condition = condition;
    mhx_floating_return floating_out_72;
    environment->call(memory->context, 0x088058dcu, 0x08869858u, sp, arguments_72, &floating_in_72, &returned_72, &floating_out_72);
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
    gpr[4] = gpr[2] | 0u;
    block_75: ;
    gpr[6] = 0x3f2a0000u;
    gpr[6] = gpr[6] | 0xaaabu;
    gpr[5] = gpr[16] + (68u);
    gpr[31] = 0x08869870u;
    fpr[12] = gpr[6];
    const uint32_t arguments_78[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_78;
    mhx_floating_registers floating_in_78;
    memcpy(floating_in_78.fpr, fpr, sizeof fpr);
    floating_in_78.condition = condition;
    mhx_floating_return floating_out_78;
    environment->call(memory->context, 0x08926514u, 0x08869870u, sp, arguments_78, &floating_in_78, &returned_78, &floating_out_78);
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
    gpr[31] = 0x08869878u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_80[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_80;
    mhx_floating_registers floating_in_80;
    memcpy(floating_in_80.fpr, fpr, sizeof fpr);
    floating_in_80.condition = condition;
    mhx_floating_return floating_out_80;
    environment->call(memory->context, 0x08804000u, 0x08869878u, sp, arguments_80, &floating_in_80, &returned_80, &floating_out_80);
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
    gpr[31] = 0x08869880u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_82[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_82;
    mhx_floating_registers floating_in_82;
    memcpy(floating_in_82.fpr, fpr, sizeof fpr);
    floating_in_82.condition = condition;
    mhx_floating_return floating_out_82;
    environment->call(memory->context, 0x08804020u, 0x08869880u, sp, arguments_82, &floating_in_82, &returned_82, &floating_out_82);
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
    gpr[5] = 0u - 3u;
    gpr[6] = 0u | 0x1u;
    gpr[7] = 0u - 2u;
    gpr[31] = 0x08869898u;
    gpr[8] = 0u | 0x2u;
    const uint32_t arguments_88[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_88;
    mhx_floating_registers floating_in_88;
    memcpy(floating_in_88.fpr, fpr, sizeof fpr);
    floating_in_88.condition = condition;
    mhx_floating_return floating_out_88;
    environment->call(memory->context, 0x0880cfdcu, 0x08869898u, sp, arguments_88, &floating_in_88, &returned_88, &floating_out_88);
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
    gpr[5] = (memory->read(memory->context, gpr[16] + (799u), 1u) & 0xffu);
    int take_branch_91 = gpr[5] == 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (32u), 4u);
    if (take_branch_91) {
        goto block_95;
    }
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    block_95: ;
    int take_branch_95 = gpr[4] == 0u;
    if (take_branch_95) {
        goto block_159;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[15] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    fpr[16] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    gpr[6] = 0u | 0x1u;
    int take_branch_104 = gpr[5] != gpr[6];
    fpr[17] = mhx_bits32(mhx_float32(fpr[15]) - mhx_float32(fpr[16]));
    if (take_branch_104) {
        goto block_128;
    }
    condition = mhx_float32(fpr[14]) < mhx_float32(fpr[20]);
    int take_branch_108 = condition == 0u;
    if (take_branch_108) {
        goto block_112;
    }
    fpr[14] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    goto block_112;
    block_112: ;
    condition = mhx_float32(fpr[17]) < mhx_float32(fpr[20]);
    int take_branch_114 = condition == 0u;
    if (take_branch_114) {
        fpr[14] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[17]));
        goto block_119;
    }
    fpr[12] = mhx_bits32(mhx_float32(fpr[16]) - mhx_float32(fpr[15]));
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[12]));
    goto block_119;
    block_119: ;
    gpr[4] = 0x43480000u;
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[14]) <= mhx_float32(fpr[12]);
    int take_branch_123 = condition != 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_123) {
        goto block_159;
    }
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    goto block_159;
    block_128: ;
    condition = mhx_float32(fpr[14]) < mhx_float32(fpr[20]);
    int take_branch_130 = condition == 0u;
    if (take_branch_130) {
        goto block_134;
    }
    fpr[14] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    goto block_134;
    block_134: ;
    condition = mhx_float32(fpr[17]) < mhx_float32(fpr[20]);
    int take_branch_136 = condition == 0u;
    if (take_branch_136) {
        fpr[16] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[17]));
        goto block_141;
    }
    fpr[16] = mhx_bits32(mhx_float32(fpr[16]) - mhx_float32(fpr[15]));
    fpr[16] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[16]));
    goto block_141;
    block_141: ;
    gpr[4] = 0x41200000u;
    fpr[13] = gpr[4];
    condition = mhx_float32(fpr[16]) < mhx_float32(fpr[13]);
    int take_branch_145 = condition != 0u;
    if (take_branch_145) {
        memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[17] & 0xffu);
        goto block_158;
    }
    fpr[13] = memory->read(memory->context, gpr[16] + 0x38u, 4u);
    condition = mhx_float32(fpr[12]) == mhx_float32(fpr[13]);
    int take_branch_150 = condition == 0u;
    if (take_branch_150) {
        goto block_159;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x3cu, 4u);
    condition = mhx_float32(fpr[15]) == mhx_float32(fpr[12]);
    int take_branch_155 = condition == 0u;
    if (take_branch_155) {
        goto block_159;
    }
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[17] & 0xffu);
    block_158: ;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    block_159: ;
    gpr[31] = 0x088699b4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_159[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_159;
    mhx_floating_registers floating_in_159;
    memcpy(floating_in_159.fpr, fpr, sizeof fpr);
    floating_in_159.condition = condition;
    mhx_floating_return floating_out_159;
    environment->call(memory->context, 0x088078bcu, 0x088699b4u, sp, arguments_159, &floating_in_159, &returned_159, &floating_out_159);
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
    gpr[4] = gpr[2] & 0x1u;
    int take_branch_162 = gpr[4] == 0u;
    gpr[5] = 0x00010000u;
    if (take_branch_162) {
        goto block_167;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088699ccu;
    gpr[5] = gpr[5] + (40u);
    const uint32_t arguments_165[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_165;
    mhx_floating_registers floating_in_165;
    memcpy(floating_in_165.fpr, fpr, sizeof fpr);
    floating_in_165.condition = condition;
    mhx_floating_return floating_out_165;
    environment->call(memory->context, 0x08804544u, 0x088699ccu, sp, arguments_165, &floating_in_165, &returned_165, &floating_out_165);
    memcpy(fpr, floating_out_165.fpr, sizeof floating_out_165.fpr);
    condition = floating_out_165.condition;
    gpr[1] = returned_165.at;
    gpr[2] = returned_165.v0;
    gpr[3] = returned_165.v1;
    gpr[4] = returned_165.a0;
    gpr[5] = returned_165.a1;
    gpr[6] = returned_165.a2;
    gpr[7] = returned_165.a3;
    gpr[8] = returned_165.t0;
    gpr[9] = returned_165.t1;
    gpr[10] = returned_165.t2;
    gpr[11] = returned_165.t3;
    gpr[12] = returned_165.t4;
    gpr[13] = returned_165.t5;
    gpr[14] = returned_165.t6;
    gpr[15] = returned_165.t7;
    gpr[24] = returned_165.t8;
    gpr[25] = returned_165.t9;
    block_167: ;
    fpr[20] = memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08881e84(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t hi = 0u, lo = 0u;
    (void)hi;
    (void)lo;
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x14u, 4u);
    gpr[5] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[5] + 0xfffff680u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    gpr[5] = 0x4f000000u;
    memory->write(memory->context, sp + 28u, 4u, fpr[20]);
    fpr[20] = gpr[5];
    memory->write(memory->context, sp + 36u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[20]);
    memory->write(memory->context, sp + 32u, 4u, fpr[22]);
    memory->write(memory->context, sp + 40u, 4u, gpr[17]);
    memory->write(memory->context, sp + 44u, 4u, gpr[18]);
    memory->write(memory->context, sp + 48u, 4u, gpr[31]);
    int take_branch_15 = condition == 0u;
    memory->write(memory->context, gpr[4] + 0x14u, 4u, fpr[13]);
    if (take_branch_15) {
        goto block_23;
    }
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[13]));
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x000000b4u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_31;
    block_23: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[20]));
    gpr[4] = 0x80000000u;
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x000000b4u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_31: ;
    int take_branch_31 = gpr[4] == 0u;
    gpr[4] = 0u | 0xfu;
    if (take_branch_31) {
        goto block_110;
    }
    gpr[4] = 0u | 0x4u;
    fpr[20] = 0u;
    gpr[5] = memory->read(memory->context, gpr[16] + (204u), 4u);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[5] + (24u);
    memory->write(memory->context, gpr[4] + 0x0u, 4u, fpr[20]);
    gpr[4] = memory->read(memory->context, gpr[16] + (172u), 4u);
    int take_branch_40 = gpr[4] == 0u;
    gpr[17] = sp + (16u);
    if (take_branch_40) {
        goto block_48;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (8u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (168u), 4u);
    int take_branch_44 = gpr[5] != gpr[6];
    gpr[18] = 0x08000000u;
    if (take_branch_44) {
        goto block_49;
    }
    gpr[5] = 0u | 0x6u;
    memory->write(memory->context, gpr[4] + 0x314u, 2u, gpr[5] & 0xffffu);
    block_48: ;
    gpr[18] = 0x08000000u;
    block_49: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[5] = 0u | 0x2u;
    gpr[31] = 0x08881f58u;
    gpr[6] = gpr[18] | 0u;
    const uint32_t arguments_51[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_51;
    mhx_floating_registers floating_in_51;
    memcpy(floating_in_51.fpr, fpr, sizeof fpr);
    floating_in_51.condition = condition;
    mhx_floating_return floating_out_51;
    environment->call(memory->context, 0x08963e5cu, 0x08881f58u, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[31] = 0x08881f68u;
    gpr[6] = gpr[18] | 0u;
    const uint32_t arguments_55[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_55;
    mhx_floating_registers floating_in_55;
    memcpy(floating_in_55.fpr, fpr, sizeof fpr);
    floating_in_55.condition = condition;
    mhx_floating_return floating_out_55;
    environment->call(memory->context, 0x08963e5cu, 0x08881f68u, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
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
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x08881f7cu;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_60[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_60;
    mhx_floating_registers floating_in_60;
    memcpy(floating_in_60.fpr, fpr, sizeof fpr);
    floating_in_60.condition = condition;
    mhx_floating_return floating_out_60;
    environment->call(memory->context, 0x0880701cu, 0x08881f7cu, sp, arguments_60, &floating_in_60, &returned_60, &floating_out_60);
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
    fpr[12] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    gpr[4] = 0x41400000u;
    fpr[13] = gpr[4];
    fpr[14] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    fpr[15] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    memory->write(memory->context, sp + 0x10u, 4u, fpr[14]);
    gpr[6] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 0x18u, 4u, fpr[15]);
    memory->write(memory->context, sp + 0x14u, 4u, fpr[12]);
    gpr[4] = 0u | 0u;
    gpr[31] = 0x08881fb0u;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_73[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_73;
    mhx_floating_registers floating_in_73;
    memcpy(floating_in_73.fpr, fpr, sizeof fpr);
    floating_in_73.condition = condition;
    mhx_floating_return floating_out_73;
    environment->call(memory->context, 0x08952de8u, 0x08881fb0u, sp, arguments_73, &floating_in_73, &returned_73, &floating_out_73);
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
    gpr[4] = 0x3ecc0000u;
    gpr[4] = gpr[4] | 0xcccdu;
    fpr[22] = gpr[4];
    gpr[5] = 0u | 0x5u;
    gpr[4] = gpr[17] | 0u;
    gpr[31] = 0x08881fccu;
    fpr[12] = fpr[22];
    const uint32_t arguments_80[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_80;
    mhx_floating_registers floating_in_80;
    memcpy(floating_in_80.fpr, fpr, sizeof fpr);
    floating_in_80.condition = condition;
    mhx_floating_return floating_out_80;
    environment->call(memory->context, 0x08952f40u, 0x08881fccu, sp, arguments_80, &floating_in_80, &returned_80, &floating_out_80);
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
    gpr[4] = 0x41300000u;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[13] = gpr[4];
    fpr[14] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    gpr[4] = 0x41600000u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    fpr[15] = gpr[4];
    gpr[6] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[15]));
    gpr[4] = 0u | 0u;
    gpr[5] = gpr[17] | 0u;
    memory->write(memory->context, sp + 0x10u, 4u, fpr[12]);
    gpr[31] = 0x08882004u;
    memory->write(memory->context, sp + 0x14u, 4u, fpr[14]);
    const uint32_t arguments_94[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_94;
    mhx_floating_registers floating_in_94;
    memcpy(floating_in_94.fpr, fpr, sizeof fpr);
    floating_in_94.condition = condition;
    mhx_floating_return floating_out_94;
    environment->call(memory->context, 0x08952de8u, 0x08882004u, sp, arguments_94, &floating_in_94, &returned_94, &floating_out_94);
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
    gpr[4] = gpr[17] | 0u;
    fpr[12] = fpr[22];
    gpr[31] = 0x08882014u;
    gpr[5] = 0u | 0x5u;
    const uint32_t arguments_98[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_98;
    mhx_floating_registers floating_in_98;
    memcpy(floating_in_98.fpr, fpr, sizeof fpr);
    floating_in_98.condition = condition;
    mhx_floating_return floating_out_98;
    environment->call(memory->context, 0x08952f40u, 0x08882014u, sp, arguments_98, &floating_in_98, &returned_98, &floating_out_98);
    memcpy(fpr, floating_out_98.fpr, sizeof floating_out_98.fpr);
    condition = floating_out_98.condition;
    gpr[1] = returned_98.at;
    gpr[2] = returned_98.v0;
    gpr[3] = returned_98.v1;
    gpr[4] = returned_98.a0;
    gpr[5] = returned_98.a1;
    gpr[6] = returned_98.a2;
    gpr[7] = returned_98.a3;
    gpr[8] = returned_98.t0;
    gpr[9] = returned_98.t1;
    gpr[10] = returned_98.t2;
    gpr[11] = returned_98.t3;
    gpr[12] = returned_98.t4;
    gpr[13] = returned_98.t5;
    gpr[14] = returned_98.t6;
    gpr[15] = returned_98.t7;
    gpr[24] = returned_98.t8;
    gpr[25] = returned_98.t9;
    memory->write(memory->context, gpr[16] + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x14u, 4u, fpr[20]);
    fpr[20] = memory->read(memory->context, sp + 28u, 4u);
    fpr[22] = memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_110: ;
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[20]);
    int take_branch_112 = condition == 0u;
    gpr[5] = 0u | 0x1eu;
    if (take_branch_112) {
        goto block_120;
    }
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[13]));
    gpr[6] = fpr[12];
    if (gpr[4] == 0u) abort();
    lo = (uint32_t)((uint64_t)gpr[6] / (uint64_t)gpr[4]);
    hi = (uint32_t)((uint64_t)gpr[6] % (uint64_t)gpr[4]);
    gpr[4] = hi;
    goto block_127;
    block_120: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[20]));
    gpr[6] = 0x80000000u;
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[7] = fpr[12];
    gpr[6] = gpr[7] + gpr[6];
    if (gpr[4] == 0u) abort();
    lo = (uint32_t)((uint64_t)gpr[6] / (uint64_t)gpr[4]);
    hi = (uint32_t)((uint64_t)gpr[6] % (uint64_t)gpr[4]);
    gpr[4] = hi;
    block_127: ;
    int take_branch_127 = gpr[4] != 0u;
    if (take_branch_127) {
        goto block_181;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (172u), 4u);
    int take_branch_130 = gpr[4] == 0u;
    if (take_branch_130) {
        goto block_181;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    gpr[7] = memory->read(memory->context, gpr[16] + (168u), 4u);
    int take_branch_134 = gpr[6] != gpr[7];
    if (take_branch_134) {
        goto block_181;
    }
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[20]);
    int take_branch_138 = condition == 0u;
    if (take_branch_138) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[20]));
        goto block_146;
    }
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[13]));
    gpr[6] = fpr[12];
    if (gpr[5] == 0u) abort();
    lo = (uint32_t)((uint64_t)gpr[6] / (uint64_t)gpr[5]);
    hi = (uint32_t)((uint64_t)gpr[6] % (uint64_t)gpr[5]);
    gpr[6] = hi;
    goto block_152;
    block_146: ;
    gpr[6] = 0x80000000u;
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[7] = fpr[12];
    gpr[6] = gpr[7] + gpr[6];
    if (gpr[5] == 0u) abort();
    lo = (uint32_t)((uint64_t)gpr[6] / (uint64_t)gpr[5]);
    hi = (uint32_t)((uint64_t)gpr[6] % (uint64_t)gpr[5]);
    gpr[6] = hi;
    block_152: ;
    int take_branch_152 = gpr[6] != 0u;
    if (take_branch_152) {
        goto block_181;
    }
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[20]);
    int take_branch_156 = condition == 0u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0x44u, 4u);
    if (take_branch_156) {
        goto block_161;
    }
    fpr[13] = mhx_trunc_word(mhx_float32(fpr[13]));
    gpr[6] = fpr[13];
    goto block_166;
    block_161: ;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[20]));
    gpr[6] = 0x80000000u;
    fpr[13] = mhx_trunc_word(mhx_float32(fpr[13]));
    gpr[7] = fpr[13];
    gpr[6] = gpr[7] + gpr[6];
    block_166: ;
    if (gpr[5] == 0u) abort();
    lo = (uint32_t)((uint64_t)gpr[6] / (uint64_t)gpr[5]);
    hi = (uint32_t)((uint64_t)gpr[6] % (uint64_t)gpr[5]);
    gpr[6] = lo;
    fpr[13] = gpr[6];
    int take_branch_169 = (gpr[6] ^ 0x80000000u) >= 0x80000000u;
    fpr[13] = mhx_bits32((float)mhx_signed_word(fpr[13]));
    if (take_branch_169) {
        goto block_174;
    }
    gpr[6] = 0x4f800000u;
    fpr[14] = gpr[6];
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[14]));
    block_174: ;
    gpr[6] = 0x3d5a0000u;
    gpr[6] = gpr[6] | 0x740eu;
    fpr[14] = gpr[6];
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[14]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[4] + 0x44u, 4u, fpr[12]);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x14u, 4u);
    block_181: ;
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[20]);
    int take_branch_183 = condition == 0u;
    if (take_branch_183) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[20]));
        goto block_191;
    }
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[13]));
    gpr[4] = fpr[12];
    if (gpr[5] == 0u) abort();
    lo = (uint32_t)((uint64_t)gpr[4] / (uint64_t)gpr[5]);
    hi = (uint32_t)((uint64_t)gpr[4] % (uint64_t)gpr[5]);
    gpr[5] = hi;
    goto block_197;
    block_191: ;
    gpr[4] = 0x80000000u;
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[6] = fpr[12];
    gpr[4] = gpr[6] + gpr[4];
    if (gpr[5] == 0u) abort();
    lo = (uint32_t)((uint64_t)gpr[4] / (uint64_t)gpr[5]);
    hi = (uint32_t)((uint64_t)gpr[4] % (uint64_t)gpr[5]);
    gpr[5] = hi;
    block_197: ;
    int take_branch_197 = gpr[5] != 0u;
    gpr[4] = 0x08a20000u;
    if (take_branch_197) {
        goto block_246;
    }
    gpr[17] = gpr[16] | 0u;
    gpr[4] = gpr[4] + (30784u);
    gpr[16] = memory->read(memory->context, gpr[17] + (196u), 4u);
    gpr[31] = 0x088821b4u;
    gpr[4] = gpr[4] + (56u);
    const uint32_t arguments_202[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_202;
    mhx_floating_registers floating_in_202;
    memcpy(floating_in_202.fpr, fpr, sizeof fpr);
    floating_in_202.condition = condition;
    mhx_floating_return floating_out_202;
    environment->call(memory->context, 0x08922efcu, 0x088821b4u, sp, arguments_202, &floating_in_202, &returned_202, &floating_out_202);
    memcpy(fpr, floating_out_202.fpr, sizeof floating_out_202.fpr);
    condition = floating_out_202.condition;
    gpr[1] = returned_202.at;
    gpr[2] = returned_202.v0;
    gpr[3] = returned_202.v1;
    gpr[4] = returned_202.a0;
    gpr[5] = returned_202.a1;
    gpr[6] = returned_202.a2;
    gpr[7] = returned_202.a3;
    gpr[8] = returned_202.t0;
    gpr[9] = returned_202.t1;
    gpr[10] = returned_202.t2;
    gpr[11] = returned_202.t3;
    gpr[12] = returned_202.t4;
    gpr[13] = returned_202.t5;
    gpr[14] = returned_202.t6;
    gpr[15] = returned_202.t7;
    gpr[24] = returned_202.t8;
    gpr[25] = returned_202.t9;
    gpr[4] = 0u | 0x9u;
    if (gpr[4] == 0u) abort();
    lo = (uint32_t)((uint64_t)gpr[2] / (uint64_t)gpr[4]);
    hi = (uint32_t)((uint64_t)gpr[2] % (uint64_t)gpr[4]);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = hi;
    gpr[31] = 0x088821ccu;
    gpr[5] = gpr[5] & 0xffffu;
    const uint32_t arguments_208[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_208;
    mhx_floating_registers floating_in_208;
    memcpy(floating_in_208.fpr, fpr, sizeof fpr);
    floating_in_208.condition = condition;
    mhx_floating_return floating_out_208;
    environment->call(memory->context, 0x08963d88u, 0x088821ccu, sp, arguments_208, &floating_in_208, &returned_208, &floating_out_208);
    memcpy(fpr, floating_out_208.fpr, sizeof floating_out_208.fpr);
    condition = floating_out_208.condition;
    gpr[1] = returned_208.at;
    gpr[2] = returned_208.v0;
    gpr[3] = returned_208.v1;
    gpr[4] = returned_208.a0;
    gpr[5] = returned_208.a1;
    gpr[6] = returned_208.a2;
    gpr[7] = returned_208.a3;
    gpr[8] = returned_208.t0;
    gpr[9] = returned_208.t1;
    gpr[10] = returned_208.t2;
    gpr[11] = returned_208.t3;
    gpr[12] = returned_208.t4;
    gpr[13] = returned_208.t5;
    gpr[14] = returned_208.t6;
    gpr[15] = returned_208.t7;
    gpr[24] = returned_208.t8;
    gpr[25] = returned_208.t9;
    fpr[12] = memory->read(memory->context, gpr[2] + 0x30u, 4u);
    fpr[13] = memory->read(memory->context, gpr[2] + 0x34u, 4u);
    memory->write(memory->context, sp + 0x10u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[2] + 0x38u, 4u);
    memory->write(memory->context, sp + 0x14u, 4u, fpr[13]);
    gpr[6] = (memory->read(memory->context, gpr[17] + (102u), 2u) & 0xffffu);
    gpr[16] = sp + (16u);
    memory->write(memory->context, sp + 0x18u, 4u, fpr[12]);
    gpr[4] = 0u | 0u;
    gpr[31] = 0x088821f8u;
    gpr[5] = gpr[16] | 0u;
    const uint32_t arguments_219[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_219;
    mhx_floating_registers floating_in_219;
    memcpy(floating_in_219.fpr, fpr, sizeof fpr);
    floating_in_219.condition = condition;
    mhx_floating_return floating_out_219;
    environment->call(memory->context, 0x08952de8u, 0x088821f8u, sp, arguments_219, &floating_in_219, &returned_219, &floating_out_219);
    memcpy(fpr, floating_out_219.fpr, sizeof floating_out_219.fpr);
    condition = floating_out_219.condition;
    gpr[1] = returned_219.at;
    gpr[2] = returned_219.v0;
    gpr[3] = returned_219.v1;
    gpr[4] = returned_219.a0;
    gpr[5] = returned_219.a1;
    gpr[6] = returned_219.a2;
    gpr[7] = returned_219.a3;
    gpr[8] = returned_219.t0;
    gpr[9] = returned_219.t1;
    gpr[10] = returned_219.t2;
    gpr[11] = returned_219.t3;
    gpr[12] = returned_219.t4;
    gpr[13] = returned_219.t5;
    gpr[14] = returned_219.t6;
    gpr[15] = returned_219.t7;
    gpr[24] = returned_219.t8;
    gpr[25] = returned_219.t9;
    fpr[12] = memory->read(memory->context, gpr[17] + 0x14u, 4u);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_224 = condition == 0u;
    gpr[4] = 0u | 0x3cu;
    if (take_branch_224) {
        goto block_232;
    }
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[5] = fpr[12];
    if (gpr[4] == 0u) abort();
    lo = (uint32_t)((uint64_t)gpr[5] / (uint64_t)gpr[4]);
    hi = (uint32_t)((uint64_t)gpr[5] % (uint64_t)gpr[4]);
    gpr[4] = hi;
    goto block_239;
    block_232: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    gpr[5] = 0x80000000u;
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[6] = fpr[12];
    gpr[5] = gpr[6] + gpr[5];
    if (gpr[4] == 0u) abort();
    lo = (uint32_t)((uint64_t)gpr[5] / (uint64_t)gpr[4]);
    hi = (uint32_t)((uint64_t)gpr[5] % (uint64_t)gpr[4]);
    gpr[4] = hi;
    block_239: ;
    int take_branch_239 = gpr[4] != 0u;
    gpr[6] = 0x3ecc0000u;
    if (take_branch_239) {
        goto block_246;
    }
    gpr[6] = gpr[6] | 0xcccdu;
    gpr[4] = gpr[16] | 0u;
    fpr[12] = gpr[6];
    gpr[31] = 0x0888225cu;
    gpr[5] = 0u | 0x5u;
    const uint32_t arguments_244[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_244;
    mhx_floating_registers floating_in_244;
    memcpy(floating_in_244.fpr, fpr, sizeof fpr);
    floating_in_244.condition = condition;
    mhx_floating_return floating_out_244;
    environment->call(memory->context, 0x08952f40u, 0x0888225cu, sp, arguments_244, &floating_in_244, &returned_244, &floating_out_244);
    memcpy(fpr, floating_out_244.fpr, sizeof floating_out_244.fpr);
    condition = floating_out_244.condition;
    gpr[1] = returned_244.at;
    gpr[2] = returned_244.v0;
    gpr[3] = returned_244.v1;
    gpr[4] = returned_244.a0;
    gpr[5] = returned_244.a1;
    gpr[6] = returned_244.a2;
    gpr[7] = returned_244.a3;
    gpr[8] = returned_244.t0;
    gpr[9] = returned_244.t1;
    gpr[10] = returned_244.t2;
    gpr[11] = returned_244.t3;
    gpr[12] = returned_244.t4;
    gpr[13] = returned_244.t5;
    gpr[14] = returned_244.t6;
    gpr[15] = returned_244.t7;
    gpr[24] = returned_244.t8;
    gpr[25] = returned_244.t9;
    block_246: ;
    fpr[20] = memory->read(memory->context, sp + 28u, 4u);
    fpr[22] = memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088a4be0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        goto block_11;
    }
    int take_branch_7 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_7) {
        goto block_120;
    }
    goto block_17;
    block_11: ;
    int take_branch_11 = gpr[5] != 0u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_11) {
        goto block_39;
    }
    int take_branch_13 = gpr[4] != 0u;
    if (take_branch_13) {
        goto block_64;
    }
    goto block_120;
    block_17: ;
    gpr[31] = 0x088a4c2cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_17[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_17;
    mhx_floating_registers floating_in_17;
    memcpy(floating_in_17.fpr, fpr, sizeof fpr);
    floating_in_17.condition = condition;
    mhx_floating_return floating_out_17;
    environment->call(memory->context, 0x08804020u, 0x088a4c2cu, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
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
    gpr[31] = 0x088a4c34u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_19[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_19;
    mhx_floating_registers floating_in_19;
    memcpy(floating_in_19.fpr, fpr, sizeof fpr);
    floating_in_19.condition = condition;
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x0880e1d0u, 0x088a4c34u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & 0x2u;
    int take_branch_23 = gpr[4] == 0u;
    if (take_branch_23) {
        goto block_120;
    }
    memory->write(memory->context, gpr[16] + 0x72u, 1u, 0u & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x1bu;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x088a4c5cu;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_29[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_29;
    mhx_floating_registers floating_in_29;
    memcpy(floating_in_29.fpr, fpr, sizeof fpr);
    floating_in_29.condition = condition;
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x0880701cu, 0x088a4c5cu, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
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
    gpr[6] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = gpr[16] + (44u);
    gpr[31] = 0x088a4c6cu;
    gpr[4] = 0u | 0xd8u;
    const uint32_t arguments_33[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_33;
    mhx_floating_registers floating_in_33;
    memcpy(floating_in_33.fpr, fpr, sizeof fpr);
    floating_in_33.condition = condition;
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x0894d068u, 0x088a4c6cu, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_120;
    block_39: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    int take_branch_40 = gpr[4] == 0u;
    gpr[4] = 0u | 0x5u;
    if (take_branch_40) {
        goto block_120;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (788u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0xe4u, 1u, gpr[4] & 0xffu);
    gpr[4] = (gpr[5] ^ 0x80000000u) < 0x80000009u;
    int take_branch_45 = gpr[4] == 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_45) {
        goto block_55;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x2u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x088a4cb0u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_50[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_50;
    mhx_floating_registers floating_in_50;
    memcpy(floating_in_50.fpr, fpr, sizeof fpr);
    floating_in_50.condition = condition;
    mhx_floating_return floating_out_50;
    environment->call(memory->context, 0x0880701cu, 0x088a4cb0u, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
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
    gpr[4] = gpr[4] + (1u);
    goto block_61;
    block_55: ;
    gpr[5] = 0u | 0u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x088a4cccu;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_57[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_57;
    mhx_floating_registers floating_in_57;
    memcpy(floating_in_57.fpr, fpr, sizeof fpr);
    floating_in_57.condition = condition;
    mhx_floating_return floating_out_57;
    environment->call(memory->context, 0x0880701cu, 0x088a4cccu, sp, arguments_57, &floating_in_57, &returned_57, &floating_out_57);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    block_61: ;
    memory->write(memory->context, gpr[16] + 0xe4u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_120;
    block_64: ;
    gpr[31] = 0x088a4ce8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_64[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_64;
    mhx_floating_registers floating_in_64;
    memcpy(floating_in_64.fpr, fpr, sizeof fpr);
    floating_in_64.condition = condition;
    mhx_floating_return floating_out_64;
    environment->call(memory->context, 0x088a35e0u, 0x088a4ce8u, sp, arguments_64, &floating_in_64, &returned_64, &floating_out_64);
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
    int take_branch_66 = gpr[2] != 0u;
    if (take_branch_66) {
        goto block_120;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (131u), 1u) & 0xffu);
    int take_branch_69 = gpr[4] != 0u;
    if (take_branch_69) {
        goto block_83;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (788u), 2u) & 0xffffu);
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000010u;
    int take_branch_73 = gpr[4] == 0u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_73) {
        goto block_83;
    }
    memory->write(memory->context, gpr[16] + 0x83u, 1u, gpr[4] & 0xffu);
    gpr[5] = 0x00030000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088a4d20u;
    gpr[5] = gpr[5] + (155u);
    const uint32_t arguments_78[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_78;
    mhx_floating_registers floating_in_78;
    memcpy(floating_in_78.fpr, fpr, sizeof fpr);
    floating_in_78.condition = condition;
    mhx_floating_return floating_out_78;
    environment->call(memory->context, 0x08804544u, 0x088a4d20u, sp, arguments_78, &floating_in_78, &returned_78, &floating_out_78);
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
    gpr[4] = 0x41f00000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x14u, 4u, fpr[12]);
    block_83: ;
    gpr[31] = 0x088a4d34u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_83[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_83;
    mhx_floating_registers floating_in_83;
    memcpy(floating_in_83.fpr, fpr, sizeof fpr);
    floating_in_83.condition = condition;
    mhx_floating_return floating_out_83;
    environment->call(memory->context, 0x088a33b4u, 0x088a4d34u, sp, arguments_83, &floating_in_83, &returned_83, &floating_out_83);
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
    int take_branch_85 = gpr[2] != 0u;
    if (take_branch_85) {
        goto block_120;
    }
    fpr[13] = memory->read(memory->context, gpr[16] + 0x14u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_95 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x14u, 4u, fpr[13]);
    if (take_branch_95) {
        goto block_102;
    }
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[13]));
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_109;
    block_102: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_109: ;
    int take_branch_109 = gpr[4] == 0u;
    if (take_branch_109) {
        goto block_120;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (120u), 1u) & 0xffu);
    int take_branch_112 = gpr[4] != 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_112) {
        goto block_118;
    }
    gpr[31] = 0x088a4db0u;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_114[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_114;
    mhx_floating_registers floating_in_114;
    memcpy(floating_in_114.fpr, fpr, sizeof fpr);
    floating_in_114.condition = condition;
    mhx_floating_return floating_out_114;
    environment->call(memory->context, 0x088a4a2cu, 0x088a4db0u, sp, arguments_114, &floating_in_114, &returned_114, &floating_out_114);
    memcpy(fpr, floating_out_114.fpr, sizeof floating_out_114.fpr);
    condition = floating_out_114.condition;
    gpr[1] = returned_114.at;
    gpr[2] = returned_114.v0;
    gpr[3] = returned_114.v1;
    gpr[4] = returned_114.a0;
    gpr[5] = returned_114.a1;
    gpr[6] = returned_114.a2;
    gpr[7] = returned_114.a3;
    gpr[8] = returned_114.t0;
    gpr[9] = returned_114.t1;
    gpr[10] = returned_114.t2;
    gpr[11] = returned_114.t3;
    gpr[12] = returned_114.t4;
    gpr[13] = returned_114.t5;
    gpr[14] = returned_114.t6;
    gpr[15] = returned_114.t7;
    gpr[24] = returned_114.t8;
    gpr[25] = returned_114.t9;
    goto block_120;
    block_118: ;
    gpr[31] = 0x088a4dc0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_118[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_118;
    mhx_floating_registers floating_in_118;
    memcpy(floating_in_118.fpr, fpr, sizeof fpr);
    floating_in_118.condition = condition;
    mhx_floating_return floating_out_118;
    environment->call(memory->context, 0x088a3438u, 0x088a4dc0u, sp, arguments_118, &floating_in_118, &returned_118, &floating_out_118);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088627f8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[13] = gpr[4];
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_9 = condition == 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    if (take_branch_9) {
        goto block_14;
    }
    fpr[14] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[5] = fpr[14];
    goto block_19;
    block_14: ;
    fpr[14] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    gpr[5] = 0x80000000u;
    fpr[14] = mhx_trunc_word(mhx_float32(fpr[14]));
    gpr[6] = fpr[14];
    gpr[5] = gpr[6] + gpr[5];
    block_19: ;
    gpr[6] = gpr[4] < 0x00000006u;
    int take_branch_20 = gpr[6] == 0u;
    if (take_branch_20) {
        goto block_273;
    }
    gpr[1] = 0u + (1u);
    int take_branch_23 = gpr[4] == gpr[1];
    gpr[1] = 0u + (2u);
    if (take_branch_23) {
        goto block_54;
    }
    int take_branch_25 = gpr[4] == gpr[1];
    gpr[1] = 0u + (3u);
    if (take_branch_25) {
        goto block_171;
    }
    int take_branch_27 = gpr[4] == gpr[1];
    gpr[1] = 0u + (4u);
    if (take_branch_27) {
        goto block_177;
    }
    int take_branch_29 = gpr[4] == gpr[1];
    gpr[1] = 0u + (5u);
    if (take_branch_29) {
        goto block_221;
    }
    int take_branch_31 = gpr[4] == gpr[1];
    if (take_branch_31) {
        goto block_256;
    }
    gpr[4] = 0x08a20000u;
    gpr[5] = memory->read(memory->context, gpr[4] + (31232u), 4u);
    gpr[6] = 0x42700000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08862894u;
    fpr[12] = gpr[6];
    const uint32_t arguments_37[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_37;
    mhx_floating_registers floating_in_37;
    memcpy(floating_in_37.fpr, fpr, sizeof fpr);
    floating_in_37.condition = condition;
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x088043bcu, 0x08862894u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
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
    gpr[4] = 0xbe190000u;
    if (take_branch_39) {
        goto block_273;
    }
    fpr[12] = 0u;
    gpr[4] = gpr[4] | 0x999au;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    fpr[13] = gpr[4];
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[13]);
    gpr[5] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[5] | 0x1u;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    goto block_273;
    block_54: ;
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_56 = condition == 0u;
    if (take_branch_56) {
        fpr[14] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
        goto block_63;
    }
    fpr[14] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[4] = fpr[14];
    gpr[4] = gpr[4] < 0x00000018u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_69;
    block_63: ;
    gpr[4] = 0x80000000u;
    fpr[14] = mhx_trunc_word(mhx_float32(fpr[14]));
    gpr[6] = fpr[14];
    gpr[4] = gpr[6] + gpr[4];
    gpr[4] = gpr[4] < 0x00000018u;
    gpr[4] = gpr[4] & 0xffu;
    block_69: ;
    int take_branch_69 = gpr[4] == 0u;
    gpr[4] = 0x089f0000u;
    if (take_branch_69) {
        goto block_152;
    }
    fpr[14] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[14]));
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_75 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    if (take_branch_75) {
        goto block_81;
    }
    fpr[14] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[4] = fpr[14];
    gpr[4] = gpr[4] & 0x3u;
    goto block_87;
    block_81: ;
    fpr[14] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    gpr[4] = 0x80000000u;
    fpr[14] = mhx_trunc_word(mhx_float32(fpr[14]));
    gpr[6] = fpr[14];
    gpr[4] = gpr[6] + gpr[4];
    gpr[4] = gpr[4] & 0x3u;
    block_87: ;
    int take_branch_87 = gpr[4] != 0u;
    if (take_branch_87) {
        goto block_109;
    }
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_91 = condition == 0u;
    if (take_branch_91) {
        fpr[14] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
        goto block_97;
    }
    fpr[14] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[4] = fpr[14];
    gpr[4] = gpr[4] & 0x7u;
    goto block_102;
    block_97: ;
    gpr[4] = 0x80000000u;
    fpr[14] = mhx_trunc_word(mhx_float32(fpr[14]));
    gpr[6] = fpr[14];
    gpr[4] = gpr[6] + gpr[4];
    gpr[4] = gpr[4] & 0x7u;
    block_102: ;
    int take_branch_102 = gpr[4] == 0u;
    gpr[4] = 0x3f800000u;
    if (take_branch_102) {
        goto block_107;
    }
    fpr[14] = 0u;
    memory->write(memory->context, gpr[16] + 0x130u, 4u, fpr[14]);
    goto block_109;
    block_107: ;
    fpr[14] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x130u, 4u, fpr[14]);
    block_109: ;
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_111 = condition == 0u;
    if (take_branch_111) {
        fpr[14] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
        goto block_119;
    }
    fpr[14] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[4] = fpr[14];
    gpr[4] = gpr[4] ^ 0x17u;
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_126;
    block_119: ;
    gpr[4] = 0x80000000u;
    fpr[14] = mhx_trunc_word(mhx_float32(fpr[14]));
    gpr[6] = fpr[14];
    gpr[4] = gpr[6] + gpr[4];
    gpr[4] = gpr[4] ^ 0x17u;
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_126: ;
    int take_branch_126 = gpr[4] == 0u;
    if (take_branch_126) {
        goto block_273;
    }
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_130 = condition == 0u;
    if (take_branch_130) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
        goto block_138;
    }
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] ^ gpr[5];
    gpr[5] = 0u < gpr[4];
    gpr[5] = gpr[5] & 0xffu;
    goto block_145;
    block_138: ;
    gpr[4] = 0x80000000u;
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[6] = fpr[12];
    gpr[4] = gpr[6] + gpr[4];
    gpr[4] = gpr[4] ^ gpr[5];
    gpr[5] = 0u < gpr[4];
    gpr[5] = gpr[5] & 0xffu;
    block_145: ;
    int take_branch_145 = gpr[5] == 0u;
    gpr[5] = 0x00010000u;
    if (take_branch_145) {
        goto block_273;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08862a50u;
    gpr[5] = gpr[5] + (45u);
    const uint32_t arguments_148[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_148;
    mhx_floating_registers floating_in_148;
    memcpy(floating_in_148.fpr, fpr, sizeof fpr);
    floating_in_148.condition = condition;
    mhx_floating_return floating_out_148;
    environment->call(memory->context, 0x08804544u, 0x08862a50u, sp, arguments_148, &floating_in_148, &returned_148, &floating_out_148);
    memcpy(fpr, floating_out_148.fpr, sizeof floating_out_148.fpr);
    condition = floating_out_148.condition;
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
    goto block_273;
    block_152: ;
    gpr[31] = 0x08862a60u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_152[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_152;
    mhx_floating_registers floating_in_152;
    memcpy(floating_in_152.fpr, fpr, sizeof fpr);
    floating_in_152.condition = condition;
    mhx_floating_return floating_out_152;
    environment->call(memory->context, 0x088040d8u, 0x08862a60u, sp, arguments_152, &floating_in_152, &returned_152, &floating_out_152);
    memcpy(fpr, floating_out_152.fpr, sizeof floating_out_152.fpr);
    condition = floating_out_152.condition;
    gpr[1] = returned_152.at;
    gpr[2] = returned_152.v0;
    gpr[3] = returned_152.v1;
    gpr[4] = returned_152.a0;
    gpr[5] = returned_152.a1;
    gpr[6] = returned_152.a2;
    gpr[7] = returned_152.a3;
    gpr[8] = returned_152.t0;
    gpr[9] = returned_152.t1;
    gpr[10] = returned_152.t2;
    gpr[11] = returned_152.t3;
    gpr[12] = returned_152.t4;
    gpr[13] = returned_152.t5;
    gpr[14] = returned_152.t6;
    gpr[15] = returned_152.t7;
    gpr[24] = returned_152.t8;
    gpr[25] = returned_152.t9;
    gpr[31] = 0x08862a68u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_154[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_154;
    mhx_floating_registers floating_in_154;
    memcpy(floating_in_154.fpr, fpr, sizeof fpr);
    floating_in_154.condition = condition;
    mhx_floating_return floating_out_154;
    environment->call(memory->context, 0x0880e168u, 0x08862a68u, sp, arguments_154, &floating_in_154, &returned_154, &floating_out_154);
    memcpy(fpr, floating_out_154.fpr, sizeof floating_out_154.fpr);
    condition = floating_out_154.condition;
    gpr[1] = returned_154.at;
    gpr[2] = returned_154.v0;
    gpr[3] = returned_154.v1;
    gpr[4] = returned_154.a0;
    gpr[5] = returned_154.a1;
    gpr[6] = returned_154.a2;
    gpr[7] = returned_154.a3;
    gpr[8] = returned_154.t0;
    gpr[9] = returned_154.t1;
    gpr[10] = returned_154.t2;
    gpr[11] = returned_154.t3;
    gpr[12] = returned_154.t4;
    gpr[13] = returned_154.t5;
    gpr[14] = returned_154.t6;
    gpr[15] = returned_154.t7;
    gpr[24] = returned_154.t8;
    gpr[25] = returned_154.t9;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & 0x2u;
    int take_branch_158 = gpr[4] == 0u;
    gpr[5] = 0x00010000u;
    if (take_branch_158) {
        goto block_273;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08862a84u;
    gpr[5] = gpr[5] + (46u);
    const uint32_t arguments_161[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_161;
    mhx_floating_registers floating_in_161;
    memcpy(floating_in_161.fpr, fpr, sizeof fpr);
    floating_in_161.condition = condition;
    mhx_floating_return floating_out_161;
    environment->call(memory->context, 0x08804544u, 0x08862a84u, sp, arguments_161, &floating_in_161, &returned_161, &floating_out_161);
    memcpy(fpr, floating_out_161.fpr, sizeof floating_out_161.fpr);
    condition = floating_out_161.condition;
    gpr[1] = returned_161.at;
    gpr[2] = returned_161.v0;
    gpr[3] = returned_161.v1;
    gpr[4] = returned_161.a0;
    gpr[5] = returned_161.a1;
    gpr[6] = returned_161.a2;
    gpr[7] = returned_161.a3;
    gpr[8] = returned_161.t0;
    gpr[9] = returned_161.t1;
    gpr[10] = returned_161.t2;
    gpr[11] = returned_161.t3;
    gpr[12] = returned_161.t4;
    gpr[13] = returned_161.t5;
    gpr[14] = returned_161.t6;
    gpr[15] = returned_161.t7;
    gpr[24] = returned_161.t8;
    gpr[25] = returned_161.t9;
    gpr[6] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = gpr[16] + (44u);
    gpr[31] = 0x08862a94u;
    gpr[4] = 0u | 0xa1u;
    const uint32_t arguments_165[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_165;
    mhx_floating_registers floating_in_165;
    memcpy(floating_in_165.fpr, fpr, sizeof fpr);
    floating_in_165.condition = condition;
    mhx_floating_return floating_out_165;
    environment->call(memory->context, 0x0894dd34u, 0x08862a94u, sp, arguments_165, &floating_in_165, &returned_165, &floating_out_165);
    memcpy(fpr, floating_out_165.fpr, sizeof floating_out_165.fpr);
    condition = floating_out_165.condition;
    gpr[1] = returned_165.at;
    gpr[2] = returned_165.v0;
    gpr[3] = returned_165.v1;
    gpr[4] = returned_165.a0;
    gpr[5] = returned_165.a1;
    gpr[6] = returned_165.a2;
    gpr[7] = returned_165.a3;
    gpr[8] = returned_165.t0;
    gpr[9] = returned_165.t1;
    gpr[10] = returned_165.t2;
    gpr[11] = returned_165.t3;
    gpr[12] = returned_165.t4;
    gpr[13] = returned_165.t5;
    gpr[14] = returned_165.t6;
    gpr[15] = returned_165.t7;
    gpr[24] = returned_165.t8;
    gpr[25] = returned_165.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_273;
    block_171: ;
    gpr[5] = 0x3f800000u;
    fpr[12] = gpr[5];
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_273;
    block_177: ;
    gpr[31] = 0x08862ac4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_177[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_177;
    mhx_floating_registers floating_in_177;
    memcpy(floating_in_177.fpr, fpr, sizeof fpr);
    floating_in_177.condition = condition;
    mhx_floating_return floating_out_177;
    environment->call(memory->context, 0x088040d8u, 0x08862ac4u, sp, arguments_177, &floating_in_177, &returned_177, &floating_out_177);
    memcpy(fpr, floating_out_177.fpr, sizeof floating_out_177.fpr);
    condition = floating_out_177.condition;
    gpr[1] = returned_177.at;
    gpr[2] = returned_177.v0;
    gpr[3] = returned_177.v1;
    gpr[4] = returned_177.a0;
    gpr[5] = returned_177.a1;
    gpr[6] = returned_177.a2;
    gpr[7] = returned_177.a3;
    gpr[8] = returned_177.t0;
    gpr[9] = returned_177.t1;
    gpr[10] = returned_177.t2;
    gpr[11] = returned_177.t3;
    gpr[12] = returned_177.t4;
    gpr[13] = returned_177.t5;
    gpr[14] = returned_177.t6;
    gpr[15] = returned_177.t7;
    gpr[24] = returned_177.t8;
    gpr[25] = returned_177.t9;
    gpr[31] = 0x08862accu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_179[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_179;
    mhx_floating_registers floating_in_179;
    memcpy(floating_in_179.fpr, fpr, sizeof fpr);
    floating_in_179.condition = condition;
    mhx_floating_return floating_out_179;
    environment->call(memory->context, 0x0880e168u, 0x08862accu, sp, arguments_179, &floating_in_179, &returned_179, &floating_out_179);
    memcpy(fpr, floating_out_179.fpr, sizeof floating_out_179.fpr);
    condition = floating_out_179.condition;
    gpr[1] = returned_179.at;
    gpr[2] = returned_179.v0;
    gpr[3] = returned_179.v1;
    gpr[4] = returned_179.a0;
    gpr[5] = returned_179.a1;
    gpr[6] = returned_179.a2;
    gpr[7] = returned_179.a3;
    gpr[8] = returned_179.t0;
    gpr[9] = returned_179.t1;
    gpr[10] = returned_179.t2;
    gpr[11] = returned_179.t3;
    gpr[12] = returned_179.t4;
    gpr[13] = returned_179.t5;
    gpr[14] = returned_179.t6;
    gpr[15] = returned_179.t7;
    gpr[24] = returned_179.t8;
    gpr[25] = returned_179.t9;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & 0x2u;
    int take_branch_183 = gpr[4] == 0u;
    if (take_branch_183) {
        goto block_273;
    }
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[14] = 0u;
    gpr[6] = 0x40c00000u;
    fpr[15] = fpr[14];
    gpr[4] = gpr[4] | 0x1u;
    fpr[12] = gpr[6];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    fpr[16] = fpr[14];
    gpr[6] = 0x41a00000u;
    fpr[17] = fpr[14];
    gpr[5] = gpr[16] + (708u);
    fpr[13] = gpr[6];
    gpr[31] = 0x08862b14u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_197[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_197;
    mhx_floating_registers floating_in_197;
    memcpy(floating_in_197.fpr, fpr, sizeof fpr);
    floating_in_197.condition = condition;
    mhx_floating_return floating_out_197;
    environment->call(memory->context, 0x0880dbfcu, 0x08862b14u, sp, arguments_197, &floating_in_197, &returned_197, &floating_out_197);
    memcpy(fpr, floating_out_197.fpr, sizeof floating_out_197.fpr);
    condition = floating_out_197.condition;
    gpr[1] = returned_197.at;
    gpr[2] = returned_197.v0;
    gpr[3] = returned_197.v1;
    gpr[4] = returned_197.a0;
    gpr[5] = returned_197.a1;
    gpr[6] = returned_197.a2;
    gpr[7] = returned_197.a3;
    gpr[8] = returned_197.t0;
    gpr[9] = returned_197.t1;
    gpr[10] = returned_197.t2;
    gpr[11] = returned_197.t3;
    gpr[12] = returned_197.t4;
    gpr[13] = returned_197.t5;
    gpr[14] = returned_197.t6;
    gpr[15] = returned_197.t7;
    gpr[24] = returned_197.t8;
    gpr[25] = returned_197.t9;
    gpr[5] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = gpr[5] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[5] & 0xffu);
    gpr[5] = 0u | 0xfu;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x08862b34u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_205[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_205;
    mhx_floating_registers floating_in_205;
    memcpy(floating_in_205.fpr, fpr, sizeof fpr);
    floating_in_205.condition = condition;
    mhx_floating_return floating_out_205;
    environment->call(memory->context, 0x0880701cu, 0x08862b34u, sp, arguments_205, &floating_in_205, &returned_205, &floating_out_205);
    memcpy(fpr, floating_out_205.fpr, sizeof floating_out_205.fpr);
    condition = floating_out_205.condition;
    gpr[1] = returned_205.at;
    gpr[2] = returned_205.v0;
    gpr[3] = returned_205.v1;
    gpr[4] = returned_205.a0;
    gpr[5] = returned_205.a1;
    gpr[6] = returned_205.a2;
    gpr[7] = returned_205.a3;
    gpr[8] = returned_205.t0;
    gpr[9] = returned_205.t1;
    gpr[10] = returned_205.t2;
    gpr[11] = returned_205.t3;
    gpr[12] = returned_205.t4;
    gpr[13] = returned_205.t5;
    gpr[14] = returned_205.t6;
    gpr[15] = returned_205.t7;
    gpr[24] = returned_205.t8;
    gpr[25] = returned_205.t9;
    gpr[4] = memory->read(memory->context, gpr[16] + (116u), 4u);
    int take_branch_208 = gpr[4] == 0u;
    if (take_branch_208) {
        gpr[6] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
        goto block_216;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (8u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (124u), 4u);
    int take_branch_212 = gpr[5] != gpr[6];
    gpr[5] = 0u | 0x2u;
    if (take_branch_212) {
        goto block_215;
    }
    memory->write(memory->context, gpr[4] + 0x24u, 1u, gpr[5] & 0xffu);
    block_215: ;
    gpr[6] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    block_216: ;
    gpr[5] = gpr[16] + (44u);
    gpr[31] = 0x08862b64u;
    gpr[4] = 0u | 0xa1u;
    const uint32_t arguments_217[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_217;
    mhx_floating_registers floating_in_217;
    memcpy(floating_in_217.fpr, fpr, sizeof fpr);
    floating_in_217.condition = condition;
    mhx_floating_return floating_out_217;
    environment->call(memory->context, 0x0894dd34u, 0x08862b64u, sp, arguments_217, &floating_in_217, &returned_217, &floating_out_217);
    memcpy(fpr, floating_out_217.fpr, sizeof floating_out_217.fpr);
    condition = floating_out_217.condition;
    gpr[1] = returned_217.at;
    gpr[2] = returned_217.v0;
    gpr[3] = returned_217.v1;
    gpr[4] = returned_217.a0;
    gpr[5] = returned_217.a1;
    gpr[6] = returned_217.a2;
    gpr[7] = returned_217.a3;
    gpr[8] = returned_217.t0;
    gpr[9] = returned_217.t1;
    gpr[10] = returned_217.t2;
    gpr[11] = returned_217.t3;
    gpr[12] = returned_217.t4;
    gpr[13] = returned_217.t5;
    gpr[14] = returned_217.t6;
    gpr[15] = returned_217.t7;
    gpr[24] = returned_217.t8;
    gpr[25] = returned_217.t9;
    goto block_273;
    block_221: ;
    gpr[6] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    int take_branch_223 = gpr[6] == gpr[5];
    if (take_branch_223) {
        gpr[6] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
        goto block_251;
    }
    fpr[13] = gpr[6];
    gpr[7] = 0u | 0xc000u;
    gpr[6] = 0x089f0000u;
    fpr[13] = mhx_bits32((float)mhx_signed_word(fpr[13]));
    fpr[12] = memory->read(memory->context, gpr[6] + 0xfffff680u, 4u);
    gpr[6] = 0x41f80000u;
    int take_branch_231 = gpr[5] != gpr[7];
    fpr[14] = gpr[6];
    if (take_branch_231) {
        goto block_242;
    }
    gpr[6] = 0x46400000u;
    fpr[15] = gpr[6];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[15]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) / mhx_float32(fpr[14]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[6] = fpr[12];
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[6] & 0xffffu);
    goto block_250;
    block_242: ;
    gpr[6] = 0x46800000u;
    fpr[15] = gpr[6];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[15]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) / mhx_float32(fpr[14]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[6] = fpr[12];
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[6] & 0xffffu);
    block_250: ;
    gpr[6] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    block_251: ;
    int take_branch_251 = gpr[6] == 0u;
    gpr[4] = gpr[4] + (1u);
    if (take_branch_251) {
        goto block_273;
    }
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[5] & 0xffffu);
    goto block_273;
    block_256: ;
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x08862c0cu;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_259[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_259;
    mhx_floating_registers floating_in_259;
    memcpy(floating_in_259.fpr, fpr, sizeof fpr);
    floating_in_259.condition = condition;
    mhx_floating_return floating_out_259;
    environment->call(memory->context, 0x0880701cu, 0x08862c0cu, sp, arguments_259, &floating_in_259, &returned_259, &floating_out_259);
    memcpy(fpr, floating_out_259.fpr, sizeof floating_out_259.fpr);
    condition = floating_out_259.condition;
    gpr[1] = returned_259.at;
    gpr[2] = returned_259.v0;
    gpr[3] = returned_259.v1;
    gpr[4] = returned_259.a0;
    gpr[5] = returned_259.a1;
    gpr[6] = returned_259.a2;
    gpr[7] = returned_259.a3;
    gpr[8] = returned_259.t0;
    gpr[9] = returned_259.t1;
    gpr[10] = returned_259.t2;
    gpr[11] = returned_259.t3;
    gpr[12] = returned_259.t4;
    gpr[13] = returned_259.t5;
    gpr[14] = returned_259.t6;
    gpr[15] = returned_259.t7;
    gpr[24] = returned_259.t8;
    gpr[25] = returned_259.t9;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = 0u - 2u;
    gpr[4] = gpr[4] & gpr[5];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = 0u - 5u;
    gpr[4] = gpr[4] & gpr[5];
    gpr[5] = 0u | 0x4u;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    block_273: ;
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0888fa78(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, fpr[20]);
    memory->write(memory->context, sp + 24u, 4u, gpr[17]);
    memory->write(memory->context, sp + 28u, 4u, gpr[18]);
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    int take_branch_8 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    if (take_branch_8) {
        goto block_34;
    }
    int take_branch_10 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    gpr[4] = 0u | 0xau;
    if (take_branch_10) {
        goto block_168;
    }
    gpr[5] = 0u | 0x100u;
    memory->write(memory->context, gpr[16] + 0xe4u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0xdeu, 2u, gpr[5] & 0xffffu);
    gpr[17] = 0u | 0x1u;
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x23u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x0888faccu;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_19[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_19;
    mhx_floating_registers floating_in_19;
    memcpy(floating_in_19.fpr, fpr, sizeof fpr);
    floating_in_19.condition = condition;
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x0880701cu, 0x0888faccu, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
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
    gpr[31] = 0x0888fad4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_21[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_21;
    mhx_floating_registers floating_in_21;
    memcpy(floating_in_21.fpr, fpr, sizeof fpr);
    floating_in_21.condition = condition;
    mhx_floating_return floating_out_21;
    environment->call(memory->context, 0x088058acu, 0x0888fad4u, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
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
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[2] & 0xffffu);
    fpr[12] = 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = 0xbe190000u;
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[4] & 0xffffu);
    gpr[4] = gpr[5] | 0x999au;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[17] & 0xffu);
    goto block_168;
    block_34: ;
    int take_branch_34 = gpr[5] != 0u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_34) {
        goto block_40;
    }
    int take_branch_36 = gpr[4] != 0u;
    if (take_branch_36) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
        goto block_65;
    }
    goto block_168;
    block_40: ;
    gpr[31] = 0x0888fb20u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_40[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_40;
    mhx_floating_registers floating_in_40;
    memcpy(floating_in_40.fpr, fpr, sizeof fpr);
    floating_in_40.condition = condition;
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x088041b4u, 0x0888fb20u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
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
    gpr[31] = 0x0888fb28u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_42[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_42;
    mhx_floating_registers floating_in_42;
    memcpy(floating_in_42.fpr, fpr, sizeof fpr);
    floating_in_42.condition = condition;
    mhx_floating_return floating_out_42;
    environment->call(memory->context, 0x0880e1d0u, 0x0888fb28u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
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
    gpr[4] = 0u | 0xau;
    if (take_branch_46) {
        goto block_168;
    }
    memory->write(memory->context, gpr[16] + 0xe4u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x24u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x0888fb50u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_52[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_52;
    mhx_floating_registers floating_in_52;
    memcpy(floating_in_52.fpr, fpr, sizeof fpr);
    floating_in_52.condition = condition;
    mhx_floating_return floating_out_52;
    environment->call(memory->context, 0x0880701cu, 0x0888fb50u, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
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
    gpr[5] = 0x00030000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0888fb60u;
    gpr[5] = gpr[5] + (131u);
    const uint32_t arguments_56[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_56;
    mhx_floating_registers floating_in_56;
    memcpy(floating_in_56.fpr, fpr, sizeof fpr);
    floating_in_56.condition = condition;
    mhx_floating_return floating_out_56;
    environment->call(memory->context, 0x08804544u, 0x0888fb60u, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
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
    gpr[6] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = gpr[16] + (44u);
    gpr[31] = 0x0888fb70u;
    gpr[4] = 0u | 0x31u;
    const uint32_t arguments_60[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_60;
    mhx_floating_registers floating_in_60;
    memcpy(floating_in_60.fpr, fpr, sizeof fpr);
    floating_in_60.condition = condition;
    mhx_floating_return floating_out_60;
    environment->call(memory->context, 0x0894dd34u, 0x0888fb70u, sp, arguments_60, &floating_in_60, &returned_60, &floating_out_60);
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
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_168;
    block_65: ;
    int take_branch_65 = gpr[4] == 0u;
    if (take_branch_65) {
        goto block_168;
    }
    gpr[31] = 0x0888fb8cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_67[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_67;
    mhx_floating_registers floating_in_67;
    memcpy(floating_in_67.fpr, fpr, sizeof fpr);
    floating_in_67.condition = condition;
    mhx_floating_return floating_out_67;
    environment->call(memory->context, 0x0888df5cu, 0x0888fb8cu, sp, arguments_67, &floating_in_67, &returned_67, &floating_out_67);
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
    gpr[17] = 0x08a20000u;
    gpr[5] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    gpr[4] = gpr[16] + (44u);
    gpr[31] = 0x0888fba0u;
    gpr[5] = gpr[5] + (44u);
    const uint32_t arguments_72[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_72;
    mhx_floating_registers floating_in_72;
    memcpy(floating_in_72.fpr, fpr, sizeof fpr);
    floating_in_72.condition = condition;
    mhx_floating_return floating_out_72;
    environment->call(memory->context, 0x08926248u, 0x0888fba0u, sp, arguments_72, &floating_in_72, &returned_72, &floating_out_72);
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
    fpr[20] = fpr[0];
    gpr[31] = 0x0888fbacu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_75[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_75;
    mhx_floating_registers floating_in_75;
    memcpy(floating_in_75.fpr, fpr, sizeof fpr);
    floating_in_75.condition = condition;
    mhx_floating_return floating_out_75;
    environment->call(memory->context, 0x0888e1acu, 0x0888fbacu, sp, arguments_75, &floating_in_75, &returned_75, &floating_out_75);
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
    int take_branch_77 = gpr[2] != 0u;
    gpr[4] = 0x08a20000u;
    if (take_branch_77) {
        goto block_93;
    }
    gpr[4] = 0x42200000u;
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[20]) < mhx_float32(fpr[12]);
    int take_branch_83 = condition == 0u;
    gpr[4] = 0x08a20000u;
    if (take_branch_83) {
        goto block_93;
    }
    gpr[4] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    gpr[4] = (memory->read(memory->context, gpr[4] + (788u), 2u) & 0xffffu);
    int take_branch_87 = gpr[4] == 0u;
    gpr[4] = 0x08a20000u;
    if (take_branch_87) {
        goto block_93;
    }
    gpr[4] = 0u | 0x7u;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    goto block_168;
    block_93: ;
    gpr[18] = gpr[4] + (30784u);
    gpr[18] = gpr[18] + (56u);
    gpr[31] = 0x0888fbfcu;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_95[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_95;
    mhx_floating_registers floating_in_95;
    memcpy(floating_in_95.fpr, fpr, sizeof fpr);
    floating_in_95.condition = condition;
    mhx_floating_return floating_out_95;
    environment->call(memory->context, 0x08922efcu, 0x0888fbfcu, sp, arguments_95, &floating_in_95, &returned_95, &floating_out_95);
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
    gpr[4] = gpr[2] & 0x1u;
    int take_branch_98 = gpr[4] == 0u;
    gpr[4] = 0x42700000u;
    if (take_branch_98) {
        goto block_141;
    }
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[20]) <= mhx_float32(fpr[12]);
    int take_branch_103 = condition != 0u;
    if (take_branch_103) {
        goto block_141;
    }
    gpr[4] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    gpr[4] = (memory->read(memory->context, gpr[4] + (788u), 2u) & 0xffffu);
    int take_branch_107 = gpr[4] == 0u;
    if (take_branch_107) {
        goto block_141;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = 0u | 0x4000u;
    int take_branch_111 = gpr[4] != gpr[5];
    if (take_branch_111) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
        goto block_124;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0xa0u, 4u);
    gpr[31] = 0x0888fc4cu;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    const uint32_t arguments_115[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_115;
    mhx_floating_registers floating_in_115;
    memcpy(floating_in_115.fpr, fpr, sizeof fpr);
    floating_in_115.condition = condition;
    mhx_floating_return floating_out_115;
    environment->call(memory->context, 0x08996708u, 0x0888fc4cu, sp, arguments_115, &floating_in_115, &returned_115, &floating_out_115);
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
    gpr[4] = 0x41200000u;
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[0]) < mhx_float32(fpr[12]);
    int take_branch_121 = condition != 0u;
    gpr[4] = 0u | 0x8u;
    if (take_branch_121) {
        goto block_138;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    block_124: ;
    gpr[5] = 0u | 0xc000u;
    int take_branch_125 = gpr[4] != gpr[5];
    if (take_branch_125) {
        goto block_141;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0xa4u, 4u);
    gpr[31] = 0x0888fc84u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    const uint32_t arguments_129[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_129;
    mhx_floating_registers floating_in_129;
    memcpy(floating_in_129.fpr, fpr, sizeof fpr);
    floating_in_129.condition = condition;
    mhx_floating_return floating_out_129;
    environment->call(memory->context, 0x08996708u, 0x0888fc84u, sp, arguments_129, &floating_in_129, &returned_129, &floating_out_129);
    memcpy(fpr, floating_out_129.fpr, sizeof floating_out_129.fpr);
    condition = floating_out_129.condition;
    gpr[1] = returned_129.at;
    gpr[2] = returned_129.v0;
    gpr[3] = returned_129.v1;
    gpr[4] = returned_129.a0;
    gpr[5] = returned_129.a1;
    gpr[6] = returned_129.a2;
    gpr[7] = returned_129.a3;
    gpr[8] = returned_129.t0;
    gpr[9] = returned_129.t1;
    gpr[10] = returned_129.t2;
    gpr[11] = returned_129.t3;
    gpr[12] = returned_129.t4;
    gpr[13] = returned_129.t5;
    gpr[14] = returned_129.t6;
    gpr[15] = returned_129.t7;
    gpr[24] = returned_129.t8;
    gpr[25] = returned_129.t9;
    gpr[4] = 0x41200000u;
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[0]) < mhx_float32(fpr[12]);
    int take_branch_135 = condition == 0u;
    if (take_branch_135) {
        goto block_141;
    }
    gpr[4] = 0u | 0x8u;
    block_138: ;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    goto block_168;
    block_141: ;
    gpr[31] = 0x0888fcb4u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_141[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_141;
    mhx_floating_registers floating_in_141;
    memcpy(floating_in_141.fpr, fpr, sizeof fpr);
    floating_in_141.condition = condition;
    mhx_floating_return floating_out_141;
    environment->call(memory->context, 0x08922efcu, 0x0888fcb4u, sp, arguments_141, &floating_in_141, &returned_141, &floating_out_141);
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
    gpr[4] = gpr[2] & 0x1u;
    int take_branch_144 = gpr[4] == 0u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_144) {
        goto block_166;
    }
    gpr[4] = 0x42700000u;
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[20]) <= mhx_float32(fpr[12]);
    int take_branch_150 = condition != 0u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_150) {
        goto block_166;
    }
    gpr[17] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    gpr[4] = (memory->read(memory->context, gpr[17] + (788u), 2u) & 0xffffu);
    int take_branch_154 = gpr[4] == 0u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_154) {
        goto block_166;
    }
    fpr[12] = memory->read(memory->context, gpr[17] + 0x30u, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0xacu, 4u);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_160 = condition == 0u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_160) {
        goto block_166;
    }
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    goto block_168;
    block_166: ;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    block_168: ;
    fpr[20] = memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088219a0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
        [31] = in->base.ra,
    };
    uint32_t visits_19 = 0u;
    uint32_t visits_57 = 0u;
    memory->write(memory->context, sp + 48u, 4u, gpr[20]);
    gpr[20] = 0x08a30000u;
    gpr[20] = gpr[20] + (11952u);
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    memory->write(memory->context, sp + 40u, 4u, gpr[18]);
    memory->write(memory->context, sp + 44u, 4u, gpr[19]);
    memory->write(memory->context, sp + 52u, 4u, gpr[31]);
    gpr[31] = 0x088219ccu;
    gpr[4] = gpr[20] | 0u;
    const uint32_t arguments_9[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08821fb4u, 0x088219ccu, sp, arguments_9, &returned_9);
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
    gpr[19] = 0x08a30000u;
    gpr[16] = 0x08a30000u;
    gpr[18] = 0x08a30000u;
    gpr[17] = 0x08a20000u;
    gpr[19] = gpr[19] - 19504u;
    gpr[16] = gpr[16] + (9384u);
    gpr[18] = gpr[18] + (9056u);
    gpr[17] = gpr[17] + (30784u);
    block_19: ;
    if (++visits_19 > 32u) abort();
    gpr[31] = 0x088219f4u;
    gpr[4] = gpr[20] | 0u;
    const uint32_t arguments_19[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x08822000u, 0x088219f4u, sp, arguments_19, &returned_19);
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
    gpr[4] = memory->read(memory->context, gpr[19] + (44u), 4u);
    int take_branch_22 = gpr[4] == 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_22) {
        goto block_86;
    }
    gpr[9] = 0u | 0xfffdu;
    gpr[4] = gpr[18] | 0u;
    gpr[5] = 0u | 0x1eu;
    gpr[6] = 0u | 0u;
    gpr[7] = 0u | 0u;
    gpr[31] = 0x08821a1cu;
    gpr[8] = 0u | 0u;
    const uint32_t arguments_29[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_29;
    environment->call(memory->context, 0x08921b40u, 0x08821a1cu, sp, arguments_29, &returned_29);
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
    gpr[4] = 0x089f0000u;
    gpr[20] = gpr[4] + (8928u);
    gpr[4] = gpr[20] | 0u;
    gpr[5] = 0u | 0x11u;
    gpr[6] = 0u | 0x1eu;
    gpr[31] = 0x08821a38u;
    gpr[7] = 0u - 1u;
    const uint32_t arguments_36[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_36;
    environment->call(memory->context, 0x08916a9cu, 0x08821a38u, sp, arguments_36, &returned_36);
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
    gpr[4] = gpr[20] | 0u;
    gpr[5] = 0u | 0x11u;
    gpr[31] = 0x08821a48u;
    gpr[6] = 0u | 0x1eu;
    const uint32_t arguments_40[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_40;
    environment->call(memory->context, 0x08916d44u, 0x08821a48u, sp, arguments_40, &returned_40);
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
    gpr[4] = gpr[20] | 0u;
    gpr[5] = 0u | 0x1u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x08821a5cu;
    gpr[7] = 0u | 0x1eu;
    const uint32_t arguments_45[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_45;
    environment->call(memory->context, 0x0891740cu, 0x08821a5cu, sp, arguments_45, &returned_45);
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
    gpr[4] = gpr[20] | 0u;
    gpr[5] = 0u | 0x1u;
    gpr[6] = 0u | 0x2u;
    gpr[31] = 0x08821a70u;
    gpr[7] = 0u | 0x1eu;
    const uint32_t arguments_50[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_50;
    environment->call(memory->context, 0x0891740cu, 0x08821a70u, sp, arguments_50, &returned_50);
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
    gpr[4] = gpr[20] | 0u;
    gpr[5] = 0u | 0x1u;
    gpr[6] = 0u | 0x3u;
    gpr[31] = 0x08821a84u;
    gpr[7] = 0u | 0x1eu;
    const uint32_t arguments_55[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_55;
    environment->call(memory->context, 0x0891740cu, 0x08821a84u, sp, arguments_55, &returned_55);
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
    if (++visits_57 > 32u) abort();
    gpr[31] = 0x08821a8cu;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_57[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_57;
    environment->call(memory->context, 0x08921ad8u, 0x08821a8cu, sp, arguments_57, &returned_57);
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
    if (take_branch_59) {
        goto block_68;
    }
    gpr[31] = 0x08821a9cu;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_61[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_61;
    environment->call(memory->context, 0x08820a34u, 0x08821a9cu, sp, arguments_61, &returned_61);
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
    gpr[31] = 0x08821aa8u;
    gpr[5] = 0u | 0x1u;
    const uint32_t arguments_64[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_64;
    environment->call(memory->context, 0x089226a4u, 0x08821aa8u, sp, arguments_64, &returned_64);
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
    goto block_57;
    block_68: ;
    gpr[31] = 0x08821ab8u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_68[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_68;
    environment->call(memory->context, 0x08921d44u, 0x08821ab8u, sp, arguments_68, &returned_68);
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
    memory->write(memory->context, gpr[19] + 0x2cu, 4u, 0u);
    memory->write(memory->context, gpr[17] + 0x10u, 1u, 0u & 0xffu);
    gpr[31] = 0x08821ac8u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_72[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_72;
    environment->call(memory->context, 0x08820bccu, 0x08821ac8u, sp, arguments_72, &returned_72);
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
    gpr[5] = 0x08830000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08821ad8u;
    gpr[5] = gpr[5] - 3288u;
    const uint32_t arguments_76[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_76;
    environment->call(memory->context, 0x08922670u, 0x08821ad8u, sp, arguments_76, &returned_76);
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
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    return gpr[2];
    block_86: ;
    gpr[31] = 0x08821b00u;
    gpr[5] = 0u | 0x1u;
    const uint32_t arguments_86[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_86;
    environment->call(memory->context, 0x089226a4u, 0x08821b00u, sp, arguments_86, &returned_86);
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
    goto block_19;
}

uint32_t mhx_088cac1c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[5] = gpr[4] < 0x00000011u;
    int take_branch_6 = gpr[5] == 0u;
    if (take_branch_6) {
        goto block_249;
    }
    gpr[4] = gpr[4] << 2u;
    gpr[1] = 0x089a0000u;
    gpr[1] = gpr[1] + gpr[4];
    gpr[1] = memory->read(memory->context, gpr[1] + (31120u), 4u);
    uint32_t switch_target_12 = gpr[1];
    switch (switch_target_12) {
    case 0x088cac54u: goto block_14;
    case 0x088cacbcu: goto block_40;
    case 0x088cad78u: goto block_87;
    case 0x088cadf0u: goto block_117;
    case 0x088cae2cu: goto block_132;
    case 0x088caea4u: goto block_162;
    case 0x088caf34u: goto block_198;
    case 0x088caf8cu: goto block_220;
    case 0x088cb000u: goto block_249;
    default: abort();
    }
    block_14: ;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_22 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_22) {
        goto block_29;
    }
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[13]));
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_36;
    block_29: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_36: ;
    int take_branch_36 = gpr[4] == 0u;
    gpr[4] = 0u | 0xau;
    if (take_branch_36) {
        goto block_249;
    }
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_249;
    block_40: ;
    gpr[5] = 0x00030000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088cacccu;
    gpr[5] = gpr[5] + (162u);
    const uint32_t arguments_42[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_42;
    mhx_floating_registers floating_in_42;
    memcpy(floating_in_42.fpr, fpr, sizeof fpr);
    floating_in_42.condition = condition;
    mhx_floating_return floating_out_42;
    environment->call(memory->context, 0x08804544u, 0x088cacccu, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[31] = 0x088cacd8u;
    gpr[5] = 0u | 0x2u;
    const uint32_t arguments_45[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_45;
    mhx_floating_registers floating_in_45;
    memcpy(floating_in_45.fpr, fpr, sizeof fpr);
    floating_in_45.condition = condition;
    mhx_floating_return floating_out_45;
    environment->call(memory->context, 0x08960420u, 0x088cacd8u, sp, arguments_45, &floating_in_45, &returned_45, &floating_out_45);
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
    gpr[31] = 0x088cad08u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_57[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_57;
    mhx_floating_registers floating_in_57;
    memcpy(floating_in_57.fpr, fpr, sizeof fpr);
    floating_in_57.condition = condition;
    mhx_floating_return floating_out_57;
    environment->call(memory->context, 0x08804544u, 0x088cad08u, sp, arguments_57, &floating_in_57, &returned_57, &floating_out_57);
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
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088cad14u;
    gpr[5] = 0u | 0xau;
    const uint32_t arguments_60[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_60;
    mhx_floating_registers floating_in_60;
    memcpy(floating_in_60.fpr, fpr, sizeof fpr);
    floating_in_60.condition = condition;
    mhx_floating_return floating_out_60;
    environment->call(memory->context, 0x088c76a8u, 0x088cad14u, sp, arguments_60, &floating_in_60, &returned_60, &floating_out_60);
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
    gpr[6] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = gpr[16] + (44u);
    gpr[31] = 0x088cad24u;
    gpr[4] = 0u | 0x54u;
    const uint32_t arguments_64[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_64;
    mhx_floating_registers floating_in_64;
    memcpy(floating_in_64.fpr, fpr, sizeof fpr);
    floating_in_64.condition = condition;
    mhx_floating_return floating_out_64;
    environment->call(memory->context, 0x0894dd34u, 0x088cad24u, sp, arguments_64, &floating_in_64, &returned_64, &floating_out_64);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (168u), 4u);
    int take_branch_67 = gpr[4] == 0u;
    if (take_branch_67) {
        gpr[4] = 0u | 0xcu;
        goto block_85;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (172u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_71 = gpr[5] != gpr[6];
    if (take_branch_71) {
        gpr[4] = 0u | 0xcu;
        goto block_85;
    }
    gpr[4] = (memory->read(memory->context, gpr[4] + (131u), 1u) & 0xffu);
    int take_branch_74 = gpr[4] == 0u;
    gpr[4] = 0u | 0xcu;
    if (take_branch_74) {
        goto block_85;
    }
    gpr[31] = 0x088cad54u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_76[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_76;
    mhx_floating_registers floating_in_76;
    memcpy(floating_in_76.fpr, fpr, sizeof fpr);
    floating_in_76.condition = condition;
    mhx_floating_return floating_out_76;
    environment->call(memory->context, 0x088c77c8u, 0x088cad54u, sp, arguments_76, &floating_in_76, &returned_76, &floating_out_76);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[5] = 0x41200000u;
    fpr[12] = gpr[5];
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_249;
    block_85: ;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_249;
    block_87: ;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_95 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_95) {
        goto block_102;
    }
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[13]));
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_109;
    block_102: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_109: ;
    int take_branch_109 = gpr[4] == 0u;
    if (take_branch_109) {
        goto block_249;
    }
    gpr[31] = 0x088cade0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_111[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_111;
    mhx_floating_registers floating_in_111;
    memcpy(floating_in_111.fpr, fpr, sizeof fpr);
    floating_in_111.condition = condition;
    mhx_floating_return floating_out_111;
    environment->call(memory->context, 0x088c77c8u, 0x088cade0u, sp, arguments_111, &floating_in_111, &returned_111, &floating_out_111);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_249;
    block_117: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x48u, 4u);
    fpr[13] = 0u;
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[13]);
    int take_branch_121 = condition == 0u;
    if (take_branch_121) {
        goto block_249;
    }
    gpr[31] = 0x088cae10u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_123[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_123;
    mhx_floating_registers floating_in_123;
    memcpy(floating_in_123.fpr, fpr, sizeof fpr);
    floating_in_123.condition = condition;
    mhx_floating_return floating_out_123;
    environment->call(memory->context, 0x088c77c8u, 0x088cae10u, sp, arguments_123, &floating_in_123, &returned_123, &floating_out_123);
    memcpy(fpr, floating_out_123.fpr, sizeof floating_out_123.fpr);
    condition = floating_out_123.condition;
    gpr[1] = returned_123.at;
    gpr[2] = returned_123.v0;
    gpr[3] = returned_123.v1;
    gpr[4] = returned_123.a0;
    gpr[5] = returned_123.a1;
    gpr[6] = returned_123.a2;
    gpr[7] = returned_123.a3;
    gpr[8] = returned_123.t0;
    gpr[9] = returned_123.t1;
    gpr[10] = returned_123.t2;
    gpr[11] = returned_123.t3;
    gpr[12] = returned_123.t4;
    gpr[13] = returned_123.t5;
    gpr[14] = returned_123.t6;
    gpr[15] = returned_123.t7;
    gpr[24] = returned_123.t8;
    gpr[25] = returned_123.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[5] = 0x41200000u;
    fpr[12] = gpr[5];
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_249;
    block_132: ;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_140 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_140) {
        goto block_147;
    }
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[13]));
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_154;
    block_147: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_154: ;
    int take_branch_154 = gpr[4] == 0u;
    if (take_branch_154) {
        goto block_249;
    }
    gpr[31] = 0x088cae94u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_156[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_156;
    mhx_floating_registers floating_in_156;
    memcpy(floating_in_156.fpr, fpr, sizeof fpr);
    floating_in_156.condition = condition;
    mhx_floating_return floating_out_156;
    environment->call(memory->context, 0x088c77c8u, 0x088cae94u, sp, arguments_156, &floating_in_156, &returned_156, &floating_out_156);
    memcpy(fpr, floating_out_156.fpr, sizeof floating_out_156.fpr);
    condition = floating_out_156.condition;
    gpr[1] = returned_156.at;
    gpr[2] = returned_156.v0;
    gpr[3] = returned_156.v1;
    gpr[4] = returned_156.a0;
    gpr[5] = returned_156.a1;
    gpr[6] = returned_156.a2;
    gpr[7] = returned_156.a3;
    gpr[8] = returned_156.t0;
    gpr[9] = returned_156.t1;
    gpr[10] = returned_156.t2;
    gpr[11] = returned_156.t3;
    gpr[12] = returned_156.t4;
    gpr[13] = returned_156.t5;
    gpr[14] = returned_156.t6;
    gpr[15] = returned_156.t7;
    gpr[24] = returned_156.t8;
    gpr[25] = returned_156.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_249;
    block_162: ;
    gpr[31] = 0x088caeacu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_162[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_162;
    mhx_floating_registers floating_in_162;
    memcpy(floating_in_162.fpr, fpr, sizeof fpr);
    floating_in_162.condition = condition;
    mhx_floating_return floating_out_162;
    environment->call(memory->context, 0x0880e1d0u, 0x088caeacu, sp, arguments_162, &floating_in_162, &returned_162, &floating_out_162);
    memcpy(fpr, floating_out_162.fpr, sizeof floating_out_162.fpr);
    condition = floating_out_162.condition;
    gpr[1] = returned_162.at;
    gpr[2] = returned_162.v0;
    gpr[3] = returned_162.v1;
    gpr[4] = returned_162.a0;
    gpr[5] = returned_162.a1;
    gpr[6] = returned_162.a2;
    gpr[7] = returned_162.a3;
    gpr[8] = returned_162.t0;
    gpr[9] = returned_162.t1;
    gpr[10] = returned_162.t2;
    gpr[11] = returned_162.t3;
    gpr[12] = returned_162.t4;
    gpr[13] = returned_162.t5;
    gpr[14] = returned_162.t6;
    gpr[15] = returned_162.t7;
    gpr[24] = returned_162.t8;
    gpr[25] = returned_162.t9;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & 0x2u;
    int take_branch_166 = gpr[4] == 0u;
    if (take_branch_166) {
        goto block_249;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (168u), 4u);
    int take_branch_169 = gpr[4] == 0u;
    if (take_branch_169) {
        gpr[4] = gpr[16] | 0u;
        goto block_181;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (172u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_173 = gpr[5] != gpr[6];
    if (take_branch_173) {
        gpr[4] = gpr[16] | 0u;
        goto block_181;
    }
    gpr[4] = (memory->read(memory->context, gpr[4] + (131u), 1u) & 0xffu);
    int take_branch_176 = gpr[4] == 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_176) {
        goto block_181;
    }
    gpr[31] = 0x088caeecu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_178[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_178;
    mhx_floating_registers floating_in_178;
    memcpy(floating_in_178.fpr, fpr, sizeof fpr);
    floating_in_178.condition = condition;
    mhx_floating_return floating_out_178;
    environment->call(memory->context, 0x088c77c8u, 0x088caeecu, sp, arguments_178, &floating_in_178, &returned_178, &floating_out_178);
    memcpy(fpr, floating_out_178.fpr, sizeof floating_out_178.fpr);
    condition = floating_out_178.condition;
    gpr[1] = returned_178.at;
    gpr[2] = returned_178.v0;
    gpr[3] = returned_178.v1;
    gpr[4] = returned_178.a0;
    gpr[5] = returned_178.a1;
    gpr[6] = returned_178.a2;
    gpr[7] = returned_178.a3;
    gpr[8] = returned_178.t0;
    gpr[9] = returned_178.t1;
    gpr[10] = returned_178.t2;
    gpr[11] = returned_178.t3;
    gpr[12] = returned_178.t4;
    gpr[13] = returned_178.t5;
    gpr[14] = returned_178.t6;
    gpr[15] = returned_178.t7;
    gpr[24] = returned_178.t8;
    gpr[25] = returned_178.t9;
    gpr[4] = gpr[16] | 0u;
    block_181: ;
    gpr[31] = 0x088caef8u;
    gpr[5] = 0u | 0xcu;
    const uint32_t arguments_181[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_181;
    mhx_floating_registers floating_in_181;
    memcpy(floating_in_181.fpr, fpr, sizeof fpr);
    floating_in_181.condition = condition;
    mhx_floating_return floating_out_181;
    environment->call(memory->context, 0x088c76a8u, 0x088caef8u, sp, arguments_181, &floating_in_181, &returned_181, &floating_out_181);
    memcpy(fpr, floating_out_181.fpr, sizeof floating_out_181.fpr);
    condition = floating_out_181.condition;
    gpr[1] = returned_181.at;
    gpr[2] = returned_181.v0;
    gpr[3] = returned_181.v1;
    gpr[4] = returned_181.a0;
    gpr[5] = returned_181.a1;
    gpr[6] = returned_181.a2;
    gpr[7] = returned_181.a3;
    gpr[8] = returned_181.t0;
    gpr[9] = returned_181.t1;
    gpr[10] = returned_181.t2;
    gpr[11] = returned_181.t3;
    gpr[12] = returned_181.t4;
    gpr[13] = returned_181.t5;
    gpr[14] = returned_181.t6;
    gpr[15] = returned_181.t7;
    gpr[24] = returned_181.t8;
    gpr[25] = returned_181.t9;
    gpr[5] = 0x00030000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088caf08u;
    gpr[5] = gpr[5] + (143u);
    const uint32_t arguments_185[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_185;
    mhx_floating_registers floating_in_185;
    memcpy(floating_in_185.fpr, fpr, sizeof fpr);
    floating_in_185.condition = condition;
    mhx_floating_return floating_out_185;
    environment->call(memory->context, 0x08804544u, 0x088caf08u, sp, arguments_185, &floating_in_185, &returned_185, &floating_out_185);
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
    gpr[6] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = gpr[16] + (44u);
    gpr[31] = 0x088caf18u;
    gpr[4] = 0u | 0x54u;
    const uint32_t arguments_189[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_189;
    mhx_floating_registers floating_in_189;
    memcpy(floating_in_189.fpr, fpr, sizeof fpr);
    floating_in_189.condition = condition;
    mhx_floating_return floating_out_189;
    environment->call(memory->context, 0x0894dd34u, 0x088caf18u, sp, arguments_189, &floating_in_189, &returned_189, &floating_out_189);
    memcpy(fpr, floating_out_189.fpr, sizeof floating_out_189.fpr);
    condition = floating_out_189.condition;
    gpr[1] = returned_189.at;
    gpr[2] = returned_189.v0;
    gpr[3] = returned_189.v1;
    gpr[4] = returned_189.a0;
    gpr[5] = returned_189.a1;
    gpr[6] = returned_189.a2;
    gpr[7] = returned_189.a3;
    gpr[8] = returned_189.t0;
    gpr[9] = returned_189.t1;
    gpr[10] = returned_189.t2;
    gpr[11] = returned_189.t3;
    gpr[12] = returned_189.t4;
    gpr[13] = returned_189.t5;
    gpr[14] = returned_189.t6;
    gpr[15] = returned_189.t7;
    gpr[24] = returned_189.t8;
    gpr[25] = returned_189.t9;
    fpr[12] = 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_249;
    block_198: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    int take_branch_199 = gpr[4] == 0u;
    if (take_branch_199) {
        goto block_249;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (788u), 2u) & 0xffffu);
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000008u;
    int take_branch_203 = gpr[4] == 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_203) {
        goto block_211;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088caf5cu;
    gpr[5] = 0u | 0x1u;
    const uint32_t arguments_206[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_206;
    mhx_floating_registers floating_in_206;
    memcpy(floating_in_206.fpr, fpr, sizeof fpr);
    floating_in_206.condition = condition;
    mhx_floating_return floating_out_206;
    environment->call(memory->context, 0x088c76a8u, 0x088caf5cu, sp, arguments_206, &floating_in_206, &returned_206, &floating_out_206);
    memcpy(fpr, floating_out_206.fpr, sizeof floating_out_206.fpr);
    condition = floating_out_206.condition;
    gpr[1] = returned_206.at;
    gpr[2] = returned_206.v0;
    gpr[3] = returned_206.v1;
    gpr[4] = returned_206.a0;
    gpr[5] = returned_206.a1;
    gpr[6] = returned_206.a2;
    gpr[7] = returned_206.a3;
    gpr[8] = returned_206.t0;
    gpr[9] = returned_206.t1;
    gpr[10] = returned_206.t2;
    gpr[11] = returned_206.t3;
    gpr[12] = returned_206.t4;
    gpr[13] = returned_206.t5;
    gpr[14] = returned_206.t6;
    gpr[15] = returned_206.t7;
    gpr[24] = returned_206.t8;
    gpr[25] = returned_206.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    goto block_215;
    block_211: ;
    gpr[31] = 0x088caf70u;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_211[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_211;
    mhx_floating_registers floating_in_211;
    memcpy(floating_in_211.fpr, fpr, sizeof fpr);
    floating_in_211.condition = condition;
    mhx_floating_return floating_out_211;
    environment->call(memory->context, 0x088c76a8u, 0x088caf70u, sp, arguments_211, &floating_in_211, &returned_211, &floating_out_211);
    memcpy(fpr, floating_out_211.fpr, sizeof floating_out_211.fpr);
    condition = floating_out_211.condition;
    gpr[1] = returned_211.at;
    gpr[2] = returned_211.v0;
    gpr[3] = returned_211.v1;
    gpr[4] = returned_211.a0;
    gpr[5] = returned_211.a1;
    gpr[6] = returned_211.a2;
    gpr[7] = returned_211.a3;
    gpr[8] = returned_211.t0;
    gpr[9] = returned_211.t1;
    gpr[10] = returned_211.t2;
    gpr[11] = returned_211.t3;
    gpr[12] = returned_211.t4;
    gpr[13] = returned_211.t5;
    gpr[14] = returned_211.t6;
    gpr[15] = returned_211.t7;
    gpr[24] = returned_211.t8;
    gpr[25] = returned_211.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    block_215: ;
    gpr[5] = 0x42700000u;
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    goto block_249;
    block_220: ;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_228 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_228) {
        goto block_235;
    }
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[13]));
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_242;
    block_235: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = mhx_trunc_word(mhx_float32(fpr[12]));
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_242: ;
    int take_branch_242 = gpr[4] == 0u;
    if (take_branch_242) {
        goto block_249;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[31] = 0x088caff8u;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_245[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_245;
    mhx_floating_registers floating_in_245;
    memcpy(floating_in_245.fpr, fpr, sizeof fpr);
    floating_in_245.condition = condition;
    mhx_floating_return floating_out_245;
    environment->call(memory->context, 0x08960420u, 0x088caff8u, sp, arguments_245, &floating_in_245, &returned_245, &floating_out_245);
    memcpy(fpr, floating_out_245.fpr, sizeof floating_out_245.fpr);
    condition = floating_out_245.condition;
    gpr[1] = returned_245.at;
    gpr[2] = returned_245.v0;
    gpr[3] = returned_245.v1;
    gpr[4] = returned_245.a0;
    gpr[5] = returned_245.a1;
    gpr[6] = returned_245.a2;
    gpr[7] = returned_245.a3;
    gpr[8] = returned_245.t0;
    gpr[9] = returned_245.t1;
    gpr[10] = returned_245.t2;
    gpr[11] = returned_245.t3;
    gpr[12] = returned_245.t4;
    gpr[13] = returned_245.t5;
    gpr[14] = returned_245.t6;
    gpr[15] = returned_245.t7;
    gpr[24] = returned_245.t8;
    gpr[25] = returned_245.t9;
    gpr[31] = 0x088cb000u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_247[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_247;
    mhx_floating_registers floating_in_247;
    memcpy(floating_in_247.fpr, fpr, sizeof fpr);
    floating_in_247.condition = condition;
    mhx_floating_return floating_out_247;
    environment->call(memory->context, 0x088cb528u, 0x088cb000u, sp, arguments_247, &floating_in_247, &returned_247, &floating_out_247);
    memcpy(fpr, floating_out_247.fpr, sizeof floating_out_247.fpr);
    condition = floating_out_247.condition;
    gpr[1] = returned_247.at;
    gpr[2] = returned_247.v0;
    gpr[3] = returned_247.v1;
    gpr[4] = returned_247.a0;
    gpr[5] = returned_247.a1;
    gpr[6] = returned_247.a2;
    gpr[7] = returned_247.a3;
    gpr[8] = returned_247.t0;
    gpr[9] = returned_247.t1;
    gpr[10] = returned_247.t2;
    gpr[11] = returned_247.t3;
    gpr[12] = returned_247.t4;
    gpr[13] = returned_247.t5;
    gpr[14] = returned_247.t6;
    gpr[15] = returned_247.t7;
    gpr[24] = returned_247.t8;
    gpr[25] = returned_247.t9;
    block_249: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}
