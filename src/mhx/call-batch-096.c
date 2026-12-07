#include "cop1_call.h"
#include <stdlib.h>

uint32_t mhx_0891c248(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[6] = memory->read(memory->context, gpr[5] + (0u), 4u);
    gpr[7] = gpr[6] & 0x80u;
    int take_branch_2 = gpr[7] == 0u;
    gpr[7] = gpr[6] & 0x100u;
    if (take_branch_2) {
        goto block_11;
    }
    gpr[6] = (memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu);
    gpr[6] = gpr[6] | 0x100u;
    memory->write(memory->context, gpr[4] + 0x0u, 2u, gpr[6] & 0xffffu);
    gpr[6] = memory->read(memory->context, gpr[5] + (32u), 4u);
    memory->write(memory->context, gpr[4] + 0x8u, 2u, gpr[6] & 0xffffu);
    gpr[6] = memory->read(memory->context, gpr[5] + (0u), 4u);
    gpr[7] = gpr[6] & 0x100u;
    block_11: ;
    int take_branch_11 = gpr[7] == 0u;
    gpr[7] = gpr[6] & 0x200u;
    if (take_branch_11) {
        goto block_20;
    }
    gpr[6] = (memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu);
    gpr[6] = gpr[6] | 0x200u;
    memory->write(memory->context, gpr[4] + 0x0u, 2u, gpr[6] & 0xffffu);
    gpr[6] = memory->read(memory->context, gpr[5] + (36u), 4u);
    memory->write(memory->context, gpr[4] + 0xau, 2u, gpr[6] & 0xffffu);
    gpr[6] = memory->read(memory->context, gpr[5] + (0u), 4u);
    gpr[7] = gpr[6] & 0x200u;
    block_20: ;
    int take_branch_20 = gpr[7] == 0u;
    gpr[7] = gpr[6] & 0x1000u;
    if (take_branch_20) {
        goto block_29;
    }
    gpr[6] = (memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu);
    gpr[6] = gpr[6] | 0x400u;
    memory->write(memory->context, gpr[4] + 0x0u, 2u, gpr[6] & 0xffffu);
    gpr[6] = memory->read(memory->context, gpr[5] + (40u), 4u);
    memory->write(memory->context, gpr[4] + 0xcu, 2u, gpr[6] & 0xffffu);
    gpr[6] = memory->read(memory->context, gpr[5] + (0u), 4u);
    gpr[7] = gpr[6] & 0x1000u;
    block_29: ;
    int take_branch_29 = gpr[7] == 0u;
    gpr[7] = gpr[6] & 0x400u;
    if (take_branch_29) {
        goto block_38;
    }
    gpr[6] = (memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu);
    gpr[6] = gpr[6] | 0x200u;
    memory->write(memory->context, gpr[4] + 0x0u, 2u, gpr[6] & 0xffffu);
    gpr[6] = memory->read(memory->context, gpr[5] + (52u), 4u);
    memory->write(memory->context, gpr[4] + 0x2u, 1u, gpr[6] & 0xffu);
    gpr[6] = memory->read(memory->context, gpr[5] + (0u), 4u);
    gpr[7] = gpr[6] & 0x400u;
    block_38: ;
    int take_branch_38 = gpr[7] == 0u;
    gpr[7] = gpr[6] & 0x40u;
    if (take_branch_38) {
        goto block_47;
    }
    gpr[6] = (memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu);
    gpr[6] = gpr[6] | 0x800u;
    memory->write(memory->context, gpr[4] + 0x0u, 2u, gpr[6] & 0xffffu);
    gpr[6] = memory->read(memory->context, gpr[5] + (44u), 4u);
    memory->write(memory->context, gpr[4] + 0xeu, 2u, gpr[6] & 0xffffu);
    gpr[6] = memory->read(memory->context, gpr[5] + (0u), 4u);
    gpr[7] = gpr[6] & 0x40u;
    block_47: ;
    int take_branch_47 = gpr[7] == 0u;
    gpr[7] = gpr[6] & 0x800u;
    if (take_branch_47) {
        goto block_56;
    }
    gpr[6] = (memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu);
    gpr[6] = gpr[6] | 0x4000u;
    memory->write(memory->context, gpr[4] + 0x0u, 2u, gpr[6] & 0xffffu);
    gpr[6] = memory->read(memory->context, gpr[5] + (28u), 4u);
    memory->write(memory->context, gpr[4] + 0x3u, 1u, gpr[6] & 0xffu);
    gpr[6] = memory->read(memory->context, gpr[5] + (0u), 4u);
    gpr[7] = gpr[6] & 0x800u;
    block_56: ;
    int take_branch_56 = gpr[7] == 0u;
    gpr[6] = gpr[6] & 0x2000u;
    if (take_branch_56) {
        goto block_65;
    }
    gpr[6] = (memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu);
    gpr[6] = gpr[6] | 0x1000u;
    memory->write(memory->context, gpr[4] + 0x0u, 2u, gpr[6] & 0xffffu);
    gpr[6] = memory->read(memory->context, gpr[5] + (48u), 4u);
    memory->write(memory->context, gpr[4] + 0x13u, 1u, gpr[6] & 0xffu);
    gpr[6] = memory->read(memory->context, gpr[5] + (0u), 4u);
    gpr[6] = gpr[6] & 0x2000u;
    block_65: ;
    int take_branch_65 = gpr[6] == 0u;
    if (take_branch_65) {
        goto block_72;
    }
    gpr[6] = (memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu);
    gpr[6] = gpr[6] | 0x2000u;
    memory->write(memory->context, gpr[4] + 0x0u, 2u, gpr[6] & 0xffffu);
    gpr[5] = memory->read(memory->context, gpr[5] + (56u), 4u);
    memory->write(memory->context, gpr[4] + 0x11u, 1u, gpr[5] & 0xffu);
    block_72: ;
    return gpr[2];
}

