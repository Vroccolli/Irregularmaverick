#include "extended_call.h"
#include <stdlib.h>

uint32_t mhx_08905094(const mhx_extended_cop1_environment *environment, mhx_extended_cop1_inputs *in)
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
        [8] = in->base.extra[0],
        [9] = in->base.extra[1],
        [10] = in->base.extra[2],
        [11] = in->base.extra[3],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    fpr[12] = memory->read(memory->context, gpr[5] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    gpr[9] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[5] + 0x8u, 4u);
    gpr[5] = fpr[13];
    memory->write(memory->context, sp + 0xcu, 4u, gpr[9]);
    memory->write(memory->context, sp + 0x10u, 4u, gpr[5]);
    gpr[9] = fpr[14];
    gpr[4] = memory->read(memory->context, gpr[4] + (0u), 4u);
    int take_branch_10 = gpr[4] == 0u;
    memory->write(memory->context, sp + 0x14u, 4u, gpr[9]);
    if (take_branch_10) {
        goto block_61;
    }
    fpr[14] = memory->read(memory->context, sp + 0xcu, 4u);
    fpr[12] = memory->read(memory->context, gpr[4] + 0xcu, 4u);
    condition = mhx_float32(fpr[14]) <= mhx_float32(fpr[12]);
    int take_branch_16 = condition == 0u;
    if (take_branch_16) {
        goto block_61;
    }
    fpr[13] = memory->read(memory->context, sp + 0x10u, 4u);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x10u, 4u);
    condition = mhx_float32(fpr[13]) <= mhx_float32(fpr[12]);
    int take_branch_22 = condition == 0u;
    if (take_branch_22) {
        goto block_61;
    }
    fpr[12] = memory->read(memory->context, sp + 0x14u, 4u);
    fpr[15] = memory->read(memory->context, gpr[4] + 0x14u, 4u);
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[15]);
    int take_branch_28 = condition == 0u;
    if (take_branch_28) {
        goto block_61;
    }
    fpr[15] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[16] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[15]));
    fpr[17] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[16]));
    fpr[17] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[17]));
    memory->write(memory->context, sp + 0x18u, 4u, fpr[14]);
    memory->write(memory->context, sp + 0x1cu, 4u, fpr[13]);
    fpr[13] = 0u;
    fpr[12] = fpr[14];
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_42 = condition != 0u;
    memory->write(memory->context, sp + 0x20u, 4u, fpr[17]);
    if (take_branch_42) {
        goto block_61;
    }
    fpr[14] = memory->read(memory->context, sp + 0x1cu, 4u);
    condition = mhx_float32(fpr[14]) < mhx_float32(fpr[13]);
    int take_branch_47 = condition != 0u;
    if (take_branch_47) {
        goto block_61;
    }
    fpr[15] = fpr[13];
    fpr[13] = memory->read(memory->context, sp + 0x20u, 4u);
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[15]);
    int take_branch_53 = condition != 0u;
    if (take_branch_53) {
        goto block_61;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (24u), 4u);
    fpr[15] = gpr[5];
    int take_branch_57 = (gpr[5] ^ 0x80000000u) < 0x80000000u;
    fpr[15] = mhx_bits32((float)mhx_signed_word(fpr[15]));
    if (take_branch_57) {
        goto block_64;
    }
    goto block_67;
    block_61: ;
    gpr[2] = 0u | 0u;
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_64: ;
    gpr[5] = 0x4f800000u;
    fpr[16] = gpr[5];
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[16]));
    block_67: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) / mhx_float32(fpr[15]));
    gpr[5] = memory->read(memory->context, gpr[4] + (28u), 4u);
    fpr[15] = gpr[5];
    memory->write(memory->context, sp + 0x18u, 4u, fpr[12]);
    int take_branch_71 = (gpr[5] ^ 0x80000000u) >= 0x80000000u;
    fpr[15] = mhx_bits32((float)mhx_signed_word(fpr[15]));
    if (take_branch_71) {
        goto block_76;
    }
    gpr[5] = 0x4f800000u;
    fpr[16] = gpr[5];
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[16]));
    block_76: ;
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) / mhx_float32(fpr[15]));
    gpr[4] = memory->read(memory->context, gpr[4] + (32u), 4u);
    fpr[15] = gpr[4];
    memory->write(memory->context, sp + 0x1cu, 4u, fpr[14]);
    int take_branch_80 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    fpr[15] = mhx_bits32((float)mhx_signed_word(fpr[15]));
    if (take_branch_80) {
        goto block_85;
    }
    gpr[4] = 0x4f800000u;
    fpr[16] = gpr[4];
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[16]));
    block_85: ;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) / mhx_float32(fpr[15]));
    gpr[2] = 0u | 0x1u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    fpr[14] = (uint32_t)(int32_t)mhx_float32(fpr[14]);
    gpr[4] = fpr[12];
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[4]);
    gpr[4] = fpr[14];
    fpr[16] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    memory->write(memory->context, gpr[7] + 0x0u, 4u, gpr[4]);
    memory->write(memory->context, sp + 0x20u, 4u, fpr[13]);
    gpr[4] = fpr[16];
    memory->write(memory->context, gpr[8] + 0x0u, 4u, gpr[4]);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08905220(const mhx_extended_cop1_environment *environment, mhx_extended_cop1_inputs *in)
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
        [8] = in->base.extra[0],
        [9] = in->base.extra[1],
        [10] = in->base.extra[2],
        [11] = in->base.extra[3],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    gpr[9] = memory->read(memory->context, gpr[5] + (0u), 4u);
    gpr[10] = memory->read(memory->context, gpr[5] + (4u), 4u);
    gpr[11] = memory->read(memory->context, gpr[5] + (8u), 4u);
    memory->write(memory->context, sp + 0x10u, 4u, gpr[9]);
    gpr[5] = memory->read(memory->context, gpr[5] + (12u), 4u);
    memory->write(memory->context, sp + 0x14u, 4u, gpr[10]);
    memory->write(memory->context, sp + 0x18u, 4u, gpr[11]);
    gpr[4] = memory->read(memory->context, gpr[4] + (0u), 4u);
    int take_branch_9 = gpr[4] == 0u;
    memory->write(memory->context, sp + 0x1cu, 4u, gpr[5]);
    if (take_branch_9) {
        goto block_60;
    }
    fpr[14] = memory->read(memory->context, sp + 0x10u, 4u);
    fpr[12] = memory->read(memory->context, gpr[4] + 0xcu, 4u);
    condition = mhx_float32(fpr[14]) <= mhx_float32(fpr[12]);
    int take_branch_15 = condition == 0u;
    if (take_branch_15) {
        goto block_60;
    }
    fpr[13] = memory->read(memory->context, sp + 0x14u, 4u);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x10u, 4u);
    condition = mhx_float32(fpr[13]) <= mhx_float32(fpr[12]);
    int take_branch_21 = condition == 0u;
    if (take_branch_21) {
        goto block_60;
    }
    fpr[12] = memory->read(memory->context, sp + 0x18u, 4u);
    fpr[15] = memory->read(memory->context, gpr[4] + 0x14u, 4u);
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[15]);
    int take_branch_27 = condition == 0u;
    if (take_branch_27) {
        goto block_60;
    }
    fpr[15] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[16] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[15]));
    fpr[17] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[16]));
    fpr[17] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[17]));
    memory->write(memory->context, sp + 0x20u, 4u, fpr[14]);
    memory->write(memory->context, sp + 0x24u, 4u, fpr[13]);
    fpr[13] = 0u;
    fpr[12] = fpr[14];
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_41 = condition != 0u;
    memory->write(memory->context, sp + 0x28u, 4u, fpr[17]);
    if (take_branch_41) {
        goto block_60;
    }
    fpr[14] = memory->read(memory->context, sp + 0x24u, 4u);
    condition = mhx_float32(fpr[14]) < mhx_float32(fpr[13]);
    int take_branch_46 = condition != 0u;
    if (take_branch_46) {
        goto block_60;
    }
    fpr[15] = fpr[13];
    fpr[13] = memory->read(memory->context, sp + 0x28u, 4u);
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[15]);
    int take_branch_52 = condition != 0u;
    if (take_branch_52) {
        goto block_60;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (24u), 4u);
    fpr[15] = gpr[5];
    int take_branch_56 = (gpr[5] ^ 0x80000000u) < 0x80000000u;
    fpr[15] = mhx_bits32((float)mhx_signed_word(fpr[15]));
    if (take_branch_56) {
        goto block_63;
    }
    goto block_66;
    block_60: ;
    gpr[2] = 0u | 0u;
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_63: ;
    gpr[5] = 0x4f800000u;
    fpr[16] = gpr[5];
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[16]));
    block_66: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) / mhx_float32(fpr[15]));
    gpr[5] = memory->read(memory->context, gpr[4] + (28u), 4u);
    fpr[15] = gpr[5];
    memory->write(memory->context, sp + 0x20u, 4u, fpr[12]);
    int take_branch_70 = (gpr[5] ^ 0x80000000u) >= 0x80000000u;
    fpr[15] = mhx_bits32((float)mhx_signed_word(fpr[15]));
    if (take_branch_70) {
        goto block_75;
    }
    gpr[5] = 0x4f800000u;
    fpr[16] = gpr[5];
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[16]));
    block_75: ;
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) / mhx_float32(fpr[15]));
    gpr[4] = memory->read(memory->context, gpr[4] + (32u), 4u);
    fpr[15] = gpr[4];
    memory->write(memory->context, sp + 0x24u, 4u, fpr[14]);
    int take_branch_79 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    fpr[15] = mhx_bits32((float)mhx_signed_word(fpr[15]));
    if (take_branch_79) {
        goto block_84;
    }
    gpr[4] = 0x4f800000u;
    fpr[16] = gpr[4];
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[16]));
    block_84: ;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) / mhx_float32(fpr[15]));
    gpr[2] = 0u | 0x1u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    fpr[14] = (uint32_t)(int32_t)mhx_float32(fpr[14]);
    gpr[4] = fpr[12];
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[4]);
    gpr[4] = fpr[14];
    fpr[16] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    memory->write(memory->context, gpr[7] + 0x0u, 4u, gpr[4]);
    memory->write(memory->context, sp + 0x28u, 4u, fpr[13]);
    gpr[4] = fpr[16];
    memory->write(memory->context, gpr[8] + 0x0u, 4u, gpr[4]);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08915e08(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    uint32_t hi = 0u, lo = 0u;
    (void)hi;
    (void)lo;
    gpr[5] = gpr[5] << 4u;
    gpr[10] = gpr[5] + gpr[5];
    gpr[5] = gpr[5] + gpr[10];
    gpr[4] = gpr[4] + gpr[5];
    gpr[4] = gpr[4] + (608u);
    gpr[5] = (memory->read(memory->context, gpr[4] + (20u), 1u) & 0xffu);
    gpr[8] = gpr[8] << 16u;
    gpr[10] = gpr[9] << 16u;
    gpr[4] = (memory->read(memory->context, gpr[4] + (21u), 1u) & 0xffu);
    gpr[9] = ((gpr[8] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[8] = ((gpr[10] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[5] = gpr[5] - 128u;
    int take_branch_12 = gpr[6] == 0u;
    gpr[4] = gpr[4] - 128u;
    if (take_branch_12) {
        goto block_42;
    }
    gpr[10] = (gpr[8] ^ 0x80000000u) < (gpr[5] ^ 0x80000000u);
    int take_branch_15 = gpr[10] == 0u;
    gpr[10] = 0u - gpr[8];
    if (take_branch_15) {
        goto block_28;
    }
    gpr[5] = gpr[5] - gpr[8];
    uint64_t product_18 = (uint64_t)(((int64_t)(gpr[5] ^ 0x80000000u) - 2147483648ll) * ((int64_t)(gpr[9] ^ 0x80000000u) - 2147483648ll));
    lo = (uint32_t)product_18;
    hi = (uint32_t)(product_18 >> 32);
    gpr[5] = 0u | 0x7fu;
    gpr[5] = gpr[5] - gpr[8];
    gpr[10] = lo;
    if (gpr[5] == 0u || (gpr[10] == 0x80000000u && gpr[5] == 0xffffffffu)) abort();
    lo = (uint32_t)(((int64_t)(gpr[10] ^ 0x80000000u) - 2147483648ll) / ((int64_t)(gpr[5] ^ 0x80000000u) - 2147483648ll));
    hi = (uint32_t)(((int64_t)(gpr[10] ^ 0x80000000u) - 2147483648ll) % ((int64_t)(gpr[5] ^ 0x80000000u) - 2147483648ll));
    gpr[5] = lo;
    memory->write(memory->context, gpr[6] + 0x0u, 2u, gpr[5] & 0xffffu);
    goto block_42;
    block_28: ;
    gpr[10] = (gpr[5] ^ 0x80000000u) < (gpr[10] ^ 0x80000000u);
    int take_branch_29 = gpr[10] == 0u;
    gpr[5] = gpr[5] + gpr[8];
    if (take_branch_29) {
        goto block_41;
    }
    uint64_t product_31 = (uint64_t)(((int64_t)(gpr[5] ^ 0x80000000u) - 2147483648ll) * ((int64_t)(gpr[9] ^ 0x80000000u) - 2147483648ll));
    lo = (uint32_t)product_31;
    hi = (uint32_t)(product_31 >> 32);
    gpr[5] = 0u | 0x80u;
    gpr[5] = gpr[5] - gpr[8];
    gpr[10] = lo;
    if (gpr[5] == 0u || (gpr[10] == 0x80000000u && gpr[5] == 0xffffffffu)) abort();
    lo = (uint32_t)(((int64_t)(gpr[10] ^ 0x80000000u) - 2147483648ll) / ((int64_t)(gpr[5] ^ 0x80000000u) - 2147483648ll));
    hi = (uint32_t)(((int64_t)(gpr[10] ^ 0x80000000u) - 2147483648ll) % ((int64_t)(gpr[5] ^ 0x80000000u) - 2147483648ll));
    gpr[5] = lo;
    memory->write(memory->context, gpr[6] + 0x0u, 2u, gpr[5] & 0xffffu);
    goto block_42;
    block_41: ;
    memory->write(memory->context, gpr[6] + 0x0u, 2u, 0u & 0xffffu);
    block_42: ;
    int take_branch_42 = gpr[7] == 0u;
    gpr[5] = (gpr[8] ^ 0x80000000u) < (gpr[4] ^ 0x80000000u);
    if (take_branch_42) {
        goto block_71;
    }
    int take_branch_44 = gpr[5] == 0u;
    gpr[5] = 0u - gpr[8];
    if (take_branch_44) {
        goto block_57;
    }
    gpr[4] = gpr[4] - gpr[8];
    uint64_t product_47 = (uint64_t)(((int64_t)(gpr[4] ^ 0x80000000u) - 2147483648ll) * ((int64_t)(gpr[9] ^ 0x80000000u) - 2147483648ll));
    lo = (uint32_t)product_47;
    hi = (uint32_t)(product_47 >> 32);
    gpr[4] = 0u | 0x7fu;
    gpr[4] = gpr[4] - gpr[8];
    gpr[5] = lo;
    if (gpr[4] == 0u || (gpr[5] == 0x80000000u && gpr[4] == 0xffffffffu)) abort();
    lo = (uint32_t)(((int64_t)(gpr[5] ^ 0x80000000u) - 2147483648ll) / ((int64_t)(gpr[4] ^ 0x80000000u) - 2147483648ll));
    hi = (uint32_t)(((int64_t)(gpr[5] ^ 0x80000000u) - 2147483648ll) % ((int64_t)(gpr[4] ^ 0x80000000u) - 2147483648ll));
    gpr[4] = lo;
    memory->write(memory->context, gpr[7] + 0x0u, 2u, gpr[4] & 0xffffu);
    return gpr[2];
    block_57: ;
    gpr[5] = (gpr[4] ^ 0x80000000u) < (gpr[5] ^ 0x80000000u);
    int take_branch_58 = gpr[5] == 0u;
    gpr[4] = gpr[4] + gpr[8];
    if (take_branch_58) {
        goto block_70;
    }
    uint64_t product_60 = (uint64_t)(((int64_t)(gpr[4] ^ 0x80000000u) - 2147483648ll) * ((int64_t)(gpr[9] ^ 0x80000000u) - 2147483648ll));
    lo = (uint32_t)product_60;
    hi = (uint32_t)(product_60 >> 32);
    gpr[4] = 0u | 0x80u;
    gpr[4] = gpr[4] - gpr[8];
    gpr[5] = lo;
    if (gpr[4] == 0u || (gpr[5] == 0x80000000u && gpr[4] == 0xffffffffu)) abort();
    lo = (uint32_t)(((int64_t)(gpr[5] ^ 0x80000000u) - 2147483648ll) / ((int64_t)(gpr[4] ^ 0x80000000u) - 2147483648ll));
    hi = (uint32_t)(((int64_t)(gpr[5] ^ 0x80000000u) - 2147483648ll) % ((int64_t)(gpr[4] ^ 0x80000000u) - 2147483648ll));
    gpr[4] = lo;
    memory->write(memory->context, gpr[7] + 0x0u, 2u, gpr[4] & 0xffffu);
    return gpr[2];
    block_70: ;
    memory->write(memory->context, gpr[7] + 0x0u, 2u, 0u & 0xffffu);
    block_71: ;
    return gpr[2];
}

uint32_t mhx_089053a8(const mhx_extended_cop1_environment *environment, mhx_extended_cop1_inputs *in)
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
        [8] = in->base.extra[0],
        [9] = in->base.extra[1],
        [10] = in->base.extra[2],
        [11] = in->base.extra[3],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    fpr[12] = memory->read(memory->context, gpr[5] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    gpr[9] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[5] + 0x8u, 4u);
    gpr[5] = fpr[13];
    memory->write(memory->context, sp + 0xcu, 4u, gpr[9]);
    memory->write(memory->context, sp + 0x10u, 4u, gpr[5]);
    gpr[9] = fpr[14];
    gpr[4] = memory->read(memory->context, gpr[4] + (0u), 4u);
    int take_branch_10 = gpr[4] == 0u;
    memory->write(memory->context, sp + 0x14u, 4u, gpr[9]);
    if (take_branch_10) {
        goto block_30;
    }
    fpr[14] = memory->read(memory->context, sp + 0xcu, 4u);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, sp + 0x10u, 4u);
    fpr[15] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[12]));
    fpr[16] = memory->read(memory->context, sp + 0x14u, 4u);
    fpr[17] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[15]));
    gpr[5] = memory->read(memory->context, gpr[4] + (24u), 4u);
    fpr[16] = mhx_bits32(mhx_float32(fpr[16]) - mhx_float32(fpr[17]));
    memory->write(memory->context, sp + 0x18u, 4u, fpr[14]);
    fpr[12] = gpr[5];
    memory->write(memory->context, sp + 0x1cu, 4u, fpr[13]);
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    int take_branch_26 = (gpr[5] ^ 0x80000000u) < 0x80000000u;
    memory->write(memory->context, sp + 0x20u, 4u, fpr[16]);
    if (take_branch_26) {
        goto block_33;
    }
    goto block_36;
    block_30: ;
    gpr[2] = 0u | 0u;
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_33: ;
    gpr[5] = 0x4f800000u;
    fpr[15] = gpr[5];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[15]));
    block_36: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[14]) / mhx_float32(fpr[12]));
    gpr[5] = memory->read(memory->context, gpr[4] + (28u), 4u);
    fpr[15] = gpr[5];
    memory->write(memory->context, sp + 0x18u, 4u, fpr[12]);
    int take_branch_40 = (gpr[5] ^ 0x80000000u) >= 0x80000000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[15]));
    if (take_branch_40) {
        goto block_45;
    }
    gpr[5] = 0x4f800000u;
    fpr[14] = gpr[5];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[14]));
    block_45: ;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) / mhx_float32(fpr[12]));
    gpr[4] = memory->read(memory->context, gpr[4] + (32u), 4u);
    fpr[14] = memory->read(memory->context, sp + 0x20u, 4u);
    fpr[12] = gpr[4];
    memory->write(memory->context, sp + 0x1cu, 4u, fpr[13]);
    int take_branch_50 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    if (take_branch_50) {
        goto block_55;
    }
    gpr[4] = 0x4f800000u;
    fpr[15] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[15]));
    block_55: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[14]) / mhx_float32(fpr[12]));
    fpr[15] = memory->read(memory->context, sp + 0x18u, 4u);
    gpr[2] = 0u | 0x1u;
    fpr[15] = (uint32_t)(int32_t)mhx_float32(fpr[15]);
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[15];
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[4]);
    gpr[4] = fpr[13];
    memory->write(memory->context, gpr[7] + 0x0u, 4u, gpr[4]);
    memory->write(memory->context, sp + 0x20u, 4u, fpr[12]);
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    memory->write(memory->context, gpr[8] + 0x0u, 4u, gpr[4]);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_089054c0(const mhx_extended_cop1_environment *environment, mhx_extended_cop1_inputs *in)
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
        [8] = in->base.extra[0],
        [9] = in->base.extra[1],
        [10] = in->base.extra[2],
        [11] = in->base.extra[3],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    gpr[9] = memory->read(memory->context, gpr[5] + (0u), 4u);
    gpr[10] = memory->read(memory->context, gpr[5] + (4u), 4u);
    gpr[11] = memory->read(memory->context, gpr[5] + (8u), 4u);
    memory->write(memory->context, sp + 0x10u, 4u, gpr[9]);
    gpr[5] = memory->read(memory->context, gpr[5] + (12u), 4u);
    memory->write(memory->context, sp + 0x14u, 4u, gpr[10]);
    memory->write(memory->context, sp + 0x18u, 4u, gpr[11]);
    gpr[4] = memory->read(memory->context, gpr[4] + (0u), 4u);
    int take_branch_9 = gpr[4] == 0u;
    memory->write(memory->context, sp + 0x1cu, 4u, gpr[5]);
    if (take_branch_9) {
        goto block_29;
    }
    fpr[14] = memory->read(memory->context, sp + 0x10u, 4u);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, sp + 0x14u, 4u);
    fpr[15] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[12]));
    fpr[16] = memory->read(memory->context, sp + 0x18u, 4u);
    fpr[17] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[15]));
    gpr[5] = memory->read(memory->context, gpr[4] + (24u), 4u);
    fpr[16] = mhx_bits32(mhx_float32(fpr[16]) - mhx_float32(fpr[17]));
    memory->write(memory->context, sp + 0x20u, 4u, fpr[14]);
    fpr[12] = gpr[5];
    memory->write(memory->context, sp + 0x24u, 4u, fpr[13]);
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    int take_branch_25 = (gpr[5] ^ 0x80000000u) < 0x80000000u;
    memory->write(memory->context, sp + 0x28u, 4u, fpr[16]);
    if (take_branch_25) {
        goto block_32;
    }
    goto block_35;
    block_29: ;
    gpr[2] = 0u | 0u;
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_32: ;
    gpr[5] = 0x4f800000u;
    fpr[15] = gpr[5];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[15]));
    block_35: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[14]) / mhx_float32(fpr[12]));
    gpr[5] = memory->read(memory->context, gpr[4] + (28u), 4u);
    fpr[15] = gpr[5];
    memory->write(memory->context, sp + 0x20u, 4u, fpr[12]);
    int take_branch_39 = (gpr[5] ^ 0x80000000u) >= 0x80000000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[15]));
    if (take_branch_39) {
        goto block_44;
    }
    gpr[5] = 0x4f800000u;
    fpr[14] = gpr[5];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[14]));
    block_44: ;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) / mhx_float32(fpr[12]));
    gpr[4] = memory->read(memory->context, gpr[4] + (32u), 4u);
    fpr[14] = memory->read(memory->context, sp + 0x28u, 4u);
    fpr[12] = gpr[4];
    memory->write(memory->context, sp + 0x24u, 4u, fpr[13]);
    int take_branch_49 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    if (take_branch_49) {
        goto block_54;
    }
    gpr[4] = 0x4f800000u;
    fpr[15] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[15]));
    block_54: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[14]) / mhx_float32(fpr[12]));
    fpr[15] = memory->read(memory->context, sp + 0x20u, 4u);
    gpr[2] = 0u | 0x1u;
    fpr[15] = (uint32_t)(int32_t)mhx_float32(fpr[15]);
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[15];
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[4]);
    gpr[4] = fpr[13];
    memory->write(memory->context, gpr[7] + 0x0u, 4u, gpr[4]);
    memory->write(memory->context, sp + 0x28u, 4u, fpr[12]);
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    memory->write(memory->context, gpr[8] + 0x0u, 4u, gpr[4]);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0880741c(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    gpr[11] = memory->read(memory->context, gpr[4] + (196u), 4u);
    gpr[2] = gpr[6] << 6u;
    gpr[11] = memory->read(memory->context, gpr[11] + (120u), 4u);
    gpr[3] = gpr[6] << 4u;
    gpr[2] = gpr[2] + gpr[3];
    gpr[11] = gpr[11] + gpr[2];
    gpr[11] = gpr[11] + (16u);
    memory->write(memory->context, gpr[11] + 0x30u, 4u, gpr[5]);
    memory->write(memory->context, gpr[11] + 0x34u, 1u, gpr[8] & 0xffu);
    memory->write(memory->context, gpr[11] + 0x35u, 1u, gpr[7] & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[4] + (196u), 4u);
    gpr[5] = gpr[6] << 8u;
    gpr[7] = memory->read(memory->context, gpr[4] + (124u), 4u);
    gpr[6] = gpr[6] << 4u;
    gpr[5] = gpr[5] - gpr[6];
    gpr[4] = memory->read(memory->context, gpr[4] + (120u), 4u);
    gpr[5] = gpr[7] + gpr[5];
    gpr[6] = 0u | 0x1u;
    memory->write(memory->context, gpr[5] + 0xc0u, 1u, gpr[6] & 0xffu);
    memory->write(memory->context, gpr[5] + 0xccu, 4u, 0u);
    gpr[4] = gpr[4] + gpr[2];
    memory->write(memory->context, gpr[5] + 0xc4u, 2u, 0u & 0xffffu);
    gpr[4] = gpr[4] + (16u);
    memory->write(memory->context, gpr[5] + 0xc6u, 2u, 0u & 0xffffu);
    gpr[6] = (memory->read(memory->context, gpr[4] + (52u), 1u) & 0xffu);
    gpr[7] = gpr[9] << 4u;
    memory->write(memory->context, gpr[5] + 0xc1u, 1u, gpr[6] & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[4] + (53u), 1u) & 0xffu);
    memory->write(memory->context, gpr[5] + 0xc2u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[5] + 0xc3u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[7] - 1u;
    gpr[6] = gpr[10] << 4u;
    memory->write(memory->context, gpr[5] + 0xc8u, 2u, gpr[4] & 0xffffu);
    gpr[4] = gpr[6] - 1u;
    memory->write(memory->context, gpr[5] + 0xcau, 2u, gpr[4] & 0xffffu);
    return gpr[2];
}

