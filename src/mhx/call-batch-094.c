#include "cop1_call.h"
#include <stdlib.h>

uint32_t mhx_088791bc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[5] = (memory->read(memory->context, gpr[4] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    int take_branch_3 = (gpr[5] ^ 0x80000000u) > 0x80000000u;
    if (take_branch_3) {
        gpr[5] = (gpr[5] ^ 0x80000000u) < 0x80000002u;
        goto block_14;
    }
    int take_branch_5 = (gpr[5] ^ 0x80000000u) < 0x80000000u;
    gpr[6] = 0x3fe00000u;
    if (take_branch_5) {
        goto block_67;
    }
    fpr[12] = gpr[6];
    gpr[5] = gpr[5] + (1u);
    memory->write(memory->context, gpr[4] + 0x48u, 4u, fpr[12]);
    memory->write(memory->context, gpr[4] + 0x26u, 1u, gpr[5] & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_14: ;
    int take_branch_14 = gpr[5] == 0u;
    gpr[5] = 0x3d4c0000u;
    if (take_branch_14) {
        goto block_67;
    }
    fpr[15] = memory->read(memory->context, gpr[4] + 0x48u, 4u);
    gpr[5] = gpr[5] | 0xcccdu;
    fpr[14] = gpr[5];
    fpr[13] = memory->read(memory->context, gpr[4] + 0x30u, 4u);
    condition = mhx_float32(fpr[15]) <= mhx_float32(fpr[14]);
    int take_branch_22 = condition != 0u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0x80u, 4u);
    if (take_branch_22) {
        goto block_32;
    }
    gpr[5] = 0x089f0000u;
    fpr[14] = memory->read(memory->context, gpr[5] + 0xfffff680u, 4u);
    gpr[5] = 0x3d750000u;
    gpr[5] = gpr[5] | 0xc28fu;
    fpr[16] = gpr[5];
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) * mhx_float32(fpr[16]));
    fpr[14] = mhx_bits32(mhx_float32(fpr[15]) - mhx_float32(fpr[14]));
    goto block_32;
    block_32: ;
    gpr[5] = 0x3f000000u;
    fpr[15] = gpr[5];
    memory->write(memory->context, gpr[4] + 0x48u, 4u, fpr[14]);
    fpr[14] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[15]));
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[14]);
    int take_branch_38 = condition != 0u;
    gpr[5] = 0u | 0x1u;
    if (take_branch_38) {
        goto block_42;
    }
    memory->write(memory->context, gpr[4] + 0x94u, 4u, gpr[5]);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x80u, 4u);
    block_42: ;
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_44 = condition != 0u;
    if (take_branch_44) {
        goto block_67;
    }
    memory->write(memory->context, gpr[4] + 0x26u, 1u, 0u & 0xffu);
    fpr[13] = 0u;
    gpr[5] = ((memory->read(memory->context, gpr[4] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, gpr[4] + 0x30u, 4u, fpr[12]);
    memory->write(memory->context, gpr[4] + 0x48u, 4u, fpr[13]);
    memory->write(memory->context, gpr[4] + 0x25u, 1u, 0u & 0xffu);
    gpr[5] = gpr[5] | 0x1u;
    memory->write(memory->context, gpr[4] + 0x14cu, 2u, gpr[5] & 0xffffu);
    gpr[6] = 0u | 0x5u;
    gpr[5] = memory->read(memory->context, gpr[4] + (144u), 4u);
    int take_branch_56 = gpr[5] == 0u;
    memory->write(memory->context, gpr[4] + 0xe4u, 1u, gpr[6] & 0xffu);
    if (take_branch_56) {
        goto block_63;
    }
    memory->write(memory->context, gpr[4] + 0x88u, 4u, 0u);
    memory->write(memory->context, gpr[4] + 0x8cu, 4u, 0u);
    (void)memory->read(memory->context, sp + 16u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_63: ;
    gpr[5] = 0u | 0u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x088792c8u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_65[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_65;
    mhx_floating_registers floating_in_65;
    memcpy(floating_in_65.fpr, fpr, sizeof fpr);
    floating_in_65.condition = condition;
    mhx_floating_return floating_out_65;
    environment->call(memory->context, 0x0880701cu, 0x088792c8u, sp, arguments_65, &floating_in_65, &returned_65, &floating_out_65);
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
    block_67: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0882a24c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_49 = 0u;
    gpr[6] = ((memory->read(memory->context, gpr[4] + (121u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    int take_branch_3 = (gpr[6] ^ 0x80000000u) < 0x80000000u;
    gpr[6] = gpr[4] + gpr[6];
    if (take_branch_3) {
        goto block_64;
    }
    gpr[5] = ((memory->read(memory->context, gpr[6] + (114u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    int take_branch_6 = (gpr[5] ^ 0x80000000u) <= 0x80000000u;
    gpr[7] = 0u | 0x0u;
    if (take_branch_6) {
        goto block_48;
    }
    gpr[7] = ((memory->read(memory->context, gpr[4] + (119u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    int take_branch_9 = gpr[7] != 0u;
    if (take_branch_9) {
        gpr[5] = gpr[7] - 1u;
        goto block_44;
    }
    gpr[8] = (memory->read(memory->context, gpr[4] + (120u), 1u) & 0xffu);
    gpr[7] = 0x08a30000u;
    int take_branch_13 = gpr[8] == 0u;
    gpr[7] = gpr[7] + (9184u);
    if (take_branch_13) {
        goto block_19;
    }
    gpr[5] = gpr[5] - 2u;
    memory->write(memory->context, gpr[6] + 0x72u, 1u, gpr[5] & 0xffu);
    gpr[5] = ((memory->read(memory->context, gpr[6] + (114u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    goto block_22;
    block_19: ;
    gpr[5] = gpr[5] - 1u;
    memory->write(memory->context, gpr[6] + 0x72u, 1u, gpr[5] & 0xffu);
    gpr[5] = ((memory->read(memory->context, gpr[6] + (114u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    block_22: ;
    int take_branch_22 = (gpr[5] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_22) {
        memory->write(memory->context, gpr[6] + 0x72u, 1u, 0u & 0xffu);
        goto block_24;
    }
    block_24: ;
    gpr[5] = 0u | 0x3u;
    memory->write(memory->context, gpr[4] + 0x77u, 1u, gpr[5] & 0xffu);
    gpr[5] = (memory->read(memory->context, gpr[7] + (30u), 2u) & 0xffffu);
    gpr[6] = (memory->read(memory->context, gpr[7] + (28u), 2u) & 0xffffu);
    int take_branch_28 = gpr[5] != gpr[6];
    gpr[4] = 0u | 0x0u;
    if (take_branch_28) {
        goto block_35;
    }
    gpr[5] = (memory->read(memory->context, gpr[7] + (38u), 2u) & 0xffffu);
    gpr[6] = (memory->read(memory->context, gpr[7] + (36u), 2u) & 0xffffu);
    int take_branch_32 = gpr[5] != gpr[6];
    gpr[4] = gpr[4] & 0xffu;
    if (take_branch_32) {
        goto block_36;
    }
    gpr[4] = 0u | 0x1u;
    block_35: ;
    gpr[4] = gpr[4] & 0xffu;
    block_36: ;
    int take_branch_36 = gpr[4] == 0u;
    gpr[4] = 0x089f0000u;
    if (take_branch_36) {
        goto block_64;
    }
    gpr[5] = 0u | 0xau;
    gpr[31] = 0x0882a2f0u;
    gpr[4] = gpr[4] + (8928u);
    const uint32_t arguments_39[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_39;
    environment->call(memory->context, 0x089165dcu, 0x0882a2f0u, sp, arguments_39, &returned_39);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
    block_44: ;
    memory->write(memory->context, gpr[4] + 0x77u, 1u, gpr[5] & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
    block_48: ;
    gpr[6] = gpr[4] + gpr[7];
    block_49: ;
    if (++visits_49 > 32u) abort();
    gpr[5] = ((memory->read(memory->context, gpr[6] + (114u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    int take_branch_50 = gpr[5] != 0u;
    if (take_branch_50) {
        gpr[7] = gpr[7] + (1u);
        goto block_58;
    }
    gpr[5] = ((memory->read(memory->context, gpr[6] + (115u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    int take_branch_53 = (gpr[5] ^ 0x80000000u) <= 0x80000000u;
    if (take_branch_53) {
        gpr[5] = 0u - 1u;
        goto block_63;
    }
    memory->write(memory->context, gpr[6] + 0x72u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[6] + 0x73u, 1u, 0u & 0xffu);
    gpr[7] = gpr[7] + (1u);
    block_58: ;
    gpr[7] = gpr[7] & 0xffu;
    gpr[5] = (gpr[7] ^ 0x80000000u) < 0x80000003u;
    int take_branch_60 = gpr[5] != 0u;
    gpr[6] = gpr[4] + gpr[7];
    if (take_branch_60) {
        goto block_49;
    }
    gpr[5] = 0u - 1u;
    block_63: ;
    memory->write(memory->context, gpr[4] + 0x79u, 1u, gpr[5] & 0xffu);
    block_64: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
}

uint32_t mhx_0884e188(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    fpr[12] = memory->read(memory->context, gpr[4] + 0x10u, 4u);
    gpr[5] = 0x089f0000u;
    fpr[13] = memory->read(memory->context, gpr[5] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    gpr[5] = 0x4f000000u;
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    fpr[20] = gpr[5];
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_12 = condition == 0u;
    memory->write(memory->context, gpr[4] + 0x10u, 4u, fpr[12]);
    if (take_branch_12) {
        goto block_20;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000014u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_28;
    block_20: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000014u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_28: ;
    int take_branch_28 = gpr[4] != 0u;
    if (take_branch_28) {
        memory->write(memory->context, gpr[16] + 0x31du, 1u, 0u & 0xffu);
        goto block_30;
    }
    block_30: ;
    gpr[31] = 0x0884e208u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    mhx_floating_registers floating_in_30;
    memcpy(floating_in_30.fpr, fpr, sizeof fpr);
    floating_in_30.condition = condition;
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x088073ccu, 0x0884e208u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (204u), 4u);
    gpr[4] = gpr[4] + (24u);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_37 = condition == 0u;
    if (take_branch_37) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
        goto block_44;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_50;
    block_44: ;
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_50: ;
    int take_branch_50 = gpr[4] == 0u;
    gpr[4] = 0u | 0x5u;
    if (take_branch_50) {
        goto block_54;
    }
    memory->write(memory->context, gpr[16] + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_54: ;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0884fadc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    fpr[12] = memory->read(memory->context, gpr[4] + 0x10u, 4u);
    gpr[5] = 0x089f0000u;
    fpr[13] = memory->read(memory->context, gpr[5] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    gpr[5] = 0x4f000000u;
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    fpr[20] = gpr[5];
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_12 = condition == 0u;
    memory->write(memory->context, gpr[4] + 0x10u, 4u, fpr[12]);
    if (take_branch_12) {
        goto block_20;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000014u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_28;
    block_20: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000014u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_28: ;
    int take_branch_28 = gpr[4] != 0u;
    if (take_branch_28) {
        memory->write(memory->context, gpr[16] + 0x31du, 1u, 0u & 0xffu);
        goto block_30;
    }
    block_30: ;
    gpr[31] = 0x0884fb5cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    mhx_floating_registers floating_in_30;
    memcpy(floating_in_30.fpr, fpr, sizeof fpr);
    floating_in_30.condition = condition;
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x088073ccu, 0x0884fb5cu, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (204u), 4u);
    gpr[4] = gpr[4] + (24u);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_37 = condition == 0u;
    if (take_branch_37) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
        goto block_44;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_50;
    block_44: ;
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_50: ;
    int take_branch_50 = gpr[4] == 0u;
    gpr[4] = 0u | 0x5u;
    if (take_branch_50) {
        goto block_54;
    }
    memory->write(memory->context, gpr[16] + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_54: ;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0894d6c8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[6] = 0x089c0000u;
    gpr[6] = gpr[6] - 15570u;
    gpr[5] = gpr[5] + gpr[6];
    gpr[5] = (memory->read(memory->context, gpr[5] + (0u), 1u) & 0xffu);
    gpr[7] = 0x4f000000u;
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    gpr[6] = 0u | 0x1u;
    fpr[20] = gpr[7];
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_12 = gpr[5] != gpr[6];
    gpr[16] = gpr[4] | 0u;
    if (take_branch_12) {
        goto block_28;
    }
    gpr[4] = 0x08a20000u;
    gpr[5] = memory->read(memory->context, gpr[4] + (31232u), 4u);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x70u, 4u);
    fpr[13] = memory->read(memory->context, gpr[5] + 0x2cu, 4u);
    fpr[14] = memory->read(memory->context, gpr[16] + 0x120u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    fpr[15] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[12]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x120u, 4u, fpr[14]);
    memory->write(memory->context, gpr[16] + 0x2cu, 4u, fpr[12]);
    gpr[4] = memory->read(memory->context, gpr[4] + (31232u), 4u);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x2cu, 4u);
    memory->write(memory->context, gpr[16] + 0x70u, 4u, fpr[12]);
    block_28: ;
    gpr[31] = 0x0894d740u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_28[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_28;
    mhx_floating_registers floating_in_28;
    memcpy(floating_in_28.fpr, fpr, sizeof fpr);
    floating_in_28.condition = condition;
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x088073ccu, 0x0894d740u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (204u), 4u);
    gpr[4] = gpr[4] + (24u);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_35 = condition == 0u;
    if (take_branch_35) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
        goto block_42;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_48;
    block_42: ;
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_48: ;
    int take_branch_48 = gpr[4] == 0u;
    gpr[4] = 0u | 0x2u;
    if (take_branch_48) {
        goto block_51;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_51: ;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088dfb74(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        int take_branch_15 = value_7 == 0u;
        if (take_branch_15) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.base.registers.v0;
        }
        uint32_t value_18 = (memory->read(memory->context, value_3 + (98u), 2u) & 0xffffu);
        uint32_t value_19 = 0x089f0000u;
        uint32_t value_20 = value_18;
        uint32_t value_21 = memory->read(memory->context, value_19 + 0xfffff680u, 4u);
        uint32_t value_22 = 0x44880000u;
        uint32_t value_23 = mhx_bits32((float)mhx_signed_word(value_20));
        uint32_t value_24 = value_22 | 0x8000u;
        uint32_t value_25 = value_24;
        uint32_t value_26 = mhx_bits32(mhx_float32(value_21) * mhx_float32(value_25));
        uint32_t value_27 = (memory->read(memory->context, value_3 + (219u), 1u) & 0xffu);
        uint32_t value_28 = mhx_bits32(mhx_float32(value_23) + mhx_float32(value_26));
        uint32_t value_29 = (uint32_t)(int32_t)mhx_float32(value_28);
        uint32_t value_30 = value_29;
        int take_branch_30 = value_27 == 0u;
        memory->write(memory->context, value_3 + 0x62u, 2u, value_30 & 0xffffu);
        if (take_branch_30) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[12] = value_29;
            in->floating.fpr[13] = value_26;
            in->floating.fpr[14] = value_25;
            return in->base.base.registers.v0;
        }
        uint32_t value_33 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
        uint32_t value_34 = 0u | 0xc000u;
        uint32_t value_35 = 0u | 0xc000u;
        int take_branch_35 = value_33 == value_35;
        if (take_branch_35) {
            uint32_t value_37 = 0u | 0x4000u;
            memory->write(memory->context, value_3 + 0x62u, 2u, value_37 & 0xffffu);
            uint32_t value_39 = (memory->read(memory->context, value_3 + (98u), 2u) & 0xffffu);
            uint32_t value_40 = 0u | 0x1u;
            memory->write(memory->context, value_3 + 0x66u, 2u, value_39 & 0xffffu);
            memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
            memory->write(memory->context, value_3 + 0x25u, 1u, value_40 & 0xffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[12] = value_29;
            in->floating.fpr[13] = value_26;
            in->floating.fpr[14] = value_25;
            return in->base.base.registers.v0;
        }
        memory->write(memory->context, value_3 + 0x62u, 2u, value_34 & 0xffffu);
        uint32_t value_39 = (memory->read(memory->context, value_3 + (98u), 2u) & 0xffffu);
        uint32_t value_40 = 0u | 0x1u;
        memory->write(memory->context, value_3 + 0x66u, 2u, value_39 & 0xffffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x25u, 1u, value_40 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[12] = value_29;
        in->floating.fpr[13] = value_26;
        in->floating.fpr[14] = value_25;
        return in->base.base.registers.v0;
    }
    int take_branch_7 = (value_4 ^ 0x80000000u) < 0x80000000u;
    uint32_t value_9 = value_3 | 0u;
    if (take_branch_7) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.base.registers.v0;
    }
    uint32_t value_11 = 0u | 0x10u;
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
    environment->call(memory->context, 0x088dfce4u, 0x088dfba0u, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
    uint32_t value_12 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    uint32_t value_13 = value_12 + (1u);
    memory->write(memory->context, value_3 + 0x26u, 1u, value_13 & 0xffu);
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
    in->floating.fpr[12] = floating_out_9.fpr[12];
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

uint32_t mhx_08837de4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[6] = (memory->read(memory->context, gpr[5] + (788u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = gpr[4] | 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_6 = gpr[6] == 0u;
    gpr[16] = gpr[5] | 0u;
    if (take_branch_6) {
        goto block_37;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (797u), 1u) & 0xffu);
    int take_branch_9 = gpr[4] == 0u;
    if (take_branch_9) {
        goto block_37;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (8u), 4u);
    gpr[31] = 0x08837e1cu;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_12[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08837d98u, 0x08837e1cu, sp, arguments_12, &returned_12);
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
        goto block_37;
    }
    gpr[4] = (memory->read(memory->context, gpr[17] + (796u), 1u) & 0xffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (796u), 1u) & 0xffu);
    gpr[6] = gpr[4] << 7u;
    gpr[6] = gpr[4] + gpr[6];
    gpr[6] = gpr[4] + gpr[6];
    gpr[4] = gpr[4] << 4u;
    gpr[4] = gpr[6] + gpr[4];
    gpr[5] = gpr[5] + gpr[5];
    gpr[4] = gpr[4] + gpr[5];
    gpr[5] = 0x089b0000u;
    gpr[5] = gpr[5] - 7632u;
    gpr[4] = gpr[4] + gpr[5];
    gpr[4] = (memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu);
    int take_branch_29 = gpr[4] == 0u;
    if (take_branch_29) {
        goto block_37;
    }
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
    block_37: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
}

uint32_t mhx_08838578(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.base.registers.a0 + (805u), 1u) & 0xffu);
    uint32_t value_3 = 0u | 0x2u;
    memory->write(memory->context, sp + 16u, 4u, in->base.base.ra);
    int take_branch_4 = value_2 != value_3;
    if (take_branch_4) {
        uint32_t value_6 = (memory->read(memory->context, in->base.base.registers.a0 + (808u), 1u) & 0xffu);
        uint32_t value_31 = 0x089b0000u;
        uint32_t value_32 = value_31 - 3465u;
        uint32_t value_33 = value_6 + value_32;
        uint32_t value_34 = (memory->read(memory->context, value_33 + (0u), 1u) & 0xffu);
        uint32_t value_36 = memory->read(memory->context, in->base.base.registers.a0 + (196u), 4u);
        const uint32_t arguments_34[4] = { value_36, value_34, value_32, in->base.base.registers.a3 };
        mhx_call_registers returned_34;
        const mhx_floating_registers floating_in_34 = {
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
        mhx_floating_return floating_out_34;
        environment->call(memory->context, 0x08960420u, 0x08838608u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
        (void)memory->read(memory->context, sp + 16u, 4u);
        in->floating.fpr[0] = floating_out_34.fpr[0];
        in->floating.fpr[1] = floating_out_34.fpr[1];
        in->floating.fpr[2] = floating_out_34.fpr[2];
        in->floating.fpr[3] = floating_out_34.fpr[3];
        in->floating.fpr[4] = floating_out_34.fpr[4];
        in->floating.fpr[5] = floating_out_34.fpr[5];
        in->floating.fpr[6] = floating_out_34.fpr[6];
        in->floating.fpr[7] = floating_out_34.fpr[7];
        in->floating.fpr[8] = floating_out_34.fpr[8];
        in->floating.fpr[9] = floating_out_34.fpr[9];
        in->floating.fpr[10] = floating_out_34.fpr[10];
        in->floating.fpr[11] = floating_out_34.fpr[11];
        in->floating.fpr[12] = floating_out_34.fpr[12];
        in->floating.fpr[13] = floating_out_34.fpr[13];
        in->floating.fpr[14] = floating_out_34.fpr[14];
        in->floating.fpr[15] = floating_out_34.fpr[15];
        in->floating.fpr[16] = floating_out_34.fpr[16];
        in->floating.fpr[17] = floating_out_34.fpr[17];
        in->floating.fpr[18] = floating_out_34.fpr[18];
        in->floating.fpr[19] = floating_out_34.fpr[19];
        in->floating.condition = floating_out_34.condition;
        return returned_34.v0;
    }
    uint32_t value_7 = memory->read(memory->context, in->base.base.registers.a0 + 0x320u, 4u);
    uint32_t value_8 = 0x4f000000u;
    uint32_t value_9 = value_8;
    uint32_t value_10 = mhx_float32(value_7) < mhx_float32(value_9);
    int take_branch_11 = value_10 == 0u;
    if (take_branch_11) {
        uint32_t value_13 = mhx_bits32(mhx_float32(value_7) - mhx_float32(value_9));
        uint32_t value_21 = 0x80000000u;
        uint32_t value_22 = (uint32_t)(int32_t)mhx_float32(value_13);
        uint32_t value_23 = value_22;
        uint32_t value_24 = value_23 + value_21;
        uint32_t value_25 = value_24 & 0xfu;
        uint32_t value_26 = value_25 >> 1u;
        uint32_t value_27 = value_26 + (8u);
        uint32_t value_28 = value_27 & 0xffu;
        uint32_t value_36 = memory->read(memory->context, in->base.base.registers.a0 + (196u), 4u);
        const uint32_t arguments_34[4] = { value_36, value_28, value_23, in->base.base.registers.a3 };
        mhx_call_registers returned_34;
        const mhx_floating_registers floating_in_34 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_22, value_7, in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            value_10,
        };
        mhx_floating_return floating_out_34;
        environment->call(memory->context, 0x08960420u, 0x08838608u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
        (void)memory->read(memory->context, sp + 16u, 4u);
        in->floating.fpr[0] = floating_out_34.fpr[0];
        in->floating.fpr[1] = floating_out_34.fpr[1];
        in->floating.fpr[2] = floating_out_34.fpr[2];
        in->floating.fpr[3] = floating_out_34.fpr[3];
        in->floating.fpr[4] = floating_out_34.fpr[4];
        in->floating.fpr[5] = floating_out_34.fpr[5];
        in->floating.fpr[6] = floating_out_34.fpr[6];
        in->floating.fpr[7] = floating_out_34.fpr[7];
        in->floating.fpr[8] = floating_out_34.fpr[8];
        in->floating.fpr[9] = floating_out_34.fpr[9];
        in->floating.fpr[10] = floating_out_34.fpr[10];
        in->floating.fpr[11] = floating_out_34.fpr[11];
        in->floating.fpr[12] = floating_out_34.fpr[12];
        in->floating.fpr[13] = floating_out_34.fpr[13];
        in->floating.fpr[14] = floating_out_34.fpr[14];
        in->floating.fpr[15] = floating_out_34.fpr[15];
        in->floating.fpr[16] = floating_out_34.fpr[16];
        in->floating.fpr[17] = floating_out_34.fpr[17];
        in->floating.fpr[18] = floating_out_34.fpr[18];
        in->floating.fpr[19] = floating_out_34.fpr[19];
        in->floating.condition = floating_out_34.condition;
        return returned_34.v0;
    }
    uint32_t value_14 = (uint32_t)(int32_t)mhx_float32(value_7);
    uint32_t value_15 = value_14;
    uint32_t value_16 = value_15 & 0xfu;
    uint32_t value_17 = value_16 >> 1u;
    uint32_t value_18 = value_17 + (8u);
    uint32_t value_20 = value_18 & 0xffu;
    uint32_t value_36 = memory->read(memory->context, in->base.base.registers.a0 + (196u), 4u);
    const uint32_t arguments_34[4] = { value_36, value_20, value_3, in->base.base.registers.a3 };
    mhx_call_registers returned_34;
    const mhx_floating_registers floating_in_34 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_14, value_7, in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        value_10,
    };
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x08960420u, 0x08838608u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
    (void)memory->read(memory->context, sp + 16u, 4u);
    in->floating.fpr[0] = floating_out_34.fpr[0];
    in->floating.fpr[1] = floating_out_34.fpr[1];
    in->floating.fpr[2] = floating_out_34.fpr[2];
    in->floating.fpr[3] = floating_out_34.fpr[3];
    in->floating.fpr[4] = floating_out_34.fpr[4];
    in->floating.fpr[5] = floating_out_34.fpr[5];
    in->floating.fpr[6] = floating_out_34.fpr[6];
    in->floating.fpr[7] = floating_out_34.fpr[7];
    in->floating.fpr[8] = floating_out_34.fpr[8];
    in->floating.fpr[9] = floating_out_34.fpr[9];
    in->floating.fpr[10] = floating_out_34.fpr[10];
    in->floating.fpr[11] = floating_out_34.fpr[11];
    in->floating.fpr[12] = floating_out_34.fpr[12];
    in->floating.fpr[13] = floating_out_34.fpr[13];
    in->floating.fpr[14] = floating_out_34.fpr[14];
    in->floating.fpr[15] = floating_out_34.fpr[15];
    in->floating.fpr[16] = floating_out_34.fpr[16];
    in->floating.fpr[17] = floating_out_34.fpr[17];
    in->floating.fpr[18] = floating_out_34.fpr[18];
    in->floating.fpr[19] = floating_out_34.fpr[19];
    in->floating.condition = floating_out_34.condition;
    return returned_34.v0;
}

uint32_t mhx_088d7644(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08807100u, 0x088d7658u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    uint32_t value_6 = memory->read(memory->context, value_5 + 0x10u, 4u);
    uint32_t value_7 = 0x089f0000u;
    uint32_t value_8 = memory->read(memory->context, value_7 + 0xfffff680u, 4u);
    uint32_t value_9 = mhx_bits32(mhx_float32(value_6) - mhx_float32(value_8));
    uint32_t value_10 = 0x4f000000u;
    uint32_t value_11 = value_10;
    uint32_t value_12 = mhx_float32(value_9) < mhx_float32(value_11);
    int take_branch_13 = value_12 == 0u;
    memory->write(memory->context, value_5 + 0x10u, 4u, value_9);
    if (take_branch_13) {
        uint32_t value_21 = mhx_bits32(mhx_float32(value_9) - mhx_float32(value_11));
        uint32_t value_22 = 0x80000000u;
        uint32_t value_23 = (uint32_t)(int32_t)mhx_float32(value_21);
        uint32_t value_24 = value_23;
        uint32_t value_25 = value_24 + value_22;
        uint32_t value_26 = value_25 < 0x00000001u;
        uint32_t value_27 = value_26 & 0xffu;
        int take_branch_27 = value_27 == 0u;
        uint32_t value_29 = 0u | 0x4u;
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
        memory->write(memory->context, value_5 + 0x25u, 1u, value_29 & 0xffu);
        uint32_t value_31 = 0x3f800000u;
        uint32_t value_32 = value_31;
        uint32_t value_33 = 0u | 0x5u;
        memory->write(memory->context, value_5 + 0x10u, 4u, value_32);
        memory->write(memory->context, value_5 + 0x78u, 4u, value_33);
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
        in->floating.fpr[12] = value_32;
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
    uint32_t value_18 = value_17 < 0x00000001u;
    uint32_t value_20 = value_18 & 0xffu;
    int take_branch_27 = value_20 == 0u;
    uint32_t value_29 = 0u | 0x4u;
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
    memory->write(memory->context, value_5 + 0x25u, 1u, value_29 & 0xffu);
    uint32_t value_31 = 0x3f800000u;
    uint32_t value_32 = value_31;
    uint32_t value_33 = 0u | 0x5u;
    memory->write(memory->context, value_5 + 0x10u, 4u, value_32);
    memory->write(memory->context, value_5 + 0x78u, 4u, value_33);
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
    in->floating.fpr[12] = value_32;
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

uint32_t mhx_088a3314(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = in->base.base.registers.a0 | 0u;
    uint32_t value_3 = memory->read(memory->context, value_2 + 0x10u, 4u);
    uint32_t value_4 = 0x089f0000u;
    uint32_t value_5 = memory->read(memory->context, value_4 + 0xfffff680u, 4u);
    uint32_t value_6 = mhx_bits32(mhx_float32(value_3) - mhx_float32(value_5));
    uint32_t value_7 = 0x4f000000u;
    uint32_t value_8 = value_7;
    uint32_t value_9 = value_2 | 0u;
    uint32_t value_10 = mhx_float32(value_6) < mhx_float32(value_8);
    memory->write(memory->context, sp + 16u, 4u, in->base.base.ra);
    int take_branch_11 = value_10 == 0u;
    memory->write(memory->context, value_2 + 0x10u, 4u, value_6);
    if (take_branch_11) {
        uint32_t value_19 = mhx_bits32(mhx_float32(value_6) - mhx_float32(value_8));
        uint32_t value_20 = 0x80000000u;
        uint32_t value_21 = (uint32_t)(int32_t)mhx_float32(value_19);
        uint32_t value_22 = value_21;
        uint32_t value_23 = value_22 + value_20;
        uint32_t value_24 = value_23 < 0x00000001u;
        uint32_t value_25 = value_24 & 0xffu;
        int take_branch_25 = value_25 == 0u;
        if (take_branch_25) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            in->floating.fpr[12] = value_21;
            in->floating.fpr[13] = value_6;
            in->floating.condition = value_10;
            return in->base.base.registers.v0;
        }
        const uint32_t arguments_27[4] = { value_9, value_25, value_22, in->base.base.registers.a3 };
        mhx_call_registers returned_27;
        const mhx_floating_registers floating_in_27 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_21, value_6, in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            value_10,
        };
        mhx_floating_return floating_out_27;
        environment->call(memory->context, 0x088a2fb4u, 0x088a3388u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
        (void)memory->read(memory->context, sp + 16u, 4u);
        in->floating.fpr[0] = floating_out_27.fpr[0];
        in->floating.fpr[1] = floating_out_27.fpr[1];
        in->floating.fpr[2] = floating_out_27.fpr[2];
        in->floating.fpr[3] = floating_out_27.fpr[3];
        in->floating.fpr[4] = floating_out_27.fpr[4];
        in->floating.fpr[5] = floating_out_27.fpr[5];
        in->floating.fpr[6] = floating_out_27.fpr[6];
        in->floating.fpr[7] = floating_out_27.fpr[7];
        in->floating.fpr[8] = floating_out_27.fpr[8];
        in->floating.fpr[9] = floating_out_27.fpr[9];
        in->floating.fpr[10] = floating_out_27.fpr[10];
        in->floating.fpr[11] = floating_out_27.fpr[11];
        in->floating.fpr[12] = floating_out_27.fpr[12];
        in->floating.fpr[13] = floating_out_27.fpr[13];
        in->floating.fpr[14] = floating_out_27.fpr[14];
        in->floating.fpr[15] = floating_out_27.fpr[15];
        in->floating.fpr[16] = floating_out_27.fpr[16];
        in->floating.fpr[17] = floating_out_27.fpr[17];
        in->floating.fpr[18] = floating_out_27.fpr[18];
        in->floating.fpr[19] = floating_out_27.fpr[19];
        in->floating.condition = floating_out_27.condition;
        return returned_27.v0;
    }
    uint32_t value_14 = (uint32_t)(int32_t)mhx_float32(value_6);
    uint32_t value_15 = value_14;
    uint32_t value_16 = value_15 < 0x00000001u;
    uint32_t value_18 = value_16 & 0xffu;
    int take_branch_25 = value_18 == 0u;
    if (take_branch_25) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        in->floating.fpr[12] = value_14;
        in->floating.fpr[13] = value_6;
        in->floating.condition = value_10;
        return in->base.base.registers.v0;
    }
    const uint32_t arguments_27[4] = { value_9, value_18, value_7, in->base.base.registers.a3 };
    mhx_call_registers returned_27;
    const mhx_floating_registers floating_in_27 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_14, value_6, in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        value_10,
    };
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x088a2fb4u, 0x088a3388u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    (void)memory->read(memory->context, sp + 16u, 4u);
    in->floating.fpr[0] = floating_out_27.fpr[0];
    in->floating.fpr[1] = floating_out_27.fpr[1];
    in->floating.fpr[2] = floating_out_27.fpr[2];
    in->floating.fpr[3] = floating_out_27.fpr[3];
    in->floating.fpr[4] = floating_out_27.fpr[4];
    in->floating.fpr[5] = floating_out_27.fpr[5];
    in->floating.fpr[6] = floating_out_27.fpr[6];
    in->floating.fpr[7] = floating_out_27.fpr[7];
    in->floating.fpr[8] = floating_out_27.fpr[8];
    in->floating.fpr[9] = floating_out_27.fpr[9];
    in->floating.fpr[10] = floating_out_27.fpr[10];
    in->floating.fpr[11] = floating_out_27.fpr[11];
    in->floating.fpr[12] = floating_out_27.fpr[12];
    in->floating.fpr[13] = floating_out_27.fpr[13];
    in->floating.fpr[14] = floating_out_27.fpr[14];
    in->floating.fpr[15] = floating_out_27.fpr[15];
    in->floating.fpr[16] = floating_out_27.fpr[16];
    in->floating.fpr[17] = floating_out_27.fpr[17];
    in->floating.fpr[18] = floating_out_27.fpr[18];
    in->floating.fpr[19] = floating_out_27.fpr[19];
    in->floating.condition = floating_out_27.condition;
    return returned_27.v0;
}

uint32_t mhx_088b9318(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = in->base.base.registers.a0 | 0u;
    uint32_t value_3 = memory->read(memory->context, value_2 + 0x10u, 4u);
    uint32_t value_4 = 0x089f0000u;
    uint32_t value_5 = memory->read(memory->context, value_4 + 0xfffff680u, 4u);
    uint32_t value_6 = mhx_bits32(mhx_float32(value_3) - mhx_float32(value_5));
    uint32_t value_7 = 0x4f000000u;
    uint32_t value_8 = value_7;
    uint32_t value_9 = value_2 | 0u;
    uint32_t value_10 = mhx_float32(value_6) < mhx_float32(value_8);
    memory->write(memory->context, sp + 16u, 4u, in->base.base.ra);
    int take_branch_11 = value_10 == 0u;
    memory->write(memory->context, value_2 + 0x10u, 4u, value_6);
    if (take_branch_11) {
        uint32_t value_19 = mhx_bits32(mhx_float32(value_6) - mhx_float32(value_8));
        uint32_t value_20 = 0x80000000u;
        uint32_t value_21 = (uint32_t)(int32_t)mhx_float32(value_19);
        uint32_t value_22 = value_21;
        uint32_t value_23 = value_22 + value_20;
        uint32_t value_24 = value_23 < 0x00000001u;
        uint32_t value_25 = value_24 & 0xffu;
        int take_branch_25 = value_25 == 0u;
        if (take_branch_25) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            in->floating.fpr[12] = value_21;
            in->floating.fpr[13] = value_6;
            in->floating.condition = value_10;
            return in->base.base.registers.v0;
        }
        const uint32_t arguments_27[4] = { value_9, value_25, value_22, in->base.base.registers.a3 };
        mhx_call_registers returned_27;
        const mhx_floating_registers floating_in_27 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_21, value_6, in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            value_10,
        };
        mhx_floating_return floating_out_27;
        environment->call(memory->context, 0x088bce8cu, 0x088b938cu, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
        (void)memory->read(memory->context, sp + 16u, 4u);
        in->floating.fpr[0] = floating_out_27.fpr[0];
        in->floating.fpr[1] = floating_out_27.fpr[1];
        in->floating.fpr[2] = floating_out_27.fpr[2];
        in->floating.fpr[3] = floating_out_27.fpr[3];
        in->floating.fpr[4] = floating_out_27.fpr[4];
        in->floating.fpr[5] = floating_out_27.fpr[5];
        in->floating.fpr[6] = floating_out_27.fpr[6];
        in->floating.fpr[7] = floating_out_27.fpr[7];
        in->floating.fpr[8] = floating_out_27.fpr[8];
        in->floating.fpr[9] = floating_out_27.fpr[9];
        in->floating.fpr[10] = floating_out_27.fpr[10];
        in->floating.fpr[11] = floating_out_27.fpr[11];
        in->floating.fpr[12] = floating_out_27.fpr[12];
        in->floating.fpr[13] = floating_out_27.fpr[13];
        in->floating.fpr[14] = floating_out_27.fpr[14];
        in->floating.fpr[15] = floating_out_27.fpr[15];
        in->floating.fpr[16] = floating_out_27.fpr[16];
        in->floating.fpr[17] = floating_out_27.fpr[17];
        in->floating.fpr[18] = floating_out_27.fpr[18];
        in->floating.fpr[19] = floating_out_27.fpr[19];
        in->floating.condition = floating_out_27.condition;
        return returned_27.v0;
    }
    uint32_t value_14 = (uint32_t)(int32_t)mhx_float32(value_6);
    uint32_t value_15 = value_14;
    uint32_t value_16 = value_15 < 0x00000001u;
    uint32_t value_18 = value_16 & 0xffu;
    int take_branch_25 = value_18 == 0u;
    if (take_branch_25) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        in->floating.fpr[12] = value_14;
        in->floating.fpr[13] = value_6;
        in->floating.condition = value_10;
        return in->base.base.registers.v0;
    }
    const uint32_t arguments_27[4] = { value_9, value_18, value_7, in->base.base.registers.a3 };
    mhx_call_registers returned_27;
    const mhx_floating_registers floating_in_27 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_14, value_6, in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        value_10,
    };
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x088bce8cu, 0x088b938cu, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    (void)memory->read(memory->context, sp + 16u, 4u);
    in->floating.fpr[0] = floating_out_27.fpr[0];
    in->floating.fpr[1] = floating_out_27.fpr[1];
    in->floating.fpr[2] = floating_out_27.fpr[2];
    in->floating.fpr[3] = floating_out_27.fpr[3];
    in->floating.fpr[4] = floating_out_27.fpr[4];
    in->floating.fpr[5] = floating_out_27.fpr[5];
    in->floating.fpr[6] = floating_out_27.fpr[6];
    in->floating.fpr[7] = floating_out_27.fpr[7];
    in->floating.fpr[8] = floating_out_27.fpr[8];
    in->floating.fpr[9] = floating_out_27.fpr[9];
    in->floating.fpr[10] = floating_out_27.fpr[10];
    in->floating.fpr[11] = floating_out_27.fpr[11];
    in->floating.fpr[12] = floating_out_27.fpr[12];
    in->floating.fpr[13] = floating_out_27.fpr[13];
    in->floating.fpr[14] = floating_out_27.fpr[14];
    in->floating.fpr[15] = floating_out_27.fpr[15];
    in->floating.fpr[16] = floating_out_27.fpr[16];
    in->floating.fpr[17] = floating_out_27.fpr[17];
    in->floating.fpr[18] = floating_out_27.fpr[18];
    in->floating.fpr[19] = floating_out_27.fpr[19];
    in->floating.condition = floating_out_27.condition;
    return returned_27.v0;
}

uint32_t mhx_088c6788(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = in->base.base.registers.a0 | 0u;
    uint32_t value_3 = memory->read(memory->context, value_2 + 0x10u, 4u);
    uint32_t value_4 = 0x089f0000u;
    uint32_t value_5 = memory->read(memory->context, value_4 + 0xfffff680u, 4u);
    uint32_t value_6 = mhx_bits32(mhx_float32(value_3) - mhx_float32(value_5));
    uint32_t value_7 = 0x4f000000u;
    uint32_t value_8 = value_7;
    uint32_t value_9 = value_2 | 0u;
    uint32_t value_10 = mhx_float32(value_6) < mhx_float32(value_8);
    memory->write(memory->context, sp + 16u, 4u, in->base.base.ra);
    int take_branch_11 = value_10 == 0u;
    memory->write(memory->context, value_2 + 0x10u, 4u, value_6);
    if (take_branch_11) {
        uint32_t value_19 = mhx_bits32(mhx_float32(value_6) - mhx_float32(value_8));
        uint32_t value_20 = 0x80000000u;
        uint32_t value_21 = (uint32_t)(int32_t)mhx_float32(value_19);
        uint32_t value_22 = value_21;
        uint32_t value_23 = value_22 + value_20;
        uint32_t value_24 = value_23 < 0x00000001u;
        uint32_t value_25 = value_24 & 0xffu;
        int take_branch_25 = value_25 == 0u;
        if (take_branch_25) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            in->floating.fpr[12] = value_21;
            in->floating.fpr[13] = value_6;
            in->floating.condition = value_10;
            return in->base.base.registers.v0;
        }
        const uint32_t arguments_27[4] = { value_9, value_25, value_22, in->base.base.registers.a3 };
        mhx_call_registers returned_27;
        const mhx_floating_registers floating_in_27 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_21, value_6, in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            value_10,
        };
        mhx_floating_return floating_out_27;
        environment->call(memory->context, 0x088cb528u, 0x088c67fcu, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
        (void)memory->read(memory->context, sp + 16u, 4u);
        in->floating.fpr[0] = floating_out_27.fpr[0];
        in->floating.fpr[1] = floating_out_27.fpr[1];
        in->floating.fpr[2] = floating_out_27.fpr[2];
        in->floating.fpr[3] = floating_out_27.fpr[3];
        in->floating.fpr[4] = floating_out_27.fpr[4];
        in->floating.fpr[5] = floating_out_27.fpr[5];
        in->floating.fpr[6] = floating_out_27.fpr[6];
        in->floating.fpr[7] = floating_out_27.fpr[7];
        in->floating.fpr[8] = floating_out_27.fpr[8];
        in->floating.fpr[9] = floating_out_27.fpr[9];
        in->floating.fpr[10] = floating_out_27.fpr[10];
        in->floating.fpr[11] = floating_out_27.fpr[11];
        in->floating.fpr[12] = floating_out_27.fpr[12];
        in->floating.fpr[13] = floating_out_27.fpr[13];
        in->floating.fpr[14] = floating_out_27.fpr[14];
        in->floating.fpr[15] = floating_out_27.fpr[15];
        in->floating.fpr[16] = floating_out_27.fpr[16];
        in->floating.fpr[17] = floating_out_27.fpr[17];
        in->floating.fpr[18] = floating_out_27.fpr[18];
        in->floating.fpr[19] = floating_out_27.fpr[19];
        in->floating.condition = floating_out_27.condition;
        return returned_27.v0;
    }
    uint32_t value_14 = (uint32_t)(int32_t)mhx_float32(value_6);
    uint32_t value_15 = value_14;
    uint32_t value_16 = value_15 < 0x00000001u;
    uint32_t value_18 = value_16 & 0xffu;
    int take_branch_25 = value_18 == 0u;
    if (take_branch_25) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        in->floating.fpr[12] = value_14;
        in->floating.fpr[13] = value_6;
        in->floating.condition = value_10;
        return in->base.base.registers.v0;
    }
    const uint32_t arguments_27[4] = { value_9, value_18, value_7, in->base.base.registers.a3 };
    mhx_call_registers returned_27;
    const mhx_floating_registers floating_in_27 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_14, value_6, in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        value_10,
    };
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x088cb528u, 0x088c67fcu, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    (void)memory->read(memory->context, sp + 16u, 4u);
    in->floating.fpr[0] = floating_out_27.fpr[0];
    in->floating.fpr[1] = floating_out_27.fpr[1];
    in->floating.fpr[2] = floating_out_27.fpr[2];
    in->floating.fpr[3] = floating_out_27.fpr[3];
    in->floating.fpr[4] = floating_out_27.fpr[4];
    in->floating.fpr[5] = floating_out_27.fpr[5];
    in->floating.fpr[6] = floating_out_27.fpr[6];
    in->floating.fpr[7] = floating_out_27.fpr[7];
    in->floating.fpr[8] = floating_out_27.fpr[8];
    in->floating.fpr[9] = floating_out_27.fpr[9];
    in->floating.fpr[10] = floating_out_27.fpr[10];
    in->floating.fpr[11] = floating_out_27.fpr[11];
    in->floating.fpr[12] = floating_out_27.fpr[12];
    in->floating.fpr[13] = floating_out_27.fpr[13];
    in->floating.fpr[14] = floating_out_27.fpr[14];
    in->floating.fpr[15] = floating_out_27.fpr[15];
    in->floating.fpr[16] = floating_out_27.fpr[16];
    in->floating.fpr[17] = floating_out_27.fpr[17];
    in->floating.fpr[18] = floating_out_27.fpr[18];
    in->floating.fpr[19] = floating_out_27.fpr[19];
    in->floating.condition = floating_out_27.condition;
    return returned_27.v0;
}

uint32_t mhx_0883db2c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[5] = (memory->read(memory->context, gpr[4] + (37u), 1u) & 0xffu);
    gpr[6] = 0u | 0x1u;
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    int take_branch_4 = gpr[5] != gpr[6];
    if (take_branch_4) {
        goto block_24;
    }
    gpr[6] = (memory->read(memory->context, gpr[4] + (1031u), 1u) & 0xffu);
    int take_branch_7 = gpr[6] == 0u;
    gpr[5] = 0u | 0x2u;
    if (take_branch_7) {
        goto block_16;
    }
    memory->write(memory->context, gpr[4] + 0x27u, 1u, gpr[5] & 0xffu);
    gpr[5] = 0x41a00000u;
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[4] + 0x10u, 4u, fpr[12]);
    (void)memory->read(memory->context, sp + 16u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_16: ;
    memory->write(memory->context, gpr[4] + 0x27u, 1u, gpr[5] & 0xffu);
    gpr[5] = 0x43b40000u;
    fpr[12] = gpr[5];
    gpr[5] = 0x089f0000u;
    memory->write(memory->context, gpr[4] + 0x10u, 4u, fpr[12]);
    gpr[4] = gpr[5] + (8928u);
    gpr[31] = 0x0883db8cu;
    gpr[5] = 0u | 0x2u;
    const uint32_t arguments_22[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_22;
    mhx_floating_registers floating_in_22;
    memcpy(floating_in_22.fpr, fpr, sizeof fpr);
    floating_in_22.condition = condition;
    mhx_floating_return floating_out_22;
    environment->call(memory->context, 0x08916494u, 0x0883db8cu, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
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
    block_24: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08846fc8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a20000u;
    uint32_t value_3 = memory->read(memory->context, value_2 + (31232u), 4u);
    uint32_t value_4 = (memory->read(memory->context, value_3 + (851u), 1u) & 0xffu);
    uint32_t value_5 = value_4 - 1u;
    memory->write(memory->context, value_3 + 0x353u, 1u, value_5 & 0xffu);
    uint32_t value_7 = memory->read(memory->context, value_2 + (31232u), 4u);
    uint32_t value_8 = (memory->read(memory->context, value_7 + (805u), 1u) & 0xffu);
    uint32_t value_9 = 0u | 0x1u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_10 = value_8 == value_9;
    if (take_branch_10) {
        memory->write(memory->context, value_7 + 0x325u, 1u, 0u & 0xffu);
        int take_branch_12 = in->base.registers.a0 == 0u;
        if (take_branch_12) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_15 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
        uint32_t value_16 = 0u | 0x3u;
        uint32_t value_17 = value_15 + (8u);
        uint32_t value_18 = ((memory->read(memory->context, value_17 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_19 = memory->read(memory->context, value_17 + (4u), 4u);
        uint32_t target_19 = value_19;
        uint32_t value_21 = in->base.registers.a0 + value_18;
        const uint32_t arguments_19[4] = { value_21, value_16, value_19, value_18 };
        mhx_call_registers returned_19;
        environment->call(memory->context, target_19, 0x0884701cu, sp, arguments_19, &returned_19);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_19.v0;
    }
    int take_branch_12 = in->base.registers.a0 == 0u;
    if (take_branch_12) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_15 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_16 = 0u | 0x3u;
    uint32_t value_17 = value_15 + (8u);
    uint32_t value_18 = ((memory->read(memory->context, value_17 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_19 = memory->read(memory->context, value_17 + (4u), 4u);
    uint32_t target_19 = value_19;
    uint32_t value_21 = in->base.registers.a0 + value_18;
    const uint32_t arguments_19[4] = { value_21, value_16, value_19, value_18 };
    mhx_call_registers returned_19;
    environment->call(memory->context, target_19, 0x0884701cu, sp, arguments_19, &returned_19);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_19.v0;
}

uint32_t mhx_0885f3b4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    fpr[13] = memory->read(memory->context, gpr[4] + 0x10u, 4u);
    gpr[5] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[5] + 0xfffff680u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    gpr[5] = 0x4f000000u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    fpr[12] = gpr[5];
    gpr[16] = gpr[4] | 0u;
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_11 = condition == 0u;
    memory->write(memory->context, gpr[4] + 0x10u, 4u, fpr[13]);
    if (take_branch_11) {
        goto block_19;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000016u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_27;
    block_19: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000016u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_27: ;
    int take_branch_27 = gpr[4] == 0u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_27) {
        goto block_105;
    }
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    gpr[4] = 0x3fa60000u;
    gpr[4] = gpr[4] | 0x6666u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    fpr[12] = gpr[4];
    gpr[5] = 0x08a20000u;
    gpr[4] = 0xbe230000u;
    gpr[4] = gpr[4] | 0xd70au;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    fpr[12] = gpr[4];
    gpr[6] = 0xbd4c0000u;
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    gpr[4] = memory->read(memory->context, gpr[16] + (172u), 4u);
    gpr[5] = memory->read(memory->context, gpr[5] + (31232u), 4u);
    fpr[13] = memory->read(memory->context, gpr[5] + 0x2cu, 4u);
    gpr[5] = gpr[6] | 0xcccdu;
    int take_branch_46 = gpr[4] == 0u;
    fpr[12] = gpr[5];
    if (take_branch_46) {
        goto block_56;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (8u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (168u), 4u);
    int take_branch_50 = gpr[5] != gpr[6];
    if (take_branch_50) {
        fpr[14] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
        goto block_57;
    }
    fpr[14] = memory->read(memory->context, gpr[4] + 0x2cu, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[16] + 0x9cu, 4u, fpr[13]);
    goto block_59;
    block_56: ;
    fpr[14] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    block_57: ;
    fpr[13] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[16] + 0x9cu, 4u, fpr[13]);
    block_59: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = 0u | 0x4000u;
    int take_branch_61 = gpr[4] != gpr[5];
    gpr[4] = 0x42700000u;
    if (take_branch_61) {
        goto block_81;
    }
    gpr[4] = 0xc2700000u;
    fpr[15] = gpr[4];
    gpr[4] = 0xc1200000u;
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[15]);
    int take_branch_68 = condition == 0u;
    fpr[14] = gpr[4];
    if (take_branch_68) {
        goto block_72;
    }
    memory->write(memory->context, gpr[16] + 0x9cu, 4u, fpr[15]);
    fpr[13] = fpr[15];
    block_72: ;
    condition = mhx_float32(fpr[13]) <= mhx_float32(fpr[14]);
    int take_branch_74 = condition != 0u;
    if (take_branch_74) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[12]));
        goto block_79;
    }
    memory->write(memory->context, gpr[16] + 0x9cu, 4u, fpr[14]);
    fpr[13] = fpr[14];
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[12]));
    block_79: ;
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    goto block_97;
    block_81: ;
    fpr[15] = gpr[4];
    gpr[4] = 0x41200000u;
    condition = mhx_float32(fpr[13]) <= mhx_float32(fpr[15]);
    int take_branch_85 = condition != 0u;
    fpr[14] = gpr[4];
    if (take_branch_85) {
        goto block_89;
    }
    memory->write(memory->context, gpr[16] + 0x9cu, 4u, fpr[15]);
    fpr[13] = fpr[15];
    block_89: ;
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[14]);
    int take_branch_91 = condition == 0u;
    if (take_branch_91) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[12]));
        goto block_96;
    }
    memory->write(memory->context, gpr[16] + 0x9cu, 4u, fpr[14]);
    fpr[13] = fpr[14];
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[12]));
    block_96: ;
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    block_97: ;
    memory->write(memory->context, gpr[16] + 0xacu, 4u, 0u);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0885f548u;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_99[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_99;
    mhx_floating_registers floating_in_99;
    memcpy(floating_in_99.fpr, fpr, sizeof fpr);
    floating_in_99.condition = condition;
    mhx_floating_return floating_out_99;
    environment->call(memory->context, 0x0880786cu, 0x0885f548u, sp, arguments_99, &floating_in_99, &returned_99, &floating_out_99);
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
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0885f558u;
    gpr[5] = gpr[5] + (27u);
    const uint32_t arguments_103[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_103;
    mhx_floating_registers floating_in_103;
    memcpy(floating_in_103.fpr, fpr, sizeof fpr);
    floating_in_103.condition = condition;
    mhx_floating_return floating_out_103;
    environment->call(memory->context, 0x08804544u, 0x0885f558u, sp, arguments_103, &floating_in_103, &returned_103, &floating_out_103);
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
    block_105: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08930764(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (107u), 1u) & 0xffu);
    uint32_t value_5 = value_4 & 0xfu;
    uint32_t value_6 = ((value_4 ^ 0x80000000u) >> 4u) - (0x80000000u >> 4u);
    uint32_t value_7 = value_6 & 0xfu;
    uint32_t value_8 = 0x089c0000u;
    uint32_t value_9 = value_7 << 2u;
    memory->write(memory->context, value_3 + 0x78u, 1u, value_5 & 0xffu);
    uint32_t value_11 = value_8 - 22040u;
    uint32_t value_12 = (memory->read(memory->context, value_3 + (120u), 1u) & 0xffu);
    uint32_t value_13 = value_9 + value_11;
    uint32_t value_14 = value_12 + value_12;
    uint32_t value_15 = memory->read(memory->context, value_13 + (0u), 4u);
    uint32_t value_16 = value_12 + value_14;
    uint32_t value_17 = value_16 << 2u;
    uint32_t value_18 = value_15 + value_17;
    uint32_t value_19 = (memory->read(memory->context, value_18 + (8u), 1u) & 0xffu);
    uint32_t value_20 = value_19 + value_19;
    uint32_t value_21 = 0x08a20000u;
    uint32_t value_22 = value_19 + value_20;
    uint32_t value_23 = value_22 << 2u;
    uint32_t value_24 = memory->read(memory->context, value_21 + (31232u), 4u);
    uint32_t value_25 = value_15 + value_23;
    uint32_t value_26 = (memory->read(memory->context, value_24 + (105u), 1u) & 0xffu);
    uint32_t value_27 = 0u | 0x1u;
    memory->write(memory->context, sp + 48u, 4u, in->base.base.ra);
    int take_branch_28 = value_26 != value_27;
    if (take_branch_28) {
        uint32_t value_30 = memory->read(memory->context, value_25 + 0x0u, 4u);
        uint32_t value_39 = memory->read(memory->context, value_18 + 0x0u, 4u);
        uint32_t value_40 = memory->read(memory->context, value_25 + 0x4u, 4u);
        uint32_t value_41 = memory->read(memory->context, value_18 + 0x4u, 4u);
        uint32_t value_42 = mhx_bits32(mhx_float32(value_30) - mhx_float32(value_39));
        uint32_t value_43 = mhx_bits32(mhx_float32(value_40) - mhx_float32(value_41));
        uint32_t value_44 = 0x3f000000u;
        uint32_t value_45 = mhx_bits32(mhx_float32(value_42) * mhx_float32(value_42));
        uint32_t value_46 = mhx_bits32(mhx_float32(value_43) * mhx_float32(value_43));
        uint32_t value_47 = value_44;
        uint32_t value_48 = mhx_bits32(mhx_float32(value_42) * mhx_float32(value_47));
        uint32_t value_49 = mhx_bits32(mhx_float32(value_45) + mhx_float32(value_46));
        uint32_t value_50 = mhx_bits32(mhx_float32(value_43) * mhx_float32(value_47));
        uint32_t value_51 = memory->read(memory->context, value_3 + 0x30u, 4u);
        uint32_t value_52 = mhx_bits32(sqrtf(mhx_float32(value_49)));
        uint32_t value_53 = mhx_bits32(mhx_float32(value_48) / mhx_float32(value_52));
        uint32_t value_54 = memory->read(memory->context, value_3 + 0x2cu, 4u);
        uint32_t value_55 = ((memory->read(memory->context, value_3 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        memory->write(memory->context, sp + 0x20u, 4u, value_54);
        uint32_t value_57 = value_55 | 0x1u;
        uint32_t value_58 = memory->read(memory->context, value_3 + 0x34u, 4u);
        memory->write(memory->context, value_3 + 0x324u, 2u, value_57 & 0xffffu);
        uint32_t value_60 = ((memory->read(memory->context, value_3 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        memory->write(memory->context, sp + 0x28u, 4u, value_58);
        uint32_t value_62 = value_60 | 0x4u;
        memory->write(memory->context, value_3 + 0x324u, 2u, value_62 & 0xffffu);
        uint32_t value_64 = 0xc1200000u;
        uint32_t value_65 = 0x41200000u;
        uint32_t value_66 = 0x41a00000u;
        uint32_t value_67 = value_3 + (804u);
        uint32_t value_68 = sp + (32u);
        uint32_t value_69 = mhx_bits32(sqrtf(mhx_float32(value_49)));
        uint32_t value_70 = mhx_bits32(mhx_float32(value_50) / mhx_float32(value_69));
        uint32_t value_71 = value_3 | 0u;
        memory->write(memory->context, value_3 + 0x44u, 4u, value_53);
        uint32_t value_73 = value_64;
        uint32_t value_74 = mhx_bits32(mhx_float32(value_51) + mhx_float32(value_73));
        memory->write(memory->context, sp + 0x24u, 4u, value_74);
        uint32_t value_76 = value_66;
        uint32_t value_77 = value_65;
        memory->write(memory->context, value_3 + 0x48u, 4u, value_70);
        uint32_t value_80 = value_77;
        const uint32_t arguments_78[4] = { value_71, value_67, value_68, value_64 };
        mhx_call_registers returned_78;
        const mhx_floating_registers floating_in_78 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_76, value_77, value_80, value_74,
                value_58, value_46, value_47, value_51,
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_78;
        environment->call(memory->context, 0x0880b30cu, 0x089308a4u, sp, arguments_78, &floating_in_78, &returned_78, &floating_out_78);
        uint32_t value_82 = value_3 | 0u;
        const uint32_t arguments_80[4] = { value_82, returned_78.a1, returned_78.a2, returned_78.a3 };
        mhx_call_registers returned_80;
        const mhx_floating_registers floating_in_80 = {
            {
                floating_out_78.fpr[0], floating_out_78.fpr[1], floating_out_78.fpr[2], floating_out_78.fpr[3],
                floating_out_78.fpr[4], floating_out_78.fpr[5], floating_out_78.fpr[6], floating_out_78.fpr[7],
                floating_out_78.fpr[8], floating_out_78.fpr[9], floating_out_78.fpr[10], floating_out_78.fpr[11],
                floating_out_78.fpr[12], floating_out_78.fpr[13], floating_out_78.fpr[14], floating_out_78.fpr[15],
                floating_out_78.fpr[16], floating_out_78.fpr[17], floating_out_78.fpr[18], floating_out_78.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_78.condition,
        };
        mhx_floating_return floating_out_80;
        environment->call(memory->context, 0x08806918u, 0x089308acu, sp, arguments_80, &floating_in_80, &returned_80, &floating_out_80);
        uint32_t value_83 = 0u | 0x1u;
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_83 & 0xffu);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_83 & 0xffu);
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        in->floating.fpr[0] = floating_out_80.fpr[0];
        in->floating.fpr[1] = floating_out_80.fpr[1];
        in->floating.fpr[2] = floating_out_80.fpr[2];
        in->floating.fpr[3] = floating_out_80.fpr[3];
        in->floating.fpr[4] = floating_out_80.fpr[4];
        in->floating.fpr[5] = floating_out_80.fpr[5];
        in->floating.fpr[6] = floating_out_80.fpr[6];
        in->floating.fpr[7] = floating_out_80.fpr[7];
        in->floating.fpr[8] = floating_out_80.fpr[8];
        in->floating.fpr[9] = floating_out_80.fpr[9];
        in->floating.fpr[10] = floating_out_80.fpr[10];
        in->floating.fpr[11] = floating_out_80.fpr[11];
        in->floating.fpr[12] = floating_out_80.fpr[12];
        in->floating.fpr[13] = floating_out_80.fpr[13];
        in->floating.fpr[14] = floating_out_80.fpr[14];
        in->floating.fpr[15] = floating_out_80.fpr[15];
        in->floating.fpr[16] = floating_out_80.fpr[16];
        in->floating.fpr[17] = floating_out_80.fpr[17];
        in->floating.fpr[18] = floating_out_80.fpr[18];
        in->floating.fpr[19] = floating_out_80.fpr[19];
        in->floating.condition = floating_out_80.condition;
        return returned_80.v0;
    }
    uint32_t value_31 = memory->read(memory->context, value_13 + (8u), 4u);
    uint32_t value_32 = value_31 + value_17;
    uint32_t value_33 = (memory->read(memory->context, value_32 + (8u), 1u) & 0xffu);
    uint32_t value_34 = value_33 + value_33;
    uint32_t value_35 = value_33 + value_34;
    uint32_t value_36 = value_35 << 2u;
    uint32_t value_37 = value_31 + value_36;
    uint32_t value_38 = memory->read(memory->context, value_37 + 0x0u, 4u);
    uint32_t value_39 = memory->read(memory->context, value_32 + 0x0u, 4u);
    uint32_t value_40 = memory->read(memory->context, value_37 + 0x4u, 4u);
    uint32_t value_41 = memory->read(memory->context, value_32 + 0x4u, 4u);
    uint32_t value_42 = mhx_bits32(mhx_float32(value_38) - mhx_float32(value_39));
    uint32_t value_43 = mhx_bits32(mhx_float32(value_40) - mhx_float32(value_41));
    uint32_t value_44 = 0x3f000000u;
    uint32_t value_45 = mhx_bits32(mhx_float32(value_42) * mhx_float32(value_42));
    uint32_t value_46 = mhx_bits32(mhx_float32(value_43) * mhx_float32(value_43));
    uint32_t value_47 = value_44;
    uint32_t value_48 = mhx_bits32(mhx_float32(value_42) * mhx_float32(value_47));
    uint32_t value_49 = mhx_bits32(mhx_float32(value_45) + mhx_float32(value_46));
    uint32_t value_50 = mhx_bits32(mhx_float32(value_43) * mhx_float32(value_47));
    uint32_t value_51 = memory->read(memory->context, value_3 + 0x30u, 4u);
    uint32_t value_52 = mhx_bits32(sqrtf(mhx_float32(value_49)));
    uint32_t value_53 = mhx_bits32(mhx_float32(value_48) / mhx_float32(value_52));
    uint32_t value_54 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_55 = ((memory->read(memory->context, value_3 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 0x20u, 4u, value_54);
    uint32_t value_57 = value_55 | 0x1u;
    uint32_t value_58 = memory->read(memory->context, value_3 + 0x34u, 4u);
    memory->write(memory->context, value_3 + 0x324u, 2u, value_57 & 0xffffu);
    uint32_t value_60 = ((memory->read(memory->context, value_3 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 0x28u, 4u, value_58);
    uint32_t value_62 = value_60 | 0x4u;
    memory->write(memory->context, value_3 + 0x324u, 2u, value_62 & 0xffffu);
    uint32_t value_64 = 0xc1200000u;
    uint32_t value_65 = 0x41200000u;
    uint32_t value_66 = 0x41a00000u;
    uint32_t value_67 = value_3 + (804u);
    uint32_t value_68 = sp + (32u);
    uint32_t value_69 = mhx_bits32(sqrtf(mhx_float32(value_49)));
    uint32_t value_70 = mhx_bits32(mhx_float32(value_50) / mhx_float32(value_69));
    uint32_t value_71 = value_3 | 0u;
    memory->write(memory->context, value_3 + 0x44u, 4u, value_53);
    uint32_t value_73 = value_64;
    uint32_t value_74 = mhx_bits32(mhx_float32(value_51) + mhx_float32(value_73));
    memory->write(memory->context, sp + 0x24u, 4u, value_74);
    uint32_t value_76 = value_66;
    uint32_t value_77 = value_65;
    memory->write(memory->context, value_3 + 0x48u, 4u, value_70);
    uint32_t value_80 = value_77;
    const uint32_t arguments_78[4] = { value_71, value_67, value_68, value_64 };
    mhx_call_registers returned_78;
    const mhx_floating_registers floating_in_78 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_76, value_77, value_80, value_74,
            value_58, value_46, value_47, value_51,
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_78;
    environment->call(memory->context, 0x0880b30cu, 0x089308a4u, sp, arguments_78, &floating_in_78, &returned_78, &floating_out_78);
    uint32_t value_82 = value_3 | 0u;
    const uint32_t arguments_80[4] = { value_82, returned_78.a1, returned_78.a2, returned_78.a3 };
    mhx_call_registers returned_80;
    const mhx_floating_registers floating_in_80 = {
        {
            floating_out_78.fpr[0], floating_out_78.fpr[1], floating_out_78.fpr[2], floating_out_78.fpr[3],
            floating_out_78.fpr[4], floating_out_78.fpr[5], floating_out_78.fpr[6], floating_out_78.fpr[7],
            floating_out_78.fpr[8], floating_out_78.fpr[9], floating_out_78.fpr[10], floating_out_78.fpr[11],
            floating_out_78.fpr[12], floating_out_78.fpr[13], floating_out_78.fpr[14], floating_out_78.fpr[15],
            floating_out_78.fpr[16], floating_out_78.fpr[17], floating_out_78.fpr[18], floating_out_78.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_78.condition,
    };
    mhx_floating_return floating_out_80;
    environment->call(memory->context, 0x08806918u, 0x089308acu, sp, arguments_80, &floating_in_80, &returned_80, &floating_out_80);
    uint32_t value_83 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_83 & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_83 & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    in->floating.fpr[0] = floating_out_80.fpr[0];
    in->floating.fpr[1] = floating_out_80.fpr[1];
    in->floating.fpr[2] = floating_out_80.fpr[2];
    in->floating.fpr[3] = floating_out_80.fpr[3];
    in->floating.fpr[4] = floating_out_80.fpr[4];
    in->floating.fpr[5] = floating_out_80.fpr[5];
    in->floating.fpr[6] = floating_out_80.fpr[6];
    in->floating.fpr[7] = floating_out_80.fpr[7];
    in->floating.fpr[8] = floating_out_80.fpr[8];
    in->floating.fpr[9] = floating_out_80.fpr[9];
    in->floating.fpr[10] = floating_out_80.fpr[10];
    in->floating.fpr[11] = floating_out_80.fpr[11];
    in->floating.fpr[12] = floating_out_80.fpr[12];
    in->floating.fpr[13] = floating_out_80.fpr[13];
    in->floating.fpr[14] = floating_out_80.fpr[14];
    in->floating.fpr[15] = floating_out_80.fpr[15];
    in->floating.fpr[16] = floating_out_80.fpr[16];
    in->floating.fpr[17] = floating_out_80.fpr[17];
    in->floating.fpr[18] = floating_out_80.fpr[18];
    in->floating.fpr[19] = floating_out_80.fpr[19];
    in->floating.condition = floating_out_80.condition;
    return returned_80.v0;
}

uint32_t mhx_08934a28(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x08934a3cu;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_3[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_3;
    mhx_floating_registers floating_in_3;
    memcpy(floating_in_3.fpr, fpr, sizeof fpr);
    floating_in_3.condition = condition;
    mhx_floating_return floating_out_3;
    environment->call(memory->context, 0x088040d8u, 0x08934a3cu, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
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
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_10 = condition == 0u;
    if (take_branch_10) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
        goto block_15;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    goto block_19;
    block_15: ;
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    block_19: ;
    int take_branch_19 = gpr[4] == 0u;
    gpr[4] = 0xc4040000u;
    if (take_branch_19) {
        goto block_68;
    }
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[5] = (memory->read(memory->context, gpr[16] + (112u), 2u) & 0xffffu);
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[6] = (memory->read(memory->context, gpr[16] + (96u), 2u) & 0xffffu);
    gpr[5] = gpr[5] << 16u;
    gpr[5] = ((gpr[5] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    fpr[14] = gpr[6];
    fpr[15] = gpr[5];
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    fpr[13] = mhx_bits32((float)mhx_signed_word(fpr[14]));
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[15]));
    fpr[16] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[5] = (memory->read(memory->context, gpr[16] + (114u), 2u) & 0xffffu);
    gpr[6] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[16]));
    gpr[5] = gpr[5] << 16u;
    gpr[5] = ((gpr[5] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    fpr[15] = gpr[6];
    fpr[14] = gpr[5];
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    fpr[14] = mhx_bits32((float)mhx_signed_word(fpr[14]));
    fpr[15] = mhx_bits32((float)mhx_signed_word(fpr[15]));
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    memory->write(memory->context, gpr[16] + 0x60u, 2u, gpr[5] & 0xffffu);
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[14]) * mhx_float32(fpr[13]));
    gpr[5] = (memory->read(memory->context, gpr[16] + (116u), 2u) & 0xffffu);
    gpr[6] = (memory->read(memory->context, gpr[16] + (100u), 2u) & 0xffffu);
    gpr[5] = gpr[5] << 16u;
    gpr[5] = ((gpr[5] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[13]));
    fpr[12] = gpr[5];
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    fpr[14] = gpr[6];
    fpr[14] = mhx_bits32((float)mhx_signed_word(fpr[14]));
    gpr[5] = fpr[13];
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[5] & 0xffffu);
    fpr[15] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[15]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[12]));
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    memory->write(memory->context, gpr[16] + 0x64u, 2u, gpr[4] & 0xffffu);
    gpr[4] = 0xc4040000u;
    block_68: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    gpr[4] = gpr[4] | 0x8000u;
    fpr[13] = gpr[4];
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[13]);
    int take_branch_73 = condition == 0u;
    gpr[5] = 0x41700000u;
    if (take_branch_73) {
        goto block_77;
    }
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_77: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08934b68u;
    fpr[12] = gpr[5];
    const uint32_t arguments_78[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_78;
    mhx_floating_registers floating_in_78;
    memcpy(floating_in_78.fpr, fpr, sizeof fpr);
    floating_in_78.condition = condition;
    mhx_floating_return floating_out_78;
    environment->call(memory->context, 0x088041e8u, 0x08934b68u, sp, arguments_78, &floating_in_78, &returned_78, &floating_out_78);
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
    int take_branch_80 = gpr[2] == 0u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_80) {
        goto block_84;
    }
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, 0u & 0xffu);
    goto block_85;
    block_84: ;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[4] & 0xffu);
    block_85: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088640d0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x088640e4u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_3[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_3;
    mhx_floating_registers floating_in_3;
    memcpy(floating_in_3.fpr, fpr, sizeof fpr);
    floating_in_3.condition = condition;
    mhx_floating_return floating_out_3;
    environment->call(memory->context, 0x0880e1d0u, 0x088640e4u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & 0x2u;
    int take_branch_7 = gpr[4] == 0u;
    gpr[4] = 0u | 0x2u;
    if (take_branch_7) {
        goto block_23;
    }
    fpr[13] = memory->read(memory->context, gpr[16] + 0x14u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[14] = gpr[4];
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[14]);
    int take_branch_16 = condition == 0u;
    gpr[4] = 0x089f0000u;
    if (take_branch_16) {
        goto block_40;
    }
    fpr[14] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[6] = fpr[14];
    gpr[6] = gpr[6] < 0x00000010u;
    gpr[6] = gpr[6] & 0xffu;
    goto block_47;
    block_23: ;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    gpr[4] = 0u | 0x1eu;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0xe4u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x12u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x08864150u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    mhx_floating_registers floating_in_30;
    memcpy(floating_in_30.fpr, fpr, sizeof fpr);
    floating_in_30.condition = condition;
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x0880701cu, 0x08864150u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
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
    memory->write(memory->context, gpr[16] + 0xe4u, 1u, 0u & 0xffu);
    gpr[4] = gpr[4] | 0x4u;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_40: ;
    fpr[14] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[14]));
    gpr[6] = 0x80000000u;
    fpr[14] = (uint32_t)(int32_t)mhx_float32(fpr[14]);
    gpr[7] = fpr[14];
    gpr[6] = gpr[7] + gpr[6];
    gpr[6] = gpr[6] < 0x00000010u;
    gpr[6] = gpr[6] & 0xffu;
    block_47: ;
    int take_branch_47 = gpr[6] == 0u;
    if (take_branch_47) {
        memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[5] & 0xffffu);
        goto block_78;
    }
    fpr[14] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[7] = 0x47000000u;
    gpr[6] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    fpr[15] = gpr[7];
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) * mhx_float32(fpr[15]));
    gpr[7] = 0u | 0xc000u;
    fpr[16] = gpr[6];
    gpr[6] = 0x3d800000u;
    fpr[17] = gpr[6];
    fpr[15] = mhx_bits32((float)mhx_signed_word(fpr[16]));
    int take_branch_59 = gpr[5] != gpr[7];
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) * mhx_float32(fpr[17]));
    if (take_branch_59) {
        goto block_68;
    }
    fpr[14] = mhx_bits32(mhx_float32(fpr[15]) - mhx_float32(fpr[14]));
    fpr[14] = (uint32_t)(int32_t)mhx_float32(fpr[14]);
    gpr[5] = fpr[14];
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[5] & 0xffffu);
    fpr[16] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[16]));
    goto block_74;
    block_68: ;
    fpr[14] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[14]));
    fpr[14] = (uint32_t)(int32_t)mhx_float32(fpr[14]);
    gpr[5] = fpr[14];
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[5] & 0xffffu);
    fpr[16] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[16]));
    block_74: ;
    memory->write(memory->context, gpr[16] + 0x14u, 4u, fpr[13]);
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    goto block_83;
    block_78: ;
    fpr[13] = 0u;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x14u, 4u, fpr[13]);
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    block_83: ;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08874354(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[5] = (memory->read(memory->context, gpr[4] + (38u), 1u) & 0xffu);
    gpr[6] = 0x4f000000u;
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    fpr[20] = gpr[6];
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, sp + 24u, 4u, gpr[17]);
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    int take_branch_9 = gpr[5] != 0u;
    gpr[17] = 0x089f0000u;
    if (take_branch_9) {
        goto block_20;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x1u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x08874394u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    mhx_floating_registers floating_in_14;
    memcpy(floating_in_14.fpr, fpr, sizeof fpr);
    floating_in_14.condition = condition;
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x0880701cu, 0x08874394u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, 0u & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    block_20: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    int take_branch_21 = gpr[4] == 0u;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    if (take_branch_21) {
        goto block_52;
    }
    gpr[5] = gpr[4] | 0u;
    fpr[13] = memory->read(memory->context, gpr[17] + 0xfffff680u, 4u);
    fpr[14] = gpr[5];
    gpr[6] = 0x44000000u;
    fpr[14] = mhx_bits32((float)mhx_signed_word(fpr[14]));
    gpr[4] = 0u | 0x8000u;
    fpr[15] = gpr[6];
    gpr[5] = (gpr[5] ^ 0x80000000u) < (gpr[4] ^ 0x80000000u);
    int take_branch_31 = gpr[5] == 0u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[15]));
    if (take_branch_31) {
        goto block_43;
    }
    fpr[13] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[13]));
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[5] = fpr[13];
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[5] & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    gpr[4] = (gpr[5] ^ 0x80000000u) < (gpr[4] ^ 0x80000000u);
    int take_branch_39 = gpr[4] != 0u;
    if (take_branch_39) {
        fpr[13] = memory->read(memory->context, gpr[17] + 0xfffff680u, 4u);
        goto block_53;
    }
    memory->write(memory->context, gpr[16] + 0x62u, 2u, 0u & 0xffffu);
    goto block_52;
    block_43: ;
    fpr[13] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[13]));
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[5] = fpr[13];
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[5] & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    gpr[4] = (gpr[5] ^ 0x80000000u) < (gpr[4] ^ 0x80000000u);
    int take_branch_49 = gpr[4] == 0u;
    if (take_branch_49) {
        fpr[13] = memory->read(memory->context, gpr[17] + 0xfffff680u, 4u);
        goto block_53;
    }
    memory->write(memory->context, gpr[16] + 0x62u, 2u, 0u & 0xffffu);
    block_52: ;
    fpr[13] = memory->read(memory->context, gpr[17] + 0xfffff680u, 4u);
    block_53: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_56 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    if (take_branch_56) {
        goto block_63;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_70;
    block_63: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_70: ;
    int take_branch_70 = gpr[4] == 0u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_70) {
        goto block_79;
    }
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x2u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x0887448cu;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_76[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_76;
    mhx_floating_registers floating_in_76;
    memcpy(floating_in_76.fpr, fpr, sizeof fpr);
    floating_in_76.condition = condition;
    mhx_floating_return floating_out_76;
    environment->call(memory->context, 0x0880701cu, 0x0887448cu, sp, arguments_76, &floating_in_76, &returned_76, &floating_out_76);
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
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    block_79: ;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_089396ac(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[5] = (memory->read(memory->context, gpr[4] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    int take_branch_3 = (gpr[5] ^ 0x80000000u) <= 0x80000000u;
    gpr[6] = (gpr[5] ^ 0x80000000u) < 0x80000002u;
    if (take_branch_3) {
        goto block_81;
    }
    int take_branch_5 = gpr[6] != 0u;
    gpr[5] = (gpr[5] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_5) {
        goto block_11;
    }
    int take_branch_7 = gpr[5] != 0u;
    if (take_branch_7) {
        fpr[13] = memory->read(memory->context, gpr[4] + 0x10u, 4u);
        goto block_48;
    }
    goto block_81;
    block_11: ;
    fpr[13] = memory->read(memory->context, gpr[4] + 0x10u, 4u);
    gpr[5] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[5] + 0xfffff680u, 4u);
    gpr[5] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    fpr[12] = gpr[5];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_19 = condition == 0u;
    memory->write(memory->context, gpr[4] + 0x10u, 4u, fpr[13]);
    if (take_branch_19) {
        goto block_27;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[5] = fpr[12];
    gpr[5] = gpr[5] < 0x0000000cu;
    gpr[5] = gpr[5] ^ 0x1u;
    gpr[5] = gpr[5] & 0xffu;
    goto block_35;
    block_27: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[5] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[6] = fpr[12];
    gpr[5] = gpr[6] + gpr[5];
    gpr[5] = gpr[5] < 0x0000000cu;
    gpr[5] = gpr[5] ^ 0x1u;
    gpr[5] = gpr[5] & 0xffu;
    block_35: ;
    int take_branch_35 = gpr[5] == 0u;
    gpr[5] = gpr[4] | 0u;
    if (take_branch_35) {
        goto block_40;
    }
    fpr[12] = 0u;
    memory->write(memory->context, gpr[4] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[4] + 0x10u, 4u, fpr[12]);
    block_40: ;
    gpr[4] = 0x40000000u;
    fpr[12] = gpr[4];
    gpr[4] = gpr[5] | 0u;
    gpr[31] = 0x08939760u;
    memory->write(memory->context, gpr[5] + 0x48u, 4u, fpr[12]);
    const uint32_t arguments_43[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_43;
    mhx_floating_registers floating_in_43;
    memcpy(floating_in_43.fpr, fpr, sizeof fpr);
    floating_in_43.condition = condition;
    mhx_floating_return floating_out_43;
    environment->call(memory->context, 0x08804020u, 0x08939760u, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_48: ;
    gpr[5] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[5] + 0xfffff680u, 4u);
    gpr[5] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    fpr[12] = gpr[5];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_55 = condition == 0u;
    memory->write(memory->context, gpr[4] + 0x10u, 4u, fpr[13]);
    if (take_branch_55) {
        goto block_63;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[5] = fpr[12];
    gpr[5] = gpr[5] < 0x0000000cu;
    gpr[5] = gpr[5] ^ 0x1u;
    gpr[5] = gpr[5] & 0xffu;
    goto block_71;
    block_63: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[5] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[6] = fpr[12];
    gpr[5] = gpr[6] + gpr[5];
    gpr[5] = gpr[5] < 0x0000000cu;
    gpr[5] = gpr[5] ^ 0x1u;
    gpr[5] = gpr[5] & 0xffu;
    block_71: ;
    int take_branch_71 = gpr[5] == 0u;
    gpr[5] = gpr[4] | 0u;
    if (take_branch_71) {
        goto block_76;
    }
    fpr[12] = 0u;
    memory->write(memory->context, gpr[4] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[4] + 0x10u, 4u, fpr[12]);
    block_76: ;
    gpr[4] = 0xc0000000u;
    fpr[12] = gpr[4];
    gpr[4] = gpr[5] | 0u;
    gpr[31] = 0x089397f0u;
    memory->write(memory->context, gpr[5] + 0x48u, 4u, fpr[12]);
    const uint32_t arguments_79[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_79;
    mhx_floating_registers floating_in_79;
    memcpy(floating_in_79.fpr, fpr, sizeof fpr);
    floating_in_79.condition = condition;
    mhx_floating_return floating_out_79;
    environment->call(memory->context, 0x08804020u, 0x089397f0u, sp, arguments_79, &floating_in_79, &returned_79, &floating_out_79);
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
    block_81: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_089392cc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_5 = gpr[4] == 0u;
    if (take_branch_5) {
        goto block_32;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (124u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_9 = gpr[5] != gpr[6];
    if (take_branch_9) {
        goto block_32;
    }
    gpr[4] = (memory->read(memory->context, gpr[4] + (38u), 1u) & 0xffu);
    gpr[5] = 0u | 0x3u;
    int take_branch_13 = gpr[4] == gpr[5];
    if (take_branch_13) {
        goto block_27;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[31] = 0x08939314u;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_16[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_16;
    mhx_floating_registers floating_in_16;
    memcpy(floating_in_16.fpr, fpr, sizeof fpr);
    floating_in_16.condition = condition;
    mhx_floating_return floating_out_16;
    environment->call(memory->context, 0x08963d88u, 0x08939314u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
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
    fpr[12] = memory->read(memory->context, gpr[16] + 0x44u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[14] = memory->read(memory->context, gpr[2] + 0x30u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[13]));
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[4] + 0x2cu, 4u, fpr[12]);
    goto block_32;
    block_27: ;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_32: ;
    gpr[31] = 0x08939354u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_32[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_32;
    mhx_floating_registers floating_in_32;
    memcpy(floating_in_32.fpr, fpr, sizeof fpr);
    floating_in_32.condition = condition;
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x08804000u, 0x08939354u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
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
    fpr[13] = memory->read(memory->context, gpr[16] + 0x44u, 4u);
    fpr[14] = 0u;
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[14]);
    int take_branch_38 = condition != 0u;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    if (take_branch_38) {
        goto block_50;
    }
    fpr[14] = fpr[12];
    fpr[12] = memory->read(memory->context, gpr[16] + 0x74u, 4u);
    condition = mhx_float32(fpr[14]) < mhx_float32(fpr[12]);
    int take_branch_44 = condition != 0u;
    if (take_branch_44) {
        goto block_59;
    }
    fpr[13] = fpr[13] ^ 0x80000000u;
    memory->write(memory->context, gpr[16] + 0x2cu, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[13]);
    goto block_59;
    block_50: ;
    fpr[14] = fpr[12];
    fpr[12] = memory->read(memory->context, gpr[16] + 0x70u, 4u);
    condition = mhx_float32(fpr[14]) <= mhx_float32(fpr[12]);
    int take_branch_54 = condition == 0u;
    if (take_branch_54) {
        goto block_59;
    }
    fpr[13] = fpr[13] ^ 0x80000000u;
    memory->write(memory->context, gpr[16] + 0x2cu, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[13]);
    block_59: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0893bb84(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[5] = 0x089c0000u;
    gpr[4] = gpr[4] << 3u;
    gpr[5] = gpr[5] - 18712u;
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
    gpr[31] = 0x0893bbe8u;
    gpr[4] = gpr[6] | 0u;
    const uint32_t arguments_23[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_23;
    mhx_floating_registers floating_in_23;
    memcpy(floating_in_23.fpr, fpr, sizeof fpr);
    floating_in_23.condition = condition;
    mhx_floating_return floating_out_23;
    environment->call(memory->context, target_23, 0x0893bbe8u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (106u), 1u) & 0xffu);
    gpr[5] = 0u | 0x1u;
    int take_branch_27 = gpr[4] != gpr[5];
    if (take_branch_27) {
        goto block_57;
    }
    gpr[31] = 0x0893bc00u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_29[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_29;
    mhx_floating_registers floating_in_29;
    memcpy(floating_in_29.fpr, fpr, sizeof fpr);
    floating_in_29.condition = condition;
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x0880b4b4u, 0x0893bc00u, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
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
    fpr[12] = memory->read(memory->context, gpr[16] + 0x33cu, 4u);
    gpr[4] = 0x40a00000u;
    fpr[13] = gpr[4];
    fpr[14] = memory->read(memory->context, gpr[16] + 0x360u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    gpr[4] = memory->read(memory->context, gpr[16] + (116u), 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[16] + 0x33cu, 4u, fpr[12]);
    int take_branch_39 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0x360u, 4u, fpr[13]);
    if (take_branch_39) {
        goto block_57;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (136u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_43 = gpr[5] != gpr[6];
    if (take_branch_43) {
        goto block_57;
    }
    gpr[5] = (memory->read(memory->context, gpr[4] + (798u), 1u) & 0xffu);
    gpr[6] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x31eu, 1u, gpr[5] & 0xffu);
    gpr[5] = (memory->read(memory->context, gpr[4] + (852u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x374u, 2u, gpr[5] & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[4] + (36u), 1u) & 0xffu);
    int take_branch_51 = gpr[4] != gpr[6];
    if (take_branch_51) {
        goto block_57;
    }
    memory->write(memory->context, gpr[16] + 0x74u, 4u, 0u);
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x31eu, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_57: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0892c20c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[5] = 0x4f000000u;
    fpr[12] = gpr[5];
    gpr[4] = memory->read(memory->context, gpr[16] + (144u), 4u);
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_12 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_12) {
        goto block_18;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[5] = fpr[12];
    gpr[5] = gpr[5] & 0x2u;
    goto block_24;
    block_18: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[5] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[6] = fpr[12];
    gpr[5] = gpr[6] + gpr[5];
    gpr[5] = gpr[5] & 0x2u;
    block_24: ;
    int take_branch_24 = gpr[5] == 0u;
    gpr[5] = 0u | 0x1u;
    if (take_branch_24) {
        goto block_28;
    }
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[5] & 0xffu);
    goto block_29;
    block_28: ;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, 0u & 0xffu);
    block_29: ;
    gpr[5] = gpr[4] & 0x8u;
    int take_branch_30 = gpr[5] == 0u;
    gpr[5] = gpr[4] & 0x4u;
    if (take_branch_30) {
        goto block_35;
    }
    gpr[5] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[5] & 0xffu);
    gpr[5] = gpr[4] & 0x4u;
    block_35: ;
    int take_branch_35 = gpr[5] == 0u;
    gpr[5] = gpr[4] & 0x1u;
    if (take_branch_35) {
        goto block_40;
    }
    gpr[5] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[5] & 0xffu);
    gpr[5] = gpr[4] & 0x1u;
    block_40: ;
    int take_branch_40 = gpr[5] == 0u;
    gpr[4] = gpr[4] & 0x2u;
    if (take_branch_40) {
        goto block_46;
    }
    gpr[31] = 0x0892c2bcu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_42[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_42;
    mhx_floating_registers floating_in_42;
    memcpy(floating_in_42.fpr, fpr, sizeof fpr);
    floating_in_42.condition = condition;
    mhx_floating_return floating_out_42;
    environment->call(memory->context, 0x0892df20u, 0x0892c2bcu, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (144u), 4u);
    gpr[4] = gpr[4] & 0x2u;
    block_46: ;
    int take_branch_46 = gpr[4] == 0u;
    if (take_branch_46) {
        goto block_50;
    }
    gpr[31] = 0x0892c2d4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_48[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_48;
    mhx_floating_registers floating_in_48;
    memcpy(floating_in_48.fpr, fpr, sizeof fpr);
    floating_in_48.condition = condition;
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x0892e030u, 0x0892c2d4u, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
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

uint32_t mhx_0893a824(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    fpr[13] = memory->read(memory->context, gpr[4] + 0x10u, 4u);
    gpr[5] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[5] + 0xfffff680u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    gpr[5] = 0x4f000000u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    fpr[12] = gpr[5];
    gpr[16] = gpr[4] | 0u;
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_11 = condition == 0u;
    memory->write(memory->context, gpr[4] + 0x10u, 4u, fpr[13]);
    if (take_branch_11) {
        goto block_19;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000012u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_27;
    block_19: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000012u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_27: ;
    int take_branch_27 = gpr[4] == 0u;
    gpr[5] = 0x00010000u;
    if (take_branch_27) {
        goto block_34;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0893a8a4u;
    gpr[5] = gpr[5] + (72u);
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    mhx_floating_registers floating_in_30;
    memcpy(floating_in_30.fpr, fpr, sizeof fpr);
    floating_in_30.condition = condition;
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x08804544u, 0x0893a8a4u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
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
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    block_34: ;
    gpr[31] = 0x0893a8b4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_34[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_34;
    mhx_floating_registers floating_in_34;
    memcpy(floating_in_34.fpr, fpr, sizeof fpr);
    floating_in_34.condition = condition;
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x08804020u, 0x0893a8b4u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (32u), 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_41 = condition != 0u;
    if (take_branch_41) {
        goto block_50;
    }
    fpr[13] = 0u;
    memory->write(memory->context, gpr[16] + 0x30u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[13]);
    gpr[4] = 0x43340000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    block_50: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08815214(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = 0x08a20000u;
    memory->write(memory->context, value_4 + 0x90u, 4u, 0u);
    uint32_t value_7 = value_5 + (30784u);
    uint32_t value_8 = (memory->read(memory->context, value_7 + (12u), 1u) & 0xffu);
    uint32_t value_9 = value_8 << 2u;
    uint32_t value_10 = value_4 + value_9;
    uint32_t value_11 = memory->read(memory->context, value_10 + (228u), 4u);
    uint32_t value_12 = value_11 + (64u);
    uint32_t value_13 = ((memory->read(memory->context, value_12 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_14 = memory->read(memory->context, value_12 + (4u), 4u);
    uint32_t value_15 = value_10 + (228u);
    uint32_t value_16 = in->base.registers.a1 & 0xffu;
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t target_17 = value_14;
    uint32_t value_19 = value_15 + value_13;
    const uint32_t arguments_17[4] = { value_19, value_16, value_14, value_13 };
    mhx_call_registers returned_17;
    environment->call(memory->context, target_17, 0x08815260u, sp, arguments_17, &returned_17);
    uint32_t value_20 = returned_17.v0 | 0u;
    int take_branch_20 = value_20 == 0u;
    uint32_t value_22 = value_20 | 0u;
    if (take_branch_20) {
        uint32_t value_34 = memory->read(memory->context, value_7 + (24u), 4u);
        uint32_t value_35 = value_34 | 0x4u;
        memory->write(memory->context, value_7 + 0x18u, 4u, value_35);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_17.v0;
    }
    uint32_t value_24 = value_4 | 0u;
    const uint32_t arguments_22[4] = { value_24, value_22, returned_17.a2, returned_17.a3 };
    mhx_call_registers returned_22;
    environment->call(memory->context, 0x088152b8u, 0x08815274u, sp, arguments_22, &returned_22);
    uint32_t value_25 = (memory->read(memory->context, value_7 + (16u), 1u) & 0xffu);
    uint32_t value_26 = 0u | 0x3u;
    int take_branch_26 = value_25 != value_26;
    uint32_t value_28 = 0u | 0x1u;
    if (take_branch_26) {
        memory->write(memory->context, value_4 + 0x87u, 1u, value_28 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_22.v0;
    }
    uint32_t value_29 = 0u | 0x7u;
    memory->write(memory->context, value_7 + 0x10u, 1u, value_29 & 0xffu);
    uint32_t value_31 = 0u | 0x1u;
    memory->write(memory->context, value_4 + 0x87u, 1u, value_31 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_22.v0;
}

uint32_t mhx_088087ac(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 24u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 28u, 4u, in->base.ra);
    uint32_t value_6 = memory->read(memory->context, value_3 + (124u), 4u);
    const uint32_t arguments_4[4] = { value_6, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08807d4cu, 0x088087c4u, sp, arguments_4, &returned_4);
    uint32_t value_7 = memory->read(memory->context, value_3 + (124u), 4u);
    uint32_t value_8 = (memory->read(memory->context, value_7 + (9u), 1u) & 0xffu);
    uint32_t value_9 = 0u | 0x2u;
    int take_branch_9 = value_8 != value_9;
    uint32_t value_11 = 0u | 0x2u;
    if (take_branch_9) {
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return returned_4.v0;
    }
    memory->write(memory->context, value_3 + 0x9u, 1u, value_11 & 0xffu);
    memory->write(memory->context, value_3 + 0xau, 1u, 0u & 0xffu);
    uint32_t value_14 = 0x089b0000u;
    uint32_t value_15 = memory->read(memory->context, value_14 - 23544u, 4u);
    uint32_t value_16 = value_14 - 23544u;
    uint32_t value_17 = memory->read(memory->context, value_16 + (4u), 4u);
    memory->write(memory->context, sp + 0x10u, 4u, value_15);
    uint32_t value_19 = ((memory->read(memory->context, sp + (18u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    int take_branch_19 = value_19 != 0u;
    memory->write(memory->context, sp + 0x14u, 4u, value_17);
    if (take_branch_19) {
        uint32_t value_27 = memory->read(memory->context, sp + (16u), 4u);
        uint32_t value_28 = memory->read(memory->context, sp + (20u), 4u);
        memory->write(memory->context, value_3 + 0x0u, 4u, value_27);
        memory->write(memory->context, value_3 + 0x4u, 4u, value_28);
        uint32_t value_31 = memory->read(memory->context, value_3 + (124u), 4u);
        uint32_t value_33 = 0u | 0x3u;
        const uint32_t arguments_31[4] = { value_31, value_33, returned_4.a2, returned_4.a3 };
        mhx_call_registers returned_31;
        environment->call(memory->context, 0x08993ad8u, 0x08808830u, sp, arguments_31, &returned_31);
        memory->write(memory->context, value_3 + 0x7cu, 4u, 0u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return returned_31.v0;
    }
    uint32_t value_22 = ((memory->read(memory->context, sp + (16u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_23 = memory->read(memory->context, sp + (20u), 4u);
    uint32_t value_24 = value_22 | value_23;
    int take_branch_24 = value_24 == 0u;
    if (take_branch_24) {
        uint32_t value_26 = memory->read(memory->context, value_3 + (124u), 4u);
        uint32_t value_33 = 0u | 0x3u;
        const uint32_t arguments_31[4] = { value_26, value_33, returned_4.a2, returned_4.a3 };
        mhx_call_registers returned_31;
        environment->call(memory->context, 0x08993ad8u, 0x08808830u, sp, arguments_31, &returned_31);
        memory->write(memory->context, value_3 + 0x7cu, 4u, 0u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return returned_31.v0;
    }
    uint32_t value_27 = memory->read(memory->context, sp + (16u), 4u);
    uint32_t value_28 = memory->read(memory->context, sp + (20u), 4u);
    memory->write(memory->context, value_3 + 0x0u, 4u, value_27);
    memory->write(memory->context, value_3 + 0x4u, 4u, value_28);
    uint32_t value_31 = memory->read(memory->context, value_3 + (124u), 4u);
    uint32_t value_33 = 0u | 0x3u;
    const uint32_t arguments_31[4] = { value_31, value_33, returned_4.a2, returned_4.a3 };
    mhx_call_registers returned_31;
    environment->call(memory->context, 0x08993ad8u, 0x08808830u, sp, arguments_31, &returned_31);
    memory->write(memory->context, value_3 + 0x7cu, 4u, 0u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return returned_31.v0;
}

uint32_t mhx_088f2018(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (120u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_4 = 0x089b0000u;
    uint32_t value_5 = value_2 & 0x1u;
    uint32_t value_6 = value_4 + (19384u);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    int take_branch_8 = value_5 == 0u;
    uint32_t value_10 = in->base.registers.a0 | 0u;
    if (take_branch_8) {
        uint32_t value_13 = (memory->read(memory->context, value_10 + (37u), 1u) & 0xffu);
        uint32_t value_14 = value_13 << 3u;
        uint32_t value_15 = value_14 + value_6;
        uint32_t value_16 = ((memory->read(memory->context, value_15 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_17 = ((memory->read(memory->context, value_15 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_18 = value_10 + value_16;
        int take_branch_18 = value_17 == 0u;
        uint32_t value_20 = memory->read(memory->context, value_15 + (4u), 4u);
        if (take_branch_18) {
            uint32_t target_28 = value_20;
            uint32_t value_30 = value_18 | 0u;
            const uint32_t arguments_28[4] = { value_30, value_18, value_15, in->base.registers.a3 };
            mhx_call_registers returned_28;
            environment->call(memory->context, target_28, 0x088f2090u, sp, arguments_28, &returned_28);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            return returned_28.v0;
        }
        uint32_t value_21 = value_18 + value_20;
        uint32_t value_22 = memory->read(memory->context, value_21 + (0u), 4u);
        uint32_t value_23 = value_17 << 3u;
        uint32_t value_24 = value_22 + value_23;
        uint32_t value_25 = ((memory->read(memory->context, value_24 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_26 = memory->read(memory->context, value_24 + (4u), 4u);
        uint32_t value_28 = value_18 + value_25;
        uint32_t target_28 = value_26;
        uint32_t value_30 = value_28 | 0u;
        const uint32_t arguments_28[4] = { value_30, value_28, value_25, in->base.registers.a3 };
        mhx_call_registers returned_28;
        environment->call(memory->context, target_28, 0x088f2090u, sp, arguments_28, &returned_28);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_28.v0;
    }
    uint32_t value_12 = value_10 | 0u;
    const uint32_t arguments_10[4] = { value_12, value_5, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08807100u, 0x088f2048u, sp, arguments_10, &returned_10);
    uint32_t value_13 = (memory->read(memory->context, value_10 + (37u), 1u) & 0xffu);
    uint32_t value_14 = value_13 << 3u;
    uint32_t value_15 = value_14 + value_6;
    uint32_t value_16 = ((memory->read(memory->context, value_15 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_17 = ((memory->read(memory->context, value_15 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = value_10 + value_16;
    int take_branch_18 = value_17 == 0u;
    uint32_t value_20 = memory->read(memory->context, value_15 + (4u), 4u);
    if (take_branch_18) {
        uint32_t target_28 = value_20;
        uint32_t value_30 = value_18 | 0u;
        const uint32_t arguments_28[4] = { value_30, value_18, value_15, returned_10.a3 };
        mhx_call_registers returned_28;
        environment->call(memory->context, target_28, 0x088f2090u, sp, arguments_28, &returned_28);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_28.v0;
    }
    uint32_t value_21 = value_18 + value_20;
    uint32_t value_22 = memory->read(memory->context, value_21 + (0u), 4u);
    uint32_t value_23 = value_17 << 3u;
    uint32_t value_24 = value_22 + value_23;
    uint32_t value_25 = ((memory->read(memory->context, value_24 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_26 = memory->read(memory->context, value_24 + (4u), 4u);
    uint32_t value_28 = value_18 + value_25;
    uint32_t target_28 = value_26;
    uint32_t value_30 = value_28 | 0u;
    const uint32_t arguments_28[4] = { value_30, value_28, value_25, returned_10.a3 };
    mhx_call_registers returned_28;
    environment->call(memory->context, target_28, 0x088f2090u, sp, arguments_28, &returned_28);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_28.v0;
}

uint32_t mhx_088de274(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 76u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = 0x45750000u;
    gpr[4] = gpr[4] | 0x5000u;
    fpr[12] = gpr[4];
    gpr[4] = 0xc3340000u;
    fpr[13] = gpr[4];
    gpr[4] = 0x457e0000u;
    memory->write(memory->context, sp + 0x10u, 4u, fpr[12]);
    gpr[4] = gpr[4] | 0x1000u;
    memory->write(memory->context, sp + 0x14u, 4u, fpr[13]);
    fpr[14] = gpr[4];
    memory->write(memory->context, sp + 0x18u, 4u, fpr[14]);
    gpr[4] = 0xc3480000u;
    fpr[14] = gpr[4];
    gpr[4] = 0x45770000u;
    gpr[4] = gpr[4] | 0x8000u;
    memory->write(memory->context, sp + 0x1cu, 4u, fpr[14]);
    fpr[15] = gpr[4];
    memory->write(memory->context, sp + 0x20u, 4u, fpr[15]);
    gpr[4] = 0x457b0000u;
    gpr[4] = gpr[4] | 0xe000u;
    memory->write(memory->context, sp + 0x24u, 4u, fpr[13]);
    fpr[13] = gpr[4];
    gpr[4] = 0u | 0x4u;
    memory->write(memory->context, sp + 0x28u, 4u, fpr[13]);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[14]);
    gpr[4] = 0x08a20000u;
    gpr[5] = memory->read(memory->context, gpr[4] + (31232u), 4u);
    fpr[14] = memory->read(memory->context, gpr[5] + 0x2cu, 4u);
    memory->write(memory->context, sp + 0x48u, 4u, fpr[20]);
    gpr[6] = 0x3f000000u;
    fpr[20] = 0u;
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[14]);
    memory->write(memory->context, sp + 80u, 4u, gpr[17]);
    memory->write(memory->context, sp + 84u, 4u, gpr[31]);
    int take_branch_38 = condition == 0u;
    fpr[17] = gpr[6];
    if (take_branch_38) {
        goto block_107;
    }
    fpr[13] = memory->read(memory->context, sp + 0x18u, 4u);
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[14]);
    int take_branch_43 = condition != 0u;
    if (take_branch_43) {
        goto block_107;
    }
    memory->write(memory->context, gpr[16] + 0x2cu, 4u, fpr[14]);
    fpr[16] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[14] = memory->read(memory->context, sp + 0x20u, 4u);
    condition = mhx_float32(fpr[16]) < mhx_float32(fpr[14]);
    int take_branch_50 = condition != 0u;
    memory->write(memory->context, gpr[16] + 0x34u, 4u, fpr[20]);
    if (take_branch_50) {
        goto block_74;
    }
    fpr[15] = memory->read(memory->context, sp + 0x28u, 4u);
    condition = mhx_float32(fpr[16]) < mhx_float32(fpr[15]);
    int take_branch_55 = condition != 0u;
    if (take_branch_55) {
        fpr[18] = memory->read(memory->context, sp + 0x2cu, 4u);
        goto block_62;
    }
    fpr[14] = memory->read(memory->context, sp + 0x1cu, 4u);
    memory->write(memory->context, gpr[16] + 0x30u, 4u, fpr[14]);
    gpr[4] = memory->read(memory->context, gpr[4] + (31232u), 4u);
    fpr[14] = memory->read(memory->context, gpr[4] + 0x2cu, 4u);
    goto block_86;
    block_62: ;
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) - mhx_float32(fpr[14]));
    fpr[19] = memory->read(memory->context, sp + 0x24u, 4u);
    fpr[18] = mhx_bits32(mhx_float32(fpr[18]) - mhx_float32(fpr[19]));
    fpr[15] = mhx_bits32(mhx_float32(fpr[18]) / mhx_float32(fpr[15]));
    fpr[14] = mhx_bits32(mhx_float32(fpr[16]) - mhx_float32(fpr[14]));
    fpr[14] = mhx_bits32(mhx_float32(fpr[15]) * mhx_float32(fpr[14]));
    fpr[19] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[19]));
    memory->write(memory->context, gpr[16] + 0x30u, 4u, fpr[14]);
    memory->write(memory->context, gpr[16] + 0x30u, 4u, fpr[19]);
    gpr[4] = memory->read(memory->context, gpr[4] + (31232u), 4u);
    fpr[14] = memory->read(memory->context, gpr[4] + 0x2cu, 4u);
    goto block_86;
    block_74: ;
    fpr[15] = memory->read(memory->context, sp + 0x24u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[12]));
    fpr[18] = memory->read(memory->context, sp + 0x14u, 4u);
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) - mhx_float32(fpr[18]));
    fpr[14] = mhx_bits32(mhx_float32(fpr[15]) / mhx_float32(fpr[14]));
    fpr[16] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[16]));
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) * mhx_float32(fpr[16]));
    fpr[18] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[18]));
    memory->write(memory->context, gpr[16] + 0x30u, 4u, fpr[14]);
    memory->write(memory->context, gpr[16] + 0x30u, 4u, fpr[18]);
    gpr[4] = memory->read(memory->context, gpr[4] + (31232u), 4u);
    fpr[14] = memory->read(memory->context, gpr[4] + 0x2cu, 4u);
    block_86: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[17]));
    condition = mhx_float32(fpr[14]) < mhx_float32(fpr[12]);
    int take_branch_90 = condition != 0u;
    gpr[4] = 0u | 0x4000u;
    if (take_branch_90) {
        goto block_101;
    }
    gpr[4] = 0u | 0xc000u;
    gpr[5] = 0xbf000000u;
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[17]);
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[4] & 0xffffu);
    goto block_134;
    block_101: ;
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[17]);
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[17]);
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[4] & 0xffffu);
    goto block_134;
    block_107: ;
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[14]);
    int take_branch_109 = condition != 0u;
    if (take_branch_109) {
        fpr[12] = memory->read(memory->context, sp + 0x18u, 4u);
        goto block_122;
    }
    fpr[13] = memory->read(memory->context, sp + 0x14u, 4u);
    memory->write(memory->context, gpr[16] + 0x2cu, 4u, fpr[12]);
    gpr[4] = 0u | 0x4000u;
    memory->write(memory->context, gpr[16] + 0x30u, 4u, fpr[13]);
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x34u, 4u, fpr[20]);
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[17]);
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[17]);
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[4] & 0xffffu);
    goto block_134;
    block_122: ;
    fpr[13] = memory->read(memory->context, sp + 0x1cu, 4u);
    memory->write(memory->context, gpr[16] + 0x2cu, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x30u, 4u, fpr[13]);
    gpr[4] = 0u | 0xc000u;
    memory->write(memory->context, gpr[16] + 0x34u, 4u, fpr[20]);
    gpr[5] = 0xbf000000u;
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[17]);
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[4] & 0xffffu);
    block_134: ;
    memory->write(memory->context, sp + 0x30u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x34u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x38u, 4u, fpr[20]);
    gpr[4] = sp + (48u);
    gpr[31] = 0x088de4a4u;
    gpr[5] = gpr[16] + (68u);
    const uint32_t arguments_138[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_138;
    mhx_floating_registers floating_in_138;
    memcpy(floating_in_138.fpr, fpr, sizeof fpr);
    floating_in_138.condition = condition;
    mhx_floating_return floating_out_138;
    environment->call(memory->context, 0x08805448u, 0x088de4a4u, sp, arguments_138, &floating_in_138, &returned_138, &floating_out_138);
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
    memory->write(memory->context, gpr[16] + 0x60u, 2u, gpr[2] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[20]);
    gpr[4] = 0x41a00000u;
    memory->write(memory->context, gpr[16] + 0x27u, 1u, 0u & 0xffu);
    fpr[12] = gpr[4];
    gpr[17] = gpr[16] + (44u);
    gpr[5] = 0x00010000u;
    memory->write(memory->context, gpr[16] + 0x18u, 4u, fpr[12]);
    gpr[4] = gpr[16] | 0u;
    gpr[6] = gpr[17] | 0u;
    gpr[31] = 0x088de4d4u;
    gpr[5] = gpr[5] + (81u);
    const uint32_t arguments_150[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_150;
    mhx_floating_registers floating_in_150;
    memcpy(floating_in_150.fpr, fpr, sizeof fpr);
    floating_in_150.condition = condition;
    mhx_floating_return floating_out_150;
    environment->call(memory->context, 0x0880462cu, 0x088de4d4u, sp, arguments_150, &floating_in_150, &returned_150, &floating_out_150);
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
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x9au, 2u, gpr[4] & 0xffffu);
    fpr[12] = memory->read(memory->context, gpr[17] + 0x4u, 4u);
    fpr[13] = memory->read(memory->context, gpr[17] + 0x0u, 4u);
    gpr[4] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[17] + 0x8u, 4u);
    memory->write(memory->context, sp + 0x40u, 4u, gpr[4]);
    fpr[15] = memory->read(memory->context, sp + 0x40u, 4u);
    gpr[4] = fpr[13];
    gpr[6] = 0x41780000u;
    gpr[5] = fpr[14];
    fpr[16] = gpr[6];
    memory->write(memory->context, sp + 0x3cu, 4u, gpr[4]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[16]));
    memory->write(memory->context, sp + 0x44u, 4u, gpr[5]);
    gpr[6] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = sp + (60u);
    gpr[4] = 0u | 0x7u;
    gpr[31] = 0x088de524u;
    memory->write(memory->context, sp + 0x40u, 4u, fpr[12]);
    const uint32_t arguments_170[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_170;
    mhx_floating_registers floating_in_170;
    memcpy(floating_in_170.fpr, fpr, sizeof fpr);
    floating_in_170.condition = condition;
    mhx_floating_return floating_out_170;
    environment->call(memory->context, 0x0894dd34u, 0x088de524u, sp, arguments_170, &floating_in_170, &returned_170, &floating_out_170);
    memcpy(fpr, floating_out_170.fpr, sizeof floating_out_170.fpr);
    condition = floating_out_170.condition;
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
    memory->write(memory->context, gpr[16] + 0xacu, 1u, 0u & 0xffu);
    fpr[20] = memory->read(memory->context, sp + 0x48u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088935b0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[6] = 0x4f000000u;
    memory->write(memory->context, sp + 0x24u, 4u, fpr[22]);
    memory->write(memory->context, sp + 44u, 4u, gpr[17]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    gpr[17] = 0u | 0x118u;
    fpr[22] = gpr[6];
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0xcu;
    memory->write(memory->context, sp + 0x20u, 4u, fpr[20]);
    memory->write(memory->context, sp + 48u, 4u, gpr[31]);
    gpr[31] = 0x088935f8u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    const uint32_t arguments_16[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_16;
    mhx_floating_registers floating_in_16;
    memcpy(floating_in_16.fpr, fpr, sizeof fpr);
    floating_in_16.condition = condition;
    mhx_floating_return floating_out_16;
    environment->call(memory->context, 0x0880e274u, 0x088935f8u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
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
    gpr[31] = 0x08893604u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_19[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_19;
    mhx_floating_registers floating_in_19;
    memcpy(floating_in_19.fpr, fpr, sizeof fpr);
    floating_in_19.condition = condition;
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x08804000u, 0x08893604u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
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
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[22]);
    int take_branch_24 = condition == 0u;
    if (take_branch_24) {
        fpr[13] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[22]));
        goto block_32;
    }
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[13];
    gpr[17] = gpr[17] - gpr[4];
    fpr[20] = gpr[17];
    fpr[20] = mhx_bits32((float)mhx_signed_word(fpr[20]));
    goto block_39;
    block_32: ;
    gpr[4] = 0x80000000u;
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[5] = fpr[13];
    gpr[4] = gpr[5] + gpr[4];
    gpr[17] = gpr[17] - gpr[4];
    fpr[20] = gpr[17];
    fpr[20] = mhx_bits32((float)mhx_signed_word(fpr[20]));
    block_39: ;
    int take_branch_39 = (gpr[17] ^ 0x80000000u) >= 0x80000000u;
    gpr[4] = 0x41200000u;
    if (take_branch_39) {
        goto block_45;
    }
    gpr[4] = 0x4f800000u;
    fpr[13] = gpr[4];
    fpr[20] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[13]));
    gpr[4] = 0x41200000u;
    block_45: ;
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[22]);
    fpr[13] = gpr[4];
    gpr[4] = 0x42c80000u;
    fpr[20] = mhx_bits32(mhx_float32(fpr[20]) * mhx_float32(fpr[13]));
    fpr[14] = gpr[4];
    fpr[20] = mhx_bits32(mhx_float32(fpr[20]) / mhx_float32(fpr[14]));
    int take_branch_51 = condition == 0u;
    if (take_branch_51) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[22]));
        goto block_59;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x000000b5u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_66;
    block_59: ;
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x000000b5u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_66: ;
    int take_branch_66 = gpr[4] == 0u;
    gpr[4] = 0x40000000u;
    if (take_branch_66) {
        goto block_78;
    }
    fpr[14] = 0u;
    fpr[13] = gpr[4];
    gpr[5] = gpr[16] + (708u);
    fpr[12] = fpr[20];
    gpr[4] = gpr[16] | 0u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[20]) * mhx_float32(fpr[13]));
    fpr[15] = fpr[14];
    fpr[16] = fpr[14];
    gpr[31] = 0x088936e8u;
    fpr[17] = fpr[14];
    const uint32_t arguments_76[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_76;
    mhx_floating_registers floating_in_76;
    memcpy(floating_in_76.fpr, fpr, sizeof fpr);
    floating_in_76.condition = condition;
    mhx_floating_return floating_out_76;
    environment->call(memory->context, 0x0880dbfcu, 0x088936e8u, sp, arguments_76, &floating_in_76, &returned_76, &floating_out_76);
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
    block_78: ;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x98u, 4u);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[20]));
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_83 = condition != 0u;
    gpr[4] = gpr[16] + (56u);
    if (take_branch_83) {
        goto block_92;
    }
    fpr[13] = memory->read(memory->context, gpr[16] + 0x9cu, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[20]));
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[13]);
    int take_branch_89 = condition != 0u;
    if (take_branch_89) {
        gpr[4] = memory->read(memory->context, gpr[16] + (128u), 4u);
        goto block_103;
    }
    gpr[4] = gpr[16] + (56u);
    block_92: ;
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
    gpr[4] = memory->read(memory->context, gpr[16] + (128u), 4u);
    block_103: ;
    gpr[5] = 0u | 0x2u;
    gpr[4] = (memory->read(memory->context, gpr[4] + (36u), 1u) & 0xffu);
    int take_branch_105 = gpr[4] != gpr[5];
    gpr[4] = 0u | 0x2u;
    if (take_branch_105) {
        goto block_110;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    block_110: ;
    fpr[20] = memory->read(memory->context, sp + 0x20u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x24u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088a2174(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = memory->read(memory->context, gpr[16] + (168u), 4u);
    gpr[6] = (memory->read(memory->context, gpr[4] + (37u), 1u) & 0xffu);
    gpr[5] = 0u | 0x7u;
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_7 = gpr[6] == gpr[5];
    if (take_branch_7) {
        memory->write(memory->context, gpr[16] + 0x6cu, 1u, 0u & 0xffu);
        goto block_45;
    }
    gpr[5] = (memory->read(memory->context, gpr[4] + (36u), 1u) & 0xffu);
    gpr[6] = 0u | 0x2u;
    int take_branch_11 = gpr[5] == gpr[6];
    if (take_branch_11) {
        memory->write(memory->context, gpr[16] + 0x6cu, 1u, 0u & 0xffu);
        goto block_45;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    int take_branch_14 = (gpr[5] ^ 0x80000000u) > 0x80000000u;
    if (take_branch_14) {
        gpr[4] = (gpr[5] ^ 0x80000000u) < 0x80000002u;
        goto block_51;
    }
    int take_branch_16 = (gpr[5] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_16) {
        goto block_100;
    }
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, 0u & 0xffu);
    gpr[4] = gpr[4] + (44u);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (168u), 4u);
    gpr[5] = (memory->read(memory->context, gpr[16] + (112u), 2u) & 0xffffu);
    gpr[6] = (memory->read(memory->context, gpr[4] + (102u), 2u) & 0xffffu);
    gpr[5] = gpr[5] & 0xffffu;
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[6] & 0xffffu);
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[6] & 0xffffu);
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    gpr[4] = (memory->read(memory->context, gpr[4] + (96u), 2u) & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x60u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x1cu, 4u, fpr[12]);
    gpr[4] = gpr[5] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_100;
    block_45: ;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_51: ;
    int take_branch_51 = gpr[4] != 0u;
    gpr[4] = (gpr[5] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_51) {
        goto block_57;
    }
    int take_branch_53 = gpr[4] != 0u;
    if (take_branch_53) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
        goto block_93;
    }
    goto block_100;
    block_57: ;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x1cu, 4u);
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_65 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x1cu, 4u, fpr[13]);
    if (take_branch_65) {
        goto block_72;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_79;
    block_72: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_79: ;
    int take_branch_79 = gpr[4] == 0u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_79) {
        goto block_100;
    }
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x11u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x088a22d0u;
    gpr[7] = 0u | 0u;
    const uint32_t arguments_85[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_85;
    mhx_floating_registers floating_in_85;
    memcpy(floating_in_85.fpr, fpr, sizeof fpr);
    floating_in_85.condition = condition;
    mhx_floating_return floating_out_85;
    environment->call(memory->context, 0x0880701cu, 0x088a22d0u, sp, arguments_85, &floating_in_85, &returned_85, &floating_out_85);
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
    gpr[31] = 0x088a22d8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_87[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_87;
    mhx_floating_registers floating_in_87;
    memcpy(floating_in_87.fpr, fpr, sizeof fpr);
    floating_in_87.condition = condition;
    mhx_floating_return floating_out_87;
    environment->call(memory->context, 0x08807100u, 0x088a22d8u, sp, arguments_87, &floating_in_87, &returned_87, &floating_out_87);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_100;
    block_93: ;
    int take_branch_93 = gpr[4] == 0u;
    if (take_branch_93) {
        goto block_98;
    }
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    block_98: ;
    gpr[31] = 0x088a2304u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_98[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_98;
    mhx_floating_registers floating_in_98;
    memcpy(floating_in_98.fpr, fpr, sizeof fpr);
    floating_in_98.condition = condition;
    mhx_floating_return floating_out_98;
    environment->call(memory->context, 0x08807100u, 0x088a2304u, sp, arguments_98, &floating_in_98, &returned_98, &floating_out_98);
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
    block_100: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088a2d80(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        goto block_95;
    }
    goto block_17;
    block_11: ;
    int take_branch_11 = gpr[5] != 0u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_11) {
        goto block_35;
    }
    int take_branch_13 = gpr[4] != 0u;
    if (take_branch_13) {
        fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
        goto block_70;
    }
    goto block_95;
    block_17: ;
    gpr[31] = 0x088a2dccu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_17[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_17;
    mhx_floating_registers floating_in_17;
    memcpy(floating_in_17.fpr, fpr, sizeof fpr);
    floating_in_17.condition = condition;
    mhx_floating_return floating_out_17;
    environment->call(memory->context, 0x088078bcu, 0x088a2dccu, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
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
    gpr[4] = gpr[2] & 0x1000u;
    int take_branch_20 = gpr[4] == 0u;
    if (take_branch_20) {
        goto block_95;
    }
    fpr[12] = 0u;
    gpr[4] = 0x3f330000u;
    gpr[4] = gpr[4] | 0x3333u;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    fpr[12] = gpr[4];
    gpr[5] = 0x41400000u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    fpr[12] = gpr[5];
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_95;
    block_35: ;
    gpr[31] = 0x088a2e14u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_35[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_35;
    mhx_floating_registers floating_in_35;
    memcpy(floating_in_35.fpr, fpr, sizeof fpr);
    floating_in_35.condition = condition;
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x088040d8u, 0x088a2e14u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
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
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_45 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_45) {
        goto block_52;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_59;
    block_52: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_59: ;
    int take_branch_59 = gpr[4] == 0u;
    if (take_branch_59) {
        goto block_95;
    }
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, 0u & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[5] = 0x41f00000u;
    memory->write(memory->context, gpr[16] + 0x31du, 1u, 0u & 0xffu);
    fpr[12] = gpr[5];
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_95;
    block_70: ;
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_77 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_77) {
        goto block_84;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_91;
    block_84: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_91: ;
    int take_branch_91 = gpr[4] == 0u;
    if (take_branch_91) {
        goto block_95;
    }
    gpr[31] = 0x088a2efcu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_93[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_93;
    mhx_floating_registers floating_in_93;
    memcpy(floating_in_93.fpr, fpr, sizeof fpr);
    floating_in_93.condition = condition;
    mhx_floating_return floating_out_93;
    environment->call(memory->context, 0x088a354cu, 0x088a2efcu, sp, arguments_93, &floating_in_93, &returned_93, &floating_out_93);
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
    block_95: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088a917c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[5] = 0x08a20000u;
    gpr[6] = memory->read(memory->context, gpr[5] + (31232u), 4u);
    gpr[6] = (memory->read(memory->context, gpr[6] + (788u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    int take_branch_5 = gpr[6] == 0u;
    if (take_branch_5) {
        goto block_22;
    }
    fpr[13] = memory->read(memory->context, gpr[4] + 0x10u, 4u);
    gpr[6] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[6] + 0xfffff680u, 4u);
    gpr[6] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    fpr[12] = gpr[6];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_15 = condition == 0u;
    memory->write(memory->context, gpr[4] + 0x10u, 4u, fpr[13]);
    if (take_branch_15) {
        goto block_27;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[6] = fpr[12];
    gpr[6] = gpr[6] < 0x00000001u;
    gpr[6] = gpr[6] & 0xffu;
    goto block_34;
    block_22: ;
    gpr[31] = 0x088a91dcu;
    const uint32_t arguments_22[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_22;
    mhx_floating_registers floating_in_22;
    memcpy(floating_in_22.fpr, fpr, sizeof fpr);
    floating_in_22.condition = condition;
    mhx_floating_return floating_out_22;
    environment->call(memory->context, 0x088a9860u, 0x088a91dcu, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_27: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[6] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[7] = fpr[12];
    gpr[6] = gpr[7] + gpr[6];
    gpr[6] = gpr[6] < 0x00000001u;
    gpr[6] = gpr[6] & 0xffu;
    block_34: ;
    int take_branch_34 = gpr[6] == 0u;
    if (take_branch_34) {
        gpr[5] = memory->read(memory->context, gpr[5] + (31232u), 4u);
        goto block_41;
    }
    gpr[31] = 0x088a9214u;
    const uint32_t arguments_36[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_36;
    mhx_floating_registers floating_in_36;
    memcpy(floating_in_36.fpr, fpr, sizeof fpr);
    floating_in_36.condition = condition;
    mhx_floating_return floating_out_36;
    environment->call(memory->context, 0x088a989cu, 0x088a9214u, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_41: ;
    fpr[12] = memory->read(memory->context, gpr[4] + 0x2cu, 4u);
    fpr[13] = memory->read(memory->context, gpr[5] + 0x2cu, 4u);
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_45 = condition == 0u;
    if (take_branch_45) {
        goto block_51;
    }
    gpr[5] = (memory->read(memory->context, gpr[4] + (102u), 2u) & 0xffffu);
    gpr[6] = 0u | 0x4000u;
    int take_branch_49 = gpr[5] == gpr[6];
    if (take_branch_49) {
        goto block_59;
    }
    block_51: ;
    condition = mhx_float32(fpr[13]) <= mhx_float32(fpr[12]);
    int take_branch_53 = condition != 0u;
    if (take_branch_53) {
        goto block_61;
    }
    gpr[5] = (memory->read(memory->context, gpr[4] + (102u), 2u) & 0xffffu);
    gpr[6] = 0u | 0xc000u;
    int take_branch_57 = gpr[5] != gpr[6];
    if (take_branch_57) {
        goto block_61;
    }
    block_59: ;
    gpr[31] = 0x088a9270u;
    const uint32_t arguments_59[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_59;
    mhx_floating_registers floating_in_59;
    memcpy(floating_in_59.fpr, fpr, sizeof fpr);
    floating_in_59.condition = condition;
    mhx_floating_return floating_out_59;
    environment->call(memory->context, 0x088a95e8u, 0x088a9270u, sp, arguments_59, &floating_in_59, &returned_59, &floating_out_59);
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
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0886e748(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 28u, 4u, gpr[16]);
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    int take_branch_4 = gpr[5] != 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_4) {
        goto block_18;
    }
    gpr[4] = 0x41c80000u;
    fpr[12] = gpr[4];
    gpr[6] = 0x3f800000u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    gpr[5] = gpr[16] + (68u);
    gpr[31] = 0x0886e780u;
    fpr[12] = gpr[6];
    const uint32_t arguments_12[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_12;
    mhx_floating_registers floating_in_12;
    memcpy(floating_in_12.fpr, fpr, sizeof fpr);
    floating_in_12.condition = condition;
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x08926568u, 0x0886e780u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_56;
    block_18: ;
    gpr[31] = 0x0886e798u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_18[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_18;
    mhx_floating_registers floating_in_18;
    memcpy(floating_in_18.fpr, fpr, sizeof fpr);
    floating_in_18.condition = condition;
    mhx_floating_return floating_out_18;
    environment->call(memory->context, 0x08804000u, 0x0886e798u, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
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
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_28 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_28) {
        goto block_35;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_42;
    block_35: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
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
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[4] = 0u | 0x1555u;
    gpr[6] = 0u | 0x4000u;
    int take_branch_47 = gpr[5] == gpr[6];
    if (take_branch_47) {
        gpr[4] = 0u | 0xeaaau;
        goto block_49;
    }
    block_49: ;
    gpr[6] = 0x3f800000u;
    gpr[5] = gpr[16] + (68u);
    gpr[31] = 0x0886e81cu;
    fpr[12] = gpr[6];
    const uint32_t arguments_51[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_51;
    mhx_floating_registers floating_in_51;
    memcpy(floating_in_51.fpr, fpr, sizeof fpr);
    floating_in_51.condition = condition;
    mhx_floating_return floating_out_51;
    environment->call(memory->context, 0x08926514u, 0x0886e81cu, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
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
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    block_56: ;
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088ba9c0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[5] = (memory->read(memory->context, gpr[4] + (37u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_4 = gpr[5] != 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_4) {
        goto block_36;
    }
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_14 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_14) {
        goto block_21;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_28;
    block_21: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_28: ;
    int take_branch_28 = gpr[4] == 0u;
    gpr[5] = 0x00030000u;
    if (take_branch_28) {
        goto block_36;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088baa44u;
    gpr[5] = gpr[5] + (149u);
    const uint32_t arguments_31[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_31;
    mhx_floating_registers floating_in_31;
    memcpy(floating_in_31.fpr, fpr, sizeof fpr);
    floating_in_31.condition = condition;
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x08804544u, 0x088baa44u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    block_36: ;
    gpr[31] = 0x088baa58u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_36[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_36;
    mhx_floating_registers floating_in_36;
    memcpy(floating_in_36.fpr, fpr, sizeof fpr);
    floating_in_36.condition = condition;
    mhx_floating_return floating_out_36;
    environment->call(memory->context, 0x08804000u, 0x088baa58u, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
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
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    memory->write(memory->context, gpr[16] + 0x120u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    memory->write(memory->context, gpr[16] + 0x124u, 4u, fpr[13]);
    memory->write(memory->context, gpr[16] + 0x128u, 4u, fpr[12]);
    gpr[31] = 0x088baa78u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_44[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_44;
    mhx_floating_registers floating_in_44;
    memcpy(floating_in_44.fpr, fpr, sizeof fpr);
    floating_in_44.condition = condition;
    mhx_floating_return floating_out_44;
    environment->call(memory->context, 0x088073ccu, 0x088baa78u, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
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
    fpr[12] = memory->read(memory->context, gpr[16] + 0x70u, 4u);
    gpr[4] = 0x43700000u;
    fpr[13] = gpr[4];
    fpr[14] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    condition = mhx_float32(fpr[14]) < mhx_float32(fpr[12]);
    int take_branch_53 = condition == 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_53) {
        goto block_56;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_56: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0888227c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[16] = gpr[4] | 0u;
    gpr[5] = memory->read(memory->context, gpr[16] + (172u), 4u);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0x089b0000u;
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_8 = gpr[5] == 0u;
    gpr[17] = gpr[17] + (7664u);
    if (take_branch_8) {
        goto block_15;
    }
    gpr[6] = memory->read(memory->context, gpr[16] + (168u), 4u);
    gpr[7] = memory->read(memory->context, gpr[5] + (8u), 4u);
    int take_branch_12 = gpr[6] == gpr[7];
    gpr[6] = 0u | 0x3u;
    if (take_branch_12) {
        goto block_15;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[6] & 0xffu);
    block_15: ;
    int take_branch_15 = gpr[4] == 0u;
    if (take_branch_15) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (36u), 1u) & 0xffu);
        goto block_36;
    }
    gpr[6] = (memory->read(memory->context, gpr[5] + (798u), 1u) & 0xffu);
    int take_branch_18 = gpr[6] == 0u;
    if (take_branch_18) {
        gpr[5] = memory->read(memory->context, gpr[16] + (816u), 4u);
        goto block_29;
    }
    gpr[5] = (memory->read(memory->context, gpr[5] + (852u), 2u) & 0xffffu);
    gpr[5] = gpr[5] & 0x8000u;
    int take_branch_22 = gpr[5] != 0u;
    if (take_branch_22) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (36u), 1u) & 0xffu);
        goto block_36;
    }
    gpr[31] = 0x088822e4u;
    gpr[5] = 0u | 0x1u;
    const uint32_t arguments_24[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_24;
    environment->call(memory->context, 0x08960420u, 0x088822e4u, sp, arguments_24, &returned_24);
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
    gpr[4] = 0u | 0x3u;
    memory->write(memory->context, gpr[16] + 0x330u, 4u, gpr[4]);
    goto block_35;
    block_29: ;
    int take_branch_29 = gpr[5] == 0u;
    gpr[5] = gpr[5] - 1u;
    if (take_branch_29) {
        goto block_35;
    }
    int take_branch_31 = gpr[5] != 0u;
    memory->write(memory->context, gpr[16] + 0x330u, 4u, gpr[5]);
    if (take_branch_31) {
        goto block_35;
    }
    gpr[31] = 0x08882308u;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_33[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_33;
    environment->call(memory->context, 0x08960420u, 0x08882308u, sp, arguments_33, &returned_33);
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
    block_35: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (36u), 1u) & 0xffu);
    block_36: ;
    gpr[4] = gpr[4] << 3u;
    gpr[6] = gpr[4] + gpr[17];
    gpr[5] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = ((memory->read(memory->context, gpr[6] + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = gpr[16] + gpr[5];
    int take_branch_41 = gpr[4] == 0u;
    gpr[16] = memory->read(memory->context, gpr[6] + (4u), 4u);
    if (take_branch_41) {
        goto block_51;
    }
    gpr[6] = gpr[5] + gpr[16];
    gpr[6] = memory->read(memory->context, gpr[6] + (0u), 4u);
    gpr[4] = gpr[4] << 3u;
    gpr[4] = gpr[6] + gpr[4];
    gpr[6] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[16] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[5] = gpr[5] + gpr[6];
    goto block_51;
    block_51: ;
    uint32_t target_51 = gpr[16];
    gpr[31] = 0x08882350u;
    gpr[4] = gpr[5] | 0u;
    const uint32_t arguments_51[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_51;
    environment->call(memory->context, target_51, 0x08882350u, sp, arguments_51, &returned_51);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
}

uint32_t mhx_088bf124(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        int take_branch_11 = value_7 != 0u;
        if (take_branch_11) {
            uint32_t value_13 = memory->read(memory->context, value_3 + 0x10u, 4u);
            uint32_t value_30 = 0x089f0000u;
            uint32_t value_31 = memory->read(memory->context, value_30 + 0xfffff680u, 4u);
            uint32_t value_32 = 0x4f000000u;
            uint32_t value_33 = mhx_bits32(mhx_float32(value_13) - mhx_float32(value_31));
            uint32_t value_34 = value_32;
            uint32_t value_35 = mhx_float32(value_33) < mhx_float32(value_34);
            int take_branch_36 = value_35 == 0u;
            memory->write(memory->context, value_3 + 0x10u, 4u, value_33);
            if (take_branch_36) {
                uint32_t value_44 = mhx_bits32(mhx_float32(value_33) - mhx_float32(value_34));
                uint32_t value_45 = 0x80000000u;
                uint32_t value_46 = (uint32_t)(int32_t)mhx_float32(value_44);
                uint32_t value_47 = value_46;
                uint32_t value_48 = value_47 + value_45;
                uint32_t value_49 = value_48 < 0x00000001u;
                uint32_t value_50 = value_49 & 0xffu;
                int take_branch_50 = value_50 == 0u;
                if (take_branch_50) {
                    (void)memory->read(memory->context, sp + 16u, 4u);
                    (void)memory->read(memory->context, sp + 20u, 4u);
                    in->floating.fpr[12] = value_46;
                    in->floating.fpr[13] = value_33;
                    in->floating.condition = value_35;
                    return in->base.base.registers.v0;
                }
                uint32_t value_54 = value_3 | 0u;
                const uint32_t arguments_52[4] = { value_54, value_47, in->base.base.registers.a2, in->base.base.registers.a3 };
                mhx_call_registers returned_52;
                const mhx_floating_registers floating_in_52 = {
                    {
                        in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                        in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                        in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                        value_46, value_33, in->floating.fpr[14], in->floating.fpr[15],
                        in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                        in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                        in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                        in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                    },
                    value_35,
                };
                mhx_floating_return floating_out_52;
                environment->call(memory->context, 0x088c3690u, 0x088bf1fcu, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                in->floating.fpr[0] = floating_out_52.fpr[0];
                in->floating.fpr[1] = floating_out_52.fpr[1];
                in->floating.fpr[2] = floating_out_52.fpr[2];
                in->floating.fpr[3] = floating_out_52.fpr[3];
                in->floating.fpr[4] = floating_out_52.fpr[4];
                in->floating.fpr[5] = floating_out_52.fpr[5];
                in->floating.fpr[6] = floating_out_52.fpr[6];
                in->floating.fpr[7] = floating_out_52.fpr[7];
                in->floating.fpr[8] = floating_out_52.fpr[8];
                in->floating.fpr[9] = floating_out_52.fpr[9];
                in->floating.fpr[10] = floating_out_52.fpr[10];
                in->floating.fpr[11] = floating_out_52.fpr[11];
                in->floating.fpr[12] = floating_out_52.fpr[12];
                in->floating.fpr[13] = floating_out_52.fpr[13];
                in->floating.fpr[14] = floating_out_52.fpr[14];
                in->floating.fpr[15] = floating_out_52.fpr[15];
                in->floating.fpr[16] = floating_out_52.fpr[16];
                in->floating.fpr[17] = floating_out_52.fpr[17];
                in->floating.fpr[18] = floating_out_52.fpr[18];
                in->floating.fpr[19] = floating_out_52.fpr[19];
                in->floating.condition = floating_out_52.condition;
                return returned_52.v0;
            }
            uint32_t value_39 = (uint32_t)(int32_t)mhx_float32(value_33);
            uint32_t value_40 = value_39;
            uint32_t value_41 = value_40 < 0x00000001u;
            uint32_t value_43 = value_41 & 0xffu;
            int take_branch_50 = value_43 == 0u;
            if (take_branch_50) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                in->floating.fpr[12] = value_39;
                in->floating.fpr[13] = value_33;
                in->floating.condition = value_35;
                return in->base.base.registers.v0;
            }
            uint32_t value_54 = value_3 | 0u;
            const uint32_t arguments_52[4] = { value_54, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
            mhx_call_registers returned_52;
            const mhx_floating_registers floating_in_52 = {
                {
                    in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                    in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                    in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                    value_39, value_33, in->floating.fpr[14], in->floating.fpr[15],
                    in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                    in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                value_35,
            };
            mhx_floating_return floating_out_52;
            environment->call(memory->context, 0x088c3690u, 0x088bf1fcu, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_52.fpr[0];
            in->floating.fpr[1] = floating_out_52.fpr[1];
            in->floating.fpr[2] = floating_out_52.fpr[2];
            in->floating.fpr[3] = floating_out_52.fpr[3];
            in->floating.fpr[4] = floating_out_52.fpr[4];
            in->floating.fpr[5] = floating_out_52.fpr[5];
            in->floating.fpr[6] = floating_out_52.fpr[6];
            in->floating.fpr[7] = floating_out_52.fpr[7];
            in->floating.fpr[8] = floating_out_52.fpr[8];
            in->floating.fpr[9] = floating_out_52.fpr[9];
            in->floating.fpr[10] = floating_out_52.fpr[10];
            in->floating.fpr[11] = floating_out_52.fpr[11];
            in->floating.fpr[12] = floating_out_52.fpr[12];
            in->floating.fpr[13] = floating_out_52.fpr[13];
            in->floating.fpr[14] = floating_out_52.fpr[14];
            in->floating.fpr[15] = floating_out_52.fpr[15];
            in->floating.fpr[16] = floating_out_52.fpr[16];
            in->floating.fpr[17] = floating_out_52.fpr[17];
            in->floating.fpr[18] = floating_out_52.fpr[18];
            in->floating.fpr[19] = floating_out_52.fpr[19];
            in->floating.condition = floating_out_52.condition;
            return returned_52.v0;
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
    uint32_t value_17 = value_3 | 0u;
    const uint32_t arguments_15[4] = { value_17, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_15;
    const mhx_floating_registers floating_in_15 = {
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
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x088bffa0u, 0x088bf168u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    uint32_t value_18 = (memory->read(memory->context, value_3 + (122u), 1u) & 0xffu);
    int take_branch_18 = value_18 == 0u;
    if (take_branch_18) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_15.fpr[0];
        in->floating.fpr[1] = floating_out_15.fpr[1];
        in->floating.fpr[2] = floating_out_15.fpr[2];
        in->floating.fpr[3] = floating_out_15.fpr[3];
        in->floating.fpr[4] = floating_out_15.fpr[4];
        in->floating.fpr[5] = floating_out_15.fpr[5];
        in->floating.fpr[6] = floating_out_15.fpr[6];
        in->floating.fpr[7] = floating_out_15.fpr[7];
        in->floating.fpr[8] = floating_out_15.fpr[8];
        in->floating.fpr[9] = floating_out_15.fpr[9];
        in->floating.fpr[10] = floating_out_15.fpr[10];
        in->floating.fpr[11] = floating_out_15.fpr[11];
        in->floating.fpr[12] = floating_out_15.fpr[12];
        in->floating.fpr[13] = floating_out_15.fpr[13];
        in->floating.fpr[14] = floating_out_15.fpr[14];
        in->floating.fpr[15] = floating_out_15.fpr[15];
        in->floating.fpr[16] = floating_out_15.fpr[16];
        in->floating.fpr[17] = floating_out_15.fpr[17];
        in->floating.fpr[18] = floating_out_15.fpr[18];
        in->floating.fpr[19] = floating_out_15.fpr[19];
        in->floating.condition = floating_out_15.condition;
        return returned_15.v0;
    }
    uint32_t value_22 = value_3 | 0u;
    const uint32_t arguments_20[4] = { value_22, returned_15.a1, returned_15.a2, returned_15.a3 };
    mhx_call_registers returned_20;
    const mhx_floating_registers floating_in_20 = {
        {
            floating_out_15.fpr[0], floating_out_15.fpr[1], floating_out_15.fpr[2], floating_out_15.fpr[3],
            floating_out_15.fpr[4], floating_out_15.fpr[5], floating_out_15.fpr[6], floating_out_15.fpr[7],
            floating_out_15.fpr[8], floating_out_15.fpr[9], floating_out_15.fpr[10], floating_out_15.fpr[11],
            floating_out_15.fpr[12], floating_out_15.fpr[13], floating_out_15.fpr[14], floating_out_15.fpr[15],
            floating_out_15.fpr[16], floating_out_15.fpr[17], floating_out_15.fpr[18], floating_out_15.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_15.condition,
    };
    mhx_floating_return floating_out_20;
    environment->call(memory->context, 0x088bfc44u, 0x088bf17cu, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
    uint32_t value_23 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    uint32_t value_24 = 0x41f00000u;
    uint32_t value_25 = value_24;
    uint32_t value_26 = value_23 + (1u);
    memory->write(memory->context, value_3 + 0x10u, 4u, value_25);
    memory->write(memory->context, value_3 + 0x26u, 1u, value_26 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_20.fpr[0];
    in->floating.fpr[1] = floating_out_20.fpr[1];
    in->floating.fpr[2] = floating_out_20.fpr[2];
    in->floating.fpr[3] = floating_out_20.fpr[3];
    in->floating.fpr[4] = floating_out_20.fpr[4];
    in->floating.fpr[5] = floating_out_20.fpr[5];
    in->floating.fpr[6] = floating_out_20.fpr[6];
    in->floating.fpr[7] = floating_out_20.fpr[7];
    in->floating.fpr[8] = floating_out_20.fpr[8];
    in->floating.fpr[9] = floating_out_20.fpr[9];
    in->floating.fpr[10] = floating_out_20.fpr[10];
    in->floating.fpr[11] = floating_out_20.fpr[11];
    in->floating.fpr[12] = value_25;
    in->floating.fpr[13] = floating_out_20.fpr[13];
    in->floating.fpr[14] = floating_out_20.fpr[14];
    in->floating.fpr[15] = floating_out_20.fpr[15];
    in->floating.fpr[16] = floating_out_20.fpr[16];
    in->floating.fpr[17] = floating_out_20.fpr[17];
    in->floating.fpr[18] = floating_out_20.fpr[18];
    in->floating.fpr[19] = floating_out_20.fpr[19];
    in->floating.condition = floating_out_20.condition;
    return returned_20.v0;
}

uint32_t mhx_08896630(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[5] & 0xffffu);
    gpr[5] = 0x089b0000u;
    gpr[4] = gpr[4] << 3u;
    gpr[5] = gpr[5] + (9640u);
    gpr[4] = gpr[4] + gpr[5];
    gpr[6] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = ((memory->read(memory->context, gpr[4] + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = gpr[16] + gpr[6];
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_14 = gpr[5] == 0u;
    gpr[4] = memory->read(memory->context, gpr[4] + (4u), 4u);
    if (take_branch_14) {
        goto block_24;
    }
    gpr[4] = gpr[6] + gpr[4];
    gpr[4] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[5] = gpr[5] << 3u;
    gpr[4] = gpr[4] + gpr[5];
    gpr[5] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[6] = gpr[6] + gpr[5];
    goto block_24;
    block_24: ;
    gpr[5] = gpr[4] | 0u;
    uint32_t target_25 = gpr[5];
    gpr[31] = 0x0889669cu;
    gpr[4] = gpr[6] | 0u;
    const uint32_t arguments_25[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_25;
    mhx_floating_registers floating_in_25;
    memcpy(floating_in_25.fpr, fpr, sizeof fpr);
    floating_in_25.condition = condition;
    mhx_floating_return floating_out_25;
    environment->call(memory->context, target_25, 0x0889669cu, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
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
    memory->write(memory->context, gpr[16] + 0x128u, 4u, fpr[12]);
    gpr[31] = 0x088966bcu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_33[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_33;
    mhx_floating_registers floating_in_33;
    memcpy(floating_in_33.fpr, fpr, sizeof fpr);
    floating_in_33.condition = condition;
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x088073ccu, 0x088966bcu, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (799u), 1u) & 0xffu);
    int take_branch_36 = gpr[4] == 0u;
    gpr[5] = 0x42c80000u;
    if (take_branch_36) {
        goto block_47;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
    gpr[5] = 0u | 0x1u;
    int take_branch_40 = gpr[4] != gpr[5];
    gpr[5] = 0x42c80000u;
    if (take_branch_40) {
        goto block_47;
    }
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    gpr[5] = 0x42c80000u;
    block_47: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088966f8u;
    fpr[12] = gpr[5];
    const uint32_t arguments_48[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_48;
    mhx_floating_registers floating_in_48;
    memcpy(floating_in_48.fpr, fpr, sizeof fpr);
    floating_in_48.condition = condition;
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x088041e8u, 0x088966f8u, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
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
    gpr[4] = 0u | 0x3u;
    if (take_branch_50) {
        goto block_53;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_53: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08896b08(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[5] & 0xffffu);
    gpr[5] = 0x089b0000u;
    gpr[4] = gpr[4] << 3u;
    gpr[5] = gpr[5] + (9672u);
    gpr[4] = gpr[4] + gpr[5];
    gpr[6] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = ((memory->read(memory->context, gpr[4] + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = gpr[16] + gpr[6];
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_14 = gpr[5] == 0u;
    gpr[4] = memory->read(memory->context, gpr[4] + (4u), 4u);
    if (take_branch_14) {
        goto block_24;
    }
    gpr[4] = gpr[6] + gpr[4];
    gpr[4] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[5] = gpr[5] << 3u;
    gpr[4] = gpr[4] + gpr[5];
    gpr[5] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[6] = gpr[6] + gpr[5];
    goto block_24;
    block_24: ;
    gpr[5] = gpr[4] | 0u;
    uint32_t target_25 = gpr[5];
    gpr[31] = 0x08896b74u;
    gpr[4] = gpr[6] | 0u;
    const uint32_t arguments_25[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_25;
    mhx_floating_registers floating_in_25;
    memcpy(floating_in_25.fpr, fpr, sizeof fpr);
    floating_in_25.condition = condition;
    mhx_floating_return floating_out_25;
    environment->call(memory->context, target_25, 0x08896b74u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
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
    memory->write(memory->context, gpr[16] + 0x128u, 4u, fpr[12]);
    gpr[31] = 0x08896b94u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_33[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_33;
    mhx_floating_registers floating_in_33;
    memcpy(floating_in_33.fpr, fpr, sizeof fpr);
    floating_in_33.condition = condition;
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x088073ccu, 0x08896b94u, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (799u), 1u) & 0xffu);
    int take_branch_36 = gpr[4] == 0u;
    gpr[5] = 0x42c80000u;
    if (take_branch_36) {
        goto block_47;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
    gpr[5] = 0u | 0x2u;
    int take_branch_40 = gpr[4] == gpr[5];
    gpr[5] = 0x42c80000u;
    if (take_branch_40) {
        goto block_47;
    }
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    gpr[5] = 0x42c80000u;
    block_47: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08896bd0u;
    fpr[12] = gpr[5];
    const uint32_t arguments_48[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_48;
    mhx_floating_registers floating_in_48;
    memcpy(floating_in_48.fpr, fpr, sizeof fpr);
    floating_in_48.condition = condition;
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x088041e8u, 0x08896bd0u, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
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
    gpr[4] = 0u | 0x3u;
    if (take_branch_50) {
        goto block_53;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_53: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088be4b8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    fpr[13] = memory->read(memory->context, gpr[4] + 0x10u, 4u);
    gpr[5] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[5] + 0xfffff680u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[5] = 0x4f000000u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    fpr[12] = gpr[5];
    gpr[16] = gpr[4] | 0u;
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_11 = condition == 0u;
    memory->write(memory->context, gpr[4] + 0x10u, 4u, fpr[13]);
    if (take_branch_11) {
        goto block_18;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_25;
    block_18: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_25: ;
    int take_branch_25 = gpr[4] == 0u;
    if (take_branch_25) {
        goto block_31;
    }
    gpr[31] = 0x088be52cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_27[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_27;
    mhx_floating_registers floating_in_27;
    memcpy(floating_in_27.fpr, fpr, sizeof fpr);
    floating_in_27.condition = condition;
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x088c3690u, 0x088be52cu, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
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
    goto block_39;
    block_31: ;
    gpr[31] = 0x088be53cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_31[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_31;
    mhx_floating_registers floating_in_31;
    memcpy(floating_in_31.fpr, fpr, sizeof fpr);
    floating_in_31.condition = condition;
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x088bf698u, 0x088be53cu, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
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
    gpr[4] = 0u | 0x1u;
    int take_branch_34 = gpr[2] != gpr[4];
    gpr[4] = 0u | 0x1u;
    if (take_branch_34) {
        goto block_39;
    }
    memory->write(memory->context, gpr[16] + 0x7bu, 1u, gpr[4] & 0xffu);
    gpr[31] = 0x088be554u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_37[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_37;
    mhx_floating_registers floating_in_37;
    memcpy(floating_in_37.fpr, fpr, sizeof fpr);
    floating_in_37.condition = condition;
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x088c3690u, 0x088be554u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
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
    block_39: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08917754(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
        [31] = in->base.ra,
    };
    uint32_t visits_10 = 0u;
    memory->write(memory->context, sp + 28u, 4u, gpr[17]);
    gpr[17] = 0x08a30000u;
    memory->write(memory->context, sp + 24u, 4u, gpr[16]);
    memory->write(memory->context, sp + 32u, 4u, gpr[18]);
    gpr[18] = sp + (16u);
    gpr[16] = gpr[4] | 0u;
    gpr[17] = gpr[17] + (11992u);
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    gpr[4] = gpr[16] | 0u;
    block_10: ;
    if (++visits_10 > 32u) abort();
    gpr[31] = 0x08917784u;
    gpr[5] = gpr[18] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x089a5308u, 0x08917784u, sp, arguments_10, &returned_10);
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
    gpr[4] = gpr[2] | 0u;
    int take_branch_13 = (gpr[4] ^ 0x80000000u) <= 0x80000000u;
    if (take_branch_13) {
        goto block_27;
    }
    gpr[4] = memory->read(memory->context, gpr[17] + (8u), 4u);
    gpr[4] = gpr[4] & 0x30u;
    int take_branch_17 = gpr[4] == 0u;
    if (take_branch_17) {
        goto block_23;
    }
    gpr[31] = 0x089177a8u;
    gpr[4] = 0u | 0u;
    const uint32_t arguments_19[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x08917ca0u, 0x089177a8u, sp, arguments_19, &returned_19);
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
    gpr[4] = gpr[16] | 0u;
    goto block_10;
    block_23: ;
    gpr[31] = 0x089177b8u;
    gpr[4] = 0u | 0x1u;
    const uint32_t arguments_23[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_23;
    environment->call(memory->context, 0x08917ca0u, 0x089177b8u, sp, arguments_23, &returned_23);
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
    gpr[4] = gpr[16] | 0u;
    goto block_10;
    block_27: ;
    int take_branch_27 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    gpr[4] = 0x089b0000u;
    if (take_branch_27) {
        goto block_33;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (22636u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (22632u), 4u);
    memory->write(memory->context, sp + 0x14u, 4u, gpr[5]);
    memory->write(memory->context, sp + 0x10u, 4u, gpr[4]);
    block_33: ;
    gpr[3] = memory->read(memory->context, sp + (20u), 4u);
    gpr[2] = memory->read(memory->context, sp + (16u), 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return gpr[2];
}

uint32_t mhx_088191e8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0x08a30000u;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_7 = value_4 + (9056u);
    const uint32_t arguments_5[4] = { value_7, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_5;
    const mhx_floating_registers floating_in_5 = {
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
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08921ad8u, 0x08819204u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
    int take_branch_7 = returned_5.v0 != 0u;
    uint32_t value_9 = 0u | 0x1u;
    if (take_branch_7) {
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
        in->floating.fpr[12] = floating_out_5.fpr[12];
        in->floating.fpr[13] = floating_out_5.fpr[13];
        in->floating.fpr[14] = floating_out_5.fpr[14];
        in->floating.fpr[15] = floating_out_5.fpr[15];
        in->floating.fpr[16] = floating_out_5.fpr[16];
        in->floating.fpr[17] = floating_out_5.fpr[17];
        in->floating.fpr[18] = floating_out_5.fpr[18];
        in->floating.fpr[19] = floating_out_5.fpr[19];
        in->floating.condition = floating_out_5.condition;
        return returned_5.v0;
    }
    memory->write(memory->context, value_3 + 0x25u, 1u, value_9 & 0xffu);
    uint32_t value_11 = 0x08a20000u;
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    uint32_t value_13 = value_11 + (30784u);
    uint32_t value_14 = (memory->read(memory->context, value_13 + (12u), 1u) & 0xffu);
    uint32_t value_15 = 0x089f0000u;
    uint32_t value_16 = 0u | 0x8u;
    uint32_t value_17 = 0u | 0x4u;
    int take_branch_17 = value_14 == value_16;
    uint32_t value_19 = value_15 + (8928u);
    if (take_branch_17) {
        uint32_t value_26 = 0u | 0x4u;
        const uint32_t arguments_24[4] = { value_19, value_26, value_14, value_16 };
        mhx_call_registers returned_24;
        const mhx_floating_registers floating_in_24 = {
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
        mhx_floating_return floating_out_24;
        environment->call(memory->context, 0x08916494u, 0x08819250u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
        uint32_t value_28 = 0u;
        memory->write(memory->context, value_3 + 0x10u, 4u, value_28);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_24.fpr[0];
        in->floating.fpr[1] = floating_out_24.fpr[1];
        in->floating.fpr[2] = floating_out_24.fpr[2];
        in->floating.fpr[3] = floating_out_24.fpr[3];
        in->floating.fpr[4] = floating_out_24.fpr[4];
        in->floating.fpr[5] = floating_out_24.fpr[5];
        in->floating.fpr[6] = floating_out_24.fpr[6];
        in->floating.fpr[7] = floating_out_24.fpr[7];
        in->floating.fpr[8] = floating_out_24.fpr[8];
        in->floating.fpr[9] = floating_out_24.fpr[9];
        in->floating.fpr[10] = floating_out_24.fpr[10];
        in->floating.fpr[11] = floating_out_24.fpr[11];
        in->floating.fpr[12] = value_28;
        in->floating.fpr[13] = floating_out_24.fpr[13];
        in->floating.fpr[14] = floating_out_24.fpr[14];
        in->floating.fpr[15] = floating_out_24.fpr[15];
        in->floating.fpr[16] = floating_out_24.fpr[16];
        in->floating.fpr[17] = floating_out_24.fpr[17];
        in->floating.fpr[18] = floating_out_24.fpr[18];
        in->floating.fpr[19] = floating_out_24.fpr[19];
        in->floating.condition = floating_out_24.condition;
        return returned_24.v0;
    }
    uint32_t value_20 = 0u | 0x6u;
    int take_branch_20 = value_14 == value_20;
    if (take_branch_20) {
        uint32_t value_26 = 0u | 0x4u;
        const uint32_t arguments_24[4] = { value_19, value_26, value_14, value_20 };
        mhx_call_registers returned_24;
        const mhx_floating_registers floating_in_24 = {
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
        mhx_floating_return floating_out_24;
        environment->call(memory->context, 0x08916494u, 0x08819250u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
        uint32_t value_28 = 0u;
        memory->write(memory->context, value_3 + 0x10u, 4u, value_28);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_24.fpr[0];
        in->floating.fpr[1] = floating_out_24.fpr[1];
        in->floating.fpr[2] = floating_out_24.fpr[2];
        in->floating.fpr[3] = floating_out_24.fpr[3];
        in->floating.fpr[4] = floating_out_24.fpr[4];
        in->floating.fpr[5] = floating_out_24.fpr[5];
        in->floating.fpr[6] = floating_out_24.fpr[6];
        in->floating.fpr[7] = floating_out_24.fpr[7];
        in->floating.fpr[8] = floating_out_24.fpr[8];
        in->floating.fpr[9] = floating_out_24.fpr[9];
        in->floating.fpr[10] = floating_out_24.fpr[10];
        in->floating.fpr[11] = floating_out_24.fpr[11];
        in->floating.fpr[12] = value_28;
        in->floating.fpr[13] = floating_out_24.fpr[13];
        in->floating.fpr[14] = floating_out_24.fpr[14];
        in->floating.fpr[15] = floating_out_24.fpr[15];
        in->floating.fpr[16] = floating_out_24.fpr[16];
        in->floating.fpr[17] = floating_out_24.fpr[17];
        in->floating.fpr[18] = floating_out_24.fpr[18];
        in->floating.fpr[19] = floating_out_24.fpr[19];
        in->floating.condition = floating_out_24.condition;
        return returned_24.v0;
    }
    int take_branch_22 = value_14 != value_17;
    if (take_branch_22) {
        uint32_t value_30 = 0u | 0x5u;
        const uint32_t arguments_28[4] = { value_19, value_30, value_14, value_20 };
        mhx_call_registers returned_28;
        const mhx_floating_registers floating_in_28 = {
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
        mhx_floating_return floating_out_28;
        environment->call(memory->context, 0x08916494u, 0x08819260u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
        uint32_t value_31 = 0u;
        memory->write(memory->context, value_3 + 0x10u, 4u, value_31);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_28.fpr[0];
        in->floating.fpr[1] = floating_out_28.fpr[1];
        in->floating.fpr[2] = floating_out_28.fpr[2];
        in->floating.fpr[3] = floating_out_28.fpr[3];
        in->floating.fpr[4] = floating_out_28.fpr[4];
        in->floating.fpr[5] = floating_out_28.fpr[5];
        in->floating.fpr[6] = floating_out_28.fpr[6];
        in->floating.fpr[7] = floating_out_28.fpr[7];
        in->floating.fpr[8] = floating_out_28.fpr[8];
        in->floating.fpr[9] = floating_out_28.fpr[9];
        in->floating.fpr[10] = floating_out_28.fpr[10];
        in->floating.fpr[11] = floating_out_28.fpr[11];
        in->floating.fpr[12] = value_31;
        in->floating.fpr[13] = floating_out_28.fpr[13];
        in->floating.fpr[14] = floating_out_28.fpr[14];
        in->floating.fpr[15] = floating_out_28.fpr[15];
        in->floating.fpr[16] = floating_out_28.fpr[16];
        in->floating.fpr[17] = floating_out_28.fpr[17];
        in->floating.fpr[18] = floating_out_28.fpr[18];
        in->floating.fpr[19] = floating_out_28.fpr[19];
        in->floating.condition = floating_out_28.condition;
        return returned_28.v0;
    }
    uint32_t value_26 = 0u | 0x4u;
    const uint32_t arguments_24[4] = { value_19, value_26, value_14, value_20 };
    mhx_call_registers returned_24;
    const mhx_floating_registers floating_in_24 = {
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
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x08916494u, 0x08819250u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
    uint32_t value_28 = 0u;
    memory->write(memory->context, value_3 + 0x10u, 4u, value_28);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_24.fpr[0];
    in->floating.fpr[1] = floating_out_24.fpr[1];
    in->floating.fpr[2] = floating_out_24.fpr[2];
    in->floating.fpr[3] = floating_out_24.fpr[3];
    in->floating.fpr[4] = floating_out_24.fpr[4];
    in->floating.fpr[5] = floating_out_24.fpr[5];
    in->floating.fpr[6] = floating_out_24.fpr[6];
    in->floating.fpr[7] = floating_out_24.fpr[7];
    in->floating.fpr[8] = floating_out_24.fpr[8];
    in->floating.fpr[9] = floating_out_24.fpr[9];
    in->floating.fpr[10] = floating_out_24.fpr[10];
    in->floating.fpr[11] = floating_out_24.fpr[11];
    in->floating.fpr[12] = value_28;
    in->floating.fpr[13] = floating_out_24.fpr[13];
    in->floating.fpr[14] = floating_out_24.fpr[14];
    in->floating.fpr[15] = floating_out_24.fpr[15];
    in->floating.fpr[16] = floating_out_24.fpr[16];
    in->floating.fpr[17] = floating_out_24.fpr[17];
    in->floating.fpr[18] = floating_out_24.fpr[18];
    in->floating.fpr[19] = floating_out_24.fpr[19];
    in->floating.condition = floating_out_24.condition;
    return returned_24.v0;
}

uint32_t mhx_08986b78(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
        [31] = in->base.ra,
    };
    uint32_t visits_8 = 0u;
    gpr[4] = 0x089d0000u;
    memory->write(memory->context, sp + 48u, 4u, gpr[16]);
    gpr[16] = memory->read(memory->context, gpr[4] - 25032u, 4u);
    memory->write(memory->context, sp + 52u, 4u, gpr[31]);
    int take_branch_5 = gpr[16] == 0u;
    if (take_branch_5) {
        goto block_16;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (47u), 1u) & 0xffu);
    block_8: ;
    if (++visits_8 > 32u) abort();
    int take_branch_8 = gpr[4] == 0u;
    if (take_branch_8) {
        gpr[16] = memory->read(memory->context, gpr[16] + (0u), 4u);
        goto block_14;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (44u), 1u) & 0xffu);
    int take_branch_11 = gpr[4] == 0u;
    if (take_branch_11) {
        goto block_16;
    }
    gpr[16] = memory->read(memory->context, gpr[16] + (0u), 4u);
    block_14: ;
    int take_branch_14 = gpr[16] != 0u;
    if (take_branch_14) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (47u), 1u) & 0xffu);
        goto block_8;
    }
    block_16: ;
    int take_branch_16 = gpr[16] != 0u;
    if (take_branch_16) {
        gpr[4] = memory->read(memory->context, gpr[16] + (4u), 4u);
        goto block_21;
    }
    gpr[31] = 0x08986bc8u;
    const uint32_t arguments_18[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_18;
    environment->call(memory->context, 0x089879e8u, 0x08986bc8u, sp, arguments_18, &returned_18);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (4u), 4u);
    block_21: ;
    gpr[5] = memory->read(memory->context, gpr[16] + (8u), 4u);
    gpr[6] = (memory->read(memory->context, gpr[16] + (12u), 1u) & 0xffu);
    gpr[7] = memory->read(memory->context, gpr[16] + (16u), 4u);
    gpr[8] = memory->read(memory->context, gpr[16] + (20u), 4u);
    gpr[9] = (memory->read(memory->context, gpr[16] + (50u), 1u) & 0xffu);
    gpr[10] = memory->read(memory->context, gpr[16] + (24u), 4u);
    gpr[11] = 0u | 0x1u;
    gpr[31] = 0x08986bf0u;
    memory->write(memory->context, sp + 0x0u, 4u, gpr[16]);
    const uint32_t arguments_28[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_28;
    environment->call(memory->context, 0x08986a1cu, 0x08986bf0u, sp, arguments_28, &returned_28);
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
    gpr[31] = 0x08986bf8u;
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    environment->call(memory->context, 0x08986e68u, 0x08986bf8u, sp, arguments_30, &returned_30);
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
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    return gpr[2];
}

uint32_t mhx_088daed8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    memory->write(memory->context, sp + 0x28u, 4u, fpr[20]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x74u, 4u);
    gpr[5] = 0x089f0000u;
    fpr[13] = memory->read(memory->context, gpr[5] + 0xfffff680u, 4u);
    gpr[5] = 0x3f660000u;
    gpr[5] = gpr[5] | 0x6666u;
    fpr[14] = gpr[5];
    memory->write(memory->context, sp + 52u, 4u, gpr[17]);
    memory->write(memory->context, sp + 56u, 4u, gpr[31]);
    int take_branch_17 = gpr[4] != 0u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[14]));
    if (take_branch_17) {
        goto block_45;
    }
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    gpr[4] = 0xc0000000u;
    fpr[14] = gpr[4];
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[14]);
    int take_branch_24 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x74u, 4u, fpr[12]);
    if (take_branch_24) {
        goto block_36;
    }
    gpr[31] = 0x088daf48u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_26[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_26;
    mhx_floating_registers floating_in_26;
    memcpy(floating_in_26.fpr, fpr, sizeof fpr);
    floating_in_26.condition = condition;
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x08804000u, 0x088daf48u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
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
    fpr[12] = memory->read(memory->context, gpr[16] + 0x74u, 4u);
    gpr[6] = 0x40400000u;
    memory->write(memory->context, sp + 0x24u, 4u, fpr[12]);
    gpr[5] = gpr[16] + (708u);
    fpr[12] = gpr[6];
    gpr[4] = sp + (32u);
    gpr[17] = 0u | 0x3u;
    goto block_96;
    block_36: ;
    gpr[4] = 0u | 0x3u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x31du, 1u, 0u & 0xffu);
    fpr[20] = memory->read(memory->context, sp + 0x2cu, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_45: ;
    fpr[13] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    gpr[6] = 0x40000000u;
    gpr[5] = 0u | 0x1u;
    int take_branch_48 = gpr[4] != gpr[5];
    fpr[12] = gpr[6];
    if (take_branch_48) {
        goto block_73;
    }
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_52 = condition != 0u;
    memory->write(memory->context, gpr[16] + 0x74u, 4u, fpr[13]);
    if (take_branch_52) {
        goto block_64;
    }
    gpr[31] = 0x088dafb8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_54[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_54;
    mhx_floating_registers floating_in_54;
    memcpy(floating_in_54.fpr, fpr, sizeof fpr);
    floating_in_54.condition = condition;
    mhx_floating_return floating_out_54;
    environment->call(memory->context, 0x08804000u, 0x088dafb8u, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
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
    fpr[12] = memory->read(memory->context, gpr[16] + 0x74u, 4u);
    gpr[6] = 0x40400000u;
    memory->write(memory->context, sp + 0x24u, 4u, fpr[12]);
    gpr[5] = gpr[16] + (708u);
    fpr[12] = gpr[6];
    gpr[4] = sp + (32u);
    gpr[17] = 0u | 0x3u;
    goto block_96;
    block_64: ;
    gpr[4] = 0u | 0x3u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x31du, 1u, 0u & 0xffu);
    fpr[20] = memory->read(memory->context, sp + 0x2cu, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_73: ;
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_75 = condition != 0u;
    memory->write(memory->context, gpr[16] + 0x74u, 4u, fpr[13]);
    if (take_branch_75) {
        goto block_87;
    }
    gpr[31] = 0x088db014u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_77[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_77;
    mhx_floating_registers floating_in_77;
    memcpy(floating_in_77.fpr, fpr, sizeof fpr);
    floating_in_77.condition = condition;
    mhx_floating_return floating_out_77;
    environment->call(memory->context, 0x08804020u, 0x088db014u, sp, arguments_77, &floating_in_77, &returned_77, &floating_out_77);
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
    fpr[12] = memory->read(memory->context, gpr[16] + 0x74u, 4u);
    gpr[6] = 0x40400000u;
    memory->write(memory->context, sp + 0x20u, 4u, fpr[12]);
    gpr[5] = gpr[16] + (708u);
    fpr[12] = gpr[6];
    gpr[4] = sp + (32u);
    gpr[17] = 0u | 0x3u;
    goto block_96;
    block_87: ;
    gpr[4] = 0u | 0x3u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x31du, 1u, 0u & 0xffu);
    fpr[20] = memory->read(memory->context, sp + 0x2cu, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_96: ;
    gpr[6] = gpr[4] | 0u;
    fpr[13] = fpr[20];
    gpr[4] = gpr[16] | 0u;
    fpr[14] = fpr[20];
    gpr[31] = 0x088db070u;
    fpr[15] = fpr[20];
    const uint32_t arguments_100[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_100;
    mhx_floating_registers floating_in_100;
    memcpy(floating_in_100.fpr, fpr, sizeof fpr);
    floating_in_100.condition = condition;
    mhx_floating_return floating_out_100;
    environment->call(memory->context, 0x0880dc3cu, 0x088db070u, sp, arguments_100, &floating_in_100, &returned_100, &floating_out_100);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (788u), 2u) & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (173u), 1u) & 0xffu);
    gpr[4] = gpr[17] - gpr[4];
    gpr[17] = gpr[4] - gpr[5];
    int take_branch_106 = gpr[17] == 0u;
    if (take_branch_106) {
        goto block_124;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (112u), 4u);
    gpr[6] = (memory->read(memory->context, gpr[5] + (788u), 2u) & 0xffffu);
    gpr[6] = gpr[6] - gpr[17];
    memory->write(memory->context, gpr[5] + 0x314u, 2u, gpr[6] & 0xffffu);
    gpr[17] = memory->read(memory->context, gpr[16] + (112u), 4u);
    gpr[5] = (memory->read(memory->context, gpr[17] + (788u), 2u) & 0xffffu);
    gpr[5] = gpr[5] & 0x8000u;
    int take_branch_115 = gpr[5] == 0u;
    if (take_branch_115) {
        memory->write(memory->context, gpr[16] + 0xadu, 1u, gpr[4] & 0xffu);
        goto block_124;
    }
    memory->write(memory->context, gpr[17] + 0x314u, 2u, 0u & 0xffffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    gpr[5] = 0u | 0x2u;
    memory->write(memory->context, gpr[4] + 0x24u, 1u, gpr[5] & 0xffu);
    gpr[4] = 0u | 0x3u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    goto block_124;
    block_124: ;
    fpr[20] = memory->read(memory->context, sp + 0x2cu, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0894e314(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_93 = 0u;
    uint32_t visits_109 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (172u), 4u);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_5 = gpr[4] == 0u;
    if (take_branch_5) {
        goto block_67;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (168u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_9 = gpr[5] != gpr[4];
    if (take_branch_9) {
        goto block_67;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (124u), 4u);
    int take_branch_12 = gpr[4] == 0u;
    if (take_branch_12) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
        goto block_30;
    }
    gpr[4] = (memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    int take_branch_16 = gpr[4] == gpr[5];
    if (take_branch_16) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
        goto block_30;
    }
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[6] = 0u | 0x4000u;
    int take_branch_21 = gpr[5] != gpr[6];
    gpr[4] = memory->read(memory->context, gpr[16] + (208u), 4u);
    if (take_branch_21) {
        goto block_27;
    }
    gpr[31] = 0x0894e378u;
    const uint32_t arguments_23[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_23;
    mhx_floating_registers floating_in_23;
    memcpy(floating_in_23.fpr, fpr, sizeof fpr);
    floating_in_23.condition = condition;
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x0896bb30u, 0x0894e378u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
    goto block_30;
    block_27: ;
    gpr[31] = 0x0894e388u;
    const uint32_t arguments_27[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_27;
    mhx_floating_registers floating_in_27;
    memcpy(floating_in_27.fpr, fpr, sizeof fpr);
    floating_in_27.condition = condition;
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x0896ba90u, 0x0894e388u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
    block_30: ;
    int take_branch_30 = gpr[4] == 0u;
    if (take_branch_30) {
        goto block_69;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    gpr[5] = gpr[16] + (240u);
    gpr[6] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[7] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[8] = memory->read(memory->context, gpr[4] + (8u), 4u);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, gpr[4] + (12u), 4u);
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[4] + (16u), 4u);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[8]);
    gpr[8] = memory->read(memory->context, gpr[4] + (20u), 4u);
    memory->write(memory->context, gpr[5] + 0xcu, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, gpr[4] + (24u), 4u);
    memory->write(memory->context, gpr[5] + 0x10u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[4] + (28u), 4u);
    memory->write(memory->context, gpr[5] + 0x14u, 4u, gpr[8]);
    gpr[8] = memory->read(memory->context, gpr[4] + (32u), 4u);
    memory->write(memory->context, gpr[5] + 0x18u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, gpr[4] + (36u), 4u);
    memory->write(memory->context, gpr[5] + 0x1cu, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[4] + (40u), 4u);
    memory->write(memory->context, gpr[5] + 0x20u, 4u, gpr[8]);
    gpr[8] = memory->read(memory->context, gpr[4] + (44u), 4u);
    memory->write(memory->context, gpr[5] + 0x24u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, gpr[4] + (48u), 4u);
    memory->write(memory->context, gpr[5] + 0x28u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[4] + (52u), 4u);
    memory->write(memory->context, gpr[5] + 0x2cu, 4u, gpr[8]);
    gpr[8] = memory->read(memory->context, gpr[4] + (56u), 4u);
    memory->write(memory->context, gpr[5] + 0x30u, 4u, gpr[6]);
    gpr[4] = memory->read(memory->context, gpr[4] + (60u), 4u);
    memory->write(memory->context, gpr[5] + 0x34u, 4u, gpr[7]);
    memory->write(memory->context, gpr[5] + 0x38u, 4u, gpr[8]);
    memory->write(memory->context, gpr[5] + 0x3cu, 4u, gpr[4]);
    goto block_69;
    block_67: ;
    gpr[31] = 0x0894e428u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_67[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_67;
    mhx_floating_registers floating_in_67;
    memcpy(floating_in_67.fpr, fpr, sizeof fpr);
    floating_in_67.condition = condition;
    mhx_floating_return floating_out_67;
    environment->call(memory->context, 0x0894e5c4u, 0x0894e428u, sp, arguments_67, &floating_in_67, &returned_67, &floating_out_67);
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
    block_69: ;
    gpr[31] = 0x0894e430u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_69[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_69;
    mhx_floating_registers floating_in_69;
    memcpy(floating_in_69.fpr, fpr, sizeof fpr);
    floating_in_69.condition = condition;
    mhx_floating_return floating_out_69;
    environment->call(memory->context, 0x088073f4u, 0x0894e430u, sp, arguments_69, &floating_in_69, &returned_69, &floating_out_69);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (116u), 4u);
    int take_branch_72 = gpr[4] == 0u;
    if (take_branch_72) {
        goto block_124;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    fpr[13] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    int take_branch_81 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    fpr[13] = mhx_bits32((float)mhx_signed_word(fpr[13]));
    if (take_branch_81) {
        goto block_86;
    }
    gpr[4] = 0x4f800000u;
    fpr[14] = gpr[4];
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[14]));
    block_86: ;
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[13]);
    int take_branch_88 = condition != 0u;
    if (take_branch_88) {
        goto block_124;
    }
    gpr[6] = memory->read(memory->context, gpr[16] + (208u), 4u);
    gpr[5] = 0u | 0x0u;
    gpr[4] = 0x40000000u;
    block_93: ;
    if (++visits_93 > 32u) abort();
    gpr[7] = memory->read(memory->context, gpr[6] + (0u), 4u);
    int take_branch_94 = gpr[7] == 0u;
    if (take_branch_94) {
        gpr[5] = gpr[5] + (1u);
        goto block_100;
    }
    gpr[8] = memory->read(memory->context, gpr[7] + (192u), 4u);
    gpr[8] = gpr[8] | gpr[4];
    memory->write(memory->context, gpr[7] + 0xc0u, 4u, gpr[8]);
    gpr[5] = gpr[5] + (1u);
    block_100: ;
    gpr[7] = gpr[5] < 0x00000010u;
    int take_branch_101 = gpr[7] != 0u;
    gpr[6] = gpr[6] + (4u);
    if (take_branch_101) {
        goto block_93;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (208u), 4u);
    gpr[6] = 0u | 0x0u;
    gpr[7] = ((memory->read(memory->context, gpr[5] + (64u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[8] = (gpr[6] ^ 0x80000000u) < (gpr[7] ^ 0x80000000u);
    int take_branch_107 = gpr[8] == 0u;
    gpr[8] = gpr[5] | 0u;
    if (take_branch_107) {
        goto block_119;
    }
    block_109: ;
    if (++visits_109 > 32u) abort();
    gpr[9] = memory->read(memory->context, gpr[8] + (0u), 4u);
    gpr[9] = memory->read(memory->context, gpr[9] + (192u), 4u);
    gpr[9] = gpr[9] & gpr[4];
    int take_branch_112 = gpr[9] != 0u;
    gpr[6] = gpr[6] + (1u);
    if (take_branch_112) {
        goto block_116;
    }
    gpr[5] = 0u | 0x0u;
    goto block_121;
    block_116: ;
    gpr[9] = (gpr[6] ^ 0x80000000u) < (gpr[7] ^ 0x80000000u);
    int take_branch_117 = gpr[9] != 0u;
    gpr[8] = gpr[8] + (4u);
    if (take_branch_117) {
        goto block_109;
    }
    block_119: ;
    gpr[5] = ((memory->read(memory->context, gpr[5] + (68u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = gpr[5] < 0x00000001u;
    block_121: ;
    int take_branch_121 = gpr[5] == 0u;
    gpr[4] = 0u | 0x2u;
    if (take_branch_121) {
        goto block_124;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_124: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08889b98(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    fpr[12] = memory->read(memory->context, gpr[4] + 0x1cu, 4u);
    gpr[5] = 0x4f000000u;
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    fpr[20] = gpr[5];
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_8 = condition == 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_8) {
        goto block_15;
    }
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[13];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_22;
    block_15: ;
    fpr[13] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    gpr[4] = 0x80000000u;
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[5] = fpr[13];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_22: ;
    int take_branch_22 = gpr[4] == 0u;
    if (take_branch_22) {
        goto block_54;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (798u), 1u) & 0xffu);
    int take_branch_25 = gpr[4] == 0u;
    gpr[5] = 0u | 0x3u;
    if (take_branch_25) {
        goto block_54;
    }
    int take_branch_27 = gpr[4] == gpr[5];
    gpr[5] = 0x00010000u;
    if (take_branch_27) {
        goto block_54;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08889c18u;
    gpr[5] = gpr[5] + (56u);
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    mhx_floating_registers floating_in_30;
    memcpy(floating_in_30.fpr, fpr, sizeof fpr);
    floating_in_30.condition = condition;
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x08804544u, 0x08889c18u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (854u), 2u) & 0xffffu);
    gpr[5] = 0u | 0x300u;
    int take_branch_34 = gpr[4] != gpr[5];
    gpr[4] = 0x42f00000u;
    if (take_branch_34) {
        goto block_47;
    }
    gpr[4] = 0u | 0x9u;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    gpr[4] = 0x43340000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x74u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x1cu, 4u, fpr[12]);
    gpr[31] = 0x08889c4cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_43[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_43;
    mhx_floating_registers floating_in_43;
    memcpy(floating_in_43.fpr, fpr, sizeof fpr);
    floating_in_43.condition = condition;
    mhx_floating_return floating_out_43;
    environment->call(memory->context, 0x088869f4u, 0x08889c4cu, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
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
    fpr[12] = memory->read(memory->context, gpr[16] + 0x1cu, 4u);
    goto block_54;
    block_47: ;
    fpr[12] = gpr[4];
    gpr[4] = (memory->read(memory->context, gpr[16] + (115u), 1u) & 0xffu);
    int take_branch_49 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0x1cu, 4u, fpr[12]);
    if (take_branch_49) {
        goto block_54;
    }
    gpr[4] = 0u | 0x8u;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    block_54: ;
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_56 = condition == 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    if (take_branch_56) {
        goto block_61;
    }
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[13];
    goto block_66;
    block_61: ;
    fpr[13] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    gpr[5] = 0x80000000u;
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[6] = fpr[13];
    gpr[5] = gpr[6] + gpr[5];
    block_66: ;
    int take_branch_66 = gpr[5] == 0u;
    gpr[5] = 0x089f0000u;
    if (take_branch_66) {
        goto block_71;
    }
    fpr[13] = memory->read(memory->context, gpr[5] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[16] + 0x1cu, 4u, fpr[12]);
    block_71: ;
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_73 = condition == 0u;
    if (take_branch_73) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
        goto block_79;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[5] = gpr[5] & 0x2u;
    goto block_84;
    block_79: ;
    gpr[5] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[6] = fpr[12];
    gpr[5] = gpr[6] + gpr[5];
    gpr[5] = gpr[5] & 0x2u;
    block_84: ;
    int take_branch_84 = gpr[5] == 0u;
    if (take_branch_84) {
        goto block_90;
    }
    gpr[31] = 0x08889cf8u;
    gpr[5] = 0u | 0x1u;
    const uint32_t arguments_86[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_86;
    mhx_floating_registers floating_in_86;
    memcpy(floating_in_86.fpr, fpr, sizeof fpr);
    floating_in_86.condition = condition;
    mhx_floating_return floating_out_86;
    environment->call(memory->context, 0x08960420u, 0x08889cf8u, sp, arguments_86, &floating_in_86, &returned_86, &floating_out_86);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (116u), 1u) & 0xffu);
    goto block_93;
    block_90: ;
    gpr[31] = 0x08889d08u;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_90[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_90;
    mhx_floating_registers floating_in_90;
    memcpy(floating_in_90.fpr, fpr, sizeof fpr);
    floating_in_90.condition = condition;
    mhx_floating_return floating_out_90;
    environment->call(memory->context, 0x08960420u, 0x08889d08u, sp, arguments_90, &floating_in_90, &returned_90, &floating_out_90);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (116u), 1u) & 0xffu);
    block_93: ;
    int take_branch_93 = gpr[4] == 0u;
    if (take_branch_93) {
        fpr[12] = memory->read(memory->context, gpr[16] + 0x1cu, 4u);
        goto block_97;
    }
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, 0u & 0xffu);
    goto block_114;
    block_97: ;
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_99 = condition == 0u;
    if (take_branch_99) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
        goto block_104;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    goto block_108;
    block_104: ;
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    block_108: ;
    int take_branch_108 = gpr[4] == 0u;
    gpr[4] = 0u | 0x7u;
    if (take_branch_108) {
        goto block_113;
    }
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[4] & 0xffu);
    goto block_114;
    block_113: ;
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[4] & 0xffu);
    block_114: ;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088485d8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[5] = (memory->read(memory->context, gpr[4] + (100u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0x089f0000u;
    fpr[12] = gpr[5];
    fpr[13] = memory->read(memory->context, gpr[17] + 0xfffff680u, 4u);
    gpr[5] = 0x45800000u;
    fpr[14] = gpr[5];
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[14]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = (memory->read(memory->context, gpr[4] + (107u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[6] = fpr[12];
    int take_branch_17 = gpr[5] != 0u;
    memory->write(memory->context, gpr[4] + 0x64u, 2u, gpr[6] & 0xffffu);
    if (take_branch_17) {
        goto block_30;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (114u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x72u, 1u, gpr[4] & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (114u), 1u) & 0xffu);
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000014u;
    int take_branch_24 = gpr[4] != 0u;
    gpr[5] = 0x00020000u;
    if (take_branch_24) {
        goto block_30;
    }
    memory->write(memory->context, gpr[16] + 0x72u, 1u, 0u & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08848650u;
    gpr[5] = gpr[5] + (70u);
    const uint32_t arguments_28[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_28;
    mhx_floating_registers floating_in_28;
    memcpy(floating_in_28.fpr, fpr, sizeof fpr);
    floating_in_28.condition = condition;
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x08804544u, 0x08848650u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
    int take_branch_31 = gpr[4] != 0u;
    if (take_branch_31) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
        goto block_80;
    }
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_38 = condition == 0u;
    if (take_branch_38) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
        goto block_46;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000008u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_53;
    block_46: ;
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000008u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_53: ;
    int take_branch_53 = gpr[4] == 0u;
    if (take_branch_53) {
        fpr[12] = memory->read(memory->context, gpr[17] + 0xfffff680u, 4u);
        goto block_77;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (113u), 1u) & 0xffu);
    fpr[12] = 0u;
    gpr[6] = 0x089b0000u;
    gpr[5] = gpr[4] + gpr[4];
    gpr[6] = gpr[6] - 56u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    gpr[5] = gpr[5] + gpr[6];
    gpr[5] = (memory->read(memory->context, gpr[5] + (0u), 2u) & 0xffffu);
    gpr[6] = (memory->read(memory->context, gpr[16] + (112u), 1u) & 0xffu);
    gpr[5] = gpr[5] + (128u);
    gpr[4] = gpr[4] + (1u);
    gpr[6] = gpr[6] + (1u);
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[5] & 0xffffu);
    gpr[4] = gpr[4] & 0xfu;
    memory->write(memory->context, gpr[16] + 0x70u, 1u, gpr[6] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x71u, 1u, gpr[4] & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (112u), 1u) & 0xffu);
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000009u;
    int take_branch_73 = gpr[4] != 0u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_73) {
        goto block_79;
    }
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    goto block_79;
    block_77: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    block_79: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    block_80: ;
    fpr[12] = memory->read(memory->context, gpr[17] + 0xfffff680u, 4u);
    fpr[13] = gpr[4];
    gpr[4] = 0x42800000u;
    fpr[13] = mhx_bits32((float)mhx_signed_word(fpr[13]));
    fpr[14] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[14]));
    gpr[4] = 0x41000000u;
    gpr[5] = gpr[16] + (68u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    fpr[12] = gpr[4];
    gpr[4] = fpr[13];
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    gpr[31] = 0x08848754u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    const uint32_t arguments_93[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_93;
    mhx_floating_registers floating_in_93;
    memcpy(floating_in_93.fpr, fpr, sizeof fpr);
    floating_in_93.condition = condition;
    mhx_floating_return floating_out_93;
    environment->call(memory->context, 0x08926514u, 0x08848754u, sp, arguments_93, &floating_in_93, &returned_93, &floating_out_93);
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
    gpr[31] = 0x0884875cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_95[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_95;
    mhx_floating_registers floating_in_95;
    memcpy(floating_in_95.fpr, fpr, sizeof fpr);
    floating_in_95.condition = condition;
    mhx_floating_return floating_out_95;
    environment->call(memory->context, 0x08804060u, 0x0884875cu, sp, arguments_95, &floating_in_95, &returned_95, &floating_out_95);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
    int take_branch_98 = gpr[4] == 0u;
    gpr[5] = 0x41200000u;
    if (take_branch_98) {
        goto block_107;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08848774u;
    fpr[12] = gpr[5];
    const uint32_t arguments_101[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_101;
    mhx_floating_registers floating_in_101;
    memcpy(floating_in_101.fpr, fpr, sizeof fpr);
    floating_in_101.condition = condition;
    mhx_floating_return floating_out_101;
    environment->call(memory->context, 0x088041e8u, 0x08848774u, sp, arguments_101, &floating_in_101, &returned_101, &floating_out_101);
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
    int take_branch_103 = gpr[2] == 0u;
    gpr[4] = 0u | 0x5u;
    if (take_branch_103) {
        goto block_107;
    }
    memory->write(memory->context, gpr[16] + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_107: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0888e038(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    fpr[12] = memory->read(memory->context, gpr[4] + 0x1cu, 4u);
    gpr[5] = 0x4f000000u;
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    fpr[20] = gpr[5];
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_8 = condition == 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_8) {
        goto block_15;
    }
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[13];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_22;
    block_15: ;
    fpr[13] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    gpr[4] = 0x80000000u;
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[5] = fpr[13];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_22: ;
    int take_branch_22 = gpr[4] == 0u;
    if (take_branch_22) {
        goto block_43;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (796u), 1u) & 0xffu);
    int take_branch_25 = gpr[4] == 0u;
    if (take_branch_25) {
        goto block_43;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (798u), 1u) & 0xffu);
    int take_branch_28 = gpr[4] == 0u;
    gpr[4] = 0x42f00000u;
    if (take_branch_28) {
        goto block_43;
    }
    fpr[12] = gpr[4];
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    memory->write(memory->context, gpr[16] + 0x1cu, 4u, fpr[12]);
    gpr[31] = 0x0888e0c8u;
    gpr[5] = gpr[5] + (56u);
    const uint32_t arguments_34[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_34;
    mhx_floating_registers floating_in_34;
    memcpy(floating_in_34.fpr, fpr, sizeof fpr);
    floating_in_34.condition = condition;
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x08804544u, 0x0888e0c8u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (854u), 2u) & 0xffffu);
    gpr[5] = 0u | 0x300u;
    int take_branch_38 = gpr[4] != gpr[5];
    fpr[12] = memory->read(memory->context, gpr[16] + 0x1cu, 4u);
    if (take_branch_38) {
        goto block_43;
    }
    gpr[4] = 0u | 0xbu;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    block_43: ;
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_45 = condition == 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    if (take_branch_45) {
        goto block_50;
    }
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[13];
    goto block_55;
    block_50: ;
    fpr[13] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    gpr[5] = 0x80000000u;
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[6] = fpr[13];
    gpr[5] = gpr[6] + gpr[5];
    block_55: ;
    int take_branch_55 = gpr[5] == 0u;
    gpr[5] = 0x089f0000u;
    if (take_branch_55) {
        goto block_84;
    }
    fpr[13] = memory->read(memory->context, gpr[5] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_61 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x1cu, 4u, fpr[12]);
    if (take_branch_61) {
        goto block_67;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[5] = gpr[5] & 0x2u;
    goto block_73;
    block_67: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    gpr[5] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[6] = fpr[12];
    gpr[5] = gpr[6] + gpr[5];
    gpr[5] = gpr[5] & 0x2u;
    block_73: ;
    int take_branch_73 = gpr[5] == 0u;
    if (take_branch_73) {
        goto block_79;
    }
    gpr[31] = 0x0888e16cu;
    gpr[5] = 0u | 0x1u;
    const uint32_t arguments_75[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_75;
    mhx_floating_registers floating_in_75;
    memcpy(floating_in_75.fpr, fpr, sizeof fpr);
    floating_in_75.condition = condition;
    mhx_floating_return floating_out_75;
    environment->call(memory->context, 0x08960420u, 0x0888e16cu, sp, arguments_75, &floating_in_75, &returned_75, &floating_out_75);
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
    gpr[4] = 0u | 0x2u;
    goto block_82;
    block_79: ;
    gpr[31] = 0x0888e17cu;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_79[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_79;
    mhx_floating_registers floating_in_79;
    memcpy(floating_in_79.fpr, fpr, sizeof fpr);
    floating_in_79.condition = condition;
    mhx_floating_return floating_out_79;
    environment->call(memory->context, 0x08960420u, 0x0888e17cu, sp, arguments_79, &floating_in_79, &returned_79, &floating_out_79);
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
    gpr[4] = 0u | 0x2u;
    block_82: ;
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[4] & 0xffu);
    goto block_88;
    block_84: ;
    gpr[31] = 0x0888e190u;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_84[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_84;
    mhx_floating_registers floating_in_84;
    memcpy(floating_in_84.fpr, fpr, sizeof fpr);
    floating_in_84.condition = condition;
    mhx_floating_return floating_out_84;
    environment->call(memory->context, 0x08960420u, 0x0888e190u, sp, arguments_84, &floating_in_84, &returned_84, &floating_out_84);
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
    gpr[4] = 0u | 0xau;
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[4] & 0xffu);
    block_88: ;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088c8108(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[5] = 0u | 0xffu;
    gpr[6] = (memory->read(memory->context, gpr[4] + (37u), 1u) & 0xffu);
    memory->write(memory->context, gpr[4] + 0x314u, 2u, gpr[5] & 0xffffu);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_6 = gpr[6] != 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_6) {
        goto block_44;
    }
    gpr[31] = 0x088c8130u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_8[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_8;
    mhx_floating_registers floating_in_8;
    memcpy(floating_in_8.fpr, fpr, sizeof fpr);
    floating_in_8.condition = condition;
    mhx_floating_return floating_out_8;
    environment->call(memory->context, 0x08804000u, 0x088c8130u, sp, arguments_8, &floating_in_8, &returned_8, &floating_out_8);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (112u), 1u) & 0xffu);
    int take_branch_11 = gpr[4] == 0u;
    if (take_branch_11) {
        goto block_69;
    }
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_21 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_21) {
        goto block_28;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_35;
    block_28: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_35: ;
    int take_branch_35 = gpr[4] == 0u;
    if (take_branch_35) {
        goto block_69;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
    gpr[5] = 0x40000000u;
    fpr[12] = gpr[5];
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    goto block_69;
    block_44: ;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_52 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_52) {
        goto block_59;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_66;
    block_59: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_66: ;
    int take_branch_66 = gpr[4] == 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_66) {
        goto block_69;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_69: ;
    gpr[31] = 0x088c8224u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_69[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_69;
    mhx_floating_registers floating_in_69;
    memcpy(floating_in_69.fpr, fpr, sizeof fpr);
    floating_in_69.condition = condition;
    mhx_floating_return floating_out_69;
    environment->call(memory->context, 0x088044dcu, 0x088c8224u, sp, arguments_69, &floating_in_69, &returned_69, &floating_out_69);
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
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088c8230u;
    fpr[12] = fpr[0];
    const uint32_t arguments_72[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_72;
    mhx_floating_registers floating_in_72;
    memcpy(floating_in_72.fpr, fpr, sizeof fpr);
    floating_in_72.condition = condition;
    mhx_floating_return floating_out_72;
    environment->call(memory->context, 0x088041e8u, 0x088c8230u, sp, arguments_72, &floating_in_72, &returned_72, &floating_out_72);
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
    gpr[4] = 0u | 0x3u;
    if (take_branch_74) {
        goto block_77;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_77: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    memory->write(memory->context, gpr[16] + 0x120u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    memory->write(memory->context, gpr[16] + 0x124u, 4u, fpr[13]);
    memory->write(memory->context, gpr[16] + 0x128u, 4u, fpr[12]);
    gpr[31] = 0x088c825cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_83[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_83;
    mhx_floating_registers floating_in_83;
    memcpy(floating_in_83.fpr, fpr, sizeof fpr);
    floating_in_83.condition = condition;
    mhx_floating_return floating_out_83;
    environment->call(memory->context, 0x088073ccu, 0x088c825cu, sp, arguments_83, &floating_in_83, &returned_83, &floating_out_83);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0891d174(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[4] = memory->read(memory->context, gpr[16] + (0u), 4u);
    gpr[17] = 0x089d0000u;
    gpr[5] = memory->read(memory->context, gpr[17] + (10256u), 4u);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    int take_branch_9 = gpr[5] == gpr[4];
    gpr[18] = gpr[17] + (10256u);
    if (take_branch_9) {
        goto block_13;
    }
    gpr[31] = 0x0891d1a8u;
    const uint32_t arguments_11[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x08984fa4u, 0x0891d1a8u, sp, arguments_11, &returned_11);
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
    block_13: ;
    gpr[6] = memory->read(memory->context, gpr[18] + (4u), 4u);
    gpr[4] = memory->read(memory->context, gpr[16] + (4u), 4u);
    int take_branch_15 = gpr[6] != gpr[4];
    gpr[5] = memory->read(memory->context, gpr[16] + (8u), 4u);
    if (take_branch_15) {
        goto block_20;
    }
    gpr[6] = memory->read(memory->context, gpr[18] + (8u), 4u);
    int take_branch_18 = gpr[6] == gpr[5];
    if (take_branch_18) {
        gpr[6] = memory->read(memory->context, gpr[18] + (12u), 4u);
        goto block_23;
    }
    block_20: ;
    gpr[31] = 0x0891d1ccu;
    const uint32_t arguments_20[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_20;
    environment->call(memory->context, 0x08984fe0u, 0x0891d1ccu, sp, arguments_20, &returned_20);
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
    gpr[6] = memory->read(memory->context, gpr[18] + (12u), 4u);
    block_23: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (12u), 4u);
    int take_branch_24 = gpr[6] != gpr[4];
    gpr[5] = memory->read(memory->context, gpr[16] + (16u), 4u);
    if (take_branch_24) {
        goto block_29;
    }
    gpr[6] = memory->read(memory->context, gpr[18] + (16u), 4u);
    int take_branch_27 = gpr[6] == gpr[5];
    if (take_branch_27) {
        gpr[6] = memory->read(memory->context, gpr[18] + (20u), 4u);
        goto block_32;
    }
    block_29: ;
    gpr[31] = 0x0891d1f0u;
    const uint32_t arguments_29[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_29;
    environment->call(memory->context, 0x08984f58u, 0x0891d1f0u, sp, arguments_29, &returned_29);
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
    gpr[6] = memory->read(memory->context, gpr[18] + (20u), 4u);
    block_32: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (20u), 4u);
    int take_branch_33 = gpr[6] != gpr[4];
    gpr[5] = memory->read(memory->context, gpr[16] + (24u), 4u);
    if (take_branch_33) {
        goto block_38;
    }
    gpr[6] = memory->read(memory->context, gpr[18] + (24u), 4u);
    int take_branch_36 = gpr[6] == gpr[5];
    if (take_branch_36) {
        gpr[4] = memory->read(memory->context, gpr[16] + (0u), 4u);
        goto block_41;
    }
    block_38: ;
    gpr[31] = 0x0891d214u;
    const uint32_t arguments_38[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_38;
    environment->call(memory->context, 0x08984f0cu, 0x0891d214u, sp, arguments_38, &returned_38);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (0u), 4u);
    block_41: ;
    gpr[5] = memory->read(memory->context, gpr[16] + (4u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (8u), 4u);
    memory->write(memory->context, gpr[17] + 0x2810u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[16] + (12u), 4u);
    memory->write(memory->context, gpr[18] + 0x4u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[16] + (16u), 4u);
    memory->write(memory->context, gpr[18] + 0x8u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, gpr[16] + (20u), 4u);
    memory->write(memory->context, gpr[18] + 0xcu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[16] + (24u), 4u);
    memory->write(memory->context, gpr[18] + 0x10u, 4u, gpr[5]);
    memory->write(memory->context, gpr[18] + 0x14u, 4u, gpr[6]);
    memory->write(memory->context, gpr[18] + 0x18u, 4u, gpr[4]);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return gpr[2];
}

uint32_t mhx_0894d848(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[5] = (memory->read(memory->context, gpr[4] + (36u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_4 = gpr[5] != 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_4) {
        goto block_12;
    }
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0894d878u;
    gpr[5] = 0u | 0x405u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x08806a34u, 0x0894d878u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    block_12: ;
    gpr[5] = 0x08a20000u;
    gpr[6] = memory->read(memory->context, gpr[5] + (31232u), 4u);
    gpr[4] = gpr[16] + (44u);
    gpr[6] = gpr[6] + (44u);
    fpr[12] = memory->read(memory->context, gpr[6] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[6] + 0x4u, 4u);
    gpr[7] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[6] + 0x8u, 4u);
    gpr[6] = fpr[13];
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[7]);
    gpr[7] = fpr[14];
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[6]);
    memory->write(memory->context, gpr[4] + 0x8u, 4u, gpr[7]);
    gpr[4] = memory->read(memory->context, gpr[5] + (31232u), 4u);
    gpr[6] = 0u | 0x13u;
    gpr[4] = (memory->read(memory->context, gpr[4] + (98u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[4] & 0xffffu);
    gpr[4] = memory->read(memory->context, gpr[5] + (31232u), 4u);
    gpr[4] = (memory->read(memory->context, gpr[4] + (37u), 1u) & 0xffu);
    int take_branch_31 = gpr[4] == gpr[6];
    gpr[5] = 0x00030000u;
    if (take_branch_31) {
        goto block_47;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0894d8d8u;
    gpr[5] = gpr[5] + (7u);
    const uint32_t arguments_34[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_34;
    mhx_floating_registers floating_in_34;
    memcpy(floating_in_34.fpr, fpr, sizeof fpr);
    floating_in_34.condition = condition;
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x08804544u, 0x0894d8d8u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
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
    gpr[31] = 0x0894d8e0u;
    const uint32_t arguments_36[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_36;
    mhx_floating_registers floating_in_36;
    memcpy(floating_in_36.fpr, fpr, sizeof fpr);
    floating_in_36.condition = condition;
    mhx_floating_return floating_out_36;
    environment->call(memory->context, 0x0894fbf4u, 0x0894d8e0u, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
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
    int take_branch_38 = gpr[16] == 0u;
    if (take_branch_38) {
        goto block_47;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[4] = gpr[4] + (8u);
    gpr[6] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[7] = memory->read(memory->context, gpr[4] + (4u), 4u);
    uint32_t target_45 = gpr[7];
    gpr[31] = 0x0894d904u;
    gpr[4] = gpr[16] + gpr[6];
    const uint32_t arguments_45[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_45;
    mhx_floating_registers floating_in_45;
    memcpy(floating_in_45.fpr, fpr, sizeof fpr);
    floating_in_45.condition = condition;
    mhx_floating_return floating_out_45;
    environment->call(memory->context, target_45, 0x0894d904u, sp, arguments_45, &floating_in_45, &returned_45, &floating_out_45);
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
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}