uint32_t mhx_0880b30c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_8 = 0u;
    gpr[4] = ((memory->read(memory->context, gpr[5] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[7] = 0u - 385u;
    gpr[4] = gpr[4] & gpr[7];
    memory->write(memory->context, gpr[5] + 0x0u, 2u, gpr[4] & 0xffffu);
    gpr[9] = 0u | 0x0u;
    gpr[7] = 0u | 0x2u;
    gpr[4] = 0u | 0x1u;
    gpr[8] = gpr[5] | 0u;
    block_8: ;
    if (++visits_8 > 32u) abort();
    gpr[10] = (gpr[9] ^ 0x80000000u) < 0x80000002u;
    int take_branch_9 = gpr[10] == 0u;
    if (take_branch_9) {
        memory->write(memory->context, gpr[8] + 0x4u, 1u, 0u & 0xffu);
        goto block_15;
    }
    memory->write(memory->context, gpr[8] + 0x4u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[8] + 0x5u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[8] + 0x6u, 2u, gpr[7] & 0xffffu);
    goto block_17;
    block_15: ;
    memory->write(memory->context, gpr[8] + 0x5u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[8] + 0x6u, 2u, gpr[4] & 0xffffu);
    block_17: ;
    gpr[9] = gpr[9] + (1u);
    gpr[10] = (gpr[9] ^ 0x80000000u) < 0x80000004u;
    int take_branch_19 = gpr[10] != 0u;
    gpr[8] = gpr[8] + (4u);
    if (take_branch_19) {
        goto block_8;
    }
    fpr[15] = memory->read(memory->context, gpr[6] + 0x0u, 4u);
    memory->write(memory->context, gpr[5] + 0x14u, 4u, fpr[15]);
    fpr[15] = memory->read(memory->context, gpr[6] + 0x4u, 4u);
    memory->write(memory->context, gpr[5] + 0x18u, 4u, fpr[15]);
    fpr[15] = memory->read(memory->context, gpr[6] + 0x8u, 4u);
    fpr[16] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[5] + 0x1cu, 4u, fpr[15]);
    fpr[15] = memory->read(memory->context, gpr[6] + 0x0u, 4u);
    fpr[17] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[5] + 0x20u, 4u, fpr[15]);
    fpr[15] = memory->read(memory->context, gpr[6] + 0x4u, 4u);
    memory->write(memory->context, gpr[5] + 0x24u, 4u, fpr[15]);
    fpr[15] = memory->read(memory->context, gpr[6] + 0x8u, 4u);
    memory->write(memory->context, gpr[5] + 0x2cu, 4u, fpr[12]);
    memory->write(memory->context, gpr[5] + 0x28u, 4u, fpr[15]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[16]) + mhx_float32(fpr[17]));
    fpr[15] = mhx_bits32(mhx_float32(fpr[14]) * mhx_float32(fpr[14]));
    memory->write(memory->context, gpr[5] + 0x30u, 4u, fpr[13]);
    memory->write(memory->context, gpr[5] + 0x34u, 4u, fpr[14]);
    gpr[4] = 0x3f000000u;
    fpr[14] = memory->read(memory->context, gpr[6] + 0x0u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[15]));
    memory->write(memory->context, gpr[5] + 0x38u, 4u, fpr[14]);
    fpr[14] = gpr[4];
    fpr[18] = memory->read(memory->context, gpr[6] + 0x4u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[14]));
    gpr[4] = 0x40400000u;
    fpr[16] = gpr[4];
    fpr[12] = mhx_bits32(sqrtf(mhx_float32(fpr[12])));
    gpr[4] = ((memory->read(memory->context, gpr[5] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[16] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[16]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[18]) + mhx_float32(fpr[13]));
    gpr[7] = 0u - 121u;
    gpr[4] = gpr[4] & gpr[7];
    memory->write(memory->context, gpr[5] + 0x3cu, 4u, fpr[13]);
    fpr[13] = memory->read(memory->context, gpr[6] + 0x8u, 4u);
    memory->write(memory->context, gpr[5] + 0x44u, 4u, fpr[12]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[16]) * mhx_float32(fpr[14]));
    memory->write(memory->context, gpr[5] + 0x40u, 4u, fpr[13]);
    memory->write(memory->context, gpr[5] + 0x44u, 4u, fpr[16]);
    gpr[6] = 0u | 0x8u;
    memory->write(memory->context, gpr[5] + 0x44u, 4u, fpr[12]);
    memory->write(memory->context, gpr[5] + 0x48u, 4u, gpr[6]);
    memory->write(memory->context, gpr[5] + 0x0u, 2u, gpr[4] & 0xffffu);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0895a9fc(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_14 = 0u;
    uint32_t visits_30 = 0u;
    int take_branch_0 = gpr[4] == 0u;
    if (take_branch_0) {
        goto block_12;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[5] = gpr[5] + gpr[4];
    gpr[9] = 0u | 0x0u;
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[5]);
    gpr[5] = gpr[9] < gpr[6];
    int take_branch_8 = gpr[5] != 0u;
    gpr[8] = 0u | 0x0u;
    if (take_branch_8) {
        goto block_14;
    }
    goto block_63;
    block_12: ;
    gpr[2] = 0u | 0u;
    return gpr[2];
    block_14: ;
    if (++visits_14 > 32u) abort();
    gpr[5] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[5] = gpr[5] + gpr[8];
    gpr[6] = memory->read(memory->context, gpr[5] + (0u), 4u);
    gpr[6] = gpr[6] + gpr[4];
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[6]);
    gpr[5] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[6] = 0u | 0x0u;
    gpr[5] = gpr[5] + gpr[8];
    gpr[7] = memory->read(memory->context, gpr[5] + (0u), 4u);
    gpr[5] = memory->read(memory->context, gpr[7] + (20u), 4u);
    gpr[10] = memory->read(memory->context, gpr[7] + (12u), 4u);
    gpr[5] = gpr[5] + gpr[7];
    memory->write(memory->context, gpr[7] + 0x14u, 4u, gpr[5]);
    gpr[5] = gpr[6] < gpr[10];
    int take_branch_28 = gpr[5] == 0u;
    gpr[5] = 0u | 0x0u;
    if (take_branch_28) {
        goto block_58;
    }
    block_30: ;
    if (++visits_30 > 32u) abort();
    gpr[10] = memory->read(memory->context, gpr[7] + (20u), 4u);
    gpr[10] = gpr[10] + gpr[5];
    gpr[11] = memory->read(memory->context, gpr[10] + (0u), 4u);
    gpr[11] = gpr[11] + gpr[7];
    memory->write(memory->context, gpr[10] + 0x0u, 4u, gpr[11]);
    gpr[10] = memory->read(memory->context, gpr[7] + (20u), 4u);
    gpr[10] = gpr[10] + gpr[5];
    gpr[10] = memory->read(memory->context, gpr[10] + (0u), 4u);
    gpr[11] = memory->read(memory->context, gpr[10] + (128u), 4u);
    gpr[2] = memory->read(memory->context, gpr[10] + (140u), 4u);
    gpr[11] = gpr[11] + gpr[7];
    gpr[3] = memory->read(memory->context, gpr[10] + (152u), 4u);
    memory->write(memory->context, gpr[10] + 0x80u, 4u, gpr[11]);
    gpr[11] = gpr[2] + gpr[7];
    gpr[2] = memory->read(memory->context, gpr[10] + (164u), 4u);
    memory->write(memory->context, gpr[10] + 0x8cu, 4u, gpr[11]);
    gpr[11] = gpr[3] + gpr[7];
    gpr[3] = memory->read(memory->context, gpr[10] + (176u), 4u);
    memory->write(memory->context, gpr[10] + 0x98u, 4u, gpr[11]);
    gpr[11] = gpr[2] + gpr[7];
    memory->write(memory->context, gpr[10] + 0xa4u, 4u, gpr[11]);
    gpr[11] = gpr[3] + gpr[7];
    memory->write(memory->context, gpr[10] + 0xb0u, 4u, gpr[11]);
    gpr[10] = memory->read(memory->context, gpr[7] + (12u), 4u);
    gpr[6] = gpr[6] + (1u);
    gpr[10] = gpr[6] < gpr[10];
    int take_branch_56 = gpr[10] != 0u;
    gpr[5] = gpr[5] + (4u);
    if (take_branch_56) {
        goto block_30;
    }
    block_58: ;
    gpr[5] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[9] = gpr[9] + (1u);
    gpr[5] = gpr[9] < gpr[5];
    int take_branch_61 = gpr[5] != 0u;
    gpr[8] = gpr[8] + (4u);
    if (take_branch_61) {
        goto block_14;
    }
    block_63: ;
    gpr[2] = 0u | 0x1u;
    return gpr[2];
}

uint32_t mhx_0880b020(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_6 = 0u;
    uint32_t visits_11 = 0u;
    gpr[7] = gpr[4] + (804u);
    gpr[8] = memory->read(memory->context, gpr[7] + (72u), 4u);
    gpr[4] = 0u | 0x0u;
    gpr[8] = gpr[4] < gpr[8];
    int take_branch_4 = gpr[8] == 0u;
    gpr[6] = memory->read(memory->context, gpr[7] + (76u), 4u);
    if (take_branch_4) {
        goto block_44;
    }
    block_6: ;
    if (++visits_6 > 32u) abort();
    gpr[8] = memory->read(memory->context, gpr[6] + (0u), 4u);
    gpr[10] = 0u | 0x0u;
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[8]);
    gpr[9] = gpr[5] + (4u);
    gpr[8] = gpr[6] + (4u);
    block_11: ;
    if (++visits_11 > 32u) abort();
    fpr[12] = memory->read(memory->context, gpr[8] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[8] + 0x4u, 4u);
    gpr[11] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[8] + 0x8u, 4u);
    gpr[2] = fpr[13];
    memory->write(memory->context, gpr[9] + 0x0u, 4u, gpr[11]);
    gpr[11] = fpr[14];
    memory->write(memory->context, gpr[9] + 0x4u, 4u, gpr[2]);
    memory->write(memory->context, gpr[9] + 0x8u, 4u, gpr[11]);
    gpr[10] = gpr[10] + (1u);
    gpr[9] = gpr[9] + (12u);
    gpr[11] = (gpr[10] ^ 0x80000000u) < 0x80000003u;
    int take_branch_23 = gpr[11] != 0u;
    gpr[8] = gpr[8] + (12u);
    if (take_branch_23) {
        goto block_11;
    }
    gpr[8] = gpr[6] + (40u);
    fpr[12] = memory->read(memory->context, gpr[8] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[8] + 0x4u, 4u);
    gpr[9] = gpr[5] + (40u);
    gpr[10] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[8] + 0x8u, 4u);
    gpr[8] = fpr[13];
    memory->write(memory->context, gpr[9] + 0x0u, 4u, gpr[10]);
    gpr[10] = fpr[14];
    memory->write(memory->context, gpr[9] + 0x4u, 4u, gpr[8]);
    memory->write(memory->context, gpr[9] + 0x8u, 4u, gpr[10]);
    fpr[15] = memory->read(memory->context, gpr[6] + 0x34u, 4u);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[5] + 0x34u, 4u, fpr[15]);
    gpr[8] = memory->read(memory->context, gpr[7] + (72u), 4u);
    gpr[5] = gpr[5] + (56u);
    gpr[8] = gpr[4] < gpr[8];
    int take_branch_42 = gpr[8] != 0u;
    gpr[6] = gpr[6] + (56u);
    if (take_branch_42) {
        goto block_6;
    }
    block_44: ;
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08915cc4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_17 = 0u;
    gpr[13] = gpr[5] + (84u);
    gpr[4] = gpr[5] + (40u);
    gpr[3] = memory->read(memory->context, gpr[13] + (64u), 4u);
    gpr[2] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[11] = memory->read(memory->context, gpr[4] + (8u), 4u);
    gpr[10] = memory->read(memory->context, gpr[4] + (16u), 4u);
    gpr[12] = gpr[5] + (64u);
    gpr[9] = memory->read(memory->context, gpr[4] + (12u), 4u);
    gpr[14] = memory->read(memory->context, gpr[12] + (0u), 4u);
    gpr[4] = 0u | 0x0u;
    memory->write(memory->context, gpr[12] + 0x4u, 4u, gpr[14]);
    gpr[8] = 0u | 0x0u;
    gpr[7] = 0u | 0x0u;
    gpr[6] = 0u | 0x0u;
    gpr[14] = (gpr[4] ^ 0x80000000u) < (gpr[3] ^ 0x80000000u);
    int take_branch_15 = gpr[14] == 0u;
    gpr[5] = 0u | 0x0u;
    if (take_branch_15) {
        goto block_35;
    }
    block_17: ;
    if (++visits_17 > 32u) abort();
    gpr[14] = memory->read(memory->context, gpr[13] + (32u), 4u);
    gpr[15] = memory->read(memory->context, gpr[13] + (0u), 4u);
    gpr[24] = gpr[2] & gpr[14];
    int take_branch_20 = gpr[24] != 0u;
    if (take_branch_20) {
        gpr[8] = gpr[8] | gpr[15];
        goto block_22;
    }
    block_22: ;
    gpr[24] = gpr[11] & gpr[14];
    int take_branch_23 = gpr[24] != 0u;
    if (take_branch_23) {
        gpr[7] = gpr[7] | gpr[15];
        goto block_25;
    }
    block_25: ;
    gpr[24] = gpr[10] & gpr[14];
    int take_branch_26 = gpr[24] != 0u;
    if (take_branch_26) {
        gpr[6] = gpr[6] | gpr[15];
        goto block_28;
    }
    block_28: ;
    gpr[14] = gpr[9] & gpr[14];
    int take_branch_29 = gpr[14] != 0u;
    if (take_branch_29) {
        gpr[5] = gpr[5] | gpr[15];
        goto block_31;
    }
    block_31: ;
    gpr[4] = gpr[4] + (1u);
    gpr[14] = (gpr[4] ^ 0x80000000u) < (gpr[3] ^ 0x80000000u);
    int take_branch_33 = gpr[14] != 0u;
    gpr[13] = gpr[13] + (4u);
    if (take_branch_33) {
        goto block_17;
    }
    block_35: ;
    memory->write(memory->context, gpr[12] + 0x0u, 4u, gpr[8]);
    memory->write(memory->context, gpr[12] + 0x8u, 4u, gpr[7]);
    memory->write(memory->context, gpr[12] + 0xcu, 4u, gpr[6]);
    memory->write(memory->context, gpr[12] + 0x10u, 4u, gpr[5]);
    return gpr[2];
}