uint32_t mhx_08911ee0(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    gpr[5] = gpr[5] & 0xffu;
    gpr[9] = gpr[5] & 0x1u;
    int take_branch_2 = gpr[9] == 0u;
    if (take_branch_2) {
        memory->write(memory->context, gpr[6] + 0x0u, 4u, 0u);
        goto block_7;
    }
    gpr[9] = memory->read(memory->context, gpr[4] + (32u), 4u);
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[9]);
    goto block_7;
    block_7: ;
    gpr[6] = gpr[5] & 0x2u;
    int take_branch_8 = gpr[6] == 0u;
    if (take_branch_8) {
        memory->write(memory->context, gpr[7] + 0x0u, 4u, 0u);
        goto block_13;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (36u), 4u);
    memory->write(memory->context, gpr[7] + 0x0u, 4u, gpr[6]);
    goto block_13;
    block_13: ;
    gpr[5] = gpr[5] & 0x4u;
    int take_branch_14 = gpr[5] == 0u;
    if (take_branch_14) {
        memory->write(memory->context, gpr[8] + 0x0u, 4u, 0u);
        goto block_19;
    }
    gpr[4] = memory->read(memory->context, gpr[4] + (40u), 4u);
    memory->write(memory->context, gpr[8] + 0x0u, 4u, gpr[4]);
    return gpr[2];
    block_19: ;
    return gpr[2];
}

uint32_t mhx_0880b470(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    gpr[4] = (memory->read(memory->context, gpr[5] + (6u), 2u) & 0xffffu);
    gpr[6] = ~(gpr[6] | 0u);
    gpr[10] = (memory->read(memory->context, gpr[5] + (10u), 2u) & 0xffffu);
    gpr[4] = gpr[4] & gpr[6];
    gpr[6] = ~(gpr[7] | 0u);
    memory->write(memory->context, gpr[5] + 0x6u, 2u, gpr[4] & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[5] + (14u), 2u) & 0xffffu);
    gpr[6] = gpr[10] & gpr[6];
    gpr[7] = ~(gpr[8] | 0u);
    memory->write(memory->context, gpr[5] + 0xau, 2u, gpr[6] & 0xffffu);
    gpr[6] = (memory->read(memory->context, gpr[5] + (18u), 2u) & 0xffffu);
    gpr[4] = gpr[4] & gpr[7];
    gpr[7] = ~(gpr[9] | 0u);
    memory->write(memory->context, gpr[5] + 0xeu, 2u, gpr[4] & 0xffffu);
    gpr[4] = gpr[6] & gpr[7];
    memory->write(memory->context, gpr[5] + 0x12u, 2u, gpr[4] & 0xffffu);
    return gpr[2];
}

