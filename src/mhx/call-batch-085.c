#include "cop1_call.h"
#include <stdlib.h>

uint32_t mhx_08805448(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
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
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[5] + 0x0u, 4u);
    gpr[6] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    memory->write(memory->context, sp + 0xcu, 4u, gpr[6]);
    fpr[15] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    gpr[7] = fpr[14];
    fpr[16] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    gpr[6] = fpr[13];
    memory->write(memory->context, sp + 0x10u, 4u, gpr[7]);
    gpr[4] = fpr[15];
    memory->write(memory->context, sp + 0x24u, 4u, gpr[6]);
    fpr[17] = memory->read(memory->context, sp + 0x24u, 4u);
    gpr[6] = fpr[16];
    memory->write(memory->context, sp + 0x14u, 4u, gpr[4]);
    fpr[12] = memory->read(memory->context, gpr[5] + 0x8u, 4u);
    fpr[14] = 0u;
    fpr[13] = memory->read(memory->context, sp + 0xcu, 4u);
    memory->write(memory->context, sp + 0x28u, 4u, gpr[6]);
    gpr[4] = fpr[12];
    fpr[17] = mhx_bits32(mhx_float32(fpr[17]) - mhx_float32(fpr[13]));
    memory->write(memory->context, sp + 0x2cu, 4u, gpr[4]);
    fpr[16] = memory->read(memory->context, sp + 0x28u, 4u);
    fpr[18] = memory->read(memory->context, sp + 0x10u, 4u);
    gpr[4] = 0x46000000u;
    fpr[15] = fpr[17];
    fpr[16] = mhx_bits32(mhx_float32(fpr[16]) - mhx_float32(fpr[18]));
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[15]) < mhx_float32(fpr[14]);
    int take_branch_31 = condition != 0u;
    if (take_branch_31) {
        fpr[15] = fpr[17] ^ 0x80000000u;
        goto block_33;
    }
    block_33: ;
    fpr[13] = fpr[16];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[14]);
    int take_branch_36 = condition != 0u;
    if (take_branch_36) {
        fpr[13] = fpr[16] ^ 0x80000000u;
        goto block_38;
    }
    block_38: ;
    condition = mhx_float32(fpr[15]) == mhx_float32(fpr[14]);
    int take_branch_40 = condition == 0u;
    if (take_branch_40) {
        goto block_48;
    }
    fpr[12] = mhx_bits32(mhx_float32(fpr[14]) * mhx_float32(fpr[12]));
    gpr[5] = 0u | 0x1u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] & 0xffffu;
    goto block_75;
    block_48: ;
    condition = mhx_float32(fpr[13]) == mhx_float32(fpr[14]);
    int take_branch_50 = condition == 0u;
    if (take_branch_50) {
        goto block_58;
    }
    fpr[12] = mhx_bits32(mhx_float32(fpr[14]) * mhx_float32(fpr[12]));
    gpr[5] = 0u | 0x0u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] & 0xffffu;
    goto block_75;
    block_58: ;
    condition = mhx_float32(fpr[15]) <= mhx_float32(fpr[13]);
    int take_branch_60 = condition != 0u;
    if (take_branch_60) {
        goto block_69;
    }
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) / mhx_float32(fpr[15]));
    gpr[5] = 0u | 0x0u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[12]));
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] & 0xffffu;
    goto block_75;
    block_69: ;
    fpr[13] = mhx_bits32(mhx_float32(fpr[15]) / mhx_float32(fpr[13]));
    gpr[5] = 0u | 0x1u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[12]));
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] & 0xffffu;
    block_75: ;
    condition = mhx_float32(fpr[17]) < mhx_float32(fpr[14]);
    int take_branch_77 = condition == 0u;
    if (take_branch_77) {
        goto block_100;
    }
    condition = mhx_float32(fpr[16]) <= mhx_float32(fpr[14]);
    int take_branch_81 = condition != 0u;
    if (take_branch_81) {
        goto block_90;
    }
    int take_branch_83 = gpr[5] != 0u;
    gpr[5] = 0u | 0x4000u;
    if (take_branch_83) {
        goto block_88;
    }
    gpr[4] = gpr[5] - gpr[4];
    gpr[4] = gpr[4] & 0xffffu;
    goto block_88;
    block_88: ;
    goto block_97;
    block_90: ;
    int take_branch_90 = gpr[5] == 0u;
    gpr[5] = 0u | 0x8000u;
    if (take_branch_90) {
        goto block_95;
    }
    gpr[4] = gpr[5] - gpr[4];
    gpr[4] = gpr[4] & 0xffffu;
    goto block_97;
    block_95: ;
    gpr[4] = gpr[4] + (16384u);
    gpr[4] = gpr[4] & 0xffffu;
    block_97: ;
    gpr[2] = gpr[4] | 0u;
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_100: ;
    condition = mhx_float32(fpr[16]) < mhx_float32(fpr[14]);
    int take_branch_102 = condition == 0u;
    if (take_branch_102) {
        goto block_114;
    }
    int take_branch_104 = gpr[5] == 0u;
    gpr[5] = 0u | 0xc000u;
    if (take_branch_104) {
        goto block_110;
    }
    gpr[5] = 0u | 0x8000u;
    gpr[4] = gpr[4] + gpr[5];
    gpr[4] = gpr[4] & 0xffffu;
    goto block_112;
    block_110: ;
    gpr[4] = gpr[5] - gpr[4];
    gpr[4] = gpr[4] & 0xffffu;
    block_112: ;
    gpr[2] = gpr[4] | 0u;
    goto block_122;
    block_114: ;
    int take_branch_114 = gpr[5] == 0u;
    gpr[5] = 0u | 0xc000u;
    if (take_branch_114) {
        goto block_119;
    }
    gpr[4] = 0u - gpr[4];
    gpr[4] = gpr[4] & 0xffffu;
    goto block_121;
    block_119: ;
    gpr[4] = gpr[4] + gpr[5];
    gpr[4] = gpr[4] & 0xffffu;
    block_121: ;
    gpr[2] = gpr[4] | 0u;
    block_122: ;
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0890a540(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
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
    uint32_t visits_53 = 0u;
    fpr[16] = memory->read(memory->context, gpr[5] + 0x0u, 4u);
    fpr[17] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[14] = memory->read(memory->context, gpr[5] + 0x8u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[12]));
    fpr[16] = mhx_bits32(mhx_float32(fpr[16]) - mhx_float32(fpr[17]));
    fpr[18] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    fpr[19] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    fpr[2] = mhx_bits32(mhx_float32(fpr[17]) * mhx_float32(fpr[17]));
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[18]));
    fpr[15] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    fpr[1] = mhx_bits32(mhx_float32(fpr[18]) * mhx_float32(fpr[18]));
    memory->write(memory->context, sp + 0x0u, 4u, fpr[16]);
    fpr[19] = mhx_bits32(mhx_float32(fpr[19]) - mhx_float32(fpr[15]));
    fpr[3] = memory->read(memory->context, gpr[5] + 0xcu, 4u);
    fpr[0] = mhx_bits32(mhx_float32(fpr[16]) * mhx_float32(fpr[16]));
    fpr[4] = mhx_bits32(mhx_float32(fpr[14]) * mhx_float32(fpr[14]));
    fpr[5] = memory->read(memory->context, gpr[4] + 0xcu, 4u);
    fpr[6] = mhx_bits32(mhx_float32(fpr[17]) * mhx_float32(fpr[16]));
    memory->write(memory->context, sp + 0x8u, 4u, fpr[14]);
    fpr[18] = mhx_bits32(mhx_float32(fpr[18]) * mhx_float32(fpr[14]));
    memory->write(memory->context, sp + 0x4u, 4u, fpr[19]);
    fpr[2] = mhx_bits32(mhx_float32(fpr[2]) + mhx_float32(fpr[1]));
    fpr[19] = mhx_bits32(mhx_float32(fpr[3]) - mhx_float32(fpr[5]));
    fpr[0] = mhx_bits32(mhx_float32(fpr[0]) + mhx_float32(fpr[4]));
    fpr[18] = mhx_bits32(mhx_float32(fpr[6]) + mhx_float32(fpr[18]));
    fpr[2] = mhx_bits32(mhx_float32(fpr[2]) - mhx_float32(fpr[12]));
    memory->write(memory->context, sp + 0xcu, 4u, fpr[19]);
    fpr[4] = mhx_bits32(mhx_float32(fpr[18]) * mhx_float32(fpr[18]));
    fpr[19] = mhx_bits32(mhx_float32(fpr[0]) * mhx_float32(fpr[2]));
    fpr[12] = 0u;
    fpr[19] = mhx_bits32(mhx_float32(fpr[4]) - mhx_float32(fpr[19]));
    condition = mhx_float32(fpr[19]) < mhx_float32(fpr[12]);
    int take_branch_34 = condition != 0u;
    if (take_branch_34) {
        goto block_76;
    }
    condition = mhx_float32(fpr[0]) == mhx_float32(fpr[12]);
    int take_branch_38 = condition != 0u;
    if (take_branch_38) {
        goto block_76;
    }
    fpr[2] = mhx_bits32(sqrtf(mhx_float32(fpr[19])));
    fpr[1] = fpr[18] ^ 0x80000000u;
    fpr[1] = mhx_bits32(mhx_float32(fpr[1]) - mhx_float32(fpr[2]));
    fpr[1] = mhx_bits32(mhx_float32(fpr[1]) / mhx_float32(fpr[0]));
    fpr[19] = memory->read(memory->context, sp + 0x4u, 4u);
    gpr[8] = 0x3f800000u;
    gpr[7] = 0u | 0x0u;
    gpr[5] = sp | 0u;
    fpr[18] = mhx_bits32(mhx_float32(fpr[2]) - mhx_float32(fpr[18]));
    fpr[0] = mhx_bits32(mhx_float32(fpr[18]) / mhx_float32(fpr[0]));
    memory->write(memory->context, sp + 0x10u, 4u, fpr[1]);
    fpr[18] = gpr[8];
    memory->write(memory->context, sp + 0x14u, 4u, fpr[0]);
    block_53: ;
    if (++visits_53 > 32u) abort();
    fpr[2] = memory->read(memory->context, gpr[5] + 0x10u, 4u);
    condition = mhx_float32(fpr[2]) < mhx_float32(fpr[12]);
    int take_branch_56 = condition != 0u;
    if (take_branch_56) {
        gpr[7] = gpr[7] + (1u);
        goto block_73;
    }
    condition = mhx_float32(fpr[2]) <= mhx_float32(fpr[18]);
    int take_branch_60 = condition == 0u;
    if (take_branch_60) {
        gpr[7] = gpr[7] + (1u);
        goto block_73;
    }
    fpr[0] = mhx_bits32(mhx_float32(fpr[2]) * mhx_float32(fpr[19]));
    fpr[0] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[0]));
    condition = mhx_float32(fpr[0]) < mhx_float32(fpr[12]);
    int take_branch_66 = condition != 0u;
    if (take_branch_66) {
        gpr[7] = gpr[7] + (1u);
        goto block_73;
    }
    condition = mhx_float32(fpr[0]) <= mhx_float32(fpr[13]);
    int take_branch_70 = condition != 0u;
    if (take_branch_70) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[2]) * mhx_float32(fpr[16]));
        goto block_79;
    }
    gpr[7] = gpr[7] + (1u);
    block_73: ;
    gpr[8] = (gpr[7] ^ 0x80000000u) < 0x80000002u;
    int take_branch_74 = gpr[8] != 0u;
    gpr[5] = gpr[5] + (4u);
    if (take_branch_74) {
        goto block_53;
    }
    block_76: ;
    gpr[2] = 0u | 0u;
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_79: ;
    memory->write(memory->context, gpr[6] + 0x4u, 4u, fpr[0]);
    fpr[13] = mhx_bits32(mhx_float32(fpr[2]) * mhx_float32(fpr[14]));
    gpr[2] = 0u | 0x1u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[17]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[6] + 0x0u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    memory->write(memory->context, gpr[6] + 0xcu, 4u, fpr[18]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[6] + 0x8u, 4u, fpr[12]);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0890abac(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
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
    uint32_t visits_40 = 0u;
    gpr[8] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[9] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[10] = memory->read(memory->context, gpr[4] + (8u), 4u);
    memory->write(memory->context, sp + 0x0u, 4u, gpr[8]);
    gpr[4] = memory->read(memory->context, gpr[4] + (12u), 4u);
    memory->write(memory->context, sp + 0x4u, 4u, gpr[9]);
    memory->write(memory->context, sp + 0x8u, 4u, gpr[10]);
    memory->write(memory->context, sp + 0xcu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[5] + (0u), 4u);
    gpr[9] = memory->read(memory->context, gpr[5] + (4u), 4u);
    gpr[8] = sp + (16u);
    gpr[10] = memory->read(memory->context, gpr[5] + (8u), 4u);
    memory->write(memory->context, gpr[8] + 0x0u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[5] + (12u), 4u);
    memory->write(memory->context, gpr[8] + 0x4u, 4u, gpr[9]);
    memory->write(memory->context, gpr[8] + 0x8u, 4u, gpr[10]);
    memory->write(memory->context, gpr[8] + 0xcu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[6] + (0u), 4u);
    fpr[19] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[12]));
    gpr[8] = memory->read(memory->context, gpr[6] + (4u), 4u);
    gpr[5] = sp + (32u);
    gpr[9] = memory->read(memory->context, gpr[6] + (8u), 4u);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[6] + (12u), 4u);
    fpr[18] = 0u;
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[8]);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[9]);
    memory->write(memory->context, gpr[5] + 0xcu, 4u, gpr[4]);
    fpr[17] = memory->read(memory->context, gpr[7] + 0x0u, 4u);
    gpr[6] = 0xbf800000u;
    fpr[16] = memory->read(memory->context, gpr[7] + 0x4u, 4u);
    fpr[2] = gpr[6];
    fpr[15] = memory->read(memory->context, gpr[7] + 0x8u, 4u);
    fpr[0] = fpr[2];
    gpr[6] = 0x3f800000u;
    gpr[5] = 0u | 0x0u;
    fpr[14] = gpr[6];
    fpr[12] = memory->read(memory->context, gpr[7] + 0xcu, 4u);
    gpr[4] = sp | 0u;
    block_40: ;
    if (++visits_40 > 32u) abort();
    fpr[5] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[4] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    fpr[3] = mhx_bits32(mhx_float32(fpr[5]) * mhx_float32(fpr[5]));
    fpr[1] = mhx_bits32(mhx_float32(fpr[4]) * mhx_float32(fpr[4]));
    fpr[3] = mhx_bits32(mhx_float32(fpr[3]) + mhx_float32(fpr[1]));
    condition = mhx_float32(fpr[3]) <= mhx_float32(fpr[19]);
    int take_branch_47 = condition == 0u;
    if (take_branch_47) {
        gpr[5] = gpr[5] + (1u);
        goto block_72;
    }
    fpr[1] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    condition = mhx_float32(fpr[1]) < mhx_float32(fpr[18]);
    int take_branch_52 = condition != 0u;
    if (take_branch_52) {
        gpr[5] = gpr[5] + (1u);
        goto block_72;
    }
    condition = mhx_float32(fpr[1]) <= mhx_float32(fpr[13]);
    int take_branch_56 = condition == 0u;
    if (take_branch_56) {
        gpr[5] = gpr[5] + (1u);
        goto block_72;
    }
    condition = mhx_float32(fpr[0]) == mhx_float32(fpr[2]);
    int take_branch_60 = condition != 0u;
    if (take_branch_60) {
        fpr[0] = fpr[3];
        goto block_67;
    }
    condition = mhx_float32(fpr[3]) < mhx_float32(fpr[0]);
    int take_branch_64 = condition == 0u;
    if (take_branch_64) {
        gpr[5] = gpr[5] + (1u);
        goto block_72;
    }
    fpr[0] = fpr[3];
    block_67: ;
    fpr[17] = fpr[5];
    fpr[16] = fpr[1];
    fpr[15] = fpr[4];
    fpr[12] = fpr[14];
    gpr[5] = gpr[5] + (1u);
    block_72: ;
    gpr[6] = (gpr[5] ^ 0x80000000u) < 0x80000003u;
    int take_branch_73 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (16u);
    if (take_branch_73) {
        goto block_40;
    }
    memory->write(memory->context, gpr[7] + 0x0u, 4u, fpr[17]);
    condition = mhx_float32(fpr[0]) == mhx_float32(fpr[2]);
    memory->write(memory->context, gpr[7] + 0x4u, 4u, fpr[16]);
    memory->write(memory->context, gpr[7] + 0x8u, 4u, fpr[15]);
    int take_branch_79 = condition != 0u;
    memory->write(memory->context, gpr[7] + 0xcu, 4u, fpr[12]);
    if (take_branch_79) {
        goto block_84;
    }
    gpr[2] = 0u | 0x1u;
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_84: ;
    gpr[2] = 0u | 0u;
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0890b1dc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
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
    uint32_t visits_51 = 0u;
    fpr[14] = memory->read(memory->context, gpr[5] + 0x0u, 4u);
    fpr[15] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[5] + 0x8u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[12]));
    fpr[16] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[15]));
    fpr[19] = mhx_bits32(mhx_float32(fpr[15]) * mhx_float32(fpr[15]));
    fpr[17] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[16]));
    fpr[18] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    fpr[2] = mhx_bits32(mhx_float32(fpr[16]) * mhx_float32(fpr[16]));
    fpr[0] = mhx_bits32(mhx_float32(fpr[14]) * mhx_float32(fpr[14]));
    fpr[5] = mhx_bits32(mhx_float32(fpr[15]) * mhx_float32(fpr[14]));
    fpr[3] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[13]));
    fpr[16] = mhx_bits32(mhx_float32(fpr[16]) * mhx_float32(fpr[13]));
    fpr[6] = mhx_bits32(mhx_float32(fpr[17]) - mhx_float32(fpr[18]));
    fpr[19] = mhx_bits32(mhx_float32(fpr[19]) + mhx_float32(fpr[2]));
    memory->write(memory->context, sp + 0x0u, 4u, fpr[14]);
    fpr[1] = memory->read(memory->context, gpr[5] + 0xcu, 4u);
    fpr[4] = memory->read(memory->context, gpr[4] + 0xcu, 4u);
    fpr[18] = mhx_bits32(mhx_float32(fpr[0]) + mhx_float32(fpr[3]));
    fpr[17] = mhx_bits32(mhx_float32(fpr[5]) + mhx_float32(fpr[16]));
    fpr[19] = mhx_bits32(mhx_float32(fpr[19]) - mhx_float32(fpr[12]));
    memory->write(memory->context, sp + 0x8u, 4u, fpr[13]);
    fpr[1] = mhx_bits32(mhx_float32(fpr[1]) - mhx_float32(fpr[4]));
    memory->write(memory->context, sp + 0x4u, 4u, fpr[6]);
    fpr[16] = mhx_bits32(mhx_float32(fpr[17]) * mhx_float32(fpr[17]));
    fpr[19] = mhx_bits32(mhx_float32(fpr[18]) * mhx_float32(fpr[19]));
    fpr[12] = 0u;
    fpr[16] = mhx_bits32(mhx_float32(fpr[16]) - mhx_float32(fpr[19]));
    condition = mhx_float32(fpr[16]) < mhx_float32(fpr[12]);
    int take_branch_33 = condition != 0u;
    memory->write(memory->context, sp + 0xcu, 4u, fpr[1]);
    if (take_branch_33) {
        goto block_64;
    }
    condition = mhx_float32(fpr[18]) == mhx_float32(fpr[12]);
    int take_branch_37 = condition != 0u;
    if (take_branch_37) {
        goto block_64;
    }
    fpr[16] = mhx_bits32(sqrtf(mhx_float32(fpr[16])));
    fpr[19] = fpr[17] ^ 0x80000000u;
    fpr[19] = mhx_bits32(mhx_float32(fpr[19]) - mhx_float32(fpr[16]));
    fpr[19] = mhx_bits32(mhx_float32(fpr[19]) / mhx_float32(fpr[18]));
    gpr[8] = 0x3f800000u;
    gpr[7] = 0u | 0x0u;
    gpr[5] = sp | 0u;
    fpr[16] = mhx_bits32(mhx_float32(fpr[16]) - mhx_float32(fpr[17]));
    fpr[18] = mhx_bits32(mhx_float32(fpr[16]) / mhx_float32(fpr[18]));
    memory->write(memory->context, sp + 0x10u, 4u, fpr[19]);
    fpr[16] = gpr[8];
    memory->write(memory->context, sp + 0x14u, 4u, fpr[18]);
    block_51: ;
    if (++visits_51 > 32u) abort();
    fpr[17] = memory->read(memory->context, gpr[5] + 0x10u, 4u);
    condition = mhx_float32(fpr[17]) < mhx_float32(fpr[12]);
    int take_branch_54 = condition != 0u;
    if (take_branch_54) {
        gpr[7] = gpr[7] + (1u);
        goto block_61;
    }
    condition = mhx_float32(fpr[17]) <= mhx_float32(fpr[16]);
    int take_branch_58 = condition != 0u;
    if (take_branch_58) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[17]) * mhx_float32(fpr[14]));
        goto block_67;
    }
    gpr[7] = gpr[7] + (1u);
    block_61: ;
    gpr[8] = (gpr[7] ^ 0x80000000u) < 0x80000002u;
    int take_branch_62 = gpr[8] != 0u;
    gpr[5] = gpr[5] + (4u);
    if (take_branch_62) {
        goto block_51;
    }
    block_64: ;
    gpr[2] = 0u | 0u;
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_67: ;
    fpr[18] = memory->read(memory->context, sp + 0x4u, 4u);
    fpr[18] = mhx_bits32(mhx_float32(fpr[17]) * mhx_float32(fpr[18]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[12]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[17]) * mhx_float32(fpr[13]));
    gpr[2] = 0u | 0x1u;
    memory->write(memory->context, gpr[6] + 0x0u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[18]));
    memory->write(memory->context, gpr[6] + 0x4u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    memory->write(memory->context, gpr[6] + 0xcu, 4u, fpr[16]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[6] + 0x8u, 4u, fpr[12]);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0890b0a8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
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
    uint32_t visits_39 = 0u;
    gpr[8] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[9] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[10] = memory->read(memory->context, gpr[4] + (8u), 4u);
    memory->write(memory->context, sp + 0x0u, 4u, gpr[8]);
    gpr[4] = memory->read(memory->context, gpr[4] + (12u), 4u);
    memory->write(memory->context, sp + 0x4u, 4u, gpr[9]);
    memory->write(memory->context, sp + 0x8u, 4u, gpr[10]);
    memory->write(memory->context, sp + 0xcu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[5] + (0u), 4u);
    gpr[9] = memory->read(memory->context, gpr[5] + (4u), 4u);
    gpr[8] = sp + (16u);
    gpr[10] = memory->read(memory->context, gpr[5] + (8u), 4u);
    memory->write(memory->context, gpr[8] + 0x0u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[5] + (12u), 4u);
    memory->write(memory->context, gpr[8] + 0x4u, 4u, gpr[9]);
    memory->write(memory->context, gpr[8] + 0x8u, 4u, gpr[10]);
    memory->write(memory->context, gpr[8] + 0xcu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[6] + (0u), 4u);
    fpr[17] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[12]));
    gpr[8] = memory->read(memory->context, gpr[6] + (4u), 4u);
    gpr[5] = sp + (32u);
    gpr[9] = memory->read(memory->context, gpr[6] + (8u), 4u);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[6] + (12u), 4u);
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[8]);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[9]);
    memory->write(memory->context, gpr[5] + 0xcu, 4u, gpr[4]);
    fpr[16] = memory->read(memory->context, gpr[7] + 0x0u, 4u);
    gpr[6] = 0xbf800000u;
    fpr[15] = memory->read(memory->context, gpr[7] + 0x4u, 4u);
    fpr[19] = gpr[6];
    fpr[14] = memory->read(memory->context, gpr[7] + 0x8u, 4u);
    fpr[18] = fpr[19];
    gpr[6] = 0x3f800000u;
    gpr[5] = 0u | 0x0u;
    fpr[13] = gpr[6];
    fpr[12] = memory->read(memory->context, gpr[7] + 0xcu, 4u);
    gpr[4] = sp | 0u;
    block_39: ;
    if (++visits_39 > 32u) abort();
    fpr[1] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[2] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    fpr[0] = mhx_bits32(mhx_float32(fpr[1]) * mhx_float32(fpr[1]));
    fpr[3] = mhx_bits32(mhx_float32(fpr[2]) * mhx_float32(fpr[2]));
    fpr[0] = mhx_bits32(mhx_float32(fpr[0]) + mhx_float32(fpr[3]));
    condition = mhx_float32(fpr[0]) <= mhx_float32(fpr[17]);
    int take_branch_46 = condition == 0u;
    if (take_branch_46) {
        gpr[5] = gpr[5] + (1u);
        goto block_62;
    }
    condition = mhx_float32(fpr[18]) == mhx_float32(fpr[19]);
    int take_branch_50 = condition != 0u;
    if (take_branch_50) {
        fpr[15] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
        goto block_57;
    }
    condition = mhx_float32(fpr[0]) < mhx_float32(fpr[18]);
    int take_branch_54 = condition == 0u;
    if (take_branch_54) {
        gpr[5] = gpr[5] + (1u);
        goto block_62;
    }
    fpr[15] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    block_57: ;
    fpr[18] = fpr[0];
    fpr[16] = fpr[1];
    fpr[14] = fpr[2];
    fpr[12] = fpr[13];
    gpr[5] = gpr[5] + (1u);
    block_62: ;
    gpr[6] = (gpr[5] ^ 0x80000000u) < 0x80000003u;
    int take_branch_63 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (16u);
    if (take_branch_63) {
        goto block_39;
    }
    memory->write(memory->context, gpr[7] + 0x0u, 4u, fpr[16]);
    condition = mhx_float32(fpr[18]) == mhx_float32(fpr[19]);
    memory->write(memory->context, gpr[7] + 0x4u, 4u, fpr[15]);
    memory->write(memory->context, gpr[7] + 0x8u, 4u, fpr[14]);
    int take_branch_69 = condition != 0u;
    memory->write(memory->context, gpr[7] + 0xcu, 4u, fpr[12]);
    if (take_branch_69) {
        goto block_74;
    }
    gpr[2] = 0u | 0x1u;
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_74: ;
    gpr[2] = 0u | 0u;
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08805154(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 16u;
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
    gpr[8] = gpr[5] & 0xffffu;
    gpr[5] = (memory->read(memory->context, gpr[4] + (10u), 2u) & 0xffffu);
    gpr[2] = 0u | 0x1u;
    gpr[6] = (gpr[5] ^ 0x80000000u) < 0x80003fffu;
    int take_branch_5 = gpr[6] == 0u;
    memory->write(memory->context, gpr[4] + 0xdu, 1u, gpr[2] & 0xffu);
    if (take_branch_5) {
        goto block_51;
    }
    memory->write(memory->context, sp + 0x0u, 2u, gpr[8] & 0xffffu);
    gpr[6] = ((memory->read(memory->context, sp + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[7] = 0u - 7u;
    gpr[6] = gpr[6] & gpr[7];
    memory->write(memory->context, sp + 0x0u, 2u, gpr[6] & 0xffffu);
    gpr[8] = ((memory->read(memory->context, sp + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = 0u - 3073u;
    gpr[8] = gpr[8] & gpr[6];
    memory->write(memory->context, sp + 0x0u, 2u, gpr[8] & 0xffffu);
    gpr[8] = (memory->read(memory->context, sp + (0u), 2u) & 0xffffu);
    gpr[9] = (memory->read(memory->context, gpr[4] + (8u), 2u) & 0xffffu);
    int take_branch_18 = gpr[8] != gpr[9];
    if (take_branch_18) {
        gpr[6] = memory->read(memory->context, gpr[4] + (0u), 4u);
        goto block_25;
    }
    gpr[9] = (memory->read(memory->context, gpr[4] + (12u), 1u) & 0xffu);
    gpr[10] = (gpr[9] ^ 0x80000000u) < 0x8000000fu;
    int take_branch_22 = gpr[10] != 0u;
    if (take_branch_22) {
        gpr[5] = gpr[9] + (1u);
        goto block_54;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (0u), 4u);
    block_25: ;
    memory->write(memory->context, gpr[4] + 0xcu, 1u, 0u & 0xffu);
    gpr[5] = gpr[5] + gpr[5];
    memory->write(memory->context, gpr[4] + 0x8u, 2u, gpr[8] & 0xffffu);
    gpr[5] = gpr[6] + gpr[5];
    memory->write(memory->context, gpr[5] + 0x20u, 2u, gpr[8] & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[4] + (10u), 2u) & 0xffffu);
    gpr[6] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[7] = gpr[5] + gpr[5];
    gpr[7] = gpr[6] + gpr[7];
    gpr[5] = gpr[5] + (1u);
    gpr[7] = gpr[7] + (32u);
    memory->write(memory->context, gpr[4] + 0xau, 2u, gpr[5] & 0xffffu);
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[7]);
    gpr[5] = (memory->read(memory->context, gpr[4] + (10u), 2u) & 0xffffu);
    gpr[7] = 0u | 0xffffu;
    memory->write(memory->context, gpr[6] + 0x4u, 4u, gpr[5]);
    gpr[6] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[5] = gpr[5] + gpr[5];
    gpr[5] = gpr[6] + gpr[5];
    memory->write(memory->context, gpr[5] + 0x20u, 2u, gpr[7] & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[4] + (10u), 2u) & 0xffffu);
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80003fffu;
    int take_branch_47 = gpr[4] == 0u;
    if (take_branch_47) {
        goto block_51;
    }
    return gpr[2];
    block_51: ;
    gpr[2] = 0u | 0u;
    return gpr[2];
    block_54: ;
    memory->write(memory->context, gpr[4] + 0xcu, 1u, gpr[5] & 0xffu);
    gpr[5] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[8] = (memory->read(memory->context, gpr[4] + (12u), 1u) & 0xffu);
    gpr[9] = ((memory->read(memory->context, gpr[5] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[8] = gpr[8] & 0x3u;
    gpr[8] = gpr[8] & 0x3u;
    gpr[7] = gpr[9] & gpr[7];
    gpr[8] = gpr[8] << 1u;
    gpr[7] = gpr[7] | gpr[8];
    memory->write(memory->context, gpr[5] + 0x0u, 2u, gpr[7] & 0xffffu);
    gpr[5] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[4] = (memory->read(memory->context, gpr[4] + (12u), 1u) & 0xffu);
    gpr[7] = ((memory->read(memory->context, gpr[5] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = ((gpr[4] ^ 0x80000000u) >> 2u) - (0x80000000u >> 2u);
    gpr[4] = gpr[4] & 0xffffu;
    gpr[4] = gpr[4] & 0x3u;
    gpr[6] = gpr[7] & gpr[6];
    gpr[4] = gpr[4] << 10u;
    gpr[4] = gpr[6] | gpr[4];
    memory->write(memory->context, gpr[5] + 0x0u, 2u, gpr[4] & 0xffffu);
    return gpr[2];
}

uint32_t mhx_0890a6a8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 68u, 4u, gpr[17]);
    gpr[17] = gpr[6] | 0u;
    fpr[14] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[15] = memory->read(memory->context, gpr[17] + 0x0u, 4u);
    fpr[16] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[15]));
    fpr[17] = memory->read(memory->context, gpr[17] + 0x4u, 4u);
    fpr[18] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    fpr[16] = mhx_bits32(mhx_float32(fpr[16]) - mhx_float32(fpr[17]));
    fpr[19] = memory->read(memory->context, gpr[17] + 0x8u, 4u);
    memory->write(memory->context, sp + 0x20u, 4u, fpr[14]);
    fpr[14] = mhx_bits32(mhx_float32(fpr[18]) - mhx_float32(fpr[19]));
    fpr[2] = memory->read(memory->context, gpr[5] + 0x0u, 4u);
    memory->write(memory->context, sp + 0x24u, 4u, fpr[16]);
    fpr[16] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    fpr[15] = mhx_bits32(mhx_float32(fpr[2]) - mhx_float32(fpr[15]));
    fpr[1] = memory->read(memory->context, gpr[5] + 0x8u, 4u);
    memory->write(memory->context, sp + 0x28u, 4u, fpr[14]);
    fpr[0] = 0u;
    fpr[14] = mhx_bits32(mhx_float32(fpr[16]) - mhx_float32(fpr[17]));
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[0]);
    fpr[18] = mhx_bits32(mhx_float32(fpr[1]) - mhx_float32(fpr[19]));
    memory->write(memory->context, sp + 0x30u, 4u, fpr[15]);
    memory->write(memory->context, sp + 0x3cu, 4u, fpr[0]);
    memory->write(memory->context, sp + 64u, 4u, gpr[16]);
    memory->write(memory->context, sp + 0x34u, 4u, fpr[14]);
    gpr[16] = gpr[7] | 0u;
    memory->write(memory->context, sp + 0x38u, 4u, fpr[18]);
    gpr[4] = sp + (32u);
    gpr[5] = sp + (48u);
    memory->write(memory->context, sp + 72u, 4u, gpr[31]);
    gpr[31] = 0x0890a730u;
    gpr[6] = gpr[16] | 0u;
    const uint32_t arguments_32[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_32;
    mhx_floating_registers floating_in_32;
    memcpy(floating_in_32.fpr, fpr, sizeof fpr);
    floating_in_32.condition = condition;
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x0890a540u, 0x0890a730u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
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
    if (take_branch_34) {
        goto block_57;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[17] + 0x0u, 4u);
    fpr[14] = memory->read(memory->context, gpr[16] + 0x4u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    fpr[15] = memory->read(memory->context, gpr[16] + 0x8u, 4u);
    gpr[4] = 0x3f800000u;
    fpr[16] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x0u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[17] + 0x4u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[12]));
    gpr[2] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x4u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[17] + 0x8u, 4u);
    memory->write(memory->context, gpr[16] + 0xcu, 4u, fpr[16]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x8u, 4u, fpr[12]);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_57: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0890aab0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 68u, 4u, gpr[17]);
    gpr[17] = gpr[6] | 0u;
    fpr[14] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[15] = memory->read(memory->context, gpr[17] + 0x0u, 4u);
    fpr[16] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[15]));
    fpr[17] = memory->read(memory->context, gpr[17] + 0x4u, 4u);
    fpr[18] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    fpr[16] = mhx_bits32(mhx_float32(fpr[16]) - mhx_float32(fpr[17]));
    fpr[19] = memory->read(memory->context, gpr[17] + 0x8u, 4u);
    memory->write(memory->context, sp + 0x20u, 4u, fpr[14]);
    fpr[14] = mhx_bits32(mhx_float32(fpr[18]) - mhx_float32(fpr[19]));
    fpr[2] = memory->read(memory->context, gpr[5] + 0x0u, 4u);
    memory->write(memory->context, sp + 0x24u, 4u, fpr[16]);
    fpr[16] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    fpr[15] = mhx_bits32(mhx_float32(fpr[2]) - mhx_float32(fpr[15]));
    fpr[1] = memory->read(memory->context, gpr[5] + 0x8u, 4u);
    memory->write(memory->context, sp + 0x28u, 4u, fpr[14]);
    fpr[0] = 0u;
    fpr[14] = mhx_bits32(mhx_float32(fpr[16]) - mhx_float32(fpr[17]));
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[0]);
    fpr[18] = mhx_bits32(mhx_float32(fpr[1]) - mhx_float32(fpr[19]));
    memory->write(memory->context, sp + 0x30u, 4u, fpr[15]);
    memory->write(memory->context, sp + 0x3cu, 4u, fpr[0]);
    memory->write(memory->context, sp + 64u, 4u, gpr[16]);
    memory->write(memory->context, sp + 0x34u, 4u, fpr[14]);
    gpr[16] = gpr[7] | 0u;
    memory->write(memory->context, sp + 0x38u, 4u, fpr[18]);
    gpr[4] = sp + (32u);
    gpr[5] = sp + (48u);
    memory->write(memory->context, sp + 72u, 4u, gpr[31]);
    gpr[31] = 0x0890ab38u;
    gpr[6] = gpr[16] | 0u;
    const uint32_t arguments_32[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_32;
    mhx_floating_registers floating_in_32;
    memcpy(floating_in_32.fpr, fpr, sizeof fpr);
    floating_in_32.condition = condition;
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x0890a9b4u, 0x0890ab38u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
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
    if (take_branch_34) {
        goto block_57;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[17] + 0x0u, 4u);
    fpr[14] = memory->read(memory->context, gpr[16] + 0x4u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    fpr[15] = memory->read(memory->context, gpr[16] + 0x8u, 4u);
    gpr[4] = 0x3f800000u;
    fpr[16] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x0u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[17] + 0x4u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[12]));
    gpr[2] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x4u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[17] + 0x8u, 4u);
    memory->write(memory->context, gpr[16] + 0xcu, 4u, fpr[16]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x8u, 4u, fpr[12]);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_57: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0890b324(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 52u, 4u, gpr[17]);
    gpr[17] = gpr[6] | 0u;
    fpr[13] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[14] = memory->read(memory->context, gpr[17] + 0x0u, 4u);
    fpr[15] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[14]));
    fpr[16] = memory->read(memory->context, gpr[17] + 0x4u, 4u);
    fpr[17] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) - mhx_float32(fpr[16]));
    fpr[18] = memory->read(memory->context, gpr[17] + 0x8u, 4u);
    memory->write(memory->context, sp + 0x10u, 4u, fpr[13]);
    fpr[13] = memory->read(memory->context, gpr[5] + 0x0u, 4u);
    fpr[19] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    fpr[17] = mhx_bits32(mhx_float32(fpr[17]) - mhx_float32(fpr[18]));
    memory->write(memory->context, sp + 0x14u, 4u, fpr[15]);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[14]));
    fpr[15] = memory->read(memory->context, gpr[5] + 0x8u, 4u);
    fpr[16] = mhx_bits32(mhx_float32(fpr[19]) - mhx_float32(fpr[16]));
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) - mhx_float32(fpr[18]));
    memory->write(memory->context, sp + 0x18u, 4u, fpr[17]);
    memory->write(memory->context, sp + 0x20u, 4u, fpr[13]);
    memory->write(memory->context, sp + 0x24u, 4u, fpr[16]);
    memory->write(memory->context, sp + 48u, 4u, gpr[16]);
    gpr[16] = gpr[7] | 0u;
    gpr[4] = sp + (16u);
    gpr[5] = sp + (32u);
    memory->write(memory->context, sp + 0x28u, 4u, fpr[15]);
    memory->write(memory->context, sp + 56u, 4u, gpr[31]);
    gpr[31] = 0x0890b3a0u;
    gpr[6] = gpr[16] | 0u;
    const uint32_t arguments_29[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_29;
    mhx_floating_registers floating_in_29;
    memcpy(floating_in_29.fpr, fpr, sizeof fpr);
    floating_in_29.condition = condition;
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x0890b1dcu, 0x0890b3a0u, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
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
    int take_branch_31 = gpr[2] == 0u;
    if (take_branch_31) {
        goto block_54;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[17] + 0x0u, 4u);
    fpr[14] = memory->read(memory->context, gpr[16] + 0x4u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    fpr[15] = memory->read(memory->context, gpr[16] + 0x8u, 4u);
    gpr[4] = 0x3f800000u;
    fpr[16] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x0u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[17] + 0x4u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[12]));
    gpr[2] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x4u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[17] + 0x8u, 4u);
    memory->write(memory->context, gpr[16] + 0xcu, 4u, fpr[16]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x8u, 4u, fpr[12]);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_54: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0895d1b8(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    gpr[17] = gpr[4] | 0u;
    gpr[19] = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 32u, 4u, gpr[20]);
    gpr[20] = gpr[6] & 0xffu;
    gpr[4] = 0u | 0x0u;
    gpr[19] = gpr[17] + gpr[19];
    gpr[16] = gpr[5] | 0u;
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    block_13: ;
    if (++visits_13 > 32u) abort();
    gpr[18] = gpr[19] | 0u;
    gpr[5] = ((memory->read(memory->context, gpr[18] + (0u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[5] = gpr[5] & 0x7u;
    int take_branch_16 = gpr[5] == 0u;
    gpr[4] = gpr[4] + (1u);
    if (take_branch_16) {
        goto block_30;
    }
    gpr[5] = gpr[4] < 0x00000020u;
    int take_branch_19 = gpr[5] != 0u;
    gpr[19] = gpr[19] + (96u);
    if (take_branch_19) {
        goto block_13;
    }
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return gpr[2];
    block_30: ;
    gpr[4] = gpr[18] | 0u;
    gpr[5] = 0u | 0u;
    gpr[31] = 0x0895d240u;
    gpr[6] = 0u | 0x60u;
    const uint32_t arguments_32[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_32;
    environment->call(memory->context, 0x0898c634u, 0x0895d240u, sp, arguments_32, &returned_32);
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
    gpr[4] = ((memory->read(memory->context, gpr[18] + (0u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[5] = 0u - 8u;
    gpr[6] = gpr[16] & 0xffu;
    gpr[4] = gpr[4] & gpr[5];
    gpr[5] = gpr[6] & 0x7u;
    gpr[4] = gpr[4] | gpr[5];
    gpr[5] = gpr[20] << 24u;
    memory->write(memory->context, gpr[18] + 0x0u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[18] + 0x4u, 4u, gpr[5]);
    gpr[4] = gpr[17] + (3072u);
    gpr[5] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[2] = gpr[19] | 0u;
    gpr[6] = gpr[5] << 2u;
    gpr[5] = gpr[5] + (1u);
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[5]);
    gpr[4] = gpr[17] + gpr[6];
    memory->write(memory->context, gpr[4] + 0xc04u, 4u, gpr[18]);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return gpr[2];
}

uint32_t mhx_08928e24(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    fpr[12] = memory->read(memory->context, gpr[5] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    fpr[14] = memory->read(memory->context, gpr[5] + 0x8u, 4u);
    gpr[6] = gpr[6] << 16u;
    gpr[16] = gpr[7] << 16u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = ((gpr[6] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[16] = ((gpr[16] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x08928e60u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[13]));
    const uint32_t arguments_13[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_13;
    mhx_floating_registers floating_in_13;
    memcpy(floating_in_13.fpr, fpr, sizeof fpr);
    floating_in_13.condition = condition;
    mhx_floating_return floating_out_13;
    environment->call(memory->context, 0x08988358u, 0x08928e60u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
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
    gpr[4] = 0x44220000u;
    gpr[4] = gpr[4] | 0xf983u;
    fpr[12] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[0]) * mhx_float32(fpr[12]));
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] << 16u;
    gpr[4] = ((gpr[4] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[2] = gpr[4] - gpr[17];
    gpr[2] = gpr[2] & 0xfffu;
    gpr[4] = (gpr[2] ^ 0x80000000u) < 0x80000800u;
    int take_branch_26 = gpr[4] == 0u;
    gpr[4] = 0u | 0x1000u;
    if (take_branch_26) {
        goto block_42;
    }
    gpr[4] = (gpr[2] ^ 0x80000000u) < (gpr[16] ^ 0x80000000u);
    int take_branch_29 = gpr[4] == 0u;
    if (take_branch_29) {
        goto block_36;
    }
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_36: ;
    gpr[2] = gpr[16] | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_42: ;
    gpr[4] = gpr[4] - gpr[2];
    gpr[4] = (gpr[4] ^ 0x80000000u) < (gpr[16] ^ 0x80000000u);
    int take_branch_44 = gpr[4] == 0u;
    gpr[4] = 0u - gpr[16];
    if (take_branch_44) {
        goto block_50;
    }
    gpr[4] = gpr[2] - 4096u;
    gpr[2] = gpr[4] << 16u;
    gpr[2] = ((gpr[2] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    goto block_52;
    block_50: ;
    gpr[2] = gpr[4] << 16u;
    gpr[2] = ((gpr[2] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    block_52: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08928f08(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = gpr[4] << 16u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[12]));
    gpr[16] = gpr[5] << 16u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[15]) - mhx_float32(fpr[13]));
    gpr[17] = ((gpr[4] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x08928f34u;
    gpr[16] = ((gpr[16] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    const uint32_t arguments_9[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_9;
    mhx_floating_registers floating_in_9;
    memcpy(floating_in_9.fpr, fpr, sizeof fpr);
    floating_in_9.condition = condition;
    mhx_floating_return floating_out_9;
    environment->call(memory->context, 0x08988358u, 0x08928f34u, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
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
    gpr[4] = 0x44220000u;
    gpr[4] = gpr[4] | 0xf983u;
    fpr[12] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[0]) * mhx_float32(fpr[12]));
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] << 16u;
    gpr[4] = ((gpr[4] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[2] = gpr[4] - gpr[17];
    gpr[2] = gpr[2] & 0xfffu;
    gpr[4] = (gpr[2] ^ 0x80000000u) < 0x80000800u;
    int take_branch_22 = gpr[4] == 0u;
    gpr[4] = 0u | 0x1000u;
    if (take_branch_22) {
        goto block_38;
    }
    gpr[4] = (gpr[2] ^ 0x80000000u) < (gpr[16] ^ 0x80000000u);
    int take_branch_25 = gpr[4] == 0u;
    if (take_branch_25) {
        goto block_32;
    }
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_32: ;
    gpr[2] = gpr[16] | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_38: ;
    gpr[4] = gpr[4] - gpr[2];
    gpr[4] = (gpr[4] ^ 0x80000000u) < (gpr[16] ^ 0x80000000u);
    int take_branch_40 = gpr[4] == 0u;
    gpr[4] = 0u - gpr[16];
    if (take_branch_40) {
        goto block_46;
    }
    gpr[4] = gpr[2] - 4096u;
    gpr[2] = gpr[4] << 16u;
    gpr[2] = ((gpr[2] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    goto block_48;
    block_46: ;
    gpr[2] = gpr[4] << 16u;
    gpr[2] = ((gpr[2] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    block_48: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0883ec38(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 140u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    gpr[4] = 0x3f800000u;
    fpr[13] = gpr[4];
    fpr[14] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    gpr[4] = 0x40a00000u;
    fpr[15] = gpr[4];
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[15]));
    fpr[16] = 0u;
    memory->write(memory->context, sp + 0x20u, 4u, fpr[12]);
    memory->write(memory->context, sp + 0x28u, 4u, fpr[16]);
    gpr[4] = 0x41200000u;
    memory->write(memory->context, sp + 0x24u, 4u, fpr[14]);
    fpr[12] = gpr[4];
    memory->write(memory->context, sp + 0x30u, 4u, fpr[16]);
    gpr[4] = memory->read(memory->context, gpr[16] + (764u), 4u);
    memory->write(memory->context, sp + 0x34u, 4u, fpr[12]);
    gpr[5] = sp + (32u);
    memory->write(memory->context, sp + 0x38u, 4u, fpr[16]);
    gpr[6] = sp + (48u);
    gpr[9] = sp + (64u);
    gpr[10] = sp + (80u);
    gpr[11] = sp + (136u);
    gpr[7] = 0u | 0x3u;
    memory->write(memory->context, sp + 144u, 4u, gpr[31]);
    gpr[31] = 0x0883ecb0u;
    gpr[8] = 0u | 0x2u;
    const uint32_t arguments_28[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_28;
    mhx_floating_registers floating_in_28;
    memcpy(floating_in_28.fpr, fpr, sizeof fpr);
    floating_in_28.condition = condition;
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x08905a08u, 0x0883ecb0u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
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
    int take_branch_30 = gpr[2] == 0u;
    if (take_branch_30) {
        goto block_39;
    }
    fpr[12] = memory->read(memory->context, sp + 0x44u, 4u);
    gpr[2] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x38cu, 4u, fpr[12]);
    (void)memory->read(memory->context, sp + 140u, 4u);
    (void)memory->read(memory->context, sp + 144u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_39: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 140u, 4u);
    (void)memory->read(memory->context, sp + 144u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08876774(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[5] = (memory->read(memory->context, gpr[4] + (102u), 2u) & 0xffffu);
    gpr[7] = 0x40600000u;
    gpr[6] = 0u | 0xc000u;
    fpr[12] = gpr[7];
    memory->write(memory->context, sp + 144u, 4u, gpr[31]);
    int take_branch_6 = gpr[5] != gpr[6];
    fpr[13] = memory->read(memory->context, gpr[4] + 0x2cu, 4u);
    if (take_branch_6) {
        goto block_11;
    }
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    memory->write(memory->context, sp + 0x30u, 4u, fpr[12]);
    goto block_13;
    block_11: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    memory->write(memory->context, sp + 0x30u, 4u, fpr[12]);
    block_13: ;
    fpr[12] = memory->read(memory->context, gpr[4] + 0x30u, 4u);
    fpr[13] = 0u;
    gpr[5] = 0x3f800000u;
    fpr[14] = gpr[5];
    memory->write(memory->context, sp + 0x38u, 4u, fpr[13]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[14]));
    gpr[5] = 0xc0000000u;
    fpr[15] = gpr[5];
    memory->write(memory->context, sp + 0x3cu, 4u, fpr[13]);
    memory->write(memory->context, sp + 0x40u, 4u, fpr[15]);
    memory->write(memory->context, sp + 0x44u, 4u, fpr[13]);
    memory->write(memory->context, sp + 0x34u, 4u, fpr[12]);
    gpr[5] = sp + (48u);
    gpr[6] = sp + (60u);
    gpr[9] = sp + (72u);
    gpr[10] = sp + (84u);
    gpr[11] = sp + (140u);
    gpr[7] = 0u - 5u;
    gpr[8] = 0u | 0x2u;
    gpr[31] = 0x088767fcu;
    memory->write(memory->context, sp + 0x0u, 4u, 0u);
    const uint32_t arguments_32[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_32;
    mhx_floating_registers floating_in_32;
    memcpy(floating_in_32.fpr, fpr, sizeof fpr);
    floating_in_32.condition = condition;
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x0880d45cu, 0x088767fcu, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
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
    if (take_branch_34) {
        goto block_40;
    }
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 144u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_40: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 144u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0883e0fc(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[5] = (memory->read(memory->context, gpr[16] + (926u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_5 = gpr[5] == 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (872u), 4u);
    if (take_branch_5) {
        goto block_10;
    }
    gpr[5] = gpr[4] & 0x10u;
    int take_branch_8 = gpr[5] != 0u;
    if (take_branch_8) {
        gpr[4] = 0u | 0xau;
        goto block_34;
    }
    block_10: ;
    gpr[4] = gpr[4] & 0x40u;
    int take_branch_11 = gpr[4] == 0u;
    if (take_branch_11) {
        goto block_29;
    }
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & 0x4u;
    int take_branch_15 = gpr[4] != 0u;
    if (take_branch_15) {
        goto block_29;
    }
    gpr[31] = 0x0883e148u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_17[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_17;
    environment->call(memory->context, 0x0883eac0u, 0x0883e148u, sp, arguments_17, &returned_17);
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
    int take_branch_19 = gpr[2] == 0u;
    gpr[4] = 0u | 0xbu;
    if (take_branch_19) {
        goto block_29;
    }
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x3d4u, 1u, 0u & 0xffu);
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
    block_29: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
    block_34: ;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x3d4u, 1u, gpr[4] & 0xffu);
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_08805020(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x08805034u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_3[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x08805284u, 0x08805034u, sp, arguments_3, &returned_3);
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
    gpr[4] = 0u | 0x1u;
    int take_branch_6 = gpr[2] == gpr[4];
    if (take_branch_6) {
        goto block_14;
    }
    gpr[2] = (memory->read(memory->context, gpr[16] + (12u), 1u) & 0xffu);
    int take_branch_9 = gpr[2] == 0u;
    gpr[4] = gpr[2] - 1u;
    if (take_branch_9) {
        goto block_19;
    }
    memory->write(memory->context, gpr[16] + 0xcu, 1u, gpr[4] & 0xffu);
    gpr[2] = (memory->read(memory->context, gpr[16] + (8u), 2u) & 0xffffu);
    goto block_38;
    block_14: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
    block_19: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (10u), 2u) & 0xffffu);
    gpr[5] = memory->read(memory->context, gpr[16] + (0u), 4u);
    gpr[6] = gpr[4] + gpr[4];
    gpr[5] = gpr[5] + gpr[6];
    gpr[5] = (memory->read(memory->context, gpr[5] + (32u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 0x10u, 2u, gpr[5] & 0xffffu);
    gpr[5] = ((memory->read(memory->context, sp + (16u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = (memory->read(memory->context, sp + (16u), 2u) & 0xffffu);
    gpr[7] = gpr[5] & 0x6u;
    gpr[5] = gpr[5] & 0xc00u;
    gpr[5] = gpr[5] >> 10u;
    gpr[7] = gpr[7] >> 1u;
    gpr[5] = gpr[5] << 2u;
    gpr[5] = gpr[7] + gpr[5];
    memory->write(memory->context, gpr[16] + 0xcu, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x8u, 2u, gpr[6] & 0xffffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0xau, 2u, gpr[4] & 0xffffu);
    gpr[2] = (memory->read(memory->context, gpr[16] + (8u), 2u) & 0xffffu);
    block_38: ;
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
}

uint32_t mhx_0883ea18(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 140u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = 0x40a00000u;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[13] = gpr[4];
    fpr[14] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    gpr[4] = 0x41200000u;
    fpr[15] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[15]));
    memory->write(memory->context, sp + 0x30u, 4u, fpr[15]);
    gpr[4] = memory->read(memory->context, gpr[16] + (764u), 4u);
    memory->write(memory->context, sp + 0x20u, 4u, fpr[12]);
    fpr[15] = 0u;
    memory->write(memory->context, sp + 0x28u, 4u, fpr[15]);
    memory->write(memory->context, sp + 0x24u, 4u, fpr[14]);
    memory->write(memory->context, sp + 0x34u, 4u, fpr[15]);
    gpr[5] = sp + (32u);
    gpr[6] = sp + (48u);
    memory->write(memory->context, sp + 0x38u, 4u, fpr[15]);
    gpr[9] = sp + (64u);
    gpr[10] = sp + (80u);
    gpr[11] = sp + (136u);
    gpr[7] = 0u | 0x3u;
    memory->write(memory->context, sp + 144u, 4u, gpr[31]);
    gpr[31] = 0x0883ea88u;
    gpr[8] = 0x00010000u;
    const uint32_t arguments_26[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_26;
    mhx_floating_registers floating_in_26;
    memcpy(floating_in_26.fpr, fpr, sizeof fpr);
    floating_in_26.condition = condition;
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x08905a08u, 0x0883ea88u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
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
    int take_branch_28 = gpr[2] == 0u;
    gpr[2] = 0u | 0x1u;
    if (take_branch_28) {
        goto block_37;
    }
    fpr[12] = memory->read(memory->context, sp + 0x40u, 4u);
    memory->write(memory->context, gpr[16] + 0x39eu, 1u, gpr[2] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x388u, 4u, fpr[12]);
    (void)memory->read(memory->context, sp + 140u, 4u);
    (void)memory->read(memory->context, sp + 144u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_37: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 140u, 4u);
    (void)memory->read(memory->context, sp + 144u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0888e1fc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    memory->write(memory->context, sp + 0x10u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    memory->write(memory->context, sp + 0x14u, 4u, fpr[13]);
    memory->write(memory->context, sp + 0x18u, 4u, fpr[12]);
    gpr[4] = 0x3f800000u;
    fpr[12] = gpr[4];
    gpr[6] = 0u | 0x3ffu;
    gpr[4] = sp + (16u);
    memory->write(memory->context, sp + 0x1cu, 4u, fpr[12]);
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    gpr[31] = 0x0888e240u;
    gpr[5] = gpr[4] | 0u;
    const uint32_t arguments_15[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_15;
    mhx_floating_registers floating_in_15;
    memcpy(floating_in_15.fpr, fpr, sizeof fpr);
    floating_in_15.condition = condition;
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x08928750u, 0x0888e240u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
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
    fpr[12] = memory->read(memory->context, sp + 0x10u, 4u);
    fpr[13] = 0u;
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_21 = condition == 0u;
    gpr[4] = 0u | 0xc000u;
    if (take_branch_21) {
        goto block_27;
    }
    gpr[4] = 0u | 0x4000u;
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    goto block_29;
    block_27: ;
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    block_29: ;
    gpr[5] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    int take_branch_30 = gpr[5] == gpr[4];
    if (take_branch_30) {
        goto block_37;
    }
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_37: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08980a1c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_10 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    gpr[19] = gpr[4] | 0u;
    gpr[18] = 0u | 0x0u;
    gpr[17] = gpr[4] | 0u;
    gpr[16] = gpr[5] | 0u;
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    block_10: ;
    if (++visits_10 > 32u) abort();
    gpr[4] = (memory->read(memory->context, gpr[19] + (0u), 1u) & 0xffu);
    int take_branch_11 = gpr[4] == 0u;
    gpr[4] = gpr[17] | 0u;
    if (take_branch_11) {
        goto block_19;
    }
    gpr[5] = gpr[19] | 0u;
    gpr[31] = 0x08980a5cu;
    gpr[6] = gpr[16] | 0u;
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x08980ba4u, 0x08980a5cu, sp, arguments_14, &returned_14);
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
    int take_branch_17 = gpr[4] != 0u;
    if (take_branch_17) {
        goto block_31;
    }
    block_19: ;
    gpr[18] = gpr[18] + (1u);
    gpr[4] = (gpr[18] ^ 0x80000000u) < 0x80000003u;
    int take_branch_21 = gpr[4] != 0u;
    gpr[19] = gpr[19] + (488u);
    if (take_branch_21) {
        goto block_10;
    }
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return gpr[2];
    block_31: ;
    gpr[2] = memory->read(memory->context, gpr[4] + (12u), 4u);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return gpr[2];
}

uint32_t mhx_0883ddd4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[5] = (memory->read(memory->context, gpr[4] + (1029u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    int take_branch_3 = gpr[5] != 0u;
    if (take_branch_3) {
        goto block_15;
    }
    fpr[14] = memory->read(memory->context, gpr[4] + 0x2cu, 4u);
    fpr[15] = 0u;
    fpr[13] = memory->read(memory->context, gpr[4] + 0x3f4u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[13]));
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[15]);
    int take_branch_11 = condition == 0u;
    if (take_branch_11) {
        goto block_19;
    }
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[14]));
    goto block_19;
    block_15: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_19: ;
    gpr[5] = 0x3f730000u;
    gpr[5] = gpr[5] | 0x3333u;
    fpr[14] = gpr[5];
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[14]);
    int take_branch_24 = condition == 0u;
    if (take_branch_24) {
        goto block_31;
    }
    memory->write(memory->context, gpr[4] + 0x2cu, 4u, fpr[13]);
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_31: ;
    gpr[31] = 0x0883de58u;
    const uint32_t arguments_31[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_31;
    mhx_floating_registers floating_in_31;
    memcpy(floating_in_31.fpr, fpr, sizeof fpr);
    floating_in_31.condition = condition;
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x0883de68u, 0x0883de58u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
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
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0891a080(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    gpr[31] = 0x0891a090u;
    const uint32_t arguments_2[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_2;
    mhx_floating_registers floating_in_2;
    memcpy(floating_in_2.fpr, fpr, sizeof fpr);
    floating_in_2.condition = condition;
    mhx_floating_return floating_out_2;
    environment->call(memory->context, 0x08919edcu, 0x0891a090u, sp, arguments_2, &floating_in_2, &returned_2, &floating_out_2);
    memcpy(fpr, floating_out_2.fpr, sizeof floating_out_2.fpr);
    condition = floating_out_2.condition;
    gpr[1] = returned_2.at;
    gpr[2] = returned_2.v0;
    gpr[3] = returned_2.v1;
    gpr[4] = returned_2.a0;
    gpr[5] = returned_2.a1;
    gpr[6] = returned_2.a2;
    gpr[7] = returned_2.a3;
    gpr[8] = returned_2.t0;
    gpr[9] = returned_2.t1;
    gpr[10] = returned_2.t2;
    gpr[11] = returned_2.t3;
    gpr[12] = returned_2.t4;
    gpr[13] = returned_2.t5;
    gpr[14] = returned_2.t6;
    gpr[15] = returned_2.t7;
    gpr[24] = returned_2.t8;
    gpr[25] = returned_2.t9;
    gpr[4] = 0x40490000u;
    gpr[4] = gpr[4] | 0xfdbu;
    fpr[12] = fpr[0];
    fpr[13] = gpr[4];
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_10 = condition == 0u;
    gpr[4] = 0x40960000u;
    if (take_branch_10) {
        goto block_24;
    }
    gpr[4] = 0x3fc90000u;
    gpr[4] = gpr[4] | 0xfdbu;
    fpr[13] = gpr[4];
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[13]);
    int take_branch_17 = condition != 0u;
    gpr[2] = 0u | 0x40u;
    if (take_branch_17) {
        goto block_21;
    }
    gpr[2] = 0u | 0x0u;
    goto block_21;
    block_21: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_24: ;
    gpr[4] = gpr[4] | 0xcbe4u;
    fpr[13] = gpr[4];
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[13]);
    int take_branch_28 = condition != 0u;
    gpr[2] = 0u | 0x80u;
    if (take_branch_28) {
        goto block_32;
    }
    gpr[2] = 0u | 0xc0u;
    goto block_32;
    block_32: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0886d1b4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        gpr[4] = 0u | 0x3u;
        goto block_29;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (116u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_9 = gpr[5] != gpr[6];
    if (take_branch_9) {
        gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        goto block_21;
    }
    gpr[4] = memory->read(memory->context, gpr[4] + (196u), 4u);
    gpr[31] = 0x0886d1ecu;
    gpr[5] = 0u | 0x8u;
    const uint32_t arguments_12[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_12;
    mhx_floating_registers floating_in_12;
    memcpy(floating_in_12.fpr, fpr, sizeof fpr);
    floating_in_12.condition = condition;
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x08963d88u, 0x0886d1ecu, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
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
    fpr[12] = memory->read(memory->context, gpr[2] + 0x30u, 4u);
    memory->write(memory->context, gpr[16] + 0x2cu, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[2] + 0x34u, 4u);
    memory->write(memory->context, gpr[16] + 0x30u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[2] + 0x38u, 4u);
    memory->write(memory->context, gpr[16] + 0x34u, 4u, fpr[12]);
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    block_21: ;
    gpr[5] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[5] & 0xffu);
    gpr[4] = gpr[4] | 0x1u;
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_29: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0891a10c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    gpr[31] = 0x0891a11cu;
    const uint32_t arguments_2[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_2;
    mhx_floating_registers floating_in_2;
    memcpy(floating_in_2.fpr, fpr, sizeof fpr);
    floating_in_2.condition = condition;
    mhx_floating_return floating_out_2;
    environment->call(memory->context, 0x08919edcu, 0x0891a11cu, sp, arguments_2, &floating_in_2, &returned_2, &floating_out_2);
    memcpy(fpr, floating_out_2.fpr, sizeof floating_out_2.fpr);
    condition = floating_out_2.condition;
    gpr[1] = returned_2.at;
    gpr[2] = returned_2.v0;
    gpr[3] = returned_2.v1;
    gpr[4] = returned_2.a0;
    gpr[5] = returned_2.a1;
    gpr[6] = returned_2.a2;
    gpr[7] = returned_2.a3;
    gpr[8] = returned_2.t0;
    gpr[9] = returned_2.t1;
    gpr[10] = returned_2.t2;
    gpr[11] = returned_2.t3;
    gpr[12] = returned_2.t4;
    gpr[13] = returned_2.t5;
    gpr[14] = returned_2.t6;
    gpr[15] = returned_2.t7;
    gpr[24] = returned_2.t8;
    gpr[25] = returned_2.t9;
    gpr[4] = 0x40490000u;
    gpr[4] = gpr[4] | 0xfdbu;
    fpr[14] = fpr[0];
    fpr[13] = gpr[4];
    gpr[4] = 0x42fe0000u;
    condition = mhx_float32(fpr[14]) < mhx_float32(fpr[13]);
    int take_branch_11 = condition == 0u;
    fpr[12] = gpr[4];
    if (take_branch_11) {
        goto block_22;
    }
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) * mhx_float32(fpr[12]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[14]) / mhx_float32(fpr[13]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[2] = fpr[12];
    gpr[2] = gpr[2] - 64u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_22: ;
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[13]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[14]) * mhx_float32(fpr[12]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) / mhx_float32(fpr[13]));
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[2] = fpr[12];
    gpr[2] = gpr[2] - 64u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088400c4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[6] = 0u | 0x1u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_5 = gpr[5] != gpr[6];
    if (take_branch_5) {
        goto block_23;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (868u), 4u);
    int take_branch_8 = gpr[5] != 0u;
    gpr[5] = 0u | 0x12u;
    if (take_branch_8) {
        goto block_23;
    }
    memory->write(memory->context, gpr[4] + 0x25u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[4] + 0x26u, 1u, 0u & 0xffu);
    gpr[16] = 0u | 0x1u;
    memory->write(memory->context, gpr[4] + 0x3d4u, 1u, 0u & 0xffu);
    gpr[5] = 0x00020000u;
    memory->write(memory->context, gpr[4] + 0x401u, 1u, gpr[16] & 0xffu);
    gpr[31] = 0x0884010cu;
    gpr[5] = gpr[5] + (3u);
    const uint32_t arguments_16[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x08804544u, 0x0884010cu, sp, arguments_16, &returned_16);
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
    gpr[2] = gpr[16] | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
    block_23: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_08924eb0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[16] = gpr[5] | 0u;
    gpr[5] = 0u | 0x1u;
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[31] = 0x08924eccu;
    gpr[6] = gpr[16] | 0u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x08924c08u, 0x08924eccu, sp, arguments_5, &returned_5);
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
    gpr[4] = gpr[2] | 0u;
    int take_branch_8 = gpr[4] == 0u;
    if (take_branch_8) {
        goto block_21;
    }
    gpr[5] = (memory->read(memory->context, gpr[4] + (14u), 1u) & 0xffu);
    gpr[6] = (memory->read(memory->context, gpr[4] + (13u), 1u) & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[4] + (15u), 1u) & 0xffu);
    gpr[5] = gpr[5] << 8u;
    gpr[2] = gpr[6] | gpr[5];
    gpr[4] = gpr[4] << 16u;
    gpr[2] = gpr[2] | gpr[4];
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
    block_21: ;
    gpr[2] = gpr[16] | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_08952fdc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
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
    fpr[12] = memory->read(memory->context, gpr[5] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    gpr[7] = gpr[4] & 0xffu;
    gpr[8] = fpr[12];
    gpr[4] = gpr[6] & 0xffffu;
    fpr[14] = memory->read(memory->context, gpr[5] + 0x8u, 4u);
    gpr[6] = fpr[13];
    memory->write(memory->context, sp + 0x1cu, 4u, gpr[8]);
    gpr[5] = fpr[14];
    memory->write(memory->context, sp + 0x20u, 4u, gpr[6]);
    memory->write(memory->context, sp + 40u, 4u, gpr[31]);
    int take_branch_12 = gpr[7] != 0u;
    memory->write(memory->context, sp + 0x24u, 4u, gpr[5]);
    if (take_branch_12) {
        goto block_21;
    }
    gpr[6] = gpr[4] | 0u;
    gpr[5] = sp + (28u);
    gpr[31] = 0x08953024u;
    gpr[4] = 0u | 0u;
    const uint32_t arguments_16[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_16;
    mhx_floating_registers floating_in_16;
    memcpy(floating_in_16.fpr, fpr, sizeof fpr);
    floating_in_16.condition = condition;
    mhx_floating_return floating_out_16;
    environment->call(memory->context, 0x0894dd34u, 0x08953024u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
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
    (void)memory->read(memory->context, sp + 40u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_21: ;
    gpr[2] = 0u | 0x0u;
    (void)memory->read(memory->context, sp + 40u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08922d64(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[9] = gpr[5] | 0u;
    gpr[8] = gpr[9] - 32u;
    gpr[5] = memory->read(memory->context, gpr[8] + (16u), 4u);
    gpr[7] = gpr[6] >> 4u;
    gpr[6] = gpr[5] - gpr[7];
    gpr[5] = gpr[4] | 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    int take_branch_8 = (gpr[6] ^ 0x80000000u) > 0x80000000u;
    gpr[4] = gpr[9] | 0u;
    if (take_branch_8) {
        goto block_17;
    }
    gpr[6] = gpr[4] | 0u;
    gpr[4] = gpr[5] | 0u;
    gpr[31] = 0x08922d9cu;
    gpr[5] = gpr[6] | 0u;
    const uint32_t arguments_12[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08922bdcu, 0x08922d9cu, sp, arguments_12, &returned_12);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
    block_17: ;
    gpr[4] = memory->read(memory->context, gpr[8] + (20u), 4u);
    memory->write(memory->context, gpr[8] + 0x10u, 4u, gpr[6]);
    gpr[4] = gpr[4] + gpr[7];
    memory->write(memory->context, gpr[8] + 0x14u, 4u, gpr[4]);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
}

uint32_t mhx_0884d214(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[6] = gpr[5] | 0u;
    gpr[7] = (memory->read(memory->context, gpr[6] + (788u), 2u) & 0xffffu);
    gpr[5] = gpr[4] | 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    int take_branch_5 = gpr[7] == 0u;
    gpr[4] = gpr[6] | 0u;
    if (take_branch_5) {
        goto block_19;
    }
    gpr[6] = (memory->read(memory->context, gpr[4] + (797u), 1u) & 0xffu);
    int take_branch_8 = gpr[6] == 0u;
    if (take_branch_8) {
        goto block_19;
    }
    gpr[4] = (memory->read(memory->context, gpr[4] + (796u), 1u) & 0xffu);
    gpr[31] = 0x0884d248u;
    gpr[5] = (memory->read(memory->context, gpr[5] + (796u), 1u) & 0xffu);
    const uint32_t arguments_11[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x08837fe4u, 0x0884d248u, sp, arguments_11, &returned_11);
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
    int take_branch_13 = gpr[2] == 0u;
    if (take_branch_13) {
        goto block_19;
    }
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
    block_19: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
}

uint32_t mhx_089113f4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[6] = gpr[5] | 0u;
    gpr[5] = memory->read(memory->context, gpr[4] + (92u), 4u);
    gpr[7] = memory->read(memory->context, gpr[5] + (4u), 4u);
    gpr[8] = 0u | 0x1u;
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    int take_branch_6 = gpr[7] != gpr[8];
    gpr[4] = gpr[6] | 0u;
    if (take_branch_6) {
        goto block_19;
    }
    gpr[6] = memory->read(memory->context, gpr[5] + (8u), 4u);
    gpr[5] = gpr[4] | 0u;
    gpr[4] = gpr[6] + (52u);
    gpr[31] = 0x08911428u;
    gpr[6] = 0u | 0x4u;
    const uint32_t arguments_11[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0898c72cu, 0x08911428u, sp, arguments_11, &returned_11);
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
    int take_branch_13 = gpr[2] != 0u;
    if (take_branch_13) {
        goto block_19;
    }
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
    block_19: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
}

uint32_t mhx_088078d8(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[4] = gpr[5] | 0u;
    gpr[5] = gpr[6] | 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[31] = 0x088078f8u;
    gpr[6] = gpr[7] | 0u;
    const uint32_t arguments_6[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x0895aca4u, 0x088078f8u, sp, arguments_6, &returned_6);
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
    int take_branch_8 = gpr[2] == 0u;
    memory->write(memory->context, gpr[16] + 0xccu, 4u, gpr[2]);
    if (take_branch_8) {
        goto block_15;
    }
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
    block_15: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_088079c0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[4] = gpr[5] | 0u;
    gpr[5] = gpr[6] | 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[31] = 0x088079e0u;
    gpr[6] = gpr[7] | 0u;
    const uint32_t arguments_6[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x0896affcu, 0x088079e0u, sp, arguments_6, &returned_6);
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
    int take_branch_8 = gpr[2] == 0u;
    memory->write(memory->context, gpr[16] + 0xd0u, 4u, gpr[2]);
    if (take_branch_8) {
        goto block_15;
    }
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
    block_15: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_0884345c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[6] = gpr[5] | 0u;
    gpr[7] = (memory->read(memory->context, gpr[6] + (788u), 2u) & 0xffffu);
    gpr[5] = gpr[4] | 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    int take_branch_5 = gpr[7] == 0u;
    gpr[4] = gpr[6] | 0u;
    if (take_branch_5) {
        goto block_16;
    }
    gpr[6] = (memory->read(memory->context, gpr[4] + (797u), 1u) & 0xffu);
    int take_branch_8 = gpr[6] == 0u;
    if (take_branch_8) {
        goto block_16;
    }
    gpr[4] = (memory->read(memory->context, gpr[4] + (796u), 1u) & 0xffu);
    gpr[31] = 0x08843490u;
    gpr[5] = (memory->read(memory->context, gpr[5] + (796u), 1u) & 0xffu);
    const uint32_t arguments_11[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x08837fe4u, 0x08843490u, sp, arguments_11, &returned_11);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
    block_16: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
}

uint32_t mhx_0884626c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[6] = gpr[5] | 0u;
    gpr[7] = (memory->read(memory->context, gpr[6] + (788u), 2u) & 0xffffu);
    gpr[5] = gpr[4] | 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    int take_branch_5 = gpr[7] == 0u;
    gpr[4] = gpr[6] | 0u;
    if (take_branch_5) {
        goto block_16;
    }
    gpr[6] = (memory->read(memory->context, gpr[4] + (797u), 1u) & 0xffu);
    int take_branch_8 = gpr[6] == 0u;
    if (take_branch_8) {
        goto block_16;
    }
    gpr[4] = (memory->read(memory->context, gpr[4] + (796u), 1u) & 0xffu);
    gpr[31] = 0x088462a0u;
    gpr[5] = (memory->read(memory->context, gpr[5] + (796u), 1u) & 0xffu);
    const uint32_t arguments_11[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x08837fe4u, 0x088462a0u, sp, arguments_11, &returned_11);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
    block_16: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
}

uint32_t mhx_0888e1ac(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[31] = 0x0888e1c0u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_3[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x088058acu, 0x0888e1c0u, sp, arguments_3, &returned_3);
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
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[2] & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    int take_branch_8 = gpr[4] == gpr[5];
    if (take_branch_8) {
        goto block_15;
    }
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
    block_15: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_08903d00(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[31] = 0x08903d14u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_3[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x08903cf8u, 0x08903d14u, sp, arguments_3, &returned_3);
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
    gpr[4] = gpr[2] | 0u;
    int take_branch_6 = gpr[4] == 0u;
    if (take_branch_6) {
        goto block_15;
    }
    gpr[2] = memory->read(memory->context, gpr[4] + (52u), 4u);
    gpr[2] = gpr[4] + gpr[2];
    memory->write(memory->context, gpr[16] + 0x4u, 4u, gpr[2]);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
    block_15: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_08903d58(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[31] = 0x08903d6cu;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_3[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x08903cf8u, 0x08903d6cu, sp, arguments_3, &returned_3);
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
    gpr[4] = gpr[2] | 0u;
    int take_branch_6 = gpr[4] == 0u;
    if (take_branch_6) {
        goto block_15;
    }
    gpr[2] = memory->read(memory->context, gpr[4] + (56u), 4u);
    gpr[2] = gpr[4] + gpr[2];
    memory->write(memory->context, gpr[16] + 0x8u, 4u, gpr[2]);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
    block_15: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_08807928(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[4] = gpr[5] | 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[31] = 0x08807944u;
    gpr[5] = gpr[6] | 0u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0895ab00u, 0x08807944u, sp, arguments_5, &returned_5);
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
    int take_branch_7 = gpr[2] == 0u;
    memory->write(memory->context, gpr[16] + 0xccu, 4u, gpr[2]);
    if (take_branch_7) {
        goto block_14;
    }
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
    block_14: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_08807974(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[4] = gpr[5] | 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[31] = 0x08807990u;
    gpr[5] = gpr[6] | 0u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0896adfcu, 0x08807990u, sp, arguments_5, &returned_5);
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
    int take_branch_7 = gpr[2] == 0u;
    memory->write(memory->context, gpr[16] + 0xd0u, 4u, gpr[2]);
    if (take_branch_7) {
        goto block_14;
    }
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
    block_14: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_0880bd9c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 112u;
    uint32_t gpr[32] = {
        [2] = in->base.registers.v0,
        [4] = in->base.registers.a0,
        [5] = in->base.registers.a1,
        [6] = in->base.registers.a2,
        [7] = in->base.registers.a3,
        [31] = in->base.ra,
    };
    gpr[9] = gpr[4] + (820u);
    gpr[10] = sp + (48u);
    gpr[11] = sp + (104u);
    gpr[7] = 0u - 6u;
    memory->write(memory->context, sp + 0x0u, 4u, 0u);
    memory->write(memory->context, sp + 108u, 4u, gpr[31]);
    gpr[31] = 0x0880bdc0u;
    gpr[8] = 0x20010000u;
    const uint32_t arguments_7[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x0880d45cu, 0x0880bdc0u, sp, arguments_7, &returned_7);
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
    int take_branch_9 = gpr[2] == 0u;
    if (take_branch_9) {
        goto block_15;
    }
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 108u, 4u);
    return gpr[2];
    block_15: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 108u, 4u);
    return gpr[2];
}

uint32_t mhx_0883e0b0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[31] = 0x0883e0c4u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_3[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0883e070u, 0x0883e0c4u, sp, arguments_3, &returned_3);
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
    int take_branch_5 = gpr[2] == 0u;
    gpr[4] = 0u | 0x5u;
    if (take_branch_5) {
        goto block_14;
    }
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
    block_14: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_0891ba04(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[7] = gpr[6] | 0u;
    gpr[6] = gpr[4] | 0u;
    gpr[8] = 0u | 0x309u;
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    int take_branch_5 = gpr[6] != gpr[8];
    gpr[4] = gpr[7] | 0u;
    if (take_branch_5) {
        goto block_14;
    }
    gpr[7] = gpr[4] | 0u;
    gpr[4] = gpr[6] | 0u;
    gpr[31] = 0x0891ba30u;
    gpr[6] = gpr[7] | 0u;
    const uint32_t arguments_9[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x0891a43cu, 0x0891ba30u, sp, arguments_9, &returned_9);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
    block_14: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
}

uint32_t mhx_08924e30(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[6] = gpr[5] | 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    gpr[31] = 0x08924e44u;
    gpr[5] = 0u | 0x1u;
    const uint32_t arguments_3[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x08924c08u, 0x08924e44u, sp, arguments_3, &returned_3);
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
    gpr[4] = gpr[2] | 0u;
    int take_branch_6 = gpr[4] == 0u;
    if (take_branch_6) {
        goto block_12;
    }
    gpr[2] = memory->read(memory->context, gpr[4] + (4u), 4u);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
    block_12: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
}

uint32_t mhx_08924e70(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[6] = gpr[5] | 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    gpr[31] = 0x08924e84u;
    gpr[5] = 0u | 0x2u;
    const uint32_t arguments_3[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x08924c08u, 0x08924e84u, sp, arguments_3, &returned_3);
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
    gpr[4] = gpr[2] | 0u;
    int take_branch_6 = gpr[4] == 0u;
    if (take_branch_6) {
        goto block_12;
    }
    gpr[2] = memory->read(memory->context, gpr[4] + (4u), 4u);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
    block_12: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
}

uint32_t mhx_089197e4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    gpr[31] = 0x089197f4u;
    const uint32_t arguments_2[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_2;
    environment->call(memory->context, 0x0891c4f8u, 0x089197f4u, sp, arguments_2, &returned_2);
    gpr[1] = returned_2.at;
    gpr[2] = returned_2.v0;
    gpr[3] = returned_2.v1;
    gpr[4] = returned_2.a0;
    gpr[5] = returned_2.a1;
    gpr[6] = returned_2.a2;
    gpr[7] = returned_2.a3;
    gpr[8] = returned_2.t0;
    gpr[9] = returned_2.t1;
    gpr[10] = returned_2.t2;
    gpr[11] = returned_2.t3;
    gpr[12] = returned_2.t4;
    gpr[13] = returned_2.t5;
    gpr[14] = returned_2.t6;
    gpr[15] = returned_2.t7;
    gpr[24] = returned_2.t8;
    gpr[25] = returned_2.t9;
    gpr[4] = gpr[2] | 0u;
    int take_branch_5 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_5) {
        goto block_11;
    }
    gpr[2] = 0u < gpr[4];
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
    block_11: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
}

uint32_t mhx_0891c88c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    gpr[31] = 0x0891c89cu;
    const uint32_t arguments_2[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_2;
    environment->call(memory->context, 0x0891c84cu, 0x0891c89cu, sp, arguments_2, &returned_2);
    gpr[1] = returned_2.at;
    gpr[2] = returned_2.v0;
    gpr[3] = returned_2.v1;
    gpr[4] = returned_2.a0;
    gpr[5] = returned_2.a1;
    gpr[6] = returned_2.a2;
    gpr[7] = returned_2.a3;
    gpr[8] = returned_2.t0;
    gpr[9] = returned_2.t1;
    gpr[10] = returned_2.t2;
    gpr[11] = returned_2.t3;
    gpr[12] = returned_2.t4;
    gpr[13] = returned_2.t5;
    gpr[14] = returned_2.t6;
    gpr[15] = returned_2.t7;
    gpr[24] = returned_2.t8;
    gpr[25] = returned_2.t9;
    gpr[4] = gpr[2] | 0u;
    int take_branch_5 = gpr[4] != 0u;
    gpr[2] = 0x80000000u;
    if (take_branch_5) {
        goto block_11;
    }
    gpr[2] = gpr[2] + (17u);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
    block_11: ;
    gpr[2] = (memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
}

uint32_t mhx_08924df4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    gpr[31] = 0x08924e04u;
    gpr[5] = gpr[5] & 0xffu;
    const uint32_t arguments_2[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_2;
    environment->call(memory->context, 0x08924c08u, 0x08924e04u, sp, arguments_2, &returned_2);
    gpr[1] = returned_2.at;
    gpr[2] = returned_2.v0;
    gpr[3] = returned_2.v1;
    gpr[4] = returned_2.a0;
    gpr[5] = returned_2.a1;
    gpr[6] = returned_2.a2;
    gpr[7] = returned_2.a3;
    gpr[8] = returned_2.t0;
    gpr[9] = returned_2.t1;
    gpr[10] = returned_2.t2;
    gpr[11] = returned_2.t3;
    gpr[12] = returned_2.t4;
    gpr[13] = returned_2.t5;
    gpr[14] = returned_2.t6;
    gpr[15] = returned_2.t7;
    gpr[24] = returned_2.t8;
    gpr[25] = returned_2.t9;
    gpr[4] = gpr[2] | 0u;
    int take_branch_5 = gpr[4] == 0u;
    if (take_branch_5) {
        goto block_11;
    }
    gpr[2] = memory->read(memory->context, gpr[4] + (4u), 4u);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
    block_11: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
}

uint32_t mhx_08925420(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    gpr[31] = 0x08925430u;
    gpr[5] = gpr[5] & 0xffu;
    const uint32_t arguments_2[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_2;
    environment->call(memory->context, 0x08925354u, 0x08925430u, sp, arguments_2, &returned_2);
    gpr[1] = returned_2.at;
    gpr[2] = returned_2.v0;
    gpr[3] = returned_2.v1;
    gpr[4] = returned_2.a0;
    gpr[5] = returned_2.a1;
    gpr[6] = returned_2.a2;
    gpr[7] = returned_2.a3;
    gpr[8] = returned_2.t0;
    gpr[9] = returned_2.t1;
    gpr[10] = returned_2.t2;
    gpr[11] = returned_2.t3;
    gpr[12] = returned_2.t4;
    gpr[13] = returned_2.t5;
    gpr[14] = returned_2.t6;
    gpr[15] = returned_2.t7;
    gpr[24] = returned_2.t8;
    gpr[25] = returned_2.t9;
    gpr[4] = gpr[2] | 0u;
    int take_branch_5 = gpr[4] == 0u;
    if (take_branch_5) {
        goto block_11;
    }
    gpr[2] = memory->read(memory->context, gpr[4] + (4u), 4u);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
    block_11: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
}

uint32_t mhx_08966b30(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    gpr[31] = 0x08966b40u;
    const uint32_t arguments_2[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_2;
    environment->call(memory->context, 0x08966cd8u, 0x08966b40u, sp, arguments_2, &returned_2);
    gpr[1] = returned_2.at;
    gpr[2] = returned_2.v0;
    gpr[3] = returned_2.v1;
    gpr[4] = returned_2.a0;
    gpr[5] = returned_2.a1;
    gpr[6] = returned_2.a2;
    gpr[7] = returned_2.a3;
    gpr[8] = returned_2.t0;
    gpr[9] = returned_2.t1;
    gpr[10] = returned_2.t2;
    gpr[11] = returned_2.t3;
    gpr[12] = returned_2.t4;
    gpr[13] = returned_2.t5;
    gpr[14] = returned_2.t6;
    gpr[15] = returned_2.t7;
    gpr[24] = returned_2.t8;
    gpr[25] = returned_2.t9;
    gpr[4] = gpr[2] | 0u;
    int take_branch_5 = gpr[4] == 0u;
    if (take_branch_5) {
        goto block_11;
    }
    gpr[2] = memory->read(memory->context, gpr[4] + (1384u), 4u);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
    block_11: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
}

uint32_t mhx_0891a800(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    gpr[31] = 0x0891a810u;
    const uint32_t arguments_2[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_2;
    environment->call(memory->context, 0x0891a630u, 0x0891a810u, sp, arguments_2, &returned_2);
    gpr[1] = returned_2.at;
    gpr[2] = returned_2.v0;
    gpr[3] = returned_2.v1;
    gpr[4] = returned_2.a0;
    gpr[5] = returned_2.a1;
    gpr[6] = returned_2.a2;
    gpr[7] = returned_2.a3;
    gpr[8] = returned_2.t0;
    gpr[9] = returned_2.t1;
    gpr[10] = returned_2.t2;
    gpr[11] = returned_2.t3;
    gpr[12] = returned_2.t4;
    gpr[13] = returned_2.t5;
    gpr[14] = returned_2.t6;
    gpr[15] = returned_2.t7;
    gpr[24] = returned_2.t8;
    gpr[25] = returned_2.t9;
    int take_branch_4 = (gpr[2] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_4) {
        goto block_10;
    }
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
    block_10: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
}

uint32_t mhx_08908dbc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 60u, 4u, gpr[17]);
    gpr[17] = gpr[6] | 0u;
    memory->write(memory->context, sp + 64u, 4u, gpr[18]);
    gpr[18] = gpr[5] | 0u;
    fpr[12] = memory->read(memory->context, gpr[17] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[18] + 0x0u, 4u);
    fpr[14] = memory->read(memory->context, gpr[17] + 0x4u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    fpr[15] = memory->read(memory->context, gpr[18] + 0x4u, 4u);
    fpr[16] = memory->read(memory->context, gpr[17] + 0x8u, 4u);
    fpr[17] = memory->read(memory->context, gpr[18] + 0x8u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[15]));
    memory->write(memory->context, sp + 0x20u, 4u, fpr[12]);
    fpr[13] = mhx_bits32(mhx_float32(fpr[16]) - mhx_float32(fpr[17]));
    fpr[12] = memory->read(memory->context, gpr[17] + 0xcu, 4u);
    fpr[18] = memory->read(memory->context, gpr[18] + 0xcu, 4u);
    memory->write(memory->context, sp + 68u, 4u, gpr[19]);
    memory->write(memory->context, sp + 72u, 4u, gpr[20]);
    memory->write(memory->context, sp + 0x24u, 4u, fpr[14]);
    gpr[19] = gpr[4] | 0u;
    gpr[20] = sp + (32u);
    memory->write(memory->context, sp + 56u, 4u, gpr[16]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[18]));
    memory->write(memory->context, sp + 0x28u, 4u, fpr[13]);
    gpr[16] = gpr[7] | 0u;
    gpr[4] = gpr[20] | 0u;
    gpr[5] = gpr[20] | 0u;
    memory->write(memory->context, sp + 0x30u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x34u, 4u, fpr[22]);
    memory->write(memory->context, sp + 76u, 4u, gpr[31]);
    gpr[31] = 0x08908e40u;
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[12]);
    const uint32_t arguments_31[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_31;
    mhx_floating_registers floating_in_31;
    memcpy(floating_in_31.fpr, fpr, sizeof fpr);
    floating_in_31.condition = condition;
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x089264a8u, 0x08908e40u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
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
    gpr[4] = 0x3c230000u;
    gpr[4] = gpr[4] | 0xd70au;
    fpr[22] = fpr[0];
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[22]) <= mhx_float32(fpr[12]);
    int take_branch_39 = condition != 0u;
    fpr[20] = 0u;
    if (take_branch_39) {
        goto block_106;
    }
    fpr[12] = memory->read(memory->context, gpr[19] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[18] + 0x0u, 4u);
    fpr[14] = memory->read(memory->context, gpr[19] + 0x4u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    fpr[15] = memory->read(memory->context, gpr[18] + 0x4u, 4u);
    fpr[16] = memory->read(memory->context, gpr[19] + 0x8u, 4u);
    fpr[17] = memory->read(memory->context, gpr[18] + 0x8u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[15]));
    fpr[18] = memory->read(memory->context, gpr[19] + 0xcu, 4u);
    memory->write(memory->context, sp + 0x10u, 4u, fpr[12]);
    fpr[13] = memory->read(memory->context, gpr[18] + 0xcu, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[16]) - mhx_float32(fpr[17]));
    memory->write(memory->context, sp + 0x14u, 4u, fpr[14]);
    fpr[13] = mhx_bits32(mhx_float32(fpr[18]) - mhx_float32(fpr[13]));
    gpr[4] = sp + (16u);
    gpr[5] = gpr[20] | 0u;
    memory->write(memory->context, sp + 0x18u, 4u, fpr[12]);
    gpr[31] = 0x08908eacu;
    memory->write(memory->context, sp + 0x1cu, 4u, fpr[13]);
    const uint32_t arguments_58[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_58;
    mhx_floating_registers floating_in_58;
    memcpy(floating_in_58.fpr, fpr, sizeof fpr);
    floating_in_58.condition = condition;
    mhx_floating_return floating_out_58;
    environment->call(memory->context, 0x089264a8u, 0x08908eacu, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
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
    fpr[0] = mhx_bits32(mhx_float32(fpr[0]) / mhx_float32(fpr[22]));
    condition = mhx_float32(fpr[0]) < mhx_float32(fpr[20]);
    int take_branch_63 = condition != 0u;
    gpr[4] = 0x3f800000u;
    if (take_branch_63) {
        goto block_88;
    }
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[0]) <= mhx_float32(fpr[12]);
    int take_branch_68 = condition != 0u;
    if (take_branch_68) {
        fpr[12] = memory->read(memory->context, sp + 0x20u, 4u);
        goto block_125;
    }
    gpr[4] = memory->read(memory->context, gpr[17] + (0u), 4u);
    gpr[5] = memory->read(memory->context, gpr[17] + (4u), 4u);
    gpr[6] = memory->read(memory->context, gpr[17] + (8u), 4u);
    memory->write(memory->context, gpr[16] + 0x0u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[17] + (12u), 4u);
    memory->write(memory->context, gpr[16] + 0x4u, 4u, gpr[5]);
    memory->write(memory->context, gpr[16] + 0x8u, 4u, gpr[6]);
    memory->write(memory->context, gpr[16] + 0xcu, 4u, gpr[4]);
    fpr[20] = memory->read(memory->context, sp + 0x30u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x34u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_88: ;
    gpr[4] = memory->read(memory->context, gpr[18] + (0u), 4u);
    gpr[5] = memory->read(memory->context, gpr[18] + (4u), 4u);
    gpr[6] = memory->read(memory->context, gpr[18] + (8u), 4u);
    memory->write(memory->context, gpr[16] + 0x0u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[18] + (12u), 4u);
    memory->write(memory->context, gpr[16] + 0x4u, 4u, gpr[5]);
    memory->write(memory->context, gpr[16] + 0x8u, 4u, gpr[6]);
    memory->write(memory->context, gpr[16] + 0xcu, 4u, gpr[4]);
    fpr[20] = memory->read(memory->context, sp + 0x30u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x34u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_106: ;
    gpr[4] = memory->read(memory->context, gpr[18] + (0u), 4u);
    fpr[0] = fpr[20];
    gpr[5] = memory->read(memory->context, gpr[18] + (4u), 4u);
    gpr[6] = memory->read(memory->context, gpr[18] + (8u), 4u);
    memory->write(memory->context, gpr[16] + 0x0u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[18] + (12u), 4u);
    memory->write(memory->context, gpr[16] + 0x4u, 4u, gpr[5]);
    memory->write(memory->context, gpr[16] + 0x8u, 4u, gpr[6]);
    memory->write(memory->context, gpr[16] + 0xcu, 4u, gpr[4]);
    fpr[20] = memory->read(memory->context, sp + 0x30u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x34u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_125: ;
    fpr[13] = memory->read(memory->context, sp + 0x24u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[0]));
    fpr[14] = memory->read(memory->context, sp + 0x28u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[0]));
    fpr[15] = memory->read(memory->context, sp + 0x2cu, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) * mhx_float32(fpr[0]));
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) * mhx_float32(fpr[0]));
    memory->write(memory->context, gpr[16] + 0x0u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x4u, 4u, fpr[13]);
    memory->write(memory->context, gpr[16] + 0x8u, 4u, fpr[14]);
    memory->write(memory->context, gpr[16] + 0xcu, 4u, fpr[15]);
    fpr[16] = memory->read(memory->context, gpr[18] + 0x0u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[16]));
    memory->write(memory->context, gpr[16] + 0x0u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[18] + 0x4u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x4u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[18] + 0x8u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x8u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[18] + 0xcu, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0xcu, 4u, fpr[12]);
    fpr[20] = memory->read(memory->context, sp + 0x30u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x34u, 4u);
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