uint32_t mhx_08980330(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[6] = (gpr[4] ^ 0x80000000u) < 0x80000006u;
    int take_branch_1 = gpr[6] == 0u;
    gpr[2] = 0u | 0x0u;
    if (take_branch_1) {
        goto block_10;
    }
    gpr[6] = (gpr[4] ^ 0x80000000u) < 0x80000004u;
    int take_branch_4 = gpr[6] != 0u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000005u;
    if (take_branch_4) {
        goto block_21;
    }
    int take_branch_6 = gpr[4] == 0u;
    if (take_branch_6) {
        goto block_17;
    }
    gpr[2] = 0u | 0x10u;
    goto block_21;
    block_10: ;
    gpr[6] = (gpr[4] ^ 0x80000000u) < 0x80000007u;
    int take_branch_11 = gpr[6] != 0u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000008u;
    if (take_branch_11) {
        goto block_19;
    }
    int take_branch_13 = gpr[4] != 0u;
    if (take_branch_13) {
        gpr[2] = 0x01000000u;
        goto block_21;
    }
    gpr[4] = gpr[5] | 0u;
    goto block_22;
    block_17: ;
    gpr[2] = 0u | 0x100u;
    goto block_21;
    block_19: ;
    gpr[2] = 0x00010000u;
    goto block_21;
    block_21: ;
    gpr[4] = gpr[5] | 0u;
    block_22: ;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    int take_branch_23 = gpr[5] == 0u;
    if (take_branch_23) {
        gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000004u;
        goto block_29;
    }
    int take_branch_25 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_25) {
        goto block_32;
    }
    gpr[2] = gpr[2] + gpr[2];
    return gpr[2];
    block_29: ;
    int take_branch_29 = gpr[4] == 0u;
    if (take_branch_29) {
        goto block_32;
    }
    gpr[2] = gpr[2] << 2u;
    block_32: ;
    return gpr[2];
}

uint32_t mhx_0881e8ac(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[6] = 0u | 0x1u;
    memory->write(memory->context, gpr[4] + 0x2u, 1u, gpr[6] & 0xffu);
    memory->write(memory->context, gpr[4] + 0xcu, 4u, gpr[5]);
    gpr[6] = (memory->read(memory->context, gpr[5] + (788u), 2u) & 0xffffu);
    gpr[7] = 0u | 0x3u;
    memory->write(memory->context, gpr[4] + 0x28u, 2u, gpr[6] & 0xffffu);
    memory->write(memory->context, gpr[4] + 0x2au, 2u, 0u & 0xffffu);
    gpr[6] = 0u | 0x27u;
    memory->write(memory->context, gpr[4] + 0x18u, 4u, gpr[7]);
    memory->write(memory->context, gpr[4] + 0x2cu, 2u, gpr[6] & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[5] + (104u), 1u) & 0xffu);
    gpr[6] = 0u | 0x4u;
    int take_branch_12 = gpr[5] != gpr[6];
    if (take_branch_12) {
        goto block_30;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (12u), 4u);
    gpr[6] = 0u | 0x8au;
    gpr[5] = (memory->read(memory->context, gpr[5] + (105u), 1u) & 0xffu);
    int take_branch_17 = gpr[5] == gpr[6];
    gpr[6] = 0u | 0x8cu;
    if (take_branch_17) {
        goto block_21;
    }
    int take_branch_19 = gpr[5] != gpr[6];
    gpr[6] = 0u | 0x91u;
    if (take_branch_19) {
        goto block_24;
    }
    block_21: ;
    gpr[5] = 0u | 0x32u;
    memory->write(memory->context, gpr[4] + 0x2cu, 2u, gpr[5] & 0xffffu);
    return gpr[2];
    block_24: ;
    int take_branch_24 = gpr[5] == gpr[6];
    gpr[6] = 0u | 0x97u;
    if (take_branch_24) {
        goto block_28;
    }
    int take_branch_26 = gpr[5] != gpr[6];
    if (take_branch_26) {
        goto block_30;
    }
    block_28: ;
    gpr[5] = 0u | 0x31u;
    memory->write(memory->context, gpr[4] + 0x2cu, 2u, gpr[5] & 0xffffu);
    block_30: ;
    return gpr[2];
}

uint32_t mhx_0895ce84(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_11 = 0u;
    gpr[6] = memory->read(memory->context, gpr[4] + (20u), 4u);
    memory->write(memory->context, gpr[4] + 0x10u, 4u, gpr[5]);
    gpr[11] = gpr[6] << 3u;
    gpr[10] = memory->read(memory->context, gpr[4] + (12u), 4u);
    gpr[6] = 0x01000000u;
    gpr[11] = gpr[5] + gpr[11];
    gpr[9] = gpr[5] + (8u);
    gpr[6] = gpr[6] - 1u;
    gpr[8] = 0xff000000u;
    gpr[7] = 0x10000000u;
    gpr[4] = 0x08000000u;
    block_11: ;
    if (++visits_11 > 32u) abort();
    gpr[2] = gpr[9] & gpr[8];
    gpr[2] = gpr[2] >> 8u;
    gpr[2] = gpr[2] | gpr[7];
    gpr[3] = gpr[9] & gpr[6];
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[2]);
    gpr[2] = gpr[3] | gpr[4];
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[2]);
    gpr[2] = gpr[5] | 0u;
    memory->write(memory->context, gpr[10] + 0x0u, 4u, gpr[2]);
    gpr[5] = gpr[9] | 0u;
    gpr[2] = gpr[9] < gpr[11];
    gpr[10] = gpr[10] + (4u);
    int take_branch_23 = gpr[2] != 0u;
    gpr[9] = gpr[5] + (8u);
    if (take_branch_23) {
        goto block_11;
    }
    gpr[4] = 0x0f000000u;
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    gpr[4] = 0x0c000000u;
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[4]);
    memory->write(memory->context, gpr[10] + 0x0u, 4u, gpr[5]);
    return gpr[2];
}

uint32_t mhx_0891e050(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[4] = (memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu);
    gpr[2] = 0u | 0x0u;
    gpr[5] = gpr[4] & 0x1u;
    int take_branch_3 = gpr[5] != 0u;
    if (take_branch_3) {
        gpr[2] = 0u | 0x1u;
        goto block_5;
    }
    block_5: ;
    gpr[5] = gpr[4] & 0x2u;
    int take_branch_6 = gpr[5] == 0u;
    gpr[5] = gpr[4] & 0x8u;
    if (take_branch_6) {
        goto block_10;
    }
    gpr[2] = gpr[2] | 0x2u;
    goto block_13;
    block_10: ;
    int take_branch_10 = gpr[5] == 0u;
    gpr[5] = gpr[4] & 0x10u;
    if (take_branch_10) {
        goto block_14;
    }
    gpr[2] = gpr[2] | 0x4u;
    block_13: ;
    gpr[5] = gpr[4] & 0x10u;
    block_14: ;
    int take_branch_14 = gpr[5] != 0u;
    if (take_branch_14) {
        gpr[2] = gpr[2] | 0x8u;
        goto block_16;
    }
    block_16: ;
    gpr[5] = gpr[4] & 0x20u;
    int take_branch_17 = gpr[5] != 0u;
    if (take_branch_17) {
        gpr[2] = gpr[2] | 0x10u;
        goto block_19;
    }
    block_19: ;
    gpr[5] = gpr[4] & 0x40u;
    int take_branch_20 = gpr[5] != 0u;
    if (take_branch_20) {
        gpr[2] = gpr[2] | 0x20u;
        goto block_22;
    }
    block_22: ;
    gpr[5] = gpr[4] & 0x80u;
    int take_branch_23 = gpr[5] != 0u;
    if (take_branch_23) {
        gpr[2] = gpr[2] | 0x40u;
        goto block_25;
    }
    block_25: ;
    gpr[4] = gpr[4] & 0x4u;
    int take_branch_26 = gpr[4] != 0u;
    if (take_branch_26) {
        gpr[2] = gpr[2] | 0x80u;
        goto block_28;
    }
    block_28: ;
    return gpr[2];
}