uint32_t mhx_0880b43c(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    gpr[4] = (memory->read(memory->context, gpr[5] + (6u), 2u) & 0xffffu);
    gpr[10] = (memory->read(memory->context, gpr[5] + (10u), 2u) & 0xffffu);
    gpr[4] = gpr[4] | gpr[6];
    gpr[6] = (memory->read(memory->context, gpr[5] + (14u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[5] + 0x6u, 2u, gpr[4] & 0xffffu);
    gpr[4] = gpr[10] | gpr[7];
    gpr[7] = (memory->read(memory->context, gpr[5] + (18u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[5] + 0xau, 2u, gpr[4] & 0xffffu);
    gpr[4] = gpr[6] | gpr[8];
    memory->write(memory->context, gpr[5] + 0xeu, 2u, gpr[4] & 0xffffu);
    gpr[4] = gpr[7] | gpr[9];
    memory->write(memory->context, gpr[5] + 0x12u, 2u, gpr[4] & 0xffffu);
    return gpr[2];
}

uint32_t mhx_0892263c(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    gpr[5] = gpr[6] & 0xffu;
    gpr[6] = gpr[5] << 4u;
    gpr[9] = gpr[5] + gpr[6];
    gpr[9] = gpr[9] << 2u;
    gpr[6] = gpr[9] - gpr[6];
    gpr[10] = 0u | 0x2u;
    gpr[4] = gpr[4] + gpr[6];
    gpr[5] = gpr[5] + (112u);
    memory->write(memory->context, gpr[4] + 0x4u, 1u, gpr[10] & 0xffu);
    memory->write(memory->context, gpr[4] + 0x6u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[4] + 0x8u, 4u, gpr[7]);
    memory->write(memory->context, gpr[4] + 0x10u, 4u, gpr[8]);
    return gpr[2];
}

uint32_t mhx_089292c8(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    gpr[9] = gpr[4] & 0xffu;
    gpr[10] = gpr[4] >> 8u;
    memory->write(memory->context, gpr[8] + 0x0u, 4u, gpr[9]);
    gpr[8] = gpr[10] & 0xffu;
    gpr[9] = gpr[4] >> 16u;
    memory->write(memory->context, gpr[7] + 0x0u, 4u, gpr[8]);
    gpr[7] = gpr[9] & 0xffu;
    gpr[4] = gpr[4] >> 24u;
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[7]);
    gpr[4] = gpr[4] & 0xffu;
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    return gpr[2];
}

uint32_t mhx_0880bbe0(const mhx_extended_cop1_environment *environment, mhx_extended_cop1_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 176u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [17] = in->base.saved[1],
        [18] = in->base.saved[2],
        [8] = in->base.extra[0],
        [9] = in->base.extra[1],
        [10] = in->base.extra[2],
        [11] = in->base.extra[3],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    fpr[12] = memory->read(memory->context, gpr[5] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    memory->write(memory->context, sp + 0x70u, 4u, fpr[12]);
    memory->write(memory->context, sp + 168u, 4u, gpr[18]);
    gpr[18] = gpr[9] | 0u;
    fpr[12] = memory->read(memory->context, gpr[5] + 0x8u, 4u);
    gpr[9] = gpr[4] | 0u;
    memory->write(memory->context, sp + 0x74u, 4u, fpr[13]);
    memory->write(memory->context, sp + 0x78u, 4u, fpr[12]);
    gpr[4] = 0x3f800000u;
    fpr[12] = gpr[4];
    fpr[14] = memory->read(memory->context, gpr[6] + 0x0u, 4u);
    memory->write(memory->context, sp + 0x7cu, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[6] + 0x4u, 4u);
    memory->write(memory->context, sp + 0x80u, 4u, fpr[14]);
    fpr[14] = memory->read(memory->context, gpr[6] + 0x8u, 4u);
    memory->write(memory->context, sp + 0x84u, 4u, fpr[12]);
    fpr[13] = 0u;
    memory->write(memory->context, sp + 0x88u, 4u, fpr[14]);
    memory->write(memory->context, sp + 160u, 4u, gpr[16]);
    memory->write(memory->context, sp + 164u, 4u, gpr[17]);
    memory->write(memory->context, sp + 0x8cu, 4u, fpr[13]);
    gpr[16] = gpr[11] | 0u;
    gpr[17] = gpr[10] | 0u;
    gpr[2] = sp + (104u);
    gpr[4] = memory->read(memory->context, gpr[9] + (768u), 4u);
    gpr[5] = sp + (112u);
    gpr[6] = sp + (128u);
    gpr[10] = sp + (144u);
    gpr[11] = sp + (48u);
    memory->write(memory->context, sp + 172u, 4u, gpr[31]);
    gpr[31] = 0x0880bc68u;
    memory->write(memory->context, sp + 0x0u, 4u, gpr[2]);
    const uint32_t arguments_32[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_32;
    mhx_floating_registers floating_in_32;
    memcpy(floating_in_32.fpr, fpr, sizeof fpr);
    floating_in_32.condition = condition;
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x089081b0u, 0x0880bc68u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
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
        goto block_83;
    }
    fpr[12] = memory->read(memory->context, sp + 0x90u, 4u);
    fpr[13] = memory->read(memory->context, sp + 0x94u, 4u);
    memory->write(memory->context, gpr[18] + 0x0u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, sp + 0x98u, 4u);
    memory->write(memory->context, gpr[18] + 0x4u, 4u, fpr[13]);
    int take_branch_41 = gpr[17] == 0u;
    memory->write(memory->context, gpr[18] + 0x8u, 4u, fpr[12]);
    if (take_branch_41) {
        goto block_72;
    }
    gpr[4] = memory->read(memory->context, sp + (48u), 4u);
    gpr[5] = memory->read(memory->context, sp + (52u), 4u);
    gpr[6] = memory->read(memory->context, sp + (56u), 4u);
    memory->write(memory->context, gpr[17] + 0x0u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (60u), 4u);
    memory->write(memory->context, gpr[17] + 0x4u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, sp + (64u), 4u);
    memory->write(memory->context, gpr[17] + 0x8u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, sp + (68u), 4u);
    memory->write(memory->context, gpr[17] + 0xcu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (72u), 4u);
    memory->write(memory->context, gpr[17] + 0x10u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, sp + (76u), 4u);
    memory->write(memory->context, gpr[17] + 0x14u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, sp + (80u), 4u);
    memory->write(memory->context, gpr[17] + 0x18u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (84u), 4u);
    memory->write(memory->context, gpr[17] + 0x1cu, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, sp + (88u), 4u);
    memory->write(memory->context, gpr[17] + 0x20u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, sp + (92u), 4u);
    fpr[12] = memory->read(memory->context, sp + 0x64u, 4u);
    memory->write(memory->context, gpr[17] + 0x24u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (96u), 4u);
    gpr[7] = fpr[12];
    memory->write(memory->context, gpr[17] + 0x28u, 4u, gpr[5]);
    memory->write(memory->context, gpr[17] + 0x2cu, 4u, gpr[6]);
    memory->write(memory->context, gpr[17] + 0x30u, 4u, gpr[4]);
    memory->write(memory->context, gpr[17] + 0x34u, 4u, gpr[7]);
    block_72: ;
    int take_branch_72 = gpr[16] == 0u;
    if (take_branch_72) {
        goto block_76;
    }
    fpr[12] = memory->read(memory->context, sp + 0x68u, 4u);
    memory->write(memory->context, gpr[16] + 0x0u, 4u, fpr[12]);
    block_76: ;
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 160u, 4u);
    (void)memory->read(memory->context, sp + 164u, 4u);
    (void)memory->read(memory->context, sp + 168u, 4u);
    (void)memory->read(memory->context, sp + 172u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_83: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 160u, 4u);
    (void)memory->read(memory->context, sp + 164u, 4u);
    (void)memory->read(memory->context, sp + 168u, 4u);
    (void)memory->read(memory->context, sp + 172u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0880d2fc(const mhx_extended_cop1_environment *environment, mhx_extended_cop1_inputs *in)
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
        [8] = in->base.extra[0],
        [9] = in->base.extra[1],
        [10] = in->base.extra[2],
        [11] = in->base.extra[3],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    gpr[4] = memory->read(memory->context, gpr[4] + (764u), 4u);
    fpr[12] = memory->read(memory->context, gpr[5] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    memory->write(memory->context, sp + 0x60u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[5] + 0x8u, 4u);
    memory->write(memory->context, sp + 0x64u, 4u, fpr[13]);
    memory->write(memory->context, sp + 0x68u, 4u, fpr[12]);
    gpr[5] = 0x3f800000u;
    fpr[12] = gpr[5];
    fpr[14] = memory->read(memory->context, gpr[6] + 0x0u, 4u);
    memory->write(memory->context, sp + 0x6cu, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[6] + 0x4u, 4u);
    memory->write(memory->context, sp + 0x70u, 4u, fpr[14]);
    fpr[14] = memory->read(memory->context, gpr[6] + 0x8u, 4u);
    memory->write(memory->context, sp + 0x74u, 4u, fpr[12]);
    memory->write(memory->context, sp + 148u, 4u, gpr[17]);
    memory->write(memory->context, sp + 152u, 4u, gpr[18]);
    fpr[13] = 0u;
    gpr[17] = gpr[10] | 0u;
    gpr[18] = gpr[9] | 0u;
    memory->write(memory->context, sp + 0x78u, 4u, fpr[14]);
    memory->write(memory->context, sp + 144u, 4u, gpr[16]);
    gpr[16] = gpr[11] | 0u;
    memory->write(memory->context, sp + 0x7cu, 4u, fpr[13]);
    gpr[5] = sp + (96u);
    gpr[6] = sp + (112u);
    gpr[9] = sp + (128u);
    gpr[10] = sp + (32u);
    memory->write(memory->context, sp + 156u, 4u, gpr[31]);
    gpr[31] = 0x0880d37cu;
    gpr[11] = sp + (88u);
    const uint32_t arguments_30[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_30;
    mhx_floating_registers floating_in_30;
    memcpy(floating_in_30.fpr, fpr, sizeof fpr);
    floating_in_30.condition = condition;
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x08905a08u, 0x0880d37cu, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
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
    int take_branch_32 = gpr[2] == 0u;
    if (take_branch_32) {
        goto block_81;
    }
    fpr[12] = memory->read(memory->context, sp + 0x80u, 4u);
    fpr[13] = memory->read(memory->context, sp + 0x84u, 4u);
    memory->write(memory->context, gpr[18] + 0x0u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, sp + 0x88u, 4u);
    memory->write(memory->context, gpr[18] + 0x4u, 4u, fpr[13]);
    int take_branch_39 = gpr[17] == 0u;
    memory->write(memory->context, gpr[18] + 0x8u, 4u, fpr[12]);
    if (take_branch_39) {
        goto block_70;
    }
    gpr[4] = memory->read(memory->context, sp + (32u), 4u);
    gpr[5] = memory->read(memory->context, sp + (36u), 4u);
    gpr[6] = memory->read(memory->context, sp + (40u), 4u);
    memory->write(memory->context, gpr[17] + 0x0u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (44u), 4u);
    memory->write(memory->context, gpr[17] + 0x4u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, sp + (48u), 4u);
    memory->write(memory->context, gpr[17] + 0x8u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, sp + (52u), 4u);
    memory->write(memory->context, gpr[17] + 0xcu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (56u), 4u);
    memory->write(memory->context, gpr[17] + 0x10u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, sp + (60u), 4u);
    memory->write(memory->context, gpr[17] + 0x14u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, sp + (64u), 4u);
    memory->write(memory->context, gpr[17] + 0x18u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (68u), 4u);
    memory->write(memory->context, gpr[17] + 0x1cu, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, sp + (72u), 4u);
    memory->write(memory->context, gpr[17] + 0x20u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, sp + (76u), 4u);
    fpr[12] = memory->read(memory->context, sp + 0x54u, 4u);
    memory->write(memory->context, gpr[17] + 0x24u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (80u), 4u);
    gpr[7] = fpr[12];
    memory->write(memory->context, gpr[17] + 0x28u, 4u, gpr[5]);
    memory->write(memory->context, gpr[17] + 0x2cu, 4u, gpr[6]);
    memory->write(memory->context, gpr[17] + 0x30u, 4u, gpr[4]);
    memory->write(memory->context, gpr[17] + 0x34u, 4u, gpr[7]);
    block_70: ;
    int take_branch_70 = gpr[16] == 0u;
    if (take_branch_70) {
        goto block_74;
    }
    fpr[12] = memory->read(memory->context, sp + 0x58u, 4u);
    memory->write(memory->context, gpr[16] + 0x0u, 4u, fpr[12]);
    block_74: ;
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 144u, 4u);
    (void)memory->read(memory->context, sp + 148u, 4u);
    (void)memory->read(memory->context, sp + 152u, 4u);
    (void)memory->read(memory->context, sp + 156u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_81: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 144u, 4u);
    (void)memory->read(memory->context, sp + 148u, 4u);
    (void)memory->read(memory->context, sp + 152u, 4u);
    (void)memory->read(memory->context, sp + 156u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08916bfc(const mhx_extended_cop1_environment *environment, mhx_extended_cop1_inputs *in)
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
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    gpr[19] = gpr[6] << 24u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[6] = gpr[5] & 0xffffu;
    gpr[16] = gpr[4] + (1700u);
    gpr[5] = (memory->read(memory->context, gpr[16] + (0u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    gpr[18] = gpr[7] << 16u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = gpr[8] << 16u;
    gpr[19] = ((gpr[19] ^ 0x80000000u) >> 24u) - (0x80000000u >> 24u);
    gpr[18] = ((gpr[18] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[7] = gpr[5] & 0xf0u;
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    int take_branch_15 = gpr[7] == 0u;
    gpr[17] = ((gpr[17] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    if (take_branch_15) {
        goto block_23;
    }
    gpr[5] = ((gpr[5] ^ 0x80000000u) >> 4u) - (0x80000000u >> 4u);
    gpr[5] = gpr[5] & 0xffffu;
    gpr[5] = gpr[5] << 4u;
    gpr[5] = gpr[6] | gpr[5];
    memory->write(memory->context, gpr[16] + 0x0u, 2u, gpr[5] & 0xffffu);
    goto block_24;
    block_23: ;
    memory->write(memory->context, gpr[16] + 0x0u, 2u, gpr[6] & 0xffffu);
    block_24: ;
    gpr[5] = ((memory->read(memory->context, gpr[16] + (20u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    int take_branch_25 = gpr[5] != 0u;
    if (take_branch_25) {
        goto block_75;
    }
    gpr[31] = 0x08916c70u;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_27[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_27;
    mhx_floating_registers floating_in_27;
    memcpy(floating_in_27.fpr, fpr, sizeof fpr);
    floating_in_27.condition = condition;
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x089168d0u, 0x08916c70u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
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
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x14u, 1u, gpr[4] & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (0u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x2u, 1u, gpr[19] & 0xffu);
    gpr[4] = gpr[4] & 0x1u;
    int take_branch_34 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0x3u, 1u, 0u & 0xffu);
    if (take_branch_34) {
        goto block_49;
    }
    memory->write(memory->context, gpr[16] + 0x4u, 1u, gpr[17] & 0xffu);
    gpr[4] = ((memory->read(memory->context, gpr[16] + (4u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[5] = 0x000f0000u;
    fpr[12] = gpr[4];
    gpr[5] = gpr[5] + (16960u);
    gpr[4] = gpr[17] - gpr[18];
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    uint64_t product_43 = (uint64_t)(((int64_t)(gpr[4] ^ 0x80000000u) - 2147483648ll) * ((int64_t)(gpr[5] ^ 0x80000000u) - 2147483648ll));
    lo = (uint32_t)product_43;
    hi = (uint32_t)(product_43 >> 32);
    memory->write(memory->context, gpr[16] + 0x10u, 1u, gpr[18] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x12u, 2u, 0u & 0xffffu);
    gpr[18] = lo;
    memory->write(memory->context, gpr[16] + 0xcu, 4u, fpr[12]);
    goto block_60;
    block_49: ;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (18u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = 0x000f0000u;
    fpr[12] = gpr[4];
    gpr[5] = gpr[5] + (16960u);
    gpr[4] = gpr[18] - gpr[4];
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    uint64_t product_55 = (uint64_t)(((int64_t)(gpr[4] ^ 0x80000000u) - 2147483648ll) * ((int64_t)(gpr[5] ^ 0x80000000u) - 2147483648ll));
    lo = (uint32_t)product_55;
    hi = (uint32_t)(product_55 >> 32);
    memory->write(memory->context, gpr[16] + 0x10u, 1u, gpr[18] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x4u, 1u, gpr[18] & 0xffu);
    memory->write(memory->context, gpr[16] + 0xcu, 4u, fpr[12]);
    gpr[18] = lo;
    block_60: ;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (2u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    if (gpr[4] == 0u) abort();
    lo = (uint32_t)((uint64_t)gpr[18] / (uint64_t)gpr[4]);
    hi = (uint32_t)((uint64_t)gpr[18] % (uint64_t)gpr[4]);
    gpr[4] = lo;
    fpr[12] = gpr[4];
    int take_branch_65 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    if (take_branch_65) {
        goto block_70;
    }
    gpr[4] = 0x4f800000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    block_70: ;
    gpr[4] = 0x49740000u;
    gpr[4] = gpr[4] | 0x2400u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) / mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[16] + 0x8u, 4u, fpr[12]);
    block_75: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08962e20(const mhx_extended_cop1_environment *environment, mhx_extended_cop1_inputs *in)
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
        [8] = in->base.extra[0],
        [9] = in->base.extra[1],
        [10] = in->base.extra[2],
        [11] = in->base.extra[3],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    gpr[11] = gpr[10] | 0u;
    gpr[2] = gpr[9] | 0u;
    gpr[9] = gpr[7] << 24u;
    gpr[10] = gpr[5] & 0xffu;
    gpr[8] = gpr[8] << 16u;
    gpr[7] = gpr[2] << 16u;
    gpr[5] = gpr[11] << 16u;
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x14u, 4u, fpr[22]);
    memory->write(memory->context, sp + 0x18u, 4u, fpr[24]);
    fpr[22] = fpr[13];
    fpr[24] = fpr[12];
    gpr[9] = ((gpr[9] ^ 0x80000000u) >> 24u) - (0x80000000u >> 24u);
    fpr[20] = fpr[14];
    gpr[8] = ((gpr[8] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[7] = ((gpr[7] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[11] = 0u - 1u;
    memory->write(memory->context, sp + 28u, 4u, gpr[16]);
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    int take_branch_20 = gpr[9] != gpr[11];
    gpr[5] = ((gpr[5] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    if (take_branch_20) {
        goto block_24;
    }
    gpr[9] = gpr[6] + (16u);
    goto block_27;
    block_24: ;
    gpr[6] = memory->read(memory->context, gpr[6] + (144u), 4u);
    gpr[9] = gpr[9] << 6u;
    gpr[9] = gpr[6] + gpr[9];
    block_27: ;
    gpr[6] = gpr[10] << 8u;
    gpr[4] = memory->read(memory->context, gpr[4] + (128u), 4u);
    gpr[10] = gpr[10] << 5u;
    gpr[6] = gpr[6] - gpr[10];
    gpr[16] = gpr[4] + gpr[6];
    memory->write(memory->context, gpr[16] + 0xc0u, 4u, gpr[9]);
    memory->write(memory->context, gpr[16] + 0xc8u, 2u, gpr[8] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0xcau, 2u, gpr[7] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0xccu, 2u, gpr[5] & 0xffffu);
    gpr[5] = gpr[16] + (200u);
    gpr[31] = 0x08962ebcu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_37[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_37;
    mhx_floating_registers floating_in_37;
    memcpy(floating_in_37.fpr, fpr, sizeof fpr);
    floating_in_37.condition = condition;
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x08926c08u, 0x08962ebcu, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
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
    memory->write(memory->context, gpr[16] + 0x30u, 4u, fpr[24]);
    memory->write(memory->context, gpr[16] + 0x34u, 4u, fpr[22]);
    gpr[4] = 0x3f800000u;
    memory->write(memory->context, gpr[16] + 0x38u, 4u, fpr[20]);
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x3cu, 4u, fpr[12]);
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x14u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0x18u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0891549c(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
    gpr[9] = gpr[5] << 4u;
    gpr[10] = gpr[9] + gpr[9];
    gpr[9] = gpr[9] + gpr[10];
    gpr[9] = gpr[4] + gpr[9];
    gpr[9] = gpr[9] + (608u);
    gpr[9] = memory->read(memory->context, gpr[9] + (44u), 4u);
    gpr[10] = gpr[7] | 0u;
    gpr[7] = gpr[9] << 4u;
    gpr[11] = gpr[6] | 0u;
    gpr[9] = gpr[9] + gpr[7];
    gpr[6] = gpr[8] << 16u;
    gpr[8] = gpr[9] << 3u;
    gpr[9] = ((gpr[6] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[6] = gpr[7] + gpr[8];
    gpr[6] = gpr[4] + gpr[6];
    gpr[6] = (memory->read(memory->context, gpr[6] + (3u), 1u) & 0xffu);
    gpr[7] = gpr[4] | 0u;
    gpr[4] = gpr[6] & 0xffu;
    gpr[8] = gpr[4] << 16u;
    gpr[6] = gpr[5] | 0u;
    gpr[8] = ((gpr[8] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[5] = gpr[11] | 0u;
    gpr[4] = gpr[10] | 0u;
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    int take_branch_25 = gpr[9] == 0u;
    if (take_branch_25) {
        gpr[9] = 0u | 0x1u;
        goto block_27;
    }
    block_27: ;
    gpr[10] = gpr[8] | 0u;
    gpr[8] = gpr[5] | 0u;
    gpr[5] = gpr[6] | 0u;
    gpr[11] = gpr[4] | 0u;
    gpr[6] = gpr[8] | 0u;
    gpr[4] = gpr[7] | 0u;
    gpr[8] = gpr[9] | 0u;
    gpr[7] = gpr[11] | 0u;
    gpr[31] = 0x08915530u;
    gpr[9] = gpr[10] | 0u;
    const uint32_t arguments_35[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_35;
    environment->call(memory->context, 0x08915e08u, 0x08915530u, sp, arguments_35, &returned_35);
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
    (void)memory->read(memory->context, sp + 32u, 4u);
    return gpr[2];
}

uint32_t mhx_0891553c(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
    gpr[9] = gpr[5] << 4u;
    gpr[10] = gpr[9] + gpr[9];
    gpr[9] = gpr[9] + gpr[10];
    gpr[9] = gpr[4] + gpr[9];
    gpr[9] = gpr[9] + (608u);
    gpr[9] = memory->read(memory->context, gpr[9] + (44u), 4u);
    gpr[10] = gpr[7] | 0u;
    gpr[7] = gpr[9] << 4u;
    gpr[11] = gpr[6] | 0u;
    gpr[9] = gpr[9] + gpr[7];
    gpr[6] = gpr[8] << 16u;
    gpr[8] = gpr[9] << 3u;
    gpr[9] = ((gpr[6] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[6] = gpr[7] + gpr[8];
    gpr[6] = gpr[4] + gpr[6];
    gpr[6] = (memory->read(memory->context, gpr[6] + (4u), 1u) & 0xffu);
    gpr[7] = gpr[4] | 0u;
    gpr[4] = gpr[6] & 0xffu;
    gpr[8] = gpr[4] << 16u;
    gpr[6] = gpr[5] | 0u;
    gpr[8] = ((gpr[8] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[5] = gpr[11] | 0u;
    gpr[4] = gpr[10] | 0u;
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    int take_branch_25 = gpr[9] == 0u;
    if (take_branch_25) {
        gpr[9] = 0u | 0x1u;
        goto block_27;
    }
    block_27: ;
    gpr[10] = gpr[8] | 0u;
    gpr[8] = gpr[5] | 0u;
    gpr[5] = gpr[6] | 0u;
    gpr[11] = gpr[4] | 0u;
    gpr[6] = gpr[8] | 0u;
    gpr[4] = gpr[7] | 0u;
    gpr[8] = gpr[9] | 0u;
    gpr[7] = gpr[11] | 0u;
    gpr[31] = 0x089155d0u;
    gpr[9] = gpr[10] | 0u;
    const uint32_t arguments_35[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_35;
    environment->call(memory->context, 0x08915e08u, 0x089155d0u, sp, arguments_35, &returned_35);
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
    (void)memory->read(memory->context, sp + 32u, 4u);
    return gpr[2];
}

uint32_t mhx_089600dc(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    gpr[6] = gpr[7] << 8u;
    gpr[5] = memory->read(memory->context, gpr[4] + (124u), 4u);
    gpr[7] = gpr[7] << 4u;
    gpr[6] = gpr[6] - gpr[7];
    gpr[5] = gpr[5] + gpr[6];
    gpr[6] = memory->read(memory->context, gpr[5] + (20u), 4u);
    gpr[7] = gpr[8] << 3u;
    gpr[6] = gpr[6] + gpr[7];
    gpr[5] = memory->read(memory->context, gpr[5] + (12u), 4u);
    gpr[7] = gpr[9] << 2u;
    gpr[8] = gpr[8] << 2u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[6] = gpr[6] + gpr[7];
    gpr[16] = gpr[5] + gpr[8];
    gpr[5] = memory->read(memory->context, gpr[6] + (0u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (140u), 4u);
    gpr[5] = (memory->read(memory->context, gpr[5] + (2u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[31] = 0x08960130u;
    gpr[6] = gpr[10] | 0u;
    const uint32_t arguments_19[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x089804b8u, 0x08960130u, sp, arguments_19, &returned_19);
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
    gpr[4] = 0xff000000u;
    gpr[4] = gpr[2] & gpr[4];
    gpr[4] = gpr[4] >> 8u;
    gpr[5] = 0xb1000000u;
    gpr[6] = memory->read(memory->context, gpr[16] + (0u), 4u);
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[6] + 0x8u, 4u, gpr[4]);
    gpr[4] = 0x01000000u;
    gpr[4] = gpr[4] - 1u;
    gpr[4] = gpr[2] & gpr[4];
    gpr[5] = 0xb0000000u;
    gpr[6] = memory->read(memory->context, gpr[16] + (0u), 4u);
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[6] + 0xcu, 4u, gpr[4]);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_088050c8(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    memory->write(memory->context, sp + 32u, 4u, gpr[20]);
    gpr[18] = gpr[5] | 0u;
    gpr[16] = gpr[8] | 0u;
    gpr[17] = gpr[7] | 0u;
    gpr[19] = gpr[6] | 0u;
    gpr[20] = gpr[4] | 0u;
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    gpr[31] = 0x08805100u;
    gpr[5] = 0x09ac0000u;
    const uint32_t arguments_12[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08804e40u, 0x08805100u, sp, arguments_12, &returned_12);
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
    gpr[4] = memory->read(memory->context, gpr[20] + (0u), 4u);
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[17]);
    gpr[4] = memory->read(memory->context, gpr[20] + (0u), 4u);
    memory->write(memory->context, gpr[4] + 0x8u, 1u, gpr[16] & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[20] + (0u), 4u);
    memory->write(memory->context, gpr[4] + 0x9u, 1u, gpr[18] & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[20] + (0u), 4u);
    gpr[5] = 0u | 0xffffu;
    memory->write(memory->context, gpr[4] + 0xau, 1u, gpr[19] & 0xffu);
    memory->write(memory->context, gpr[20] + 0x8u, 2u, gpr[5] & 0xffffu);
    memory->write(memory->context, gpr[20] + 0xau, 2u, 0u & 0xffffu);
    memory->write(memory->context, gpr[20] + 0xcu, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[20] + 0xeu, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return gpr[2];
}

uint32_t mhx_08906268(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 128u;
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
    gpr[2] = gpr[11] | 0u;
    gpr[11] = gpr[10] | 0u;
    gpr[10] = gpr[9] | 0u;
    gpr[9] = gpr[8] | 0u;
    gpr[3] = memory->read(memory->context, gpr[5] + (0u), 4u);
    gpr[8] = gpr[7] | 0u;
    gpr[7] = memory->read(memory->context, gpr[5] + (4u), 4u);
    gpr[12] = memory->read(memory->context, gpr[5] + (8u), 4u);
    memory->write(memory->context, sp + 0x40u, 4u, gpr[3]);
    gpr[5] = memory->read(memory->context, gpr[5] + (12u), 4u);
    memory->write(memory->context, sp + 0x44u, 4u, gpr[7]);
    memory->write(memory->context, sp + 0x48u, 4u, gpr[12]);
    gpr[7] = memory->read(memory->context, gpr[6] + (0u), 4u);
    gpr[3] = memory->read(memory->context, gpr[6] + (4u), 4u);
    memory->write(memory->context, sp + 0x4cu, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[6] + (8u), 4u);
    memory->write(memory->context, sp + 0x60u, 4u, gpr[7]);
    gpr[6] = memory->read(memory->context, gpr[6] + (12u), 4u);
    memory->write(memory->context, sp + 0x64u, 4u, gpr[3]);
    memory->write(memory->context, sp + 0x68u, 4u, gpr[5]);
    memory->write(memory->context, sp + 0x6cu, 4u, gpr[6]);
    gpr[5] = sp + (64u);
    gpr[7] = sp + (96u);
    gpr[6] = gpr[5] | 0u;
    memory->write(memory->context, sp + 112u, 4u, gpr[31]);
    gpr[31] = 0x089062d8u;
    memory->write(memory->context, sp + 0x0u, 4u, gpr[2]);
    const uint32_t arguments_26[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_26;
    environment->call(memory->context, 0x08907120u, 0x089062d8u, sp, arguments_26, &returned_26);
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
    (void)memory->read(memory->context, sp + 112u, 4u);
    return gpr[2];
}

uint32_t mhx_08908080(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 128u;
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
    gpr[2] = gpr[11] | 0u;
    gpr[11] = gpr[10] | 0u;
    gpr[3] = memory->read(memory->context, gpr[5] + (0u), 4u);
    gpr[10] = gpr[9] | 0u;
    gpr[9] = memory->read(memory->context, gpr[5] + (4u), 4u);
    gpr[12] = memory->read(memory->context, gpr[5] + (8u), 4u);
    memory->write(memory->context, sp + 0x40u, 4u, gpr[3]);
    gpr[5] = memory->read(memory->context, gpr[5] + (12u), 4u);
    memory->write(memory->context, sp + 0x44u, 4u, gpr[9]);
    memory->write(memory->context, sp + 0x48u, 4u, gpr[12]);
    gpr[9] = memory->read(memory->context, gpr[6] + (0u), 4u);
    gpr[3] = memory->read(memory->context, gpr[6] + (4u), 4u);
    memory->write(memory->context, sp + 0x4cu, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[6] + (8u), 4u);
    memory->write(memory->context, sp + 0x60u, 4u, gpr[9]);
    gpr[6] = memory->read(memory->context, gpr[6] + (12u), 4u);
    memory->write(memory->context, sp + 0x64u, 4u, gpr[3]);
    memory->write(memory->context, sp + 0x68u, 4u, gpr[5]);
    memory->write(memory->context, sp + 0x6cu, 4u, gpr[6]);
    gpr[5] = sp + (64u);
    gpr[6] = sp + (96u);
    gpr[9] = 0u | 0u;
    memory->write(memory->context, sp + 112u, 4u, gpr[31]);
    gpr[31] = 0x089080e8u;
    memory->write(memory->context, sp + 0x0u, 4u, gpr[2]);
    const uint32_t arguments_24[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_24;
    environment->call(memory->context, 0x089081b0u, 0x089080e8u, sp, arguments_24, &returned_24);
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
    (void)memory->read(memory->context, sp + 112u, 4u);
    return gpr[2];
}

uint32_t mhx_0890813c(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 128u;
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
    gpr[2] = gpr[11] | 0u;
    gpr[11] = gpr[10] | 0u;
    gpr[3] = memory->read(memory->context, gpr[5] + (0u), 4u);
    gpr[10] = gpr[9] | 0u;
    gpr[9] = memory->read(memory->context, gpr[5] + (4u), 4u);
    gpr[12] = memory->read(memory->context, gpr[5] + (8u), 4u);
    memory->write(memory->context, sp + 0x40u, 4u, gpr[3]);
    gpr[5] = memory->read(memory->context, gpr[5] + (12u), 4u);
    memory->write(memory->context, sp + 0x44u, 4u, gpr[9]);
    memory->write(memory->context, sp + 0x48u, 4u, gpr[12]);
    gpr[9] = memory->read(memory->context, gpr[6] + (0u), 4u);
    gpr[3] = memory->read(memory->context, gpr[6] + (4u), 4u);
    memory->write(memory->context, sp + 0x4cu, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[6] + (8u), 4u);
    memory->write(memory->context, sp + 0x60u, 4u, gpr[9]);
    gpr[6] = memory->read(memory->context, gpr[6] + (12u), 4u);
    memory->write(memory->context, sp + 0x64u, 4u, gpr[3]);
    memory->write(memory->context, sp + 0x68u, 4u, gpr[5]);
    memory->write(memory->context, sp + 0x6cu, 4u, gpr[6]);
    gpr[5] = sp + (64u);
    gpr[6] = sp + (96u);
    gpr[9] = 0u | 0u;
    memory->write(memory->context, sp + 112u, 4u, gpr[31]);
    gpr[31] = 0x089081a4u;
    memory->write(memory->context, sp + 0x0u, 4u, gpr[2]);
    const uint32_t arguments_24[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_24;
    environment->call(memory->context, 0x08908960u, 0x089081a4u, sp, arguments_24, &returned_24);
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
    (void)memory->read(memory->context, sp + 112u, 4u);
    return gpr[2];
}

uint32_t mhx_089061f8(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 112u;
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
    gpr[9] = gpr[8] | 0u;
    gpr[11] = memory->read(memory->context, gpr[5] + (0u), 4u);
    gpr[8] = gpr[7] | 0u;
    gpr[7] = memory->read(memory->context, gpr[5] + (4u), 4u);
    gpr[2] = memory->read(memory->context, gpr[5] + (8u), 4u);
    memory->write(memory->context, sp + 0x30u, 4u, gpr[11]);
    gpr[5] = memory->read(memory->context, gpr[5] + (12u), 4u);
    memory->write(memory->context, sp + 0x34u, 4u, gpr[7]);
    memory->write(memory->context, sp + 0x38u, 4u, gpr[2]);
    gpr[7] = memory->read(memory->context, gpr[6] + (0u), 4u);
    gpr[11] = memory->read(memory->context, gpr[6] + (4u), 4u);
    memory->write(memory->context, sp + 0x3cu, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[6] + (8u), 4u);
    memory->write(memory->context, sp + 0x50u, 4u, gpr[7]);
    gpr[6] = memory->read(memory->context, gpr[6] + (12u), 4u);
    memory->write(memory->context, sp + 0x54u, 4u, gpr[11]);
    memory->write(memory->context, sp + 0x58u, 4u, gpr[5]);
    memory->write(memory->context, sp + 0x5cu, 4u, gpr[6]);
    gpr[5] = sp + (48u);
    gpr[7] = sp + (80u);
    memory->write(memory->context, sp + 96u, 4u, gpr[31]);
    gpr[31] = 0x0890625cu;
    gpr[6] = gpr[5] | 0u;
    const uint32_t arguments_23[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_23;
    environment->call(memory->context, 0x08906d48u, 0x0890625cu, sp, arguments_23, &returned_23);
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
    (void)memory->read(memory->context, sp + 96u, 4u);
    return gpr[2];
}

uint32_t mhx_0898c2a4(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 144u;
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
    memory->write(memory->context, sp + 0x7cu, 4u, gpr[7]);
    memory->write(memory->context, sp + 0x80u, 4u, gpr[8]);
    memory->write(memory->context, sp + 0x84u, 4u, gpr[9]);
    memory->write(memory->context, sp + 0x88u, 4u, gpr[10]);
    memory->write(memory->context, sp + 0x8cu, 4u, gpr[11]);
    memory->write(memory->context, sp + 0x14u, 4u, gpr[5]);
    memory->write(memory->context, sp + 0x24u, 4u, gpr[5]);
    gpr[7] = 0u | 0x208u;
    gpr[5] = 0x80000000u;
    memory->write(memory->context, sp + 0x20u, 2u, gpr[7] & 0xffffu);
    gpr[5] = gpr[5] - 1u;
    memory->write(memory->context, sp + 0x1cu, 4u, gpr[5]);
    gpr[7] = 0x00000000u;
    memory->write(memory->context, sp + 0x68u, 4u, gpr[4]);
    gpr[7] = gpr[7] + (112u);
    memory->write(memory->context, sp + 0x28u, 4u, gpr[5]);
    gpr[4] = sp + gpr[7];
    gpr[5] = gpr[6] | 0u;
    gpr[6] = gpr[4] + (12u);
    memory->write(memory->context, sp + 108u, 4u, gpr[31]);
    gpr[31] = 0x0898c300u;
    gpr[4] = sp + (20u);
    const uint32_t arguments_21[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_21;
    environment->call(memory->context, 0x0898d1e0u, 0x0898c300u, sp, arguments_21, &returned_21);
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
    gpr[4] = memory->read(memory->context, sp + (20u), 4u);
    memory->write(memory->context, gpr[4] + 0x0u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 108u, 4u);
    return gpr[2];
}

uint32_t mhx_08966c40(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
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
    gpr[9] = memory->read(memory->context, gpr[4] + (192u), 4u);
    gpr[9] = gpr[9] + (24u);
    gpr[5] = gpr[5] & 0xffffu;
    gpr[11] = ((memory->read(memory->context, gpr[9] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[10] = ((gpr[5] ^ 0x80000000u) >> 8u) - (0x80000000u >> 8u);
    gpr[10] = gpr[10] << 2u;
    gpr[11] = gpr[4] + gpr[11];
    gpr[4] = gpr[4] + gpr[10];
    gpr[6] = gpr[6] & 0xffu;
    gpr[10] = memory->read(memory->context, gpr[4] + (32u), 4u);
    gpr[7] = gpr[7] & 0xffffu;
    gpr[4] = gpr[6] << 8u;
    gpr[6] = gpr[7] << 16u;
    gpr[6] = gpr[4] | gpr[6];
    gpr[4] = gpr[5] & 0xffu;
    gpr[9] = memory->read(memory->context, gpr[9] + (4u), 4u);
    gpr[6] = gpr[6] | gpr[4];
    gpr[4] = gpr[11] | 0u;
    gpr[5] = gpr[10] | 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    uint32_t target_21 = gpr[9];
    gpr[31] = 0x08966c9cu;
    gpr[7] = gpr[8] | 0u;
    const uint32_t arguments_21[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_21;
    environment->call(memory->context, target_21, 0x08966c9cu, sp, arguments_21, &returned_21);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
}

uint32_t mhx_089061a8(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
    gpr[10] = gpr[9] | 0u;
    gpr[9] = gpr[8] | 0u;
    gpr[8] = gpr[7] | 0u;
    gpr[11] = memory->read(memory->context, gpr[5] + (0u), 4u);
    gpr[7] = gpr[6] | 0u;
    gpr[6] = memory->read(memory->context, gpr[5] + (4u), 4u);
    gpr[2] = memory->read(memory->context, gpr[5] + (8u), 4u);
    memory->write(memory->context, sp + 0x30u, 4u, gpr[11]);
    gpr[11] = memory->read(memory->context, gpr[5] + (12u), 4u);
    memory->write(memory->context, sp + 0x34u, 4u, gpr[6]);
    memory->write(memory->context, sp + 0x38u, 4u, gpr[2]);
    gpr[5] = sp + (48u);
    memory->write(memory->context, sp + 0x3cu, 4u, gpr[11]);
    memory->write(memory->context, sp + 64u, 4u, gpr[31]);
    gpr[31] = 0x089061ecu;
    gpr[6] = gpr[5] | 0u;
    const uint32_t arguments_15[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_15;
    environment->call(memory->context, 0x08906998u, 0x089061ecu, sp, arguments_15, &returned_15);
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
    (void)memory->read(memory->context, sp + 64u, 4u);
    return gpr[2];
}

uint32_t mhx_089080f4(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
    gpr[10] = gpr[9] | 0u;
    gpr[11] = memory->read(memory->context, gpr[5] + (0u), 4u);
    gpr[9] = gpr[8] | 0u;
    gpr[8] = memory->read(memory->context, gpr[5] + (4u), 4u);
    gpr[2] = memory->read(memory->context, gpr[5] + (8u), 4u);
    memory->write(memory->context, sp + 0x30u, 4u, gpr[11]);
    gpr[5] = memory->read(memory->context, gpr[5] + (12u), 4u);
    memory->write(memory->context, sp + 0x34u, 4u, gpr[8]);
    memory->write(memory->context, sp + 0x38u, 4u, gpr[2]);
    memory->write(memory->context, sp + 0x3cu, 4u, gpr[5]);
    gpr[5] = sp + (48u);
    memory->write(memory->context, sp + 64u, 4u, gpr[31]);
    gpr[31] = 0x08908130u;
    gpr[8] = 0u | 0u;
    const uint32_t arguments_13[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x089085b0u, 0x08908130u, sp, arguments_13, &returned_13);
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
    (void)memory->read(memory->context, sp + 64u, 4u);
    return gpr[2];
}

uint32_t mhx_08985748(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 64u;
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
    gpr[2] = gpr[10] | 0u;
    gpr[10] = gpr[8] | 0u;
    gpr[8] = gpr[6] | 0u;
    gpr[11] = gpr[9] | 0u;
    gpr[6] = gpr[5] | 0u;
    memory->write(memory->context, sp + 0x0u, 4u, gpr[2]);
    gpr[9] = gpr[7] | 0u;
    gpr[5] = gpr[4] | 0u;
    memory->write(memory->context, sp + 0x4u, 4u, 0u);
    gpr[4] = 0u | 0u;
    gpr[7] = 0u | 0u;
    memory->write(memory->context, sp + 48u, 4u, gpr[31]);
    gpr[31] = 0x08985784u;
    memory->write(memory->context, sp + 0x8u, 4u, 0u);
    const uint32_t arguments_13[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x08985560u, 0x08985784u, sp, arguments_13, &returned_13);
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
    (void)memory->read(memory->context, sp + 48u, 4u);
    return gpr[2];
}

uint32_t mhx_0898c200(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 64u;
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
    memory->write(memory->context, sp + 0x28u, 4u, gpr[6]);
    memory->write(memory->context, sp + 0x2cu, 4u, gpr[7]);
    gpr[6] = gpr[5] | 0u;
    memory->write(memory->context, sp + 0x30u, 4u, gpr[8]);
    memory->write(memory->context, sp + 0x34u, 4u, gpr[9]);
    gpr[5] = 0x00000000u;
    memory->write(memory->context, sp + 0x38u, 4u, gpr[10]);
    gpr[5] = gpr[5] + (32u);
    memory->write(memory->context, sp + 0x3cu, 4u, gpr[11]);
    gpr[7] = sp + gpr[5];
    gpr[5] = memory->read(memory->context, gpr[4] + (8u), 4u);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[31] = 0x0898c23cu;
    gpr[7] = gpr[7] + (8u);
    const uint32_t arguments_13[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x0898d2d0u, 0x0898c23cu, sp, arguments_13, &returned_13);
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
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_0898c1c0(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 64u;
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
    memory->write(memory->context, sp + 0x28u, 4u, gpr[6]);
    memory->write(memory->context, sp + 0x2cu, 4u, gpr[7]);
    memory->write(memory->context, sp + 0x30u, 4u, gpr[8]);
    gpr[6] = 0x00000000u;
    memory->write(memory->context, sp + 0x34u, 4u, gpr[9]);
    gpr[6] = gpr[6] + (32u);
    memory->write(memory->context, sp + 0x38u, 4u, gpr[10]);
    gpr[6] = sp + gpr[6];
    memory->write(memory->context, sp + 0x3cu, 4u, gpr[11]);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[31] = 0x0898c1f4u;
    gpr[6] = gpr[6] + (8u);
    const uint32_t arguments_11[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0898d1e0u, 0x0898c1f4u, sp, arguments_11, &returned_11);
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
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_08985790(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 64u;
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
    gpr[9] = gpr[8] | 0u;
    gpr[2] = 0u | 0x1u;
    memory->write(memory->context, sp + 0x0u, 4u, 0u);
    gpr[8] = gpr[7] | 0u;
    memory->write(memory->context, sp + 0x4u, 4u, gpr[2]);
    gpr[7] = 0u | 0u;
    gpr[10] = 0u | 0u;
    gpr[11] = 0u | 0u;
    memory->write(memory->context, sp + 48u, 4u, gpr[31]);
    gpr[31] = 0x089857c0u;
    memory->write(memory->context, sp + 0x8u, 4u, 0u);
    const uint32_t arguments_10[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08985560u, 0x089857c0u, sp, arguments_10, &returned_10);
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
    (void)memory->read(memory->context, sp + 48u, 4u);
    return gpr[2];
}

uint32_t mhx_08985874(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 64u;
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
    gpr[9] = gpr[8] | 0u;
    memory->write(memory->context, sp + 0x0u, 4u, 0u);
    gpr[8] = gpr[7] | 0u;
    gpr[2] = 0u | 0x1u;
    memory->write(memory->context, sp + 0x4u, 4u, 0u);
    gpr[7] = 0u | 0u;
    gpr[10] = 0u | 0u;
    gpr[11] = 0u | 0u;
    memory->write(memory->context, sp + 48u, 4u, gpr[31]);
    gpr[31] = 0x089858a4u;
    memory->write(memory->context, sp + 0x8u, 4u, gpr[2]);
    const uint32_t arguments_10[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08985560u, 0x089858a4u, sp, arguments_10, &returned_10);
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
    (void)memory->read(memory->context, sp + 48u, 4u);
    return gpr[2];
}

uint32_t mhx_089857cc(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 64u;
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
    gpr[9] = gpr[8] | 0u;
    memory->write(memory->context, sp + 0x0u, 4u, 0u);
    gpr[8] = gpr[7] | 0u;
    memory->write(memory->context, sp + 0x4u, 4u, 0u);
    gpr[7] = 0u | 0u;
    gpr[10] = 0u | 0u;
    gpr[11] = 0u | 0u;
    memory->write(memory->context, sp + 48u, 4u, gpr[31]);
    gpr[31] = 0x089857f8u;
    memory->write(memory->context, sp + 0x8u, 4u, 0u);
    const uint32_t arguments_9[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08985560u, 0x089857f8u, sp, arguments_9, &returned_9);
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
    (void)memory->read(memory->context, sp + 48u, 4u);
    return gpr[2];
}

uint32_t mhx_0898583c(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 64u;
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
    gpr[10] = gpr[7] | 0u;
    gpr[7] = gpr[8] | 0u;
    memory->write(memory->context, sp + 0x0u, 4u, 0u);
    gpr[8] = gpr[10] | 0u;
    memory->write(memory->context, sp + 0x4u, 4u, 0u);
    gpr[10] = 0u | 0u;
    gpr[11] = 0u | 0u;
    memory->write(memory->context, sp + 48u, 4u, gpr[31]);
    gpr[31] = 0x08985868u;
    memory->write(memory->context, sp + 0x8u, 4u, 0u);
    const uint32_t arguments_9[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08985560u, 0x08985868u, sp, arguments_9, &returned_9);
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
    (void)memory->read(memory->context, sp + 48u, 4u);
    return gpr[2];
}

uint32_t mhx_08993190(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
    gpr[2] = gpr[4] + 0u;
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    memory->write(memory->context, sp + 0x0u, 4u, gpr[2]);
    memory->write(memory->context, sp + 0x4u, 4u, gpr[5]);
    memory->write(memory->context, sp + 0x8u, 4u, gpr[6]);
    memory->write(memory->context, sp + 0x10u, 4u, gpr[8]);
    memory->write(memory->context, sp + 0x14u, 4u, gpr[9]);
    gpr[31] = 0x089931b8u;
    gpr[4] = sp + 0u;
    const uint32_t arguments_8[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08993338u, 0x089931b8u, sp, arguments_8, &returned_8);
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
    (void)memory->read(memory->context, sp + 32u, 4u);
    return gpr[2];
}

uint32_t mhx_0880d29c(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
    gpr[10] = gpr[7] | 0u;
    gpr[7] = gpr[8] | 0u;
    gpr[8] = gpr[9] | 0u;
    gpr[9] = gpr[10] | 0u;
    gpr[10] = 0u | 0u;
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    gpr[31] = 0x0880d2c0u;
    gpr[11] = 0u | 0u;
    const uint32_t arguments_7[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x0880d2fcu, 0x0880d2c0u, sp, arguments_7, &returned_7);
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
    (void)memory->read(memory->context, sp + 32u, 4u);
    return gpr[2];
}

uint32_t mhx_0880d2cc(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
    gpr[10] = gpr[7] | 0u;
    gpr[7] = gpr[8] | 0u;
    gpr[8] = gpr[9] | 0u;
    gpr[9] = gpr[10] | 0u;
    gpr[10] = 0u | 0u;
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    gpr[31] = 0x0880d2f0u;
    gpr[11] = 0u | 0u;
    const uint32_t arguments_7[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x0880d2fcu, 0x0880d2f0u, sp, arguments_7, &returned_7);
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
    (void)memory->read(memory->context, sp + 32u, 4u);
    return gpr[2];
}

uint32_t mhx_08985b1c(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
    gpr[9] = gpr[8] | 0u;
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    gpr[31] = 0x08985b34u;
    gpr[8] = 0u | 0x1u;
    const uint32_t arguments_4[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08985990u, 0x08985b34u, sp, arguments_4, &returned_4);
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
    (void)memory->read(memory->context, sp + 32u, 4u);
    return gpr[2];
}

uint32_t mhx_088134bc(const mhx_extended_cop1_environment *environment, mhx_extended_cop1_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 224u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [17] = in->base.saved[1],
        [18] = in->base.saved[2],
        [8] = in->base.extra[0],
        [9] = in->base.extra[1],
        [10] = in->base.extra[2],
        [11] = in->base.extra[3],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    gpr[2] = gpr[8] | 0u;
    gpr[8] = memory->read(memory->context, gpr[4] + (768u), 4u);
    memory->write(memory->context, sp + 204u, 4u, gpr[18]);
    gpr[18] = gpr[5] | 0u;
    fpr[12] = memory->read(memory->context, gpr[7] + 0x4u, 4u);
    fpr[13] = memory->read(memory->context, gpr[2] + 0x4u, 4u);
    gpr[5] = gpr[10] | 0u;
    memory->write(memory->context, sp + 196u, 4u, gpr[16]);
    memory->write(memory->context, sp + 200u, 4u, gpr[17]);
    gpr[16] = gpr[9] | 0u;
    gpr[17] = gpr[6] << 16u;
    gpr[10] = 0x3f000000u;
    memory->write(memory->context, sp + 0xbcu, 4u, fpr[20]);
    memory->write(memory->context, sp + 0xc0u, 4u, fpr[22]);
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[13]);
    fpr[22] = 0u;
    gpr[17] = ((gpr[17] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    fpr[20] = gpr[10];
    gpr[9] = gpr[18] + (8u);
    memory->write(memory->context, sp + 208u, 4u, gpr[31]);
    int take_branch_21 = condition != 0u;
    gpr[6] = gpr[11] | 0u;
    if (take_branch_21) {
        goto block_29;
    }
    fpr[13] = memory->read(memory->context, gpr[9] + 0x10u, 4u);
    fpr[14] = memory->read(memory->context, gpr[9] + 0x8u, 4u);
    fpr[20] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[20]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[20]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[20]));
    goto block_42;
    block_29: ;
    fpr[14] = fpr[13];
    fpr[13] = memory->read(memory->context, gpr[9] + 0x4u, 4u);
    fpr[15] = fpr[20];
    fpr[20] = memory->read(memory->context, gpr[9] + 0xcu, 4u);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[14]);
    int take_branch_35 = condition == 0u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[15]));
    if (take_branch_35) {
        goto block_40;
    }
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[20]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[20]));
    goto block_42;
    block_40: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[20]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[20]));
    block_42: ;
    fpr[14] = memory->read(memory->context, gpr[7] + 0x0u, 4u);
    fpr[15] = memory->read(memory->context, gpr[7] + 0x8u, 4u);
    memory->write(memory->context, sp + 0x30u, 4u, fpr[14]);
    memory->write(memory->context, sp + 0x34u, 4u, fpr[12]);
    memory->write(memory->context, sp + 0x38u, 4u, fpr[15]);
    memory->write(memory->context, sp + 0x3cu, 4u, fpr[22]);
    memory->write(memory->context, sp + 0x40u, 4u, fpr[22]);
    memory->write(memory->context, sp + 0x44u, 4u, fpr[13]);
    memory->write(memory->context, sp + 0x48u, 4u, fpr[22]);
    memory->write(memory->context, sp + 0x4cu, 4u, fpr[22]);
    fpr[12] = memory->read(memory->context, gpr[9] + 0x0u, 4u);
    gpr[7] = ((memory->read(memory->context, gpr[18] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[9] = 0u | 0x0u;
    gpr[10] = gpr[7] & 0x40u;
    int take_branch_56 = gpr[10] != 0u;
    if (take_branch_56) {
        gpr[9] = gpr[4] | 0u;
        goto block_58;
    }
    block_58: ;
    gpr[4] = gpr[7] & 0x80u;
    int take_branch_59 = gpr[4] != 0u;
    if (take_branch_59) {
        gpr[9] = memory->read(memory->context, gpr[18] + (308u), 4u);
        goto block_61;
    }
    block_61: ;
    gpr[4] = gpr[8] | 0u;
    gpr[8] = gpr[6] | 0u;
    gpr[7] = gpr[5] | 0u;
    gpr[3] = sp + (80u);
    gpr[5] = sp + (48u);
    gpr[6] = sp + (64u);
    gpr[10] = sp + (96u);
    gpr[11] = sp + (160u);
    gpr[31] = 0x088135d8u;
    memory->write(memory->context, sp + 0x0u, 4u, gpr[3]);
    const uint32_t arguments_69[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_69;
    mhx_floating_registers floating_in_69;
    memcpy(floating_in_69.fpr, fpr, sizeof fpr);
    floating_in_69.condition = condition;
    mhx_floating_return floating_out_69;
    environment->call(memory->context, 0x08908960u, 0x088135d8u, sp, arguments_69, &floating_in_69, &returned_69, &floating_out_69);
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
    int take_branch_71 = gpr[2] == 0u;
    gpr[4] = 0u | 0x4000u;
    if (take_branch_71) {
        goto block_183;
    }
    int take_branch_73 = gpr[17] != gpr[4];
    gpr[4] = 0xbf800000u;
    if (take_branch_73) {
        goto block_79;
    }
    gpr[4] = 0x3f800000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, sp + 0xb0u, 4u, fpr[12]);
    goto block_81;
    block_79: ;
    fpr[12] = gpr[4];
    memory->write(memory->context, sp + 0xb0u, 4u, fpr[12]);
    block_81: ;
    memory->write(memory->context, sp + 0xb4u, 4u, fpr[22]);
    memory->write(memory->context, sp + 0xb8u, 4u, fpr[22]);
    gpr[4] = sp + (176u);
    gpr[31] = 0x08813614u;
    gpr[5] = sp + (136u);
    const uint32_t arguments_84[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_84;
    mhx_floating_registers floating_in_84;
    memcpy(floating_in_84.fpr, fpr, sizeof fpr);
    floating_in_84.condition = condition;
    mhx_floating_return floating_out_84;
    environment->call(memory->context, 0x08926478u, 0x08813614u, sp, arguments_84, &floating_in_84, &returned_84, &floating_out_84);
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
    condition = mhx_float32(fpr[0]) <= mhx_float32(fpr[22]);
    int take_branch_88 = condition == 0u;
    gpr[4] = ((memory->read(memory->context, gpr[18] + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    if (take_branch_88) {
        goto block_131;
    }
    gpr[4] = gpr[4] | 0x400u;
    memory->write(memory->context, gpr[18] + 0x2u, 2u, gpr[4] & 0xffffu);
    gpr[4] = (memory->read(memory->context, sp + (96u), 1u) & 0xffu);
    gpr[5] = gpr[18] + (180u);
    memory->write(memory->context, gpr[18] + 0xecu, 1u, gpr[4] & 0xffu);
    gpr[4] = (memory->read(memory->context, sp + (98u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[18] + 0xeeu, 2u, gpr[4] & 0xffffu);
    gpr[4] = memory->read(memory->context, sp + (96u), 4u);
    gpr[6] = memory->read(memory->context, sp + (100u), 4u);
    gpr[7] = memory->read(memory->context, sp + (104u), 4u);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (108u), 4u);
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, sp + (112u), 4u);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, sp + (116u), 4u);
    memory->write(memory->context, gpr[5] + 0xcu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (120u), 4u);
    memory->write(memory->context, gpr[5] + 0x10u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, sp + (124u), 4u);
    memory->write(memory->context, gpr[5] + 0x14u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, sp + (128u), 4u);
    memory->write(memory->context, gpr[5] + 0x18u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (132u), 4u);
    memory->write(memory->context, gpr[5] + 0x1cu, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, sp + (136u), 4u);
    memory->write(memory->context, gpr[5] + 0x20u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, sp + (140u), 4u);
    fpr[12] = memory->read(memory->context, sp + 0x94u, 4u);
    memory->write(memory->context, gpr[5] + 0x24u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (144u), 4u);
    gpr[8] = fpr[12];
    memory->write(memory->context, gpr[5] + 0x28u, 4u, gpr[6]);
    memory->write(memory->context, gpr[5] + 0x2cu, 4u, gpr[7]);
    memory->write(memory->context, gpr[5] + 0x30u, 4u, gpr[4]);
    memory->write(memory->context, gpr[5] + 0x34u, 4u, gpr[8]);
    fpr[13] = memory->read(memory->context, sp + 0x54u, 4u);
    fpr[12] = memory->read(memory->context, sp + 0x50u, 4u);
    fpr[20] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[20]));
    fpr[13] = memory->read(memory->context, sp + 0x58u, 4u);
    goto block_171;
    block_131: ;
    gpr[4] = gpr[4] | 0x800u;
    memory->write(memory->context, gpr[18] + 0x2u, 2u, gpr[4] & 0xffffu);
    gpr[4] = (memory->read(memory->context, sp + (96u), 1u) & 0xffu);
    gpr[5] = gpr[18] + (240u);
    memory->write(memory->context, gpr[18] + 0x128u, 1u, gpr[4] & 0xffu);
    gpr[4] = (memory->read(memory->context, sp + (98u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[18] + 0x12au, 2u, gpr[4] & 0xffffu);
    gpr[4] = memory->read(memory->context, sp + (96u), 4u);
    gpr[6] = memory->read(memory->context, sp + (100u), 4u);
    gpr[7] = memory->read(memory->context, sp + (104u), 4u);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (108u), 4u);
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, sp + (112u), 4u);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, sp + (116u), 4u);
    memory->write(memory->context, gpr[5] + 0xcu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (120u), 4u);
    memory->write(memory->context, gpr[5] + 0x10u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, sp + (124u), 4u);
    memory->write(memory->context, gpr[5] + 0x14u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, sp + (128u), 4u);
    memory->write(memory->context, gpr[5] + 0x18u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (132u), 4u);
    memory->write(memory->context, gpr[5] + 0x1cu, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, sp + (136u), 4u);
    memory->write(memory->context, gpr[5] + 0x20u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, sp + (140u), 4u);
    fpr[12] = memory->read(memory->context, sp + 0x94u, 4u);
    memory->write(memory->context, gpr[5] + 0x24u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (144u), 4u);
    gpr[8] = fpr[12];
    memory->write(memory->context, gpr[5] + 0x28u, 4u, gpr[6]);
    memory->write(memory->context, gpr[5] + 0x2cu, 4u, gpr[7]);
    memory->write(memory->context, gpr[5] + 0x30u, 4u, gpr[4]);
    memory->write(memory->context, gpr[5] + 0x34u, 4u, gpr[8]);
    fpr[13] = memory->read(memory->context, sp + 0x54u, 4u);
    fpr[12] = memory->read(memory->context, sp + 0x50u, 4u);
    fpr[20] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[20]));
    fpr[13] = memory->read(memory->context, sp + 0x58u, 4u);
    block_171: ;
    memory->write(memory->context, gpr[16] + 0x0u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x4u, 4u, fpr[20]);
    memory->write(memory->context, gpr[16] + 0x8u, 4u, fpr[13]);
    gpr[2] = 0u | 0x1u;
    fpr[20] = memory->read(memory->context, sp + 0xbcu, 4u);
    fpr[22] = memory->read(memory->context, sp + 0xc0u, 4u);
    (void)memory->read(memory->context, sp + 196u, 4u);
    (void)memory->read(memory->context, sp + 200u, 4u);
    (void)memory->read(memory->context, sp + 204u, 4u);
    (void)memory->read(memory->context, sp + 208u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_183: ;
    gpr[2] = 0u | 0u;
    fpr[20] = memory->read(memory->context, sp + 0xbcu, 4u);
    fpr[22] = memory->read(memory->context, sp + 0xc0u, 4u);
    (void)memory->read(memory->context, sp + 196u, 4u);
    (void)memory->read(memory->context, sp + 200u, 4u);
    (void)memory->read(memory->context, sp + 204u, 4u);
    (void)memory->read(memory->context, sp + 208u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0880c3d4(const mhx_extended_cop1_environment *environment, mhx_extended_cop1_inputs *in)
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
        [8] = in->base.extra[0],
        [9] = in->base.extra[1],
        [10] = in->base.extra[2],
        [11] = in->base.extra[3],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    gpr[11] = gpr[9] | 0u;
    fpr[12] = memory->read(memory->context, gpr[7] + 0x0u, 4u);
    gpr[9] = memory->read(memory->context, gpr[4] + (768u), 4u);
    fpr[13] = memory->read(memory->context, gpr[7] + 0x4u, 4u);
    memory->write(memory->context, sp + 0x20u, 4u, fpr[12]);
    memory->write(memory->context, sp + 136u, 4u, gpr[16]);
    gpr[16] = gpr[5] | 0u;
    fpr[12] = memory->read(memory->context, gpr[7] + 0x8u, 4u);
    memory->write(memory->context, sp + 0x24u, 4u, fpr[13]);
    gpr[5] = 0x3f800000u;
    memory->write(memory->context, sp + 0x84u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x28u, 4u, fpr[12]);
    fpr[20] = gpr[5];
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[20]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x8u, 4u);
    memory->write(memory->context, sp + 144u, 4u, gpr[18]);
    gpr[18] = gpr[6] << 16u;
    gpr[7] = ((memory->read(memory->context, gpr[16] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 140u, 4u, gpr[17]);
    gpr[17] = gpr[8] | 0u;
    gpr[6] = gpr[11] | 0u;
    gpr[18] = ((gpr[18] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[8] = 0u | 0x0u;
    gpr[11] = gpr[7] & 0x40u;
    gpr[5] = gpr[10] | 0u;
    memory->write(memory->context, sp + 148u, 4u, gpr[31]);
    int take_branch_27 = gpr[11] != 0u;
    if (take_branch_27) {
        gpr[8] = gpr[4] | 0u;
        goto block_29;
    }
    block_29: ;
    gpr[4] = gpr[7] & 0x80u;
    int take_branch_30 = gpr[4] != 0u;
    if (take_branch_30) {
        gpr[8] = memory->read(memory->context, gpr[16] + (308u), 4u);
        goto block_32;
    }
    block_32: ;
    gpr[7] = gpr[5] | 0u;
    gpr[4] = gpr[9] | 0u;
    gpr[9] = sp + (64u);
    gpr[5] = sp + (32u);
    gpr[31] = 0x0880c46cu;
    gpr[10] = sp + (48u);
    const uint32_t arguments_36[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_36;
    mhx_floating_registers floating_in_36;
    memcpy(floating_in_36.fpr, fpr, sizeof fpr);
    floating_in_36.condition = condition;
    mhx_floating_return floating_out_36;
    environment->call(memory->context, 0x089085b0u, 0x0880c46cu, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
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
    int take_branch_38 = gpr[2] == 0u;
    if (take_branch_38) {
        goto block_136;
    }
    fpr[12] = memory->read(memory->context, sp + 0x30u, 4u);
    fpr[13] = memory->read(memory->context, sp + 0x34u, 4u);
    memory->write(memory->context, gpr[17] + 0x0u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, sp + 0x38u, 4u);
    memory->write(memory->context, gpr[17] + 0x4u, 4u, fpr[13]);
    gpr[4] = 0u | 0x4000u;
    int take_branch_46 = gpr[18] != gpr[4];
    memory->write(memory->context, gpr[17] + 0x8u, 4u, fpr[12]);
    if (take_branch_46) {
        goto block_50;
    }
    memory->write(memory->context, sp + 0x78u, 4u, fpr[20]);
    goto block_53;
    block_50: ;
    gpr[4] = 0xbf800000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, sp + 0x78u, 4u, fpr[12]);
    block_53: ;
    fpr[20] = 0u;
    gpr[4] = sp + (120u);
    memory->write(memory->context, sp + 0x7cu, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x80u, 4u, fpr[20]);
    gpr[31] = 0x0880c4c0u;
    gpr[5] = sp + (104u);
    const uint32_t arguments_57[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_57;
    mhx_floating_registers floating_in_57;
    memcpy(floating_in_57.fpr, fpr, sizeof fpr);
    floating_in_57.condition = condition;
    mhx_floating_return floating_out_57;
    environment->call(memory->context, 0x08926478u, 0x0880c4c0u, sp, arguments_57, &floating_in_57, &returned_57, &floating_out_57);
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
    condition = mhx_float32(fpr[0]) <= mhx_float32(fpr[20]);
    int take_branch_61 = condition == 0u;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    if (take_branch_61) {
        goto block_100;
    }
    gpr[4] = gpr[4] | 0x400u;
    memory->write(memory->context, gpr[16] + 0x2u, 2u, gpr[4] & 0xffffu);
    gpr[4] = (memory->read(memory->context, sp + (64u), 1u) & 0xffu);
    gpr[5] = gpr[16] + (180u);
    memory->write(memory->context, gpr[16] + 0xecu, 1u, gpr[4] & 0xffu);
    gpr[4] = (memory->read(memory->context, sp + (66u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0xeeu, 2u, gpr[4] & 0xffffu);
    gpr[4] = memory->read(memory->context, sp + (64u), 4u);
    gpr[6] = memory->read(memory->context, sp + (68u), 4u);
    gpr[7] = memory->read(memory->context, sp + (72u), 4u);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (76u), 4u);
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, sp + (80u), 4u);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, sp + (84u), 4u);
    memory->write(memory->context, gpr[5] + 0xcu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (88u), 4u);
    memory->write(memory->context, gpr[5] + 0x10u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, sp + (92u), 4u);
    memory->write(memory->context, gpr[5] + 0x14u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, sp + (96u), 4u);
    memory->write(memory->context, gpr[5] + 0x18u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (100u), 4u);
    memory->write(memory->context, gpr[5] + 0x1cu, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, sp + (104u), 4u);
    memory->write(memory->context, gpr[5] + 0x20u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, sp + (108u), 4u);
    fpr[12] = memory->read(memory->context, sp + 0x74u, 4u);
    memory->write(memory->context, gpr[5] + 0x24u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (112u), 4u);
    gpr[8] = fpr[12];
    memory->write(memory->context, gpr[5] + 0x28u, 4u, gpr[6]);
    memory->write(memory->context, gpr[5] + 0x2cu, 4u, gpr[7]);
    memory->write(memory->context, gpr[5] + 0x30u, 4u, gpr[4]);
    memory->write(memory->context, gpr[5] + 0x34u, 4u, gpr[8]);
    goto block_136;
    block_100: ;
    gpr[4] = gpr[4] | 0x800u;
    memory->write(memory->context, gpr[16] + 0x2u, 2u, gpr[4] & 0xffffu);
    gpr[4] = (memory->read(memory->context, sp + (64u), 1u) & 0xffu);
    gpr[5] = gpr[16] + (240u);
    memory->write(memory->context, gpr[16] + 0x128u, 1u, gpr[4] & 0xffu);
    gpr[4] = (memory->read(memory->context, sp + (66u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x12au, 2u, gpr[4] & 0xffffu);
    gpr[4] = memory->read(memory->context, sp + (64u), 4u);
    gpr[6] = memory->read(memory->context, sp + (68u), 4u);
    gpr[7] = memory->read(memory->context, sp + (72u), 4u);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (76u), 4u);
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, sp + (80u), 4u);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, sp + (84u), 4u);
    memory->write(memory->context, gpr[5] + 0xcu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (88u), 4u);
    memory->write(memory->context, gpr[5] + 0x10u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, sp + (92u), 4u);
    memory->write(memory->context, gpr[5] + 0x14u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, sp + (96u), 4u);
    memory->write(memory->context, gpr[5] + 0x18u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (100u), 4u);
    memory->write(memory->context, gpr[5] + 0x1cu, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, sp + (104u), 4u);
    memory->write(memory->context, gpr[5] + 0x20u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, sp + (108u), 4u);
    fpr[12] = memory->read(memory->context, sp + 0x74u, 4u);
    memory->write(memory->context, gpr[5] + 0x24u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (112u), 4u);
    gpr[8] = fpr[12];
    memory->write(memory->context, gpr[5] + 0x28u, 4u, gpr[6]);
    memory->write(memory->context, gpr[5] + 0x2cu, 4u, gpr[7]);
    memory->write(memory->context, gpr[5] + 0x30u, 4u, gpr[4]);
    memory->write(memory->context, gpr[5] + 0x34u, 4u, gpr[8]);
    block_136: ;
    fpr[20] = memory->read(memory->context, sp + 0x84u, 4u);
    (void)memory->read(memory->context, sp + 136u, 4u);
    (void)memory->read(memory->context, sp + 140u, 4u);
    (void)memory->read(memory->context, sp + 144u, 4u);
    (void)memory->read(memory->context, sp + 148u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0880bf94(const mhx_extended_cop1_environment *environment, mhx_extended_cop1_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 176u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [17] = in->base.saved[1],
        [18] = in->base.saved[2],
        [8] = in->base.extra[0],
        [9] = in->base.extra[1],
        [10] = in->base.extra[2],
        [11] = in->base.extra[3],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    fpr[12] = memory->read(memory->context, gpr[7] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[7] + 0x4u, 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (764u), 4u);
    memory->write(memory->context, sp + 0x20u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[7] + 0x8u, 4u);
    memory->write(memory->context, sp + 152u, 4u, gpr[16]);
    gpr[16] = gpr[5] | 0u;
    memory->write(memory->context, sp + 0x24u, 4u, fpr[13]);
    memory->write(memory->context, sp + 0x28u, 4u, fpr[12]);
    gpr[5] = 0x3f800000u;
    memory->write(memory->context, sp + 0x94u, 4u, fpr[20]);
    fpr[20] = gpr[5];
    fpr[12] = memory->read(memory->context, gpr[8] + 0x0u, 4u);
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[20]);
    fpr[13] = memory->read(memory->context, gpr[8] + 0x4u, 4u);
    memory->write(memory->context, sp + 0x30u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[8] + 0x8u, 4u);
    memory->write(memory->context, sp + 0x34u, 4u, fpr[13]);
    memory->write(memory->context, sp + 0x38u, 4u, fpr[12]);
    memory->write(memory->context, sp + 156u, 4u, gpr[17]);
    memory->write(memory->context, sp + 160u, 4u, gpr[18]);
    gpr[17] = gpr[9] | 0u;
    gpr[18] = gpr[6] << 16u;
    memory->write(memory->context, sp + 0x3cu, 4u, fpr[20]);
    gpr[7] = gpr[10] | 0u;
    gpr[18] = ((gpr[18] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x8u, 4u);
    gpr[5] = sp + (32u);
    gpr[6] = sp + (48u);
    gpr[10] = sp + (64u);
    gpr[9] = sp + (80u);
    memory->write(memory->context, sp + 164u, 4u, gpr[31]);
    gpr[31] = 0x0880c020u;
    gpr[8] = gpr[11] | 0u;
    const uint32_t arguments_33[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_33;
    mhx_floating_registers floating_in_33;
    memcpy(floating_in_33.fpr, fpr, sizeof fpr);
    floating_in_33.condition = condition;
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x08906998u, 0x0880c020u, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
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
    int take_branch_35 = gpr[2] == 0u;
    if (take_branch_35) {
        goto block_133;
    }
    fpr[12] = memory->read(memory->context, sp + 0x40u, 4u);
    fpr[13] = memory->read(memory->context, sp + 0x44u, 4u);
    memory->write(memory->context, gpr[17] + 0x0u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, sp + 0x48u, 4u);
    memory->write(memory->context, gpr[17] + 0x4u, 4u, fpr[13]);
    gpr[4] = 0u | 0x4000u;
    int take_branch_43 = gpr[18] != gpr[4];
    memory->write(memory->context, gpr[17] + 0x8u, 4u, fpr[12]);
    if (take_branch_43) {
        goto block_47;
    }
    memory->write(memory->context, sp + 0x88u, 4u, fpr[20]);
    goto block_50;
    block_47: ;
    gpr[4] = 0xbf800000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, sp + 0x88u, 4u, fpr[12]);
    block_50: ;
    fpr[20] = 0u;
    gpr[4] = sp + (136u);
    memory->write(memory->context, sp + 0x8cu, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x90u, 4u, fpr[20]);
    gpr[31] = 0x0880c074u;
    gpr[5] = sp + (120u);
    const uint32_t arguments_54[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_54;
    mhx_floating_registers floating_in_54;
    memcpy(floating_in_54.fpr, fpr, sizeof fpr);
    floating_in_54.condition = condition;
    mhx_floating_return floating_out_54;
    environment->call(memory->context, 0x08926478u, 0x0880c074u, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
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
    condition = mhx_float32(fpr[0]) <= mhx_float32(fpr[20]);
    int take_branch_58 = condition == 0u;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    if (take_branch_58) {
        goto block_97;
    }
    gpr[4] = gpr[4] | 0x40u;
    memory->write(memory->context, gpr[16] + 0x2u, 2u, gpr[4] & 0xffffu);
    gpr[4] = (memory->read(memory->context, sp + (80u), 1u) & 0xffu);
    gpr[5] = gpr[16] + (180u);
    memory->write(memory->context, gpr[16] + 0xecu, 1u, gpr[4] & 0xffu);
    gpr[4] = (memory->read(memory->context, sp + (82u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0xeeu, 2u, gpr[4] & 0xffffu);
    gpr[4] = memory->read(memory->context, sp + (80u), 4u);
    gpr[6] = memory->read(memory->context, sp + (84u), 4u);
    gpr[7] = memory->read(memory->context, sp + (88u), 4u);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (92u), 4u);
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, sp + (96u), 4u);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, sp + (100u), 4u);
    memory->write(memory->context, gpr[5] + 0xcu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (104u), 4u);
    memory->write(memory->context, gpr[5] + 0x10u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, sp + (108u), 4u);
    memory->write(memory->context, gpr[5] + 0x14u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, sp + (112u), 4u);
    memory->write(memory->context, gpr[5] + 0x18u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (116u), 4u);
    memory->write(memory->context, gpr[5] + 0x1cu, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, sp + (120u), 4u);
    memory->write(memory->context, gpr[5] + 0x20u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, sp + (124u), 4u);
    fpr[12] = memory->read(memory->context, sp + 0x84u, 4u);
    memory->write(memory->context, gpr[5] + 0x24u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (128u), 4u);
    gpr[8] = fpr[12];
    memory->write(memory->context, gpr[5] + 0x28u, 4u, gpr[6]);
    memory->write(memory->context, gpr[5] + 0x2cu, 4u, gpr[7]);
    memory->write(memory->context, gpr[5] + 0x30u, 4u, gpr[4]);
    memory->write(memory->context, gpr[5] + 0x34u, 4u, gpr[8]);
    goto block_133;
    block_97: ;
    gpr[4] = gpr[4] | 0x80u;
    memory->write(memory->context, gpr[16] + 0x2u, 2u, gpr[4] & 0xffffu);
    gpr[4] = (memory->read(memory->context, sp + (80u), 1u) & 0xffu);
    gpr[5] = gpr[16] + (240u);
    memory->write(memory->context, gpr[16] + 0x128u, 1u, gpr[4] & 0xffu);
    gpr[4] = (memory->read(memory->context, sp + (82u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x12au, 2u, gpr[4] & 0xffffu);
    gpr[4] = memory->read(memory->context, sp + (80u), 4u);
    gpr[6] = memory->read(memory->context, sp + (84u), 4u);
    gpr[7] = memory->read(memory->context, sp + (88u), 4u);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (92u), 4u);
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, sp + (96u), 4u);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, sp + (100u), 4u);
    memory->write(memory->context, gpr[5] + 0xcu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (104u), 4u);
    memory->write(memory->context, gpr[5] + 0x10u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, sp + (108u), 4u);
    memory->write(memory->context, gpr[5] + 0x14u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, sp + (112u), 4u);
    memory->write(memory->context, gpr[5] + 0x18u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (116u), 4u);
    memory->write(memory->context, gpr[5] + 0x1cu, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, sp + (120u), 4u);
    memory->write(memory->context, gpr[5] + 0x20u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, sp + (124u), 4u);
    fpr[12] = memory->read(memory->context, sp + 0x84u, 4u);
    memory->write(memory->context, gpr[5] + 0x24u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (128u), 4u);
    gpr[8] = fpr[12];
    memory->write(memory->context, gpr[5] + 0x28u, 4u, gpr[6]);
    memory->write(memory->context, gpr[5] + 0x2cu, 4u, gpr[7]);
    memory->write(memory->context, gpr[5] + 0x30u, 4u, gpr[4]);
    memory->write(memory->context, gpr[5] + 0x34u, 4u, gpr[8]);
    block_133: ;
    fpr[20] = memory->read(memory->context, sp + 0x94u, 4u);
    (void)memory->read(memory->context, sp + 152u, 4u);
    (void)memory->read(memory->context, sp + 156u, 4u);
    (void)memory->read(memory->context, sp + 160u, 4u);
    (void)memory->read(memory->context, sp + 164u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0880c610(const mhx_extended_cop1_environment *environment, mhx_extended_cop1_inputs *in)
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
        [8] = in->base.extra[0],
        [9] = in->base.extra[1],
        [10] = in->base.extra[2],
        [11] = in->base.extra[3],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    fpr[12] = memory->read(memory->context, gpr[7] + 0x0u, 4u);
    memory->write(memory->context, sp + 148u, 4u, gpr[18]);
    gpr[18] = memory->read(memory->context, gpr[4] + (768u), 4u);
    fpr[13] = memory->read(memory->context, gpr[7] + 0x4u, 4u);
    memory->write(memory->context, sp + 0x20u, 4u, fpr[12]);
    memory->write(memory->context, sp + 144u, 4u, gpr[17]);
    gpr[17] = gpr[5] | 0u;
    fpr[12] = memory->read(memory->context, gpr[7] + 0x8u, 4u);
    memory->write(memory->context, sp + 0x24u, 4u, fpr[13]);
    gpr[5] = 0x3f800000u;
    memory->write(memory->context, sp + 0x84u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x28u, 4u, fpr[12]);
    fpr[20] = gpr[5];
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[20]);
    fpr[12] = memory->read(memory->context, gpr[17] + 0x8u, 4u);
    gpr[7] = ((memory->read(memory->context, gpr[17] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 140u, 4u, gpr[16]);
    gpr[16] = gpr[8] | 0u;
    gpr[6] = gpr[9] | 0u;
    gpr[8] = 0u | 0x0u;
    gpr[9] = gpr[7] & 0x40u;
    gpr[5] = gpr[10] | 0u;
    memory->write(memory->context, sp + 0x88u, 4u, fpr[22]);
    memory->write(memory->context, sp + 152u, 4u, gpr[31]);
    int take_branch_25 = gpr[9] != 0u;
    if (take_branch_25) {
        gpr[8] = gpr[4] | 0u;
        goto block_27;
    }
    block_27: ;
    gpr[4] = gpr[7] & 0x80u;
    int take_branch_28 = gpr[4] != 0u;
    if (take_branch_28) {
        gpr[8] = memory->read(memory->context, gpr[17] + (308u), 4u);
        goto block_30;
    }
    block_30: ;
    gpr[7] = gpr[5] | 0u;
    gpr[5] = sp + (32u);
    gpr[9] = sp + (64u);
    gpr[10] = sp + (48u);
    gpr[31] = 0x0880c6a0u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_34[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_34;
    mhx_floating_registers floating_in_34;
    memcpy(floating_in_34.fpr, fpr, sizeof fpr);
    floating_in_34.condition = condition;
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x089085b0u, 0x0880c6a0u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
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
    int take_branch_36 = gpr[2] == 0u;
    if (take_branch_36) {
        goto block_130;
    }
    fpr[12] = memory->read(memory->context, sp + 0x30u, 4u);
    fpr[22] = 0u;
    fpr[13] = memory->read(memory->context, sp + 0x34u, 4u);
    memory->write(memory->context, gpr[16] + 0x0u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, sp + 0x38u, 4u);
    memory->write(memory->context, gpr[16] + 0x4u, 4u, fpr[13]);
    memory->write(memory->context, gpr[16] + 0x8u, 4u, fpr[12]);
    memory->write(memory->context, sp + 0x78u, 4u, fpr[22]);
    memory->write(memory->context, sp + 0x7cu, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x80u, 4u, fpr[22]);
    gpr[4] = sp + (120u);
    gpr[31] = 0x0880c6dcu;
    gpr[5] = sp + (104u);
    const uint32_t arguments_49[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_49;
    mhx_floating_registers floating_in_49;
    memcpy(floating_in_49.fpr, fpr, sizeof fpr);
    floating_in_49.condition = condition;
    mhx_floating_return floating_out_49;
    environment->call(memory->context, 0x08926478u, 0x0880c6dcu, sp, arguments_49, &floating_in_49, &returned_49, &floating_out_49);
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
    condition = mhx_float32(fpr[0]) <= mhx_float32(fpr[22]);
    int take_branch_53 = condition == 0u;
    gpr[16] = ((memory->read(memory->context, gpr[17] + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    if (take_branch_53) {
        goto block_92;
    }
    gpr[4] = gpr[16] | 0x100u;
    memory->write(memory->context, gpr[17] + 0x2u, 2u, gpr[4] & 0xffffu);
    gpr[4] = (memory->read(memory->context, sp + (64u), 1u) & 0xffu);
    gpr[5] = gpr[17] + (60u);
    memory->write(memory->context, gpr[17] + 0x74u, 1u, gpr[4] & 0xffu);
    gpr[4] = (memory->read(memory->context, sp + (66u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[17] + 0x76u, 2u, gpr[4] & 0xffffu);
    gpr[4] = memory->read(memory->context, sp + (64u), 4u);
    gpr[6] = memory->read(memory->context, sp + (68u), 4u);
    gpr[7] = memory->read(memory->context, sp + (72u), 4u);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (76u), 4u);
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, sp + (80u), 4u);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, sp + (84u), 4u);
    memory->write(memory->context, gpr[5] + 0xcu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (88u), 4u);
    memory->write(memory->context, gpr[5] + 0x10u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, sp + (92u), 4u);
    memory->write(memory->context, gpr[5] + 0x14u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, sp + (96u), 4u);
    memory->write(memory->context, gpr[5] + 0x18u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (100u), 4u);
    memory->write(memory->context, gpr[5] + 0x1cu, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, sp + (104u), 4u);
    memory->write(memory->context, gpr[5] + 0x20u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, sp + (108u), 4u);
    fpr[12] = memory->read(memory->context, sp + 0x74u, 4u);
    memory->write(memory->context, gpr[5] + 0x24u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (112u), 4u);
    gpr[8] = fpr[12];
    memory->write(memory->context, gpr[5] + 0x28u, 4u, gpr[6]);
    memory->write(memory->context, gpr[5] + 0x2cu, 4u, gpr[7]);
    memory->write(memory->context, gpr[5] + 0x30u, 4u, gpr[4]);
    memory->write(memory->context, gpr[5] + 0x34u, 4u, gpr[8]);
    goto block_130;
    block_92: ;
    gpr[4] = gpr[16] | 0x200u;
    memory->write(memory->context, gpr[17] + 0x2u, 2u, gpr[4] & 0xffffu);
    gpr[4] = (memory->read(memory->context, sp + (64u), 1u) & 0xffu);
    gpr[5] = gpr[17] + (120u);
    memory->write(memory->context, gpr[17] + 0xb0u, 1u, gpr[4] & 0xffu);
    gpr[4] = (memory->read(memory->context, sp + (66u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[17] + 0xb2u, 2u, gpr[4] & 0xffffu);
    gpr[4] = memory->read(memory->context, sp + (64u), 4u);
    gpr[6] = memory->read(memory->context, sp + (68u), 4u);
    gpr[7] = memory->read(memory->context, sp + (72u), 4u);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (76u), 4u);
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, sp + (80u), 4u);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, sp + (84u), 4u);
    memory->write(memory->context, gpr[5] + 0xcu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (88u), 4u);
    memory->write(memory->context, gpr[5] + 0x10u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, sp + (92u), 4u);
    memory->write(memory->context, gpr[5] + 0x14u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, sp + (96u), 4u);
    memory->write(memory->context, gpr[5] + 0x18u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (100u), 4u);
    memory->write(memory->context, gpr[5] + 0x1cu, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, sp + (104u), 4u);
    memory->write(memory->context, gpr[5] + 0x20u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, sp + (108u), 4u);
    fpr[12] = memory->read(memory->context, sp + 0x74u, 4u);
    memory->write(memory->context, gpr[5] + 0x24u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (112u), 4u);
    gpr[8] = fpr[12];
    memory->write(memory->context, gpr[5] + 0x28u, 4u, gpr[6]);
    memory->write(memory->context, gpr[5] + 0x2cu, 4u, gpr[7]);
    memory->write(memory->context, gpr[5] + 0x30u, 4u, gpr[4]);
    memory->write(memory->context, gpr[5] + 0x34u, 4u, gpr[8]);
    gpr[4] = memory->read(memory->context, gpr[18] + (28u), 4u);
    memory->write(memory->context, gpr[17] + 0x12cu, 4u, gpr[4]);
    block_130: ;
    fpr[20] = memory->read(memory->context, sp + 0x84u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x88u, 4u);
    (void)memory->read(memory->context, sp + 140u, 4u);
    (void)memory->read(memory->context, sp + 144u, 4u);
    (void)memory->read(memory->context, sp + 148u, 4u);
    (void)memory->read(memory->context, sp + 152u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0880c1c4(const mhx_extended_cop1_environment *environment, mhx_extended_cop1_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 176u;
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
    fpr[12] = memory->read(memory->context, gpr[7] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[7] + 0x4u, 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (764u), 4u);
    memory->write(memory->context, sp + 0x20u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[7] + 0x8u, 4u);
    memory->write(memory->context, sp + 160u, 4u, gpr[17]);
    gpr[17] = gpr[5] | 0u;
    memory->write(memory->context, sp + 0x24u, 4u, fpr[13]);
    memory->write(memory->context, sp + 0x28u, 4u, fpr[12]);
    gpr[5] = 0x3f800000u;
    memory->write(memory->context, sp + 0x94u, 4u, fpr[20]);
    fpr[20] = gpr[5];
    fpr[12] = memory->read(memory->context, gpr[8] + 0x0u, 4u);
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[20]);
    fpr[13] = memory->read(memory->context, gpr[8] + 0x4u, 4u);
    memory->write(memory->context, sp + 0x30u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[8] + 0x8u, 4u);
    memory->write(memory->context, sp + 0x34u, 4u, fpr[13]);
    memory->write(memory->context, sp + 0x38u, 4u, fpr[12]);
    memory->write(memory->context, sp + 156u, 4u, gpr[16]);
    gpr[16] = gpr[9] | 0u;
    memory->write(memory->context, sp + 0x3cu, 4u, fpr[20]);
    gpr[7] = gpr[10] | 0u;
    fpr[12] = memory->read(memory->context, gpr[17] + 0x8u, 4u);
    gpr[5] = sp + (32u);
    gpr[6] = sp + (48u);
    gpr[10] = sp + (64u);
    gpr[9] = sp + (80u);
    memory->write(memory->context, sp + 0x98u, 4u, fpr[22]);
    memory->write(memory->context, sp + 164u, 4u, gpr[31]);
    gpr[31] = 0x0880c248u;
    gpr[8] = gpr[11] | 0u;
    const uint32_t arguments_31[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_31;
    mhx_floating_registers floating_in_31;
    memcpy(floating_in_31.fpr, fpr, sizeof fpr);
    floating_in_31.condition = condition;
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x08906998u, 0x0880c248u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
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
    int take_branch_33 = gpr[2] == 0u;
    if (take_branch_33) {
        goto block_125;
    }
    fpr[12] = memory->read(memory->context, sp + 0x40u, 4u);
    fpr[22] = 0u;
    fpr[13] = memory->read(memory->context, sp + 0x44u, 4u);
    memory->write(memory->context, gpr[16] + 0x0u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, sp + 0x48u, 4u);
    memory->write(memory->context, gpr[16] + 0x4u, 4u, fpr[13]);
    memory->write(memory->context, gpr[16] + 0x8u, 4u, fpr[12]);
    memory->write(memory->context, sp + 0x88u, 4u, fpr[22]);
    memory->write(memory->context, sp + 0x8cu, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x90u, 4u, fpr[22]);
    gpr[4] = sp + (136u);
    gpr[31] = 0x0880c284u;
    gpr[5] = sp + (120u);
    const uint32_t arguments_46[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_46;
    mhx_floating_registers floating_in_46;
    memcpy(floating_in_46.fpr, fpr, sizeof fpr);
    floating_in_46.condition = condition;
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x08926478u, 0x0880c284u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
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
    condition = mhx_float32(fpr[0]) <= mhx_float32(fpr[22]);
    int take_branch_50 = condition == 0u;
    gpr[16] = ((memory->read(memory->context, gpr[17] + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    if (take_branch_50) {
        goto block_89;
    }
    gpr[4] = gpr[16] | 0x10u;
    memory->write(memory->context, gpr[17] + 0x2u, 2u, gpr[4] & 0xffffu);
    gpr[4] = (memory->read(memory->context, sp + (80u), 1u) & 0xffu);
    gpr[5] = gpr[17] + (60u);
    memory->write(memory->context, gpr[17] + 0x74u, 1u, gpr[4] & 0xffu);
    gpr[4] = (memory->read(memory->context, sp + (82u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[17] + 0x76u, 2u, gpr[4] & 0xffffu);
    gpr[4] = memory->read(memory->context, sp + (80u), 4u);
    gpr[6] = memory->read(memory->context, sp + (84u), 4u);
    gpr[7] = memory->read(memory->context, sp + (88u), 4u);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (92u), 4u);
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, sp + (96u), 4u);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, sp + (100u), 4u);
    memory->write(memory->context, gpr[5] + 0xcu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (104u), 4u);
    memory->write(memory->context, gpr[5] + 0x10u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, sp + (108u), 4u);
    memory->write(memory->context, gpr[5] + 0x14u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, sp + (112u), 4u);
    memory->write(memory->context, gpr[5] + 0x18u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (116u), 4u);
    memory->write(memory->context, gpr[5] + 0x1cu, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, sp + (120u), 4u);
    memory->write(memory->context, gpr[5] + 0x20u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, sp + (124u), 4u);
    fpr[12] = memory->read(memory->context, sp + 0x84u, 4u);
    memory->write(memory->context, gpr[5] + 0x24u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (128u), 4u);
    gpr[8] = fpr[12];
    memory->write(memory->context, gpr[5] + 0x28u, 4u, gpr[6]);
    memory->write(memory->context, gpr[5] + 0x2cu, 4u, gpr[7]);
    memory->write(memory->context, gpr[5] + 0x30u, 4u, gpr[4]);
    memory->write(memory->context, gpr[5] + 0x34u, 4u, gpr[8]);
    goto block_125;
    block_89: ;
    gpr[4] = gpr[16] | 0x20u;
    memory->write(memory->context, gpr[17] + 0x2u, 2u, gpr[4] & 0xffffu);
    gpr[4] = (memory->read(memory->context, sp + (80u), 1u) & 0xffu);
    gpr[5] = gpr[17] + (120u);
    memory->write(memory->context, gpr[17] + 0xb0u, 1u, gpr[4] & 0xffu);
    gpr[4] = (memory->read(memory->context, sp + (82u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[17] + 0xb2u, 2u, gpr[4] & 0xffffu);
    gpr[4] = memory->read(memory->context, sp + (80u), 4u);
    gpr[6] = memory->read(memory->context, sp + (84u), 4u);
    gpr[7] = memory->read(memory->context, sp + (88u), 4u);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (92u), 4u);
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, sp + (96u), 4u);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, sp + (100u), 4u);
    memory->write(memory->context, gpr[5] + 0xcu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (104u), 4u);
    memory->write(memory->context, gpr[5] + 0x10u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, sp + (108u), 4u);
    memory->write(memory->context, gpr[5] + 0x14u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, sp + (112u), 4u);
    memory->write(memory->context, gpr[5] + 0x18u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (116u), 4u);
    memory->write(memory->context, gpr[5] + 0x1cu, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, sp + (120u), 4u);
    memory->write(memory->context, gpr[5] + 0x20u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, sp + (124u), 4u);
    fpr[12] = memory->read(memory->context, sp + 0x84u, 4u);
    memory->write(memory->context, gpr[5] + 0x24u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (128u), 4u);
    gpr[8] = fpr[12];
    memory->write(memory->context, gpr[5] + 0x28u, 4u, gpr[6]);
    memory->write(memory->context, gpr[5] + 0x2cu, 4u, gpr[7]);
    memory->write(memory->context, gpr[5] + 0x30u, 4u, gpr[4]);
    memory->write(memory->context, gpr[5] + 0x34u, 4u, gpr[8]);
    block_125: ;
    fpr[20] = memory->read(memory->context, sp + 0x94u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x98u, 4u);
    (void)memory->read(memory->context, sp + 156u, 4u);
    (void)memory->read(memory->context, sp + 160u, 4u);
    (void)memory->read(memory->context, sp + 164u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0890b62c(const mhx_extended_cop1_environment *environment, mhx_extended_cop1_inputs *in)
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
        [8] = in->base.extra[0],
        [9] = in->base.extra[1],
        [10] = in->base.extra[2],
        [11] = in->base.extra[3],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    uint32_t visits_62 = 0u;
    gpr[10] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[2] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[11] = sp + (32u);
    gpr[3] = memory->read(memory->context, gpr[4] + (8u), 4u);
    memory->write(memory->context, gpr[11] + 0x0u, 4u, gpr[10]);
    gpr[10] = memory->read(memory->context, gpr[4] + (12u), 4u);
    memory->write(memory->context, gpr[11] + 0x4u, 4u, gpr[2]);
    memory->write(memory->context, gpr[11] + 0x8u, 4u, gpr[3]);
    memory->write(memory->context, gpr[11] + 0xcu, 4u, gpr[10]);
    gpr[10] = memory->read(memory->context, gpr[5] + (0u), 4u);
    gpr[2] = memory->read(memory->context, gpr[5] + (4u), 4u);
    gpr[11] = sp + (48u);
    gpr[3] = memory->read(memory->context, gpr[5] + (8u), 4u);
    memory->write(memory->context, gpr[11] + 0x0u, 4u, gpr[10]);
    gpr[5] = memory->read(memory->context, gpr[5] + (12u), 4u);
    memory->write(memory->context, gpr[11] + 0x4u, 4u, gpr[2]);
    memory->write(memory->context, gpr[11] + 0x8u, 4u, gpr[3]);
    memory->write(memory->context, gpr[11] + 0xcu, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[6] + (0u), 4u);
    gpr[11] = memory->read(memory->context, gpr[6] + (4u), 4u);
    gpr[10] = sp + (64u);
    gpr[2] = memory->read(memory->context, gpr[6] + (8u), 4u);
    memory->write(memory->context, gpr[10] + 0x0u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[6] + (12u), 4u);
    memory->write(memory->context, gpr[10] + 0x4u, 4u, gpr[11]);
    memory->write(memory->context, gpr[10] + 0x8u, 4u, gpr[2]);
    memory->write(memory->context, gpr[10] + 0xcu, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[10] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[6] = sp + (80u);
    gpr[11] = memory->read(memory->context, gpr[4] + (8u), 4u);
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[5]);
    gpr[4] = memory->read(memory->context, gpr[4] + (12u), 4u);
    memory->write(memory->context, gpr[6] + 0x4u, 4u, gpr[10]);
    memory->write(memory->context, gpr[6] + 0x8u, 4u, gpr[11]);
    memory->write(memory->context, gpr[6] + 0xcu, 4u, gpr[4]);
    gpr[4] = 0xbf800000u;
    memory->write(memory->context, sp + 0x7cu, 4u, fpr[26]);
    fpr[26] = gpr[4];
    memory->write(memory->context, sp + 0x70u, 4u, fpr[20]);
    gpr[4] = 0x3f800000u;
    memory->write(memory->context, sp + 0x74u, 4u, fpr[22]);
    memory->write(memory->context, sp + 0x78u, 4u, fpr[24]);
    memory->write(memory->context, sp + 128u, 4u, gpr[16]);
    memory->write(memory->context, sp + 132u, 4u, gpr[17]);
    memory->write(memory->context, sp + 136u, 4u, gpr[18]);
    memory->write(memory->context, sp + 140u, 4u, gpr[19]);
    memory->write(memory->context, sp + 144u, 4u, gpr[20]);
    memory->write(memory->context, sp + 148u, 4u, gpr[21]);
    memory->write(memory->context, sp + 152u, 4u, gpr[22]);
    fpr[20] = fpr[12];
    gpr[22] = 0u | 0x0u;
    fpr[24] = fpr[26];
    gpr[19] = sp + (96u);
    fpr[22] = gpr[4];
    gpr[21] = sp + (32u);
    gpr[20] = sp + (48u);
    gpr[18] = gpr[7] | 0u;
    gpr[17] = gpr[8] | 0u;
    gpr[16] = gpr[9] | 0u;
    memory->write(memory->context, sp + 156u, 4u, gpr[31]);
    block_62: ;
    if (++visits_62 > 32u) abort();
    gpr[4] = gpr[21] | 0u;
    fpr[12] = fpr[20];
    gpr[5] = gpr[20] | 0u;
    gpr[6] = gpr[18] | 0u;
    gpr[7] = gpr[17] | 0u;
    gpr[31] = 0x0890b740u;
    gpr[8] = gpr[19] | 0u;
    const uint32_t arguments_67[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_67;
    mhx_floating_registers floating_in_67;
    memcpy(floating_in_67.fpr, fpr, sizeof fpr);
    floating_in_67.condition = condition;
    mhx_floating_return floating_out_67;
    environment->call(memory->context, 0x0890b414u, 0x0890b740u, sp, arguments_67, &floating_in_67, &returned_67, &floating_out_67);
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
    int take_branch_69 = gpr[2] == 0u;
    gpr[4] = gpr[19] | 0u;
    if (take_branch_69) {
        goto block_89;
    }
    gpr[31] = 0x0890b750u;
    gpr[5] = gpr[18] | 0u;
    const uint32_t arguments_71[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_71;
    mhx_floating_registers floating_in_71;
    memcpy(floating_in_71.fpr, fpr, sizeof fpr);
    floating_in_71.condition = condition;
    mhx_floating_return floating_out_71;
    environment->call(memory->context, 0x0892630cu, 0x0890b750u, sp, arguments_71, &floating_in_71, &returned_71, &floating_out_71);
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
    condition = mhx_float32(fpr[24]) == mhx_float32(fpr[26]);
    int take_branch_75 = condition != 0u;
    fpr[12] = fpr[0];
    if (take_branch_75) {
        goto block_81;
    }
    condition = mhx_float32(fpr[24]) <= mhx_float32(fpr[12]);
    int take_branch_79 = condition != 0u;
    if (take_branch_79) {
        gpr[22] = gpr[22] + (1u);
        goto block_90;
    }
    block_81: ;
    fpr[13] = memory->read(memory->context, sp + 0x60u, 4u);
    fpr[24] = fpr[12];
    fpr[14] = memory->read(memory->context, sp + 0x64u, 4u);
    memory->write(memory->context, gpr[16] + 0x0u, 4u, fpr[13]);
    fpr[13] = memory->read(memory->context, sp + 0x68u, 4u);
    memory->write(memory->context, gpr[16] + 0x4u, 4u, fpr[14]);
    memory->write(memory->context, gpr[16] + 0x8u, 4u, fpr[13]);
    memory->write(memory->context, gpr[16] + 0xcu, 4u, fpr[22]);
    block_89: ;
    gpr[22] = gpr[22] + (1u);
    block_90: ;
    gpr[21] = gpr[21] + (16u);
    gpr[4] = (gpr[22] ^ 0x80000000u) < 0x80000003u;
    int take_branch_92 = gpr[4] != 0u;
    gpr[20] = gpr[20] + (16u);
    if (take_branch_92) {
        goto block_62;
    }
    condition = mhx_float32(fpr[24]) == mhx_float32(fpr[26]);
    int take_branch_96 = condition != 0u;
    if (take_branch_96) {
        goto block_113;
    }
    gpr[2] = 0u | 0x1u;
    fpr[20] = memory->read(memory->context, sp + 0x70u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x74u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0x78u, 4u);
    fpr[26] = memory->read(memory->context, sp + 0x7cu, 4u);
    (void)memory->read(memory->context, sp + 128u, 4u);
    (void)memory->read(memory->context, sp + 132u, 4u);
    (void)memory->read(memory->context, sp + 136u, 4u);
    (void)memory->read(memory->context, sp + 140u, 4u);
    (void)memory->read(memory->context, sp + 144u, 4u);
    (void)memory->read(memory->context, sp + 148u, 4u);
    (void)memory->read(memory->context, sp + 152u, 4u);
    (void)memory->read(memory->context, sp + 156u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_113: ;
    gpr[2] = 0u | 0u;
    fpr[20] = memory->read(memory->context, sp + 0x70u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x74u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0x78u, 4u);
    fpr[26] = memory->read(memory->context, sp + 0x7cu, 4u);
    (void)memory->read(memory->context, sp + 128u, 4u);
    (void)memory->read(memory->context, sp + 132u, 4u);
    (void)memory->read(memory->context, sp + 136u, 4u);
    (void)memory->read(memory->context, sp + 140u, 4u);
    (void)memory->read(memory->context, sp + 144u, 4u);
    (void)memory->read(memory->context, sp + 148u, 4u);
    (void)memory->read(memory->context, sp + 152u, 4u);
    (void)memory->read(memory->context, sp + 156u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08909f84(const mhx_extended_cop1_environment *environment, mhx_extended_cop1_inputs *in)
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
        [18] = in->base.saved[2],
        [19] = in->base.saved[3],
        [20] = in->base.saved[4],
        [21] = in->base.saved[5],
        [8] = in->base.extra[0],
        [9] = in->base.extra[1],
        [10] = in->base.extra[2],
        [11] = in->base.extra[3],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    uint32_t visits_60 = 0u;
    gpr[9] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[11] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[10] = sp + (16u);
    gpr[2] = memory->read(memory->context, gpr[4] + (8u), 4u);
    memory->write(memory->context, gpr[10] + 0x0u, 4u, gpr[9]);
    gpr[9] = memory->read(memory->context, gpr[4] + (12u), 4u);
    memory->write(memory->context, gpr[10] + 0x4u, 4u, gpr[11]);
    memory->write(memory->context, gpr[10] + 0x8u, 4u, gpr[2]);
    memory->write(memory->context, gpr[10] + 0xcu, 4u, gpr[9]);
    gpr[9] = memory->read(memory->context, gpr[5] + (0u), 4u);
    gpr[11] = memory->read(memory->context, gpr[5] + (4u), 4u);
    gpr[10] = sp + (32u);
    gpr[2] = memory->read(memory->context, gpr[5] + (8u), 4u);
    memory->write(memory->context, gpr[10] + 0x0u, 4u, gpr[9]);
    gpr[5] = memory->read(memory->context, gpr[5] + (12u), 4u);
    memory->write(memory->context, gpr[10] + 0x4u, 4u, gpr[11]);
    memory->write(memory->context, gpr[10] + 0x8u, 4u, gpr[2]);
    memory->write(memory->context, gpr[10] + 0xcu, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[6] + (0u), 4u);
    gpr[10] = memory->read(memory->context, gpr[6] + (4u), 4u);
    gpr[9] = sp + (48u);
    gpr[11] = memory->read(memory->context, gpr[6] + (8u), 4u);
    memory->write(memory->context, gpr[9] + 0x0u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[6] + (12u), 4u);
    memory->write(memory->context, gpr[9] + 0x4u, 4u, gpr[10]);
    memory->write(memory->context, gpr[9] + 0x8u, 4u, gpr[11]);
    memory->write(memory->context, gpr[9] + 0xcu, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[9] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[6] = sp + (64u);
    gpr[10] = memory->read(memory->context, gpr[4] + (8u), 4u);
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[5]);
    gpr[4] = memory->read(memory->context, gpr[4] + (12u), 4u);
    memory->write(memory->context, gpr[6] + 0x4u, 4u, gpr[9]);
    memory->write(memory->context, gpr[6] + 0x8u, 4u, gpr[10]);
    memory->write(memory->context, gpr[6] + 0xcu, 4u, gpr[4]);
    gpr[4] = 0xbf800000u;
    memory->write(memory->context, sp + 0x6cu, 4u, fpr[26]);
    fpr[26] = gpr[4];
    memory->write(memory->context, sp + 0x60u, 4u, fpr[20]);
    gpr[4] = 0x3f800000u;
    memory->write(memory->context, sp + 0x64u, 4u, fpr[22]);
    memory->write(memory->context, sp + 0x68u, 4u, fpr[24]);
    memory->write(memory->context, sp + 112u, 4u, gpr[16]);
    memory->write(memory->context, sp + 116u, 4u, gpr[17]);
    memory->write(memory->context, sp + 120u, 4u, gpr[18]);
    memory->write(memory->context, sp + 124u, 4u, gpr[19]);
    memory->write(memory->context, sp + 128u, 4u, gpr[20]);
    memory->write(memory->context, sp + 132u, 4u, gpr[21]);
    fpr[22] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[12]));
    gpr[21] = 0u | 0x0u;
    fpr[24] = fpr[26];
    gpr[18] = sp + (80u);
    fpr[20] = gpr[4];
    gpr[20] = sp + (16u);
    gpr[19] = sp + (32u);
    gpr[17] = gpr[7] | 0u;
    gpr[16] = gpr[8] | 0u;
    memory->write(memory->context, sp + 136u, 4u, gpr[31]);
    block_60: ;
    if (++visits_60 > 32u) abort();
    gpr[4] = gpr[17] | 0u;
    gpr[5] = gpr[20] | 0u;
    gpr[6] = gpr[19] | 0u;
    gpr[31] = 0x0890a088u;
    gpr[7] = gpr[18] | 0u;
    const uint32_t arguments_63[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_63;
    mhx_floating_registers floating_in_63;
    memcpy(floating_in_63.fpr, fpr, sizeof fpr);
    floating_in_63.condition = condition;
    mhx_floating_return floating_out_63;
    environment->call(memory->context, 0x08908dbcu, 0x0890a088u, sp, arguments_63, &floating_in_63, &returned_63, &floating_out_63);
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
    gpr[4] = gpr[18] | 0u;
    gpr[31] = 0x0890a094u;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_66[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_66;
    mhx_floating_registers floating_in_66;
    memcpy(floating_in_66.fpr, fpr, sizeof fpr);
    floating_in_66.condition = condition;
    mhx_floating_return floating_out_66;
    environment->call(memory->context, 0x0892630cu, 0x0890a094u, sp, arguments_66, &floating_in_66, &returned_66, &floating_out_66);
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
    fpr[12] = fpr[0];
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[22]);
    int take_branch_71 = condition == 0u;
    if (take_branch_71) {
        gpr[21] = gpr[21] + (1u);
        goto block_90;
    }
    condition = mhx_float32(fpr[24]) == mhx_float32(fpr[26]);
    int take_branch_75 = condition != 0u;
    if (take_branch_75) {
        fpr[13] = memory->read(memory->context, sp + 0x50u, 4u);
        goto block_82;
    }
    condition = mhx_float32(fpr[24]) <= mhx_float32(fpr[12]);
    int take_branch_79 = condition != 0u;
    if (take_branch_79) {
        gpr[21] = gpr[21] + (1u);
        goto block_90;
    }
    fpr[13] = memory->read(memory->context, sp + 0x50u, 4u);
    block_82: ;
    fpr[24] = fpr[12];
    fpr[14] = memory->read(memory->context, sp + 0x54u, 4u);
    memory->write(memory->context, gpr[16] + 0x0u, 4u, fpr[13]);
    fpr[13] = memory->read(memory->context, sp + 0x58u, 4u);
    memory->write(memory->context, gpr[16] + 0x4u, 4u, fpr[14]);
    memory->write(memory->context, gpr[16] + 0x8u, 4u, fpr[13]);
    memory->write(memory->context, gpr[16] + 0xcu, 4u, fpr[20]);
    gpr[21] = gpr[21] + (1u);
    block_90: ;
    gpr[20] = gpr[20] + (16u);
    gpr[4] = (gpr[21] ^ 0x80000000u) < 0x80000003u;
    int take_branch_92 = gpr[4] != 0u;
    gpr[19] = gpr[19] + (16u);
    if (take_branch_92) {
        goto block_60;
    }
    condition = mhx_float32(fpr[24]) == mhx_float32(fpr[26]);
    int take_branch_96 = condition != 0u;
    if (take_branch_96) {
        goto block_112;
    }
    gpr[2] = 0u | 0x1u;
    fpr[20] = memory->read(memory->context, sp + 0x60u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x64u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0x68u, 4u);
    fpr[26] = memory->read(memory->context, sp + 0x6cu, 4u);
    (void)memory->read(memory->context, sp + 112u, 4u);
    (void)memory->read(memory->context, sp + 116u, 4u);
    (void)memory->read(memory->context, sp + 120u, 4u);
    (void)memory->read(memory->context, sp + 124u, 4u);
    (void)memory->read(memory->context, sp + 128u, 4u);
    (void)memory->read(memory->context, sp + 132u, 4u);
    (void)memory->read(memory->context, sp + 136u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_112: ;
    gpr[2] = 0u | 0u;
    fpr[20] = memory->read(memory->context, sp + 0x60u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x64u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0x68u, 4u);
    fpr[26] = memory->read(memory->context, sp + 0x6cu, 4u);
    (void)memory->read(memory->context, sp + 112u, 4u);
    (void)memory->read(memory->context, sp + 116u, 4u);
    (void)memory->read(memory->context, sp + 120u, 4u);
    (void)memory->read(memory->context, sp + 124u, 4u);
    (void)memory->read(memory->context, sp + 128u, 4u);
    (void)memory->read(memory->context, sp + 132u, 4u);
    (void)memory->read(memory->context, sp + 136u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0890ae28(const mhx_extended_cop1_environment *environment, mhx_extended_cop1_inputs *in)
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
        [8] = in->base.extra[0],
        [9] = in->base.extra[1],
        [10] = in->base.extra[2],
        [11] = in->base.extra[3],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 36u, 4u, gpr[16]);
    gpr[16] = gpr[8] | 0u;
    memory->write(memory->context, sp + 48u, 4u, gpr[19]);
    gpr[6] = memory->read(memory->context, gpr[16] + (0u), 4u);
    gpr[19] = gpr[4] | 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (4u), 4u);
    gpr[7] = memory->read(memory->context, gpr[16] + (8u), 4u);
    memory->write(memory->context, sp + 0x10u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, gpr[16] + (12u), 4u);
    memory->write(memory->context, sp + 0x14u, 4u, gpr[4]);
    memory->write(memory->context, sp + 0x18u, 4u, gpr[7]);
    memory->write(memory->context, sp + 0x20u, 4u, fpr[20]);
    memory->write(memory->context, sp + 40u, 4u, gpr[17]);
    memory->write(memory->context, sp + 44u, 4u, gpr[18]);
    fpr[20] = fpr[12];
    gpr[17] = gpr[10] | 0u;
    gpr[18] = gpr[9] | 0u;
    memory->write(memory->context, sp + 0x1cu, 4u, gpr[6]);
    memory->write(memory->context, sp + 52u, 4u, gpr[31]);
    gpr[31] = 0x0890ae80u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_20[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_20;
    mhx_floating_registers floating_in_20;
    memcpy(floating_in_20.fpr, fpr, sizeof fpr);
    floating_in_20.condition = condition;
    mhx_floating_return floating_out_20;
    environment->call(memory->context, 0x089264a8u, 0x0890ae80u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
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
    fpr[12] = fpr[0] ^ 0x80000000u;
    gpr[4] = sp + (16u);
    memory->write(memory->context, sp + 0x1cu, 4u, fpr[12]);
    gpr[31] = 0x0890ae94u;
    gpr[5] = gpr[19] | 0u;
    const uint32_t arguments_25[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_25;
    mhx_floating_registers floating_in_25;
    memcpy(floating_in_25.fpr, fpr, sizeof fpr);
    floating_in_25.condition = condition;
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x089264a8u, 0x0890ae94u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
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
    fpr[12] = memory->read(memory->context, sp + 0x1cu, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[0]) + mhx_float32(fpr[12]));
    fpr[13] = memory->read(memory->context, gpr[16] + 0x0u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[12]));
    fpr[14] = memory->read(memory->context, gpr[19] + 0x0u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[18] + 0x0u, 4u, fpr[13]);
    fpr[15] = memory->read(memory->context, gpr[16] + 0x4u, 4u);
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) * mhx_float32(fpr[12]));
    fpr[16] = memory->read(memory->context, gpr[19] + 0x4u, 4u);
    fpr[15] = mhx_bits32(mhx_float32(fpr[16]) - mhx_float32(fpr[15]));
    memory->write(memory->context, gpr[18] + 0x4u, 4u, fpr[15]);
    fpr[14] = memory->read(memory->context, gpr[16] + 0x8u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[14]) * mhx_float32(fpr[12]));
    fpr[15] = memory->read(memory->context, gpr[19] + 0x8u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[15]) - mhx_float32(fpr[12]));
    gpr[4] = 0x3f800000u;
    fpr[17] = gpr[4];
    memory->write(memory->context, gpr[18] + 0xcu, 4u, fpr[17]);
    memory->write(memory->context, gpr[18] + 0x8u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x0u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[20]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[17] + 0x0u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x4u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[20]));
    fpr[16] = memory->read(memory->context, gpr[18] + 0x4u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[16]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[17] + 0x4u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x8u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[20]));
    fpr[13] = memory->read(memory->context, gpr[18] + 0x8u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[17] + 0xcu, 4u, fpr[17]);
    gpr[2] = 0u | 0x1u;
    memory->write(memory->context, gpr[17] + 0x8u, 4u, fpr[12]);
    fpr[20] = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0883fcb4(const mhx_extended_cop1_environment *environment, mhx_extended_cop1_inputs *in)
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
        [8] = in->base.extra[0],
        [9] = in->base.extra[1],
        [10] = in->base.extra[2],
        [11] = in->base.extra[3],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, gpr[16] + 0x3e0u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x3c4u, 4u);
    gpr[19] = gpr[6] & 0xffffu;
    gpr[4] = (memory->read(memory->context, gpr[16] + (992u), 1u) & 0xffu);
    gpr[6] = 0x4f000000u;
    fpr[12] = gpr[6];
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    gpr[5] = memory->read(memory->context, gpr[16] + (888u), 4u);
    gpr[4] = gpr[4] << 3u;
    gpr[18] = gpr[7] & 0xffffu;
    gpr[17] = gpr[8] & 0xffu;
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    int take_branch_18 = condition == 0u;
    gpr[4] = gpr[5] + gpr[4];
    if (take_branch_18) {
        goto block_23;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[5] = fpr[12];
    goto block_28;
    block_23: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[5] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[6] = fpr[12];
    gpr[5] = gpr[6] + gpr[5];
    block_28: ;
    int take_branch_28 = gpr[5] == 0u;
    if (take_branch_28) {
        gpr[5] = (memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu);
        goto block_37;
    }
    gpr[5] = (memory->read(memory->context, gpr[4] + (2u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0xdcu, 2u, gpr[5] & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[4] + (5u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0xdau, 1u, gpr[5] & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[4] + (7u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x3e1u, 1u, gpr[4] & 0xffu);
    goto block_42;
    block_37: ;
    memory->write(memory->context, gpr[16] + 0xdcu, 2u, gpr[5] & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[4] + (4u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0xdau, 1u, gpr[5] & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[4] + (6u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x3e1u, 1u, gpr[4] & 0xffu);
    block_42: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (176u), 4u);
    gpr[5] = (memory->read(memory->context, gpr[16] + (807u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (88u);
    gpr[6] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[7] = memory->read(memory->context, gpr[4] + (4u), 4u);
    uint32_t target_47 = gpr[7];
    gpr[31] = 0x0883fd78u;
    gpr[4] = gpr[16] + gpr[6];
    const uint32_t arguments_47[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_47;
    mhx_floating_registers floating_in_47;
    memcpy(floating_in_47.fpr, fpr, sizeof fpr);
    floating_in_47.condition = condition;
    mhx_floating_return floating_out_47;
    environment->call(memory->context, target_47, 0x0883fd78u, sp, arguments_47, &floating_in_47, &returned_47, &floating_out_47);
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
    memory->write(memory->context, gpr[16] + 0xdeu, 2u, gpr[19] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0xe4u, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0xe0u, 2u, gpr[18] & 0xffffu);
    gpr[31] = 0x0883fd8cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_52[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_52;
    mhx_floating_registers floating_in_52;
    memcpy(floating_in_52.fpr, fpr, sizeof fpr);
    floating_in_52.condition = condition;
    mhx_floating_return floating_out_52;
    environment->call(memory->context, 0x0883e84cu, 0x0883fd8cu, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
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
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0890961c(const mhx_extended_cop1_environment *environment, mhx_extended_cop1_inputs *in)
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
        [21] = in->base.saved[5],
        [22] = in->base.saved[6],
        [8] = in->base.extra[0],
        [9] = in->base.extra[1],
        [10] = in->base.extra[2],
        [11] = in->base.extra[3],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 64u, 4u, gpr[16]);
    memory->write(memory->context, sp + 68u, 4u, gpr[17]);
    memory->write(memory->context, sp + 72u, 4u, gpr[18]);
    memory->write(memory->context, sp + 76u, 4u, gpr[19]);
    memory->write(memory->context, sp + 80u, 4u, gpr[20]);
    memory->write(memory->context, sp + 84u, 4u, gpr[21]);
    memory->write(memory->context, sp + 88u, 4u, gpr[22]);
    gpr[17] = gpr[7] | 0u;
    gpr[22] = sp + (32u);
    gpr[16] = gpr[9] | 0u;
    gpr[18] = gpr[8] | 0u;
    gpr[19] = gpr[6] | 0u;
    gpr[20] = gpr[5] | 0u;
    gpr[21] = gpr[4] | 0u;
    memory->write(memory->context, sp + 92u, 4u, gpr[31]);
    gpr[31] = 0x08909664u;
    gpr[7] = gpr[22] | 0u;
    const uint32_t arguments_16[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_16;
    mhx_floating_registers floating_in_16;
    memcpy(floating_in_16.fpr, fpr, sizeof fpr);
    floating_in_16.condition = condition;
    mhx_floating_return floating_out_16;
    environment->call(memory->context, 0x08909140u, 0x08909664u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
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
    fpr[12] = memory->read(memory->context, gpr[18] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[17] + 0x0u, 4u);
    fpr[14] = memory->read(memory->context, gpr[18] + 0x4u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    fpr[15] = memory->read(memory->context, gpr[17] + 0x4u, 4u);
    fpr[16] = memory->read(memory->context, gpr[18] + 0x8u, 4u);
    fpr[17] = memory->read(memory->context, gpr[17] + 0x8u, 4u);
    fpr[18] = memory->read(memory->context, gpr[18] + 0xcu, 4u);
    memory->write(memory->context, sp + 0x30u, 4u, fpr[12]);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[15]));
    fpr[13] = memory->read(memory->context, gpr[17] + 0xcu, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[16]) - mhx_float32(fpr[17]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[18]) - mhx_float32(fpr[13]));
    memory->write(memory->context, sp + 0x34u, 4u, fpr[14]);
    memory->write(memory->context, sp + 0x38u, 4u, fpr[12]);
    gpr[5] = sp + (48u);
    gpr[4] = gpr[17] | 0u;
    gpr[6] = gpr[21] | 0u;
    memory->write(memory->context, sp + 0x3cu, 4u, fpr[13]);
    gpr[7] = gpr[20] | 0u;
    gpr[8] = gpr[19] | 0u;
    gpr[9] = gpr[22] | 0u;
    gpr[10] = gpr[16] | 0u;
    gpr[31] = 0x089096c8u;
    gpr[11] = 0u | 0u;
    const uint32_t arguments_41[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_41;
    mhx_floating_registers floating_in_41;
    memcpy(floating_in_41.fpr, fpr, sizeof fpr);
    floating_in_41.condition = condition;
    mhx_floating_return floating_out_41;
    environment->call(memory->context, 0x089096f0u, 0x089096c8u, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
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
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
    (void)memory->read(memory->context, sp + 92u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0891bccc(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 72u, 4u, gpr[19]);
    memory->write(memory->context, sp + 76u, 4u, gpr[20]);
    memory->write(memory->context, sp + 80u, 4u, gpr[21]);
    gpr[19] = gpr[5] | 0u;
    gpr[20] = gpr[4] | 0u;
    gpr[21] = sp + (16u);
    memory->write(memory->context, sp + 60u, 4u, gpr[16]);
    memory->write(memory->context, sp + 64u, 4u, gpr[17]);
    memory->write(memory->context, sp + 68u, 4u, gpr[18]);
    gpr[17] = gpr[6] | 0u;
    gpr[16] = gpr[8] | 0u;
    gpr[18] = gpr[7] | 0u;
    memory->write(memory->context, sp + 0x10u, 4u, 0u);
    gpr[4] = gpr[21] + (4u);
    gpr[5] = 0u | 0u;
    memory->write(memory->context, sp + 84u, 4u, gpr[31]);
    gpr[31] = 0x0891bd18u;
    gpr[6] = 0u | 0x28u;
    const uint32_t arguments_17[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_17;
    environment->call(memory->context, 0x0898c634u, 0x0891bd18u, sp, arguments_17, &returned_17);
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
    gpr[4] = 0x10000000u;
    gpr[4] = gpr[4] + (4u);
    memory->write(memory->context, sp + 0x10u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[20] + (0u), 4u);
    gpr[5] = memory->read(memory->context, gpr[20] + (4u), 4u);
    gpr[6] = memory->read(memory->context, gpr[20] + (8u), 4u);
    memory->write(memory->context, sp + 0x18u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[20] + (12u), 4u);
    memory->write(memory->context, sp + 0x1cu, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[20] + (16u), 4u);
    memory->write(memory->context, sp + 0x20u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, gpr[20] + (20u), 4u);
    memory->write(memory->context, sp + 0x24u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[20] + (24u), 4u);
    memory->write(memory->context, sp + 0x28u, 4u, gpr[5]);
    memory->write(memory->context, sp + 0x2cu, 4u, gpr[6]);
    memory->write(memory->context, sp + 0x30u, 4u, gpr[4]);
    memory->write(memory->context, sp + 0x34u, 2u, gpr[19] & 0xffffu);
    memory->write(memory->context, sp + 0x36u, 2u, gpr[17] & 0xffffu);
    memory->write(memory->context, sp + 0x38u, 2u, gpr[18] & 0xffffu);
    memory->write(memory->context, sp + 0x3au, 2u, gpr[16] & 0xffffu);
    gpr[4] = 0u | 0x1u;
    gpr[5] = gpr[21] | 0u;
    gpr[31] = 0x0891bd7cu;
    gpr[6] = 0u | 0x2cu;
    const uint32_t arguments_42[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_42;
    environment->call(memory->context, 0x0891b734u, 0x0891bd7cu, sp, arguments_42, &returned_42);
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
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    return gpr[2];
}

uint32_t mhx_0890983c(const mhx_extended_cop1_environment *environment, mhx_extended_cop1_inputs *in)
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
        [21] = in->base.saved[5],
        [8] = in->base.extra[0],
        [9] = in->base.extra[1],
        [10] = in->base.extra[2],
        [11] = in->base.extra[3],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 64u, 4u, gpr[16]);
    memory->write(memory->context, sp + 68u, 4u, gpr[17]);
    memory->write(memory->context, sp + 72u, 4u, gpr[18]);
    memory->write(memory->context, sp + 76u, 4u, gpr[19]);
    memory->write(memory->context, sp + 80u, 4u, gpr[20]);
    memory->write(memory->context, sp + 84u, 4u, gpr[21]);
    gpr[16] = gpr[7] | 0u;
    gpr[21] = sp + (32u);
    gpr[17] = gpr[8] | 0u;
    gpr[18] = gpr[6] | 0u;
    gpr[19] = gpr[5] | 0u;
    gpr[20] = gpr[4] | 0u;
    memory->write(memory->context, sp + 88u, 4u, gpr[31]);
    gpr[31] = 0x0890987cu;
    gpr[7] = gpr[21] | 0u;
    const uint32_t arguments_14[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_14;
    mhx_floating_registers floating_in_14;
    memcpy(floating_in_14.fpr, fpr, sizeof fpr);
    floating_in_14.condition = condition;
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x08909140u, 0x0890987cu, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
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
    fpr[12] = memory->read(memory->context, gpr[17] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x0u, 4u);
    fpr[14] = memory->read(memory->context, gpr[17] + 0x4u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    fpr[15] = memory->read(memory->context, gpr[16] + 0x4u, 4u);
    fpr[16] = memory->read(memory->context, gpr[17] + 0x8u, 4u);
    fpr[17] = memory->read(memory->context, gpr[16] + 0x8u, 4u);
    fpr[18] = memory->read(memory->context, gpr[17] + 0xcu, 4u);
    memory->write(memory->context, sp + 0x30u, 4u, fpr[12]);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[15]));
    fpr[13] = memory->read(memory->context, gpr[16] + 0xcu, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[16]) - mhx_float32(fpr[17]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[18]) - mhx_float32(fpr[13]));
    memory->write(memory->context, sp + 0x34u, 4u, fpr[14]);
    memory->write(memory->context, sp + 0x38u, 4u, fpr[12]);
    gpr[5] = sp + (48u);
    gpr[4] = gpr[16] | 0u;
    gpr[6] = gpr[20] | 0u;
    memory->write(memory->context, sp + 0x3cu, 4u, fpr[13]);
    gpr[7] = gpr[19] | 0u;
    gpr[8] = gpr[18] | 0u;
    gpr[31] = 0x089098d8u;
    gpr[9] = gpr[21] | 0u;
    const uint32_t arguments_37[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_37;
    mhx_floating_registers floating_in_37;
    memcpy(floating_in_37.fpr, fpr, sizeof fpr);
    floating_in_37.condition = condition;
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x089098fcu, 0x089098d8u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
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
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}