uint32_t mhx_08934cdc(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[5] = (memory->read(memory->context, gpr[4] + (145u), 1u) & 0xffu);
    gpr[6] = 0u | 0x4u;
    int take_branch_2 = gpr[5] == gpr[6];
    gpr[6] = 0u | 0x2u;
    if (take_branch_2) {
        goto block_20;
    }
    int take_branch_4 = gpr[5] == gpr[6];
    gpr[6] = 0u | 0x1u;
    if (take_branch_4) {
        goto block_13;
    }
    int take_branch_6 = gpr[5] != gpr[6];
    if (take_branch_6) {
        goto block_25;
    }
    gpr[4] = (memory->read(memory->context, gpr[4] + (144u), 1u) & 0xffu);
    int take_branch_9 = gpr[4] != 0u;
    if (take_branch_9) {
        goto block_25;
    }
    gpr[2] = 0u | 0x1u;
    return gpr[2];
    block_13: ;
    gpr[4] = (memory->read(memory->context, gpr[4] + (144u), 1u) & 0xffu);
    int take_branch_14 = gpr[4] == 0u;
    gpr[5] = 0u | 0x1u;
    if (take_branch_14) {
        goto block_18;
    }
    int take_branch_16 = gpr[4] != gpr[5];
    if (take_branch_16) {
        goto block_25;
    }
    block_18: ;
    gpr[2] = 0u | 0x2u;
    return gpr[2];
    block_20: ;
    gpr[4] = (memory->read(memory->context, gpr[4] + (144u), 1u) & 0xffu);
    int take_branch_21 = gpr[4] != 0u;
    if (take_branch_21) {
        goto block_25;
    }
    gpr[2] = 0u | 0x1u;
    return gpr[2];
    block_25: ;
    gpr[2] = 0u | 0u;
    return gpr[2];
}

uint32_t mhx_0898c7f4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_4 = 0u;
    uint32_t visits_14 = 0u;
    gpr[5] = ((memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    int take_branch_1 = gpr[5] == 0u;
    gpr[7] = 0u | 0x0u;
    if (take_branch_1) {
        goto block_8;
    }
    gpr[7] = gpr[7] + (1u);
    block_4: ;
    if (++visits_4 > 32u) abort();
    gpr[5] = gpr[7] + gpr[4];
    gpr[5] = ((memory->read(memory->context, gpr[5] + (0u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    int take_branch_6 = gpr[5] != 0u;
    if (take_branch_6) {
        gpr[7] = gpr[7] + (1u);
        goto block_4;
    }
    block_8: ;
    gpr[5] = gpr[7] - 1u;
    gpr[6] = 0u | 0x0u;
    gpr[7] = gpr[5] | 0u;
    gpr[8] = (gpr[6] ^ 0x80000000u) < (gpr[7] ^ 0x80000000u);
    int take_branch_12 = gpr[8] == 0u;
    if (take_branch_12) {
        goto block_25;
    }
    block_14: ;
    if (++visits_14 > 32u) abort();
    gpr[8] = gpr[6] + gpr[4];
    gpr[9] = gpr[5] + gpr[4];
    gpr[10] = ((memory->read(memory->context, gpr[8] + (0u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[11] = ((memory->read(memory->context, gpr[9] + (0u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[5] = gpr[7] - 1u;
    memory->write(memory->context, gpr[8] + 0x0u, 1u, gpr[11] & 0xffu);
    gpr[6] = gpr[6] + (1u);
    gpr[7] = gpr[5] | 0u;
    gpr[8] = (gpr[6] ^ 0x80000000u) < (gpr[7] ^ 0x80000000u);
    int take_branch_23 = gpr[8] != 0u;
    memory->write(memory->context, gpr[9] + 0x0u, 1u, gpr[10] & 0xffu);
    if (take_branch_23) {
        goto block_14;
    }
    block_25: ;
    gpr[2] = gpr[4] | 0u;
    return gpr[2];
}

uint32_t mhx_0895d2a4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_11 = 0u;
    int take_branch_0 = gpr[5] == 0u;
    if (take_branch_0) {
        goto block_24;
    }
    gpr[6] = ((memory->read(memory->context, gpr[5] + (0u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[7] = 0u - 8u;
    gpr[6] = gpr[6] & gpr[7];
    memory->write(memory->context, gpr[5] + 0x0u, 1u, gpr[6] & 0xffu);
    gpr[7] = memory->read(memory->context, gpr[4] + (3072u), 4u);
    gpr[8] = 0u | 0x0u;
    gpr[6] = gpr[8] < gpr[7];
    int take_branch_9 = gpr[6] == 0u;
    gpr[6] = gpr[4] | 0u;
    if (take_branch_9) {
        goto block_24;
    }
    block_11: ;
    if (++visits_11 > 32u) abort();
    gpr[9] = memory->read(memory->context, gpr[6] + (3076u), 4u);
    int take_branch_12 = gpr[9] != gpr[5];
    gpr[8] = gpr[8] + (1u);
    if (take_branch_12) {
        goto block_21;
    }
    gpr[5] = gpr[7] - 1u;
    gpr[7] = gpr[5] << 2u;
    gpr[7] = gpr[4] + gpr[7];
    memory->write(memory->context, gpr[4] + 0xc00u, 4u, gpr[5]);
    gpr[4] = memory->read(memory->context, gpr[7] + (3076u), 4u);
    memory->write(memory->context, gpr[6] + 0xc04u, 4u, gpr[4]);
    return gpr[2];
    block_21: ;
    gpr[9] = gpr[8] < gpr[7];
    int take_branch_22 = gpr[9] != 0u;
    gpr[6] = gpr[6] + (4u);
    if (take_branch_22) {
        goto block_11;
    }
    block_24: ;
    return gpr[2];
}

uint32_t mhx_0896b5a0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_14 = 0u;
    int take_branch_0 = gpr[4] == 0u;
    if (take_branch_0) {
        goto block_12;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[7] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[5] = gpr[5] + gpr[4];
    gpr[6] = 0u | 0x0u;
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[5]);
    gpr[5] = gpr[6] < gpr[7];
    int take_branch_8 = gpr[5] != 0u;
    gpr[5] = 0u | 0x0u;
    if (take_branch_8) {
        goto block_14;
    }
    goto block_24;
    block_12: ;
    gpr[2] = 0u | 0u;
    return gpr[2];
    block_14: ;
    if (++visits_14 > 32u) abort();
    gpr[7] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[6] = gpr[6] + (1u);
    gpr[7] = gpr[7] + gpr[5];
    gpr[8] = memory->read(memory->context, gpr[7] + (0u), 4u);
    gpr[8] = gpr[8] + gpr[4];
    memory->write(memory->context, gpr[7] + 0x0u, 4u, gpr[8]);
    gpr[7] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[7] = gpr[6] < gpr[7];
    int take_branch_22 = gpr[7] != 0u;
    gpr[5] = gpr[5] + (4u);
    if (take_branch_22) {
        goto block_14;
    }
    block_24: ;
    gpr[2] = 0u | 0x1u;
    return gpr[2];
}

uint32_t mhx_088bf93c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[7] = (memory->read(memory->context, gpr[4] + (124u), 2u) & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[4] + (788u), 2u) & 0xffffu);
    gpr[6] = gpr[7] - gpr[5];
    int take_branch_3 = (gpr[6] ^ 0x80000000u) >= 0x80000000u;
    gpr[6] = (gpr[6] ^ 0x80000000u) < 0x80000004u;
    if (take_branch_3) {
        goto block_8;
    }
    gpr[6] = gpr[5] - gpr[7];
    gpr[6] = (gpr[6] ^ 0x80000000u) < 0x80000004u;
    goto block_8;
    block_8: ;
    int take_branch_8 = gpr[6] != 0u;
    if (take_branch_8) {
        goto block_23;
    }
    memory->write(memory->context, gpr[4] + 0x7cu, 2u, gpr[5] & 0xffffu);
    gpr[5] = memory->read(memory->context, gpr[4] + (168u), 4u);
    int take_branch_12 = gpr[5] == 0u;
    if (take_branch_12) {
        goto block_23;
    }
    gpr[4] = memory->read(memory->context, gpr[4] + (172u), 4u);
    gpr[6] = memory->read(memory->context, gpr[5] + (8u), 4u);
    int take_branch_16 = gpr[4] != gpr[6];
    if (take_branch_16) {
        goto block_23;
    }
    gpr[4] = (memory->read(memory->context, gpr[5] + (130u), 1u) & 0xffu);
    int take_branch_19 = gpr[4] != 0u;
    if (take_branch_19) {
        goto block_23;
    }
    gpr[2] = 0u | 0x1u;
    return gpr[2];
    block_23: ;
    gpr[2] = 0u | 0u;
    return gpr[2];
}

uint32_t mhx_088215b8(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_3 = 0u;
    gpr[6] = gpr[5] & 0xffu;
    gpr[5] = 0u | 0x0u;
    gpr[8] = gpr[4] + gpr[5];
    block_3: ;
    if (++visits_3 > 32u) abort();
    gpr[7] = ((memory->read(memory->context, gpr[8] + (4u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    int take_branch_4 = (gpr[7] ^ 0x80000000u) < 0x80000000u;
    gpr[9] = (gpr[7] ^ 0x80000000u) < 0x80000020u;
    if (take_branch_4) {
        goto block_22;
    }
    int take_branch_6 = gpr[9] == 0u;
    gpr[5] = gpr[5] + (1u);
    if (take_branch_6) {
        goto block_19;
    }
    gpr[4] = gpr[7] + gpr[6];
    memory->write(memory->context, gpr[8] + 0x4u, 1u, gpr[4] & 0xffu);
    gpr[4] = ((memory->read(memory->context, gpr[8] + (4u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000020u;
    int take_branch_12 = gpr[4] != 0u;
    gpr[4] = 0u | 0x20u;
    if (take_branch_12) {
        goto block_17;
    }
    memory->write(memory->context, gpr[8] + 0x4u, 1u, gpr[4] & 0xffu);
    gpr[2] = 0u | 0x2u;
    return gpr[2];
    block_17: ;
    gpr[2] = 0u | 0x1u;
    return gpr[2];
    block_19: ;
    gpr[7] = gpr[5] < 0x00000004u;
    int take_branch_20 = gpr[7] != 0u;
    gpr[8] = gpr[4] + gpr[5];
    if (take_branch_20) {
        goto block_3;
    }
    block_22: ;
    gpr[2] = 0u | 0u;
    return gpr[2];
}

uint32_t mhx_08919e80(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_8 = 0u;
    uint32_t visits_17 = 0u;
    gpr[4] = 0x40c90000u;
    fpr[14] = 0u;
    gpr[4] = gpr[4] | 0xfdbu;
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[14]);
    int take_branch_5 = condition == 0u;
    fpr[13] = gpr[4];
    if (take_branch_5) {
        goto block_12;
    }
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    block_8: ;
    if (++visits_8 > 32u) abort();
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[14]);
    int take_branch_10 = condition != 0u;
    if (take_branch_10) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
        goto block_8;
    }
    block_12: ;
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[13]);
    int take_branch_14 = condition != 0u;
    if (take_branch_14) {
        goto block_21;
    }
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    block_17: ;
    if (++visits_17 > 32u) abort();
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[13]);
    int take_branch_19 = condition == 0u;
    if (take_branch_19) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
        goto block_17;
    }
    block_21: ;
    fpr[0] = fpr[12];
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08963130(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_5 = 0u;
    uint32_t visits_8 = 0u;
    uint32_t visits_9 = 0u;
    gpr[6] = memory->read(memory->context, gpr[4] + (124u), 4u);
    gpr[2] = gpr[5] | 0u;
    gpr[5] = memory->read(memory->context, gpr[4] + (120u), 4u);
    gpr[4] = (memory->read(memory->context, gpr[4] + (104u), 2u) & 0xffffu);
    gpr[5] = gpr[5] + (16u);
    block_5: ;
    if (++visits_5 > 32u) abort();
    memory->write(memory->context, gpr[6] + 0x14u, 4u, gpr[2]);
    gpr[9] = memory->read(memory->context, gpr[5] + (32u), 4u);
    gpr[8] = (memory->read(memory->context, gpr[5] + (36u), 1u) & 0xffu);
    block_8: ;
    if (++visits_8 > 32u) abort();
    gpr[7] = 0u | 0x0u;
    block_9: ;
    if (++visits_9 > 32u) abort();
    memory->write(memory->context, gpr[2] + 0x0u, 4u, gpr[9]);
    gpr[7] = gpr[7] + (1u);
    gpr[10] = (gpr[7] ^ 0x80000000u) < 0x80000002u;
    int take_branch_12 = gpr[10] != 0u;
    gpr[2] = gpr[2] + (4u);
    if (take_branch_12) {
        goto block_9;
    }
    gpr[8] = gpr[8] - 1u;
    int take_branch_15 = (gpr[8] ^ 0x80000000u) > 0x80000000u;
    gpr[9] = gpr[9] + (28u);
    if (take_branch_15) {
        goto block_8;
    }
    gpr[6] = gpr[6] + (240u);
    gpr[4] = gpr[4] - 1u;
    int take_branch_19 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    gpr[5] = gpr[5] + (80u);
    if (take_branch_19) {
        goto block_5;
    }
    return gpr[2];
}

uint32_t mhx_0898c668(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_4 = 0u;
    uint32_t visits_14 = 0u;
    gpr[6] = ((memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[2] = gpr[4] | 0u;
    int take_branch_2 = gpr[6] == 0u;
    gpr[7] = gpr[4] + (1u);
    if (take_branch_2) {
        goto block_8;
    }
    block_4: ;
    if (++visits_4 > 32u) abort();
    gpr[4] = gpr[7] | 0u;
    gpr[6] = ((memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    int take_branch_6 = gpr[6] != 0u;
    gpr[7] = gpr[4] + (1u);
    if (take_branch_6) {
        goto block_4;
    }
    block_8: ;
    gpr[8] = ((memory->read(memory->context, gpr[5] + (0u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[6] = gpr[5] + (1u);
    memory->write(memory->context, gpr[4] + 0x0u, 1u, gpr[8] & 0xffu);
    gpr[5] = gpr[6] | 0u;
    int take_branch_12 = gpr[8] == 0u;
    gpr[4] = gpr[7] | 0u;
    if (take_branch_12) {
        goto block_21;
    }
    block_14: ;
    if (++visits_14 > 32u) abort();
    gpr[8] = ((memory->read(memory->context, gpr[6] + (0u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[6] = gpr[5] + (1u);
    memory->write(memory->context, gpr[7] + 0x0u, 1u, gpr[8] & 0xffu);
    gpr[7] = gpr[4] + (1u);
    gpr[5] = gpr[6] | 0u;
    int take_branch_19 = gpr[8] != 0u;
    gpr[4] = gpr[7] | 0u;
    if (take_branch_19) {
        goto block_14;
    }
    block_21: ;
    return gpr[2];
}

uint32_t mhx_0880b78c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_12 = 0u;
    gpr[8] = gpr[5] & 0xffu;
    gpr[5] = ((memory->read(memory->context, gpr[4] + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = 0u - 121u;
    gpr[7] = gpr[8] & 0xfu;
    gpr[5] = gpr[5] & gpr[6];
    gpr[6] = gpr[7] << 3u;
    gpr[5] = gpr[5] | gpr[6];
    memory->write(memory->context, gpr[4] + 0x324u, 2u, gpr[5] & 0xffffu);
    gpr[7] = 0u | 0x0u;
    gpr[6] = 0u | 0x1u;
    gpr[5] = memory->read(memory->context, gpr[4] + (876u), 4u);
    gpr[9] = gpr[6] << (gpr[7] & 31u);
    block_12: ;
    if (++visits_12 > 32u) abort();
    gpr[9] = gpr[8] & gpr[9];
    int take_branch_13 = gpr[9] != 0u;
    if (take_branch_13) {
        gpr[5] = gpr[5] - 2u;
        goto block_15;
    }
    block_15: ;
    gpr[7] = gpr[7] + (1u);
    gpr[9] = (gpr[7] ^ 0x80000000u) < 0x80000004u;
    int take_branch_17 = gpr[9] != 0u;
    gpr[9] = gpr[6] << (gpr[7] & 31u);
    if (take_branch_17) {
        goto block_12;
    }
    memory->write(memory->context, gpr[4] + 0x36cu, 4u, gpr[5]);
    return gpr[2];
}

uint32_t mhx_0883e01c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[5] = memory->read(memory->context, gpr[4] + (872u), 4u);
    gpr[6] = gpr[5] & 0x80u;
    int take_branch_2 = gpr[6] == 0u;
    if (take_branch_2) {
        gpr[5] = gpr[5] & 0x20u;
        goto block_9;
    }
    gpr[6] = (memory->read(memory->context, gpr[4] + (960u), 2u) & 0xffffu);
    gpr[7] = 0u | 0xc000u;
    int take_branch_6 = gpr[6] == gpr[7];
    if (take_branch_6) {
        goto block_19;
    }
    gpr[5] = gpr[5] & 0x20u;
    block_9: ;
    int take_branch_9 = gpr[5] == 0u;
    if (take_branch_9) {
        goto block_17;
    }
    gpr[4] = (memory->read(memory->context, gpr[4] + (960u), 2u) & 0xffffu);
    gpr[5] = 0u | 0x4000u;
    int take_branch_13 = gpr[4] != gpr[5];
    if (take_branch_13) {
        goto block_17;
    }
    gpr[2] = 0u | 0x1u;
    return gpr[2];
    block_17: ;
    gpr[2] = 0u | 0u;
    return gpr[2];
    block_19: ;
    gpr[2] = 0u | 0x1u;
    return gpr[2];
}

uint32_t mhx_08962890(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_5 = 0u;
    gpr[7] = gpr[4] + (32u);
    gpr[4] = memory->read(memory->context, gpr[7] + (0u), 4u);
    int take_branch_2 = gpr[4] == 0u;
    if (take_branch_2) {
        goto block_17;
    }
    gpr[8] = memory->read(memory->context, gpr[4] + (0u), 4u);
    block_5: ;
    if (++visits_5 > 32u) abort();
    int take_branch_5 = gpr[8] != gpr[5];
    if (take_branch_5) {
        gpr[7] = gpr[4] + (4u);
        goto block_14;
    }
    int take_branch_7 = gpr[6] == 0u;
    if (take_branch_7) {
        gpr[4] = memory->read(memory->context, gpr[4] + (4u), 4u);
        goto block_12;
    }
    int take_branch_9 = gpr[6] != gpr[4];
    if (take_branch_9) {
        gpr[7] = gpr[4] + (4u);
        goto block_14;
    }
    gpr[4] = memory->read(memory->context, gpr[4] + (4u), 4u);
    block_12: ;
    memory->write(memory->context, gpr[7] + 0x0u, 4u, gpr[4]);
    goto block_15;
    block_14: ;
    gpr[4] = memory->read(memory->context, gpr[7] + (0u), 4u);
    block_15: ;
    int take_branch_15 = gpr[4] != 0u;
    if (take_branch_15) {
        gpr[8] = memory->read(memory->context, gpr[4] + (0u), 4u);
        goto block_5;
    }
    block_17: ;
    return gpr[2];
}

uint32_t mhx_08966d08(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_7 = 0u;
    gpr[8] = gpr[6] << 24u;
    gpr[6] = (memory->read(memory->context, gpr[4] + (505u), 1u) & 0xffu);
    gpr[7] = 0u | 0x0u;
    gpr[9] = (gpr[7] ^ 0x80000000u) < (gpr[6] ^ 0x80000000u);
    int take_branch_4 = gpr[9] == 0u;
    gpr[8] = ((gpr[8] ^ 0x80000000u) >> 24u) - (0x80000000u >> 24u);
    if (take_branch_4) {
        goto block_14;
    }
    gpr[4] = memory->read(memory->context, gpr[4] + (484u), 4u);
    block_7: ;
    if (++visits_7 > 32u) abort();
    gpr[9] = memory->read(memory->context, gpr[4] + (104u), 4u);
    int take_branch_8 = gpr[9] == gpr[8];
    if (take_branch_8) {
        gpr[2] = memory->read(memory->context, gpr[5] + (1344u), 4u);
        goto block_16;
    }
    gpr[7] = gpr[7] + (1u);
    gpr[9] = (gpr[7] ^ 0x80000000u) < (gpr[6] ^ 0x80000000u);
    int take_branch_12 = gpr[9] != 0u;
    gpr[4] = gpr[4] + (144u);
    if (take_branch_12) {
        goto block_7;
    }
    block_14: ;
    gpr[2] = 0u | 0u;
    return gpr[2];
    block_16: ;
    gpr[4] = gpr[7] << 8u;
    gpr[2] = gpr[2] + gpr[4];
    return gpr[2];
}

uint32_t mhx_0895afc0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_5 = 0u;
    memory->write(memory->context, gpr[4] + 0x24u, 4u, 0u);
    memory->write(memory->context, gpr[4] + 0x10u, 4u, 0u);
    memory->write(memory->context, gpr[4] + 0xcu, 4u, 0u);
    gpr[6] = 0u | 0x0u;
    gpr[5] = gpr[4] | 0u;
    block_5: ;
    if (++visits_5 > 32u) abort();
    memory->write(memory->context, gpr[5] + 0x28u, 4u, 0u);
    gpr[6] = gpr[6] + (1u);
    gpr[7] = gpr[6] < 0x00000010u;
    int take_branch_8 = gpr[7] != 0u;
    gpr[5] = gpr[5] + (4u);
    if (take_branch_8) {
        goto block_5;
    }
    memory->write(memory->context, gpr[4] + 0x68u, 4u, 0u);
    fpr[12] = 0u;
    memory->write(memory->context, gpr[4] + 0x14u, 4u, 0u);
    memory->write(memory->context, gpr[4] + 0x1cu, 4u, fpr[12]);
    memory->write(memory->context, gpr[4] + 0x20u, 4u, 0u);
    gpr[2] = gpr[4] | 0u;
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0898c6c4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_8 = 0u;
    gpr[8] = ((memory->read(memory->context, gpr[5] + (0u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[2] = gpr[4] | 0u;
    gpr[7] = gpr[5] + (1u);
    memory->write(memory->context, gpr[4] + 0x0u, 1u, gpr[8] & 0xffu);
    gpr[6] = gpr[4] + (1u);
    gpr[5] = gpr[7] | 0u;
    int take_branch_6 = gpr[8] == 0u;
    gpr[4] = gpr[6] | 0u;
    if (take_branch_6) {
        goto block_15;
    }
    block_8: ;
    if (++visits_8 > 32u) abort();
    gpr[8] = ((memory->read(memory->context, gpr[7] + (0u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[7] = gpr[5] + (1u);
    memory->write(memory->context, gpr[6] + 0x0u, 1u, gpr[8] & 0xffu);
    gpr[6] = gpr[4] + (1u);
    gpr[5] = gpr[7] | 0u;
    int take_branch_13 = gpr[8] != 0u;
    gpr[4] = gpr[6] | 0u;
    if (take_branch_13) {
        goto block_8;
    }
    block_15: ;
    return gpr[2];
}

uint32_t mhx_089924ac(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_6 = 0u;
    gpr[2] = gpr[4] | 0u;
    gpr[7] = gpr[6] | 0u;
    gpr[4] = gpr[6] - 1u;
    gpr[5] = gpr[5] & 0xffu;
    int take_branch_4 = gpr[7] == 0u;
    gpr[6] = gpr[4] | 0u;
    if (take_branch_4) {
        goto block_13;
    }
    block_6: ;
    if (++visits_6 > 32u) abort();
    gpr[7] = (memory->read(memory->context, gpr[2] + (0u), 1u) & 0xffu);
    int take_branch_7 = gpr[7] == gpr[5];
    gpr[7] = gpr[4] | 0u;
    if (take_branch_7) {
        goto block_15;
    }
    gpr[4] = gpr[6] - 1u;
    gpr[2] = gpr[2] + (1u);
    int take_branch_11 = gpr[7] != 0u;
    gpr[6] = gpr[4] | 0u;
    if (take_branch_11) {
        goto block_6;
    }
    block_13: ;
    gpr[2] = 0u | 0u;
    return gpr[2];
    block_15: ;
    return gpr[2];
}

uint32_t mhx_08821648(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_6 = 0u;
    gpr[6] = (memory->read(memory->context, gpr[4] + (13u), 1u) & 0xffu);
    gpr[5] = gpr[5] & 0xffu;
    gpr[5] = gpr[6] | gpr[5];
    memory->write(memory->context, gpr[4] + 0xdu, 1u, gpr[5] & 0xffu);
    gpr[5] = 0u | 0x0u;
    gpr[6] = gpr[4] + gpr[5];
    block_6: ;
    if (++visits_6 > 32u) abort();
    gpr[7] = ((memory->read(memory->context, gpr[6] + (4u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    int take_branch_7 = (gpr[7] ^ 0x80000000u) < 0x80000000u;
    gpr[5] = gpr[5] + (1u);
    if (take_branch_7) {
        goto block_14;
    }
    gpr[6] = gpr[5] < 0x00000004u;
    int take_branch_10 = gpr[6] != 0u;
    gpr[6] = gpr[4] + gpr[5];
    if (take_branch_10) {
        goto block_6;
    }
    return gpr[2];
    block_14: ;
    memory->write(memory->context, gpr[6] + 0x4u, 1u, 0u & 0xffu);
    return gpr[2];
}

uint32_t mhx_08840804(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[5] = (memory->read(memory->context, gpr[4] + (1018u), 2u) & 0xffffu);
    int take_branch_1 = gpr[5] != 0u;
    if (take_branch_1) {
        goto block_14;
    }
    gpr[5] = (memory->read(memory->context, gpr[4] + (788u), 2u) & 0xffffu);
    int take_branch_4 = gpr[5] == 0u;
    if (take_branch_4) {
        goto block_14;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (868u), 4u);
    int take_branch_7 = gpr[5] != 0u;
    if (take_branch_7) {
        goto block_14;
    }
    gpr[4] = (memory->read(memory->context, gpr[4] + (1025u), 1u) & 0xffu);
    int take_branch_10 = gpr[4] != 0u;
    if (take_branch_10) {
        goto block_14;
    }
    gpr[2] = 0u | 0x1u;
    return gpr[2];
    block_14: ;
    gpr[2] = 0u | 0u;
    return gpr[2];
}

uint32_t mhx_0898c5f4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_6 = 0u;
    gpr[7] = gpr[4] | 0u;
    gpr[2] = gpr[4] | 0u;
    gpr[8] = gpr[6] | 0u;
    gpr[4] = gpr[6] - 1u;
    int take_branch_4 = gpr[8] == 0u;
    gpr[6] = gpr[4] | 0u;
    if (take_branch_4) {
        goto block_14;
    }
    block_6: ;
    if (++visits_6 > 32u) abort();
    gpr[8] = ((memory->read(memory->context, gpr[5] + (0u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[5] = gpr[5] + (1u);
    memory->write(memory->context, gpr[7] + 0x0u, 1u, gpr[8] & 0xffu);
    gpr[8] = gpr[4] | 0u;
    gpr[4] = gpr[6] - 1u;
    gpr[7] = gpr[7] + (1u);
    int take_branch_12 = gpr[8] != 0u;
    gpr[6] = gpr[4] | 0u;
    if (take_branch_12) {
        goto block_6;
    }
    block_14: ;
    return gpr[2];
}

uint32_t mhx_08936bac(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_3 = 0u;
    gpr[7] = 0u | 0x0u;
    gpr[5] = 0u | 0x0u;
    gpr[6] = 0x5d000000u;
    block_3: ;
    if (++visits_3 > 32u) abort();
    gpr[8] = memory->read(memory->context, gpr[4] + (212u), 4u);
    gpr[9] = (memory->read(memory->context, gpr[4] + (112u), 1u) & 0xffu);
    gpr[8] = memory->read(memory->context, gpr[8] + (124u), 4u);
    gpr[9] = gpr[9] | gpr[6];
    gpr[8] = gpr[8] + gpr[5];
    gpr[7] = gpr[7] + (1u);
    memory->write(memory->context, gpr[8] + 0xa4u, 4u, gpr[9]);
    gpr[8] = (gpr[7] ^ 0x80000000u) < 0x80000008u;
    int take_branch_11 = gpr[8] != 0u;
    gpr[5] = gpr[5] + (240u);
    if (take_branch_11) {
        goto block_3;
    }
    return gpr[2];
}

uint32_t mhx_08980ba4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_5 = 0u;
    gpr[2] = memory->read(memory->context, gpr[5] + (20u), 4u);
    int take_branch_1 = gpr[2] == 0u;
    gpr[4] = 0x01000000u;
    if (take_branch_1) {
        goto block_11;
    }
    gpr[4] = gpr[4] - 1u;
    gpr[5] = memory->read(memory->context, gpr[2] + (0u), 4u);
    block_5: ;
    if (++visits_5 > 32u) abort();
    gpr[5] = gpr[5] & gpr[4];
    int take_branch_6 = gpr[5] == gpr[6];
    if (take_branch_6) {
        goto block_13;
    }
    gpr[2] = memory->read(memory->context, gpr[2] + (16u), 4u);
    int take_branch_9 = gpr[2] != 0u;
    if (take_branch_9) {
        gpr[5] = memory->read(memory->context, gpr[2] + (0u), 4u);
        goto block_5;
    }
    block_11: ;
    gpr[2] = 0u | 0u;
    return gpr[2];
    block_13: ;
    return gpr[2];
}

uint32_t mhx_089806b0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_3 = 0u;
    gpr[2] = gpr[4] | 0u;
    gpr[5] = gpr[5] & 0xffu;
    gpr[4] = (memory->read(memory->context, gpr[2] + (0u), 1u) & 0xffu);
    block_3: ;
    if (++visits_3 > 32u) abort();
    int take_branch_3 = gpr[4] == 0u;
    if (take_branch_3) {
        goto block_11;
    }
    gpr[4] = (memory->read(memory->context, gpr[2] + (1u), 1u) & 0xffu);
    int take_branch_6 = gpr[4] == gpr[5];
    if (take_branch_6) {
        goto block_11;
    }
    gpr[2] = gpr[2] + (488u);
    gpr[4] = (memory->read(memory->context, gpr[2] + (0u), 1u) & 0xffu);
    goto block_3;
    block_11: ;
    return gpr[2];
}

uint32_t mhx_0898c634(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_5 = 0u;
    gpr[9] = gpr[6] | 0u;
    gpr[7] = gpr[6] - 1u;
    gpr[8] = gpr[4] | 0u;
    int take_branch_3 = gpr[9] == 0u;
    gpr[6] = gpr[7] | 0u;
    if (take_branch_3) {
        goto block_11;
    }
    block_5: ;
    if (++visits_5 > 32u) abort();
    gpr[9] = gpr[7] | 0u;
    memory->write(memory->context, gpr[8] + 0x0u, 1u, gpr[5] & 0xffu);
    gpr[7] = gpr[6] - 1u;
    gpr[8] = gpr[8] + (1u);
    int take_branch_9 = gpr[9] != 0u;
    gpr[6] = gpr[7] | 0u;
    if (take_branch_9) {
        goto block_5;
    }
    block_11: ;
    gpr[2] = gpr[4] | 0u;
    return gpr[2];
}

uint32_t mhx_089924f0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_1 = 0u;
    gpr[6] = ((memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    block_1: ;
    if (++visits_1 > 32u) abort();
    int take_branch_1 = gpr[6] == 0u;
    if (take_branch_1) {
        gpr[2] = (memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu);
        goto block_10;
    }
    gpr[7] = ((memory->read(memory->context, gpr[5] + (0u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    int take_branch_4 = gpr[6] != gpr[7];
    if (take_branch_4) {
        gpr[2] = (memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu);
        goto block_10;
    }
    gpr[4] = gpr[4] + (1u);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = ((memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    goto block_1;
    block_10: ;
    gpr[4] = (memory->read(memory->context, gpr[5] + (0u), 1u) & 0xffu);
    gpr[2] = gpr[2] - gpr[4];
    return gpr[2];
}

uint32_t mhx_08924d88(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_3 = 0u;
    gpr[2] = memory->read(memory->context, gpr[4] + (0u), 4u);
    int take_branch_1 = gpr[2] == 0u;
    gpr[4] = 0u | 0x0u;
    if (take_branch_1) {
        goto block_8;
    }
    block_3: ;
    if (++visits_3 > 32u) abort();
    int take_branch_3 = gpr[4] == gpr[5];
    if (take_branch_3) {
        goto block_10;
    }
    gpr[2] = memory->read(memory->context, gpr[2] + (0u), 4u);
    int take_branch_6 = gpr[2] != 0u;
    gpr[4] = gpr[4] + (1u);
    if (take_branch_6) {
        goto block_3;
    }
    block_8: ;
    gpr[2] = 0u | 0u;
    return gpr[2];
    block_10: ;
    return gpr[2];
}

uint32_t mhx_0896b608(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_2 = 0u;
    gpr[6] = 0u | 0x0u;
    gpr[5] = gpr[4] | 0u;
    block_2: ;
    if (++visits_2 > 32u) abort();
    memory->write(memory->context, gpr[5] + 0x0u, 4u, 0u);
    gpr[6] = gpr[6] + (1u);
    gpr[7] = gpr[6] < 0x00000010u;
    int take_branch_5 = gpr[7] != 0u;
    gpr[5] = gpr[5] + (4u);
    if (take_branch_5) {
        goto block_2;
    }
    memory->write(memory->context, gpr[4] + 0x40u, 2u, 0u & 0xffffu);
    memory->write(memory->context, gpr[4] + 0x42u, 2u, 0u & 0xffffu);
    memory->write(memory->context, gpr[4] + 0x44u, 2u, 0u & 0xffffu);
    gpr[2] = gpr[4] | 0u;
    return gpr[2];
}

uint32_t mhx_08837d98(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_1 = 0u;
    gpr[6] = 0u | 0x0u;
    block_1: ;
    if (++visits_1 > 32u) abort();
    gpr[7] = memory->read(memory->context, gpr[4] + (820u), 4u);
    int take_branch_2 = gpr[7] == gpr[5];
    gpr[6] = gpr[6] + (1u);
    if (take_branch_2) {
        goto block_9;
    }
    gpr[7] = gpr[6] < 0x00000008u;
    int take_branch_5 = gpr[7] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_5) {
        goto block_1;
    }
    gpr[2] = 0u | 0u;
    return gpr[2];
    block_9: ;
    gpr[2] = 0u | 0x1u;
    return gpr[2];
}

uint32_t mhx_08962830(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_4 = 0u;
    gpr[2] = memory->read(memory->context, gpr[4] + (32u), 4u);
    int take_branch_1 = gpr[2] == 0u;
    if (take_branch_1) {
        goto block_9;
    }
    gpr[4] = memory->read(memory->context, gpr[2] + (0u), 4u);
    block_4: ;
    if (++visits_4 > 32u) abort();
    int take_branch_4 = gpr[4] == gpr[5];
    if (take_branch_4) {
        goto block_9;
    }
    gpr[2] = memory->read(memory->context, gpr[2] + (4u), 4u);
    int take_branch_7 = gpr[2] != 0u;
    if (take_branch_7) {
        gpr[4] = memory->read(memory->context, gpr[2] + (0u), 4u);
        goto block_4;
    }
    block_9: ;
    return gpr[2];
}

uint32_t mhx_0897d8e0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_2 = 0u;
    gpr[6] = 0u | 0x0u;
    gpr[5] = gpr[4] | 0u;
    block_2: ;
    if (++visits_2 > 32u) abort();
    memory->write(memory->context, gpr[5] + 0x124u, 4u, 0u);
    memory->write(memory->context, gpr[5] + 0x128u, 4u, 0u);
    memory->write(memory->context, gpr[5] + 0x12cu, 4u, 0u);
    gpr[6] = gpr[6] + (1u);
    gpr[7] = (gpr[6] ^ 0x80000000u) < 0x80000002u;
    int take_branch_7 = gpr[7] != 0u;
    gpr[5] = gpr[5] + (5632u);
    if (take_branch_7) {
        goto block_2;
    }
    gpr[2] = gpr[4] | 0u;
    return gpr[2];
}

uint32_t mhx_0898c708(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_4 = 0u;
    gpr[6] = ((memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    int take_branch_1 = gpr[6] == 0u;
    gpr[5] = gpr[4] | 0u;
    if (take_branch_1) {
        goto block_7;
    }
    gpr[4] = gpr[4] + (1u);
    block_4: ;
    if (++visits_4 > 32u) abort();
    gpr[6] = ((memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    int take_branch_5 = gpr[6] != 0u;
    if (take_branch_5) {
        gpr[4] = gpr[4] + (1u);
        goto block_4;
    }
    block_7: ;
    gpr[2] = gpr[4] - gpr[5];
    return gpr[2];
}

uint32_t mhx_08924d68(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_3 = 0u;
    gpr[4] = memory->read(memory->context, gpr[4] + (0u), 4u);
    int take_branch_1 = gpr[4] == 0u;
    gpr[2] = 0u | 0x0u;
    if (take_branch_1) {
        goto block_6;
    }
    block_3: ;
    if (++visits_3 > 32u) abort();
    gpr[4] = memory->read(memory->context, gpr[4] + (0u), 4u);
    int take_branch_4 = gpr[4] != 0u;
    gpr[2] = gpr[2] + (1u);
    if (take_branch_4) {
        goto block_3;
    }
    block_6: ;
    return gpr[2];
}

uint32_t mhx_08840b00(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    return gpr[2];
}

uint32_t mhx_08922ed4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    return gpr[2];
}

uint32_t mhx_0895d170(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    return gpr[2];
}

uint32_t mhx_0895d5f0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    return gpr[2];
}

uint32_t mhx_08962a2c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    return gpr[2];
}

uint32_t mhx_089633d8(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    return gpr[2];
}

uint32_t mhx_08965108(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    return gpr[2];
}

uint32_t mhx_08992524(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    return gpr[2];
}

uint32_t mhx_08937734(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[5] = 0x08a20000u;
    gpr[5] = memory->read(memory->context, gpr[5] + (31232u), 4u);
    gpr[6] = (memory->read(memory->context, gpr[5] + (788u), 2u) & 0xffffu);
    int take_branch_3 = gpr[6] == 0u;
    if (take_branch_3) {
        goto block_79;
    }
    gpr[6] = (memory->read(memory->context, gpr[4] + (107u), 1u) & 0xffu);
    fpr[16] = memory->read(memory->context, gpr[5] + 0x2c8u, 4u);
    gpr[7] = 0x089c0000u;
    gpr[6] = gpr[6] << 4u;
    gpr[7] = gpr[7] - 19624u;
    fpr[12] = memory->read(memory->context, gpr[5] + 0x2d0u, 4u);
    gpr[6] = gpr[6] + gpr[7];
    fpr[15] = memory->read(memory->context, gpr[5] + 0x2cu, 4u);
    gpr[6] = (memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu);
    fpr[13] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[16]));
    int take_branch_15 = gpr[6] != 0u;
    fpr[14] = memory->read(memory->context, gpr[4] + 0x2cu, 4u);
    if (take_branch_15) {
        goto block_48;
    }
    fpr[17] = fpr[13];
    gpr[6] = 0x41c80000u;
    fpr[13] = gpr[6];
    fpr[18] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[13]));
    condition = mhx_float32(fpr[17]) < mhx_float32(fpr[18]);
    int take_branch_23 = condition != 0u;
    if (take_branch_23) {
        goto block_79;
    }
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) - mhx_float32(fpr[16]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[13]));
    condition = mhx_float32(fpr[15]) <= mhx_float32(fpr[13]);
    int take_branch_29 = condition == 0u;
    if (take_branch_29) {
        goto block_79;
    }
    fpr[14] = memory->read(memory->context, gpr[4] + 0x30u, 4u);
    gpr[4] = 0x40a00000u;
    fpr[13] = gpr[4];
    fpr[15] = memory->read(memory->context, gpr[5] + 0x30u, 4u);
    fpr[16] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[13]));
    condition = mhx_float32(fpr[15]) <= mhx_float32(fpr[16]);
    int take_branch_38 = condition == 0u;
    if (take_branch_38) {
        goto block_79;
    }
    fpr[12] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[12]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[13]));
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_44 = condition != 0u;
    if (take_branch_44) {
        goto block_79;
    }
    gpr[2] = 0u | 0x1u;
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_48: ;
    fpr[17] = fpr[13];
    gpr[6] = 0x40a00000u;
    fpr[13] = gpr[6];
    fpr[18] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[13]));
    condition = mhx_float32(fpr[17]) < mhx_float32(fpr[18]);
    int take_branch_54 = condition != 0u;
    if (take_branch_54) {
        goto block_79;
    }
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) - mhx_float32(fpr[16]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[13]));
    condition = mhx_float32(fpr[15]) <= mhx_float32(fpr[13]);
    int take_branch_60 = condition == 0u;
    if (take_branch_60) {
        goto block_79;
    }
    fpr[14] = memory->read(memory->context, gpr[4] + 0x30u, 4u);
    gpr[4] = 0x41c80000u;
    fpr[13] = gpr[4];
    fpr[15] = memory->read(memory->context, gpr[5] + 0x30u, 4u);
    fpr[16] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[13]));
    condition = mhx_float32(fpr[15]) <= mhx_float32(fpr[16]);
    int take_branch_69 = condition == 0u;
    if (take_branch_69) {
        goto block_79;
    }
    fpr[12] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[12]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[13]));
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_75 = condition != 0u;
    if (take_branch_75) {
        goto block_79;
    }
    gpr[2] = 0u | 0x1u;
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_79: ;
    gpr[2] = 0u | 0u;
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088a5eac(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[6] = 0x3f800000u;
    fpr[15] = gpr[6];
    gpr[6] = 0x089f0000u;
    memory->write(memory->context, gpr[4] + 0x18u, 4u, fpr[15]);
    gpr[6] = gpr[6] - 2416u;
    gpr[7] = memory->read(memory->context, gpr[6] + (11264u), 4u);
    gpr[7] = gpr[7] << 9u;
    gpr[8] = 0u - gpr[7];
    gpr[7] = gpr[7] << 2u;
    gpr[8] = gpr[8] + gpr[7];
    gpr[7] = gpr[7] << 1u;
    gpr[7] = gpr[8] + gpr[7];
    gpr[6] = gpr[7] + gpr[6];
    fpr[12] = memory->read(memory->context, gpr[6] + 0x38u, 4u);
    fpr[14] = memory->read(memory->context, gpr[6] + 0x80u, 4u);
    fpr[12] = fpr[12] ^ 0x80000000u;
    fpr[14] = mhx_bits32(mhx_float32(fpr[12]) / mhx_float32(fpr[14]));
    fpr[13] = memory->read(memory->context, gpr[6] + 0x30u, 4u);
    gpr[6] = 0x41a00000u;
    gpr[5] = gpr[5] & 0xffffu;
    gpr[7] = 0u | 0xc000u;
    int take_branch_21 = gpr[5] != gpr[7];
    fpr[12] = gpr[6];
    if (take_branch_21) {
        goto block_34;
    }
    fpr[13] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[13]));
    gpr[6] = 0xbfc00000u;
    fpr[16] = gpr[6];
    gpr[6] = 0xbcf50000u;
    gpr[6] = gpr[6] | 0xc28fu;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[4] + 0x44u, 4u, fpr[16]);
    fpr[16] = gpr[6];
    memory->write(memory->context, gpr[4] + 0x50u, 4u, fpr[16]);
    memory->write(memory->context, gpr[4] + 0x2cu, 4u, fpr[12]);
    goto block_45;
    block_34: ;
    fpr[13] = fpr[13] ^ 0x80000000u;
    gpr[6] = 0x3fc00000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[14]));
    fpr[16] = gpr[6];
    gpr[6] = 0x3cf50000u;
    gpr[6] = gpr[6] | 0xc28fu;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[4] + 0x44u, 4u, fpr[16]);
    fpr[16] = gpr[6];
    memory->write(memory->context, gpr[4] + 0x50u, 4u, fpr[16]);
    memory->write(memory->context, gpr[4] + 0x2cu, 4u, fpr[12]);
    block_45: ;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xa8u, 4u);
    fpr[13] = 0u;
    gpr[6] = 0x41200000u;
    fpr[14] = gpr[6];
    memory->write(memory->context, gpr[4] + 0x66u, 2u, gpr[5] & 0xffffu);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[14]));
    gpr[5] = (memory->read(memory->context, gpr[4] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[4] + 0x34u, 4u, fpr[13]);
    memory->write(memory->context, gpr[4] + 0x62u, 2u, gpr[5] & 0xffffu);
    memory->write(memory->context, gpr[4] + 0x14u, 4u, fpr[15]);
    gpr[5] = 0x08a20000u;
    memory->write(memory->context, gpr[4] + 0x30u, 4u, fpr[12]);
    gpr[5] = gpr[5] + (30784u);
    gpr[5] = (memory->read(memory->context, gpr[5] + (18u), 1u) & 0xffu);
    int take_branch_59 = gpr[5] != 0u;
    gpr[5] = 0x41f00000u;
    if (take_branch_59) {
        goto block_69;
    }
    gpr[5] = 0x42340000u;
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[4] + 0x10u, 4u, fpr[12]);
    gpr[5] = 0u | 0x6u;
    memory->write(memory->context, gpr[4] + 0x25u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[4] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[4] + 0x27u, 1u, 0u & 0xffu);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_69: ;
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[4] + 0x10u, 4u, fpr[12]);
    gpr[5] = 0u | 0x6u;
    memory->write(memory->context, gpr[4] + 0x25u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[4] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[4] + 0x27u, 1u, 0u & 0xffu);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}
