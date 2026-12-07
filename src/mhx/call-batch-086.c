#include "cop1_call.h"
#include <stdlib.h>

uint32_t mhx_0886e31c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = 0u | 0x4u;
    memory->write(memory->context, gpr[16] + 0x68u, 1u, gpr[4] & 0xffu);
    gpr[5] = 0u | 0x13u;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x69u, 1u, gpr[5] & 0xffu);
    gpr[5] = 0u - 2u;
    memory->write(memory->context, gpr[16] + 0x6au, 1u, gpr[6] & 0xffu);
    gpr[6] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & gpr[5];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    gpr[4] = gpr[6] & gpr[5];
    fpr[13] = 0u;
    gpr[6] = 0x40a00000u;
    fpr[14] = fpr[13];
    fpr[15] = fpr[13];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    gpr[5] = gpr[16] + (708u);
    fpr[12] = gpr[6];
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    memory->write(memory->context, sp + 40u, 4u, gpr[31]);
    gpr[31] = 0x0886e384u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_24[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_24;
    mhx_floating_registers floating_in_24;
    memcpy(floating_in_24.fpr, fpr, sizeof fpr);
    floating_in_24.condition = condition;
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x0880dbc0u, 0x0886e384u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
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
    memory->write(memory->context, gpr[16] + 0x314u, 2u, 0u & 0xffffu);
    gpr[5] = 0u | 0x3u;
    memory->write(memory->context, gpr[16] + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[5] & 0xffffu);
    gpr[17] = 0u | 0x1u;
    gpr[6] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[17] & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    int take_branch_34 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[6] & 0xffffu);
    if (take_branch_34) {
        goto block_55;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (116u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_38 = gpr[5] != gpr[6];
    if (take_branch_38) {
        goto block_49;
    }
    gpr[4] = memory->read(memory->context, gpr[4] + (196u), 4u);
    gpr[31] = 0x0886e3c8u;
    gpr[5] = 0u | 0x8u;
    const uint32_t arguments_41[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_41;
    mhx_floating_registers floating_in_41;
    memcpy(floating_in_41.fpr, fpr, sizeof fpr);
    floating_in_41.condition = condition;
    mhx_floating_return floating_out_41;
    environment->call(memory->context, 0x08963d88u, 0x0886e3c8u, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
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
    fpr[12] = memory->read(memory->context, gpr[2] + 0x30u, 4u);
    memory->write(memory->context, gpr[16] + 0x2cu, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[2] + 0x34u, 4u);
    memory->write(memory->context, gpr[16] + 0x30u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[2] + 0x38u, 4u);
    memory->write(memory->context, gpr[16] + 0x34u, 4u, fpr[12]);
    block_49: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_55: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[5] & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088b2888(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = 0u | 0x4u;
    gpr[4] = gpr[4] | 0x4u;
    memory->write(memory->context, gpr[16] + 0x68u, 1u, gpr[5] & 0xffu);
    gpr[6] = 0u | 0x89u;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x69u, 1u, gpr[6] & 0xffu);
    gpr[4] = 0u | 0x5u;
    gpr[5] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, gpr[16] + 0x6au, 1u, gpr[4] & 0xffu);
    gpr[4] = 0u - 2u;
    gpr[6] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = gpr[5] & gpr[4];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[5] & 0xffffu);
    gpr[4] = gpr[6] & gpr[4];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x314u, 2u, 0u & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    gpr[17] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x316u, 2u, 0u & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, sp + 40u, 4u, gpr[31]);
    gpr[31] = 0x088b28f8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_26[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_26;
    mhx_floating_registers floating_in_26;
    memcpy(floating_in_26.fpr, fpr, sizeof fpr);
    floating_in_26.condition = condition;
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x08806918u, 0x088b28f8u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    int take_branch_29 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, 0u & 0xffu);
    if (take_branch_29) {
        goto block_49;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (116u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_33 = gpr[5] != gpr[6];
    if (take_branch_33) {
        goto block_43;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (196u), 4u);
    fpr[12] = 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    fpr[13] = fpr[12];
    fpr[14] = fpr[12];
    gpr[5] = 0u | 0u;
    gpr[31] = 0x088b2934u;
    gpr[7] = 0u | 0x1eu;
    const uint32_t arguments_41[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_41;
    mhx_floating_registers floating_in_41;
    memcpy(floating_in_41.fpr, fpr, sizeof fpr);
    floating_in_41.condition = condition;
    mhx_floating_return floating_out_41;
    environment->call(memory->context, 0x08962dc4u, 0x088b2934u, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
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
    block_43: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_49: ;
    gpr[4] = 0u | 0x3u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08929f14(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_17 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = gpr[5] | 0u;
    gpr[5] = gpr[7] | 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_6 = (gpr[5] ^ 0x80000000u) > 0x80000000u;
    gpr[16] = gpr[6] | 0u;
    if (take_branch_6) {
        goto block_28;
    }
    int take_branch_8 = (gpr[5] ^ 0x80000000u) < 0x80000000u;
    gpr[5] = gpr[16] + (16u);
    if (take_branch_8) {
        goto block_41;
    }
    gpr[31] = 0x08929f44u;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0892a268u, 0x08929f44u, sp, arguments_10, &returned_10);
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
    gpr[7] = 0u | 0x30u;
    gpr[2] = gpr[2] + (16u);
    gpr[6] = 0u | 0x43u;
    gpr[5] = 0u | 0x50u;
    gpr[4] = 0u | 0x4bu;
    block_17: ;
    if (++visits_17 > 32u) abort();
    memory->write(memory->context, gpr[16] + 0x0u, 1u, gpr[6] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x1u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x2u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x3u, 1u, gpr[7] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x4u, 4u, gpr[2]);
    memory->write(memory->context, gpr[16] + 0x8u, 4u, gpr[17]);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
    block_28: ;
    gpr[6] = (gpr[5] ^ 0x80000000u) < 0x80000002u;
    int take_branch_29 = gpr[6] != 0u;
    gpr[5] = (gpr[5] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_29) {
        goto block_47;
    }
    int take_branch_31 = gpr[5] == 0u;
    gpr[5] = gpr[16] + (16u);
    if (take_branch_31) {
        goto block_41;
    }
    gpr[31] = 0x08929fa0u;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_33[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_33;
    environment->call(memory->context, 0x0892a268u, 0x08929fa0u, sp, arguments_33, &returned_33);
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
    gpr[7] = 0u | 0x32u;
    gpr[2] = gpr[2] + (16u);
    gpr[6] = 0u | 0x43u;
    gpr[5] = 0u | 0x50u;
    gpr[4] = 0u | 0x4bu;
    goto block_17;
    block_41: ;
    gpr[2] = 0u - 1u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
    block_47: ;
    gpr[2] = 0u - 1u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
}

uint32_t mhx_0891c62c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 64u;
    uint32_t gpr[32] = {
        [2] = in->base.registers.v0,
        [4] = in->base.registers.a0,
        [5] = in->base.registers.a1,
        [6] = in->base.registers.a2,
        [7] = in->base.registers.a3,
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 0x10u, 4u, 0u);
    memory->write(memory->context, sp + 0x14u, 4u, 0u);
    memory->write(memory->context, sp + 0x18u, 4u, 0u);
    memory->write(memory->context, sp + 0x1cu, 4u, 0u);
    memory->write(memory->context, sp + 0x20u, 4u, 0u);
    gpr[6] = gpr[5] | 0u;
    memory->write(memory->context, sp + 0x24u, 4u, 0u);
    gpr[5] = 0x10000000u;
    memory->write(memory->context, sp + 0x28u, 4u, 0u);
    gpr[7] = (gpr[5] ^ 0x80000000u) < (gpr[6] ^ 0x80000000u);
    memory->write(memory->context, sp + 0x2cu, 4u, 0u);
    gpr[5] = gpr[4] | 0u;
    memory->write(memory->context, sp + 0x30u, 4u, 0u);
    memory->write(memory->context, sp + 52u, 4u, gpr[31]);
    int take_branch_15 = gpr[7] == 0u;
    gpr[4] = gpr[6] | 0u;
    if (take_branch_15) {
        goto block_47;
    }
    gpr[7] = 0x10000000u;
    gpr[7] = gpr[7] + (3u);
    gpr[6] = (gpr[7] ^ 0x80000000u) < (gpr[6] ^ 0x80000000u);
    int take_branch_20 = gpr[6] != 0u;
    if (take_branch_20) {
        goto block_47;
    }
    memory->write(memory->context, sp + 0x10u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[5] + (0u), 4u);
    gpr[6] = memory->read(memory->context, gpr[5] + (4u), 4u);
    gpr[7] = memory->read(memory->context, gpr[5] + (8u), 4u);
    memory->write(memory->context, sp + 0x18u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[5] + (12u), 4u);
    memory->write(memory->context, sp + 0x1cu, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, gpr[5] + (16u), 4u);
    memory->write(memory->context, sp + 0x20u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[5] + (20u), 4u);
    memory->write(memory->context, sp + 0x24u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[5] + (24u), 4u);
    memory->write(memory->context, sp + 0x28u, 4u, gpr[6]);
    memory->write(memory->context, sp + 0x2cu, 4u, gpr[7]);
    memory->write(memory->context, sp + 0x30u, 4u, gpr[4]);
    gpr[31] = 0x0891c6c8u;
    gpr[4] = sp + (24u);
    const uint32_t arguments_37[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_37;
    environment->call(memory->context, 0x0891c59cu, 0x0891c6c8u, sp, arguments_37, &returned_37);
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
    int take_branch_39 = (gpr[2] ^ 0x80000000u) < 0x80000000u;
    gpr[5] = sp + (16u);
    if (take_branch_39) {
        goto block_47;
    }
    gpr[4] = 0u | 0x1u;
    gpr[31] = 0x0891c6dcu;
    gpr[6] = 0u | 0x24u;
    const uint32_t arguments_42[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_42;
    environment->call(memory->context, 0x0891b734u, 0x0891c6dcu, sp, arguments_42, &returned_42);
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
    (void)memory->read(memory->context, sp + 52u, 4u);
    return gpr[2];
    block_47: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 52u, 4u);
    return gpr[2];
}

uint32_t mhx_0892c5b0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[16] = gpr[4] | 0u;
    gpr[17] = 0u | 0x3u;
    gpr[4] = 0u | 0x4u;
    memory->write(memory->context, gpr[16] + 0x68u, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x69u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x6au, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x0892c5e0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x08806b68u, 0x0892c5e0u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    int take_branch_12 = gpr[2] != 0u;
    if (take_branch_12) {
        gpr[17] = 0u | 0x1u;
        goto block_20;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_20: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    gpr[31] = 0x0892c610u;
    gpr[4] = gpr[16] + (240u);
    const uint32_t arguments_22[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_22;
    mhx_floating_registers floating_in_22;
    memcpy(floating_in_22.fpr, fpr, sizeof fpr);
    floating_in_22.condition = condition;
    mhx_floating_return floating_out_22;
    environment->call(memory->context, 0x089267d8u, 0x0892c610u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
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
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[13] = 0u;
    fpr[14] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    memory->write(memory->context, gpr[16] + 0x120u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    memory->write(memory->context, gpr[16] + 0x124u, 4u, fpr[14]);
    memory->write(memory->context, gpr[16] + 0x128u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x74u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    gpr[4] = (memory->read(memory->context, gpr[16] + (116u), 1u) & 0xffu);
    gpr[5] = memory->read(memory->context, gpr[16] + (212u), 4u);
    gpr[6] = 0x5d000000u;
    gpr[5] = memory->read(memory->context, gpr[5] + (124u), 4u);
    gpr[4] = gpr[4] | gpr[6];
    memory->write(memory->context, gpr[5] + 0xa4u, 4u, gpr[4]);
    gpr[4] = (memory->read(memory->context, gpr[16] + (116u), 1u) & 0xffu);
    gpr[5] = memory->read(memory->context, gpr[16] + (212u), 4u);
    gpr[4] = gpr[4] | gpr[6];
    gpr[5] = memory->read(memory->context, gpr[5] + (124u), 4u);
    memory->write(memory->context, gpr[5] + 0x194u, 4u, gpr[4]);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088f6c08(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = 0u | 0x4u;
    gpr[5] = 0u | 0x99u;
    memory->write(memory->context, gpr[16] + 0x68u, 1u, gpr[4] & 0xffu);
    gpr[4] = 0u | 0x7u;
    memory->write(memory->context, gpr[16] + 0x69u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x6au, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[31] = 0x088f6c38u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x08806b68u, 0x088f6c38u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    int take_branch_12 = gpr[2] != 0u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_12) {
        goto block_20;
    }
    gpr[4] = 0u | 0x3u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_20: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    gpr[4] = 0x45690000u;
    gpr[4] = gpr[4] | 0xc000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    gpr[4] = 0x43e50000u;
    gpr[4] = gpr[4] | 0x199au;
    memory->write(memory->context, gpr[16] + 0x2cu, 4u, fpr[12]);
    fpr[12] = gpr[4];
    gpr[4] = 0xc15c0000u;
    gpr[4] = gpr[4] | 0xcccdu;
    memory->write(memory->context, gpr[16] + 0x30u, 4u, fpr[12]);
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x34u, 4u, fpr[12]);
    gpr[31] = 0x088f6c98u;
    gpr[4] = gpr[16] + (240u);
    const uint32_t arguments_34[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_34;
    mhx_floating_registers floating_in_34;
    memcpy(floating_in_34.fpr, fpr, sizeof fpr);
    floating_in_34.condition = condition;
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x089267d8u, 0x088f6c98u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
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
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    memory->write(memory->context, gpr[16] + 0x120u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    memory->write(memory->context, gpr[16] + 0x124u, 4u, fpr[13]);
    memory->write(memory->context, gpr[16] + 0x128u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x78u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08909e68(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 40u, 4u, gpr[17]);
    gpr[17] = gpr[6] | 0u;
    gpr[6] = gpr[5] | 0u;
    gpr[5] = gpr[4] | 0u;
    memory->write(memory->context, sp + 0x20u, 4u, fpr[20]);
    memory->write(memory->context, sp + 36u, 4u, gpr[16]);
    memory->write(memory->context, sp + 44u, 4u, gpr[18]);
    fpr[20] = fpr[12];
    gpr[16] = gpr[7] | 0u;
    gpr[18] = sp + (16u);
    gpr[4] = gpr[17] | 0u;
    memory->write(memory->context, sp + 48u, 4u, gpr[31]);
    gpr[31] = 0x08909ea4u;
    gpr[7] = gpr[18] | 0u;
    const uint32_t arguments_13[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_13;
    mhx_floating_registers floating_in_13;
    memcpy(floating_in_13.fpr, fpr, sizeof fpr);
    floating_in_13.condition = condition;
    mhx_floating_return floating_out_13;
    environment->call(memory->context, 0x08908dbcu, 0x08909ea4u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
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
    gpr[4] = gpr[18] | 0u;
    gpr[31] = 0x08909eb0u;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_16[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_16;
    mhx_floating_registers floating_in_16;
    memcpy(floating_in_16.fpr, fpr, sizeof fpr);
    floating_in_16.condition = condition;
    mhx_floating_return floating_out_16;
    environment->call(memory->context, 0x0892630cu, 0x08909eb0u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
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
    fpr[12] = mhx_bits32(mhx_float32(fpr[20]) * mhx_float32(fpr[20]));
    condition = mhx_float32(fpr[0]) <= mhx_float32(fpr[12]);
    int take_branch_21 = condition == 0u;
    if (take_branch_21) {
        goto block_40;
    }
    fpr[12] = memory->read(memory->context, sp + 0x10u, 4u);
    fpr[13] = memory->read(memory->context, sp + 0x14u, 4u);
    memory->write(memory->context, gpr[16] + 0x0u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, sp + 0x18u, 4u);
    memory->write(memory->context, gpr[16] + 0x4u, 4u, fpr[13]);
    memory->write(memory->context, gpr[16] + 0x8u, 4u, fpr[12]);
    gpr[4] = 0x3f800000u;
    fpr[12] = gpr[4];
    gpr[2] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0xcu, 4u, fpr[12]);
    fpr[20] = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_40: ;
    gpr[2] = 0u | 0u;
    fpr[20] = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08912b98(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[5] = memory->read(memory->context, gpr[4] + (124u), 4u);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_5 = gpr[5] == 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_5) {
        goto block_33;
    }
    memory->write(memory->context, gpr[16] + 0x64u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x68u, 4u, 0u);
    gpr[6] = memory->read(memory->context, gpr[16] + (20u), 4u);
    gpr[17] = gpr[16] + (44u);
    memory->write(memory->context, gpr[16] + 0xc5u, 1u, 0u & 0xffu);
    gpr[7] = gpr[16] + (100u);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08912bd8u;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x08913d74u, 0x08912bd8u, sp, arguments_14, &returned_14);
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
    int take_branch_16 = gpr[2] != 0u;
    memory->write(memory->context, gpr[16] + 0xc0u, 4u, gpr[2]);
    if (take_branch_16) {
        goto block_39;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (96u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (100u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (180u), 4u);
    gpr[4] = gpr[4] + gpr[5];
    memory->write(memory->context, gpr[16] + 0x5cu, 4u, gpr[4]);
    gpr[4] = gpr[6] - gpr[5];
    gpr[6] = memory->read(memory->context, gpr[16] + (20u), 4u);
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    gpr[7] = gpr[16] + (104u);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08912c10u;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_28[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_28;
    environment->call(memory->context, 0x08913dd4u, 0x08912c10u, sp, arguments_28, &returned_28);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (104u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (40u), 4u);
    memory->write(memory->context, gpr[5] + 0x10u, 4u, gpr[4]);
    block_33: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
    block_39: ;
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
}

uint32_t mhx_0892c44c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[16] = gpr[4] | 0u;
    gpr[17] = 0u | 0x3u;
    gpr[4] = 0u | 0x4u;
    memory->write(memory->context, gpr[16] + 0x68u, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x69u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x6au, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x0892c47cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x08806b68u, 0x0892c47cu, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    int take_branch_12 = gpr[2] != 0u;
    if (take_branch_12) {
        gpr[17] = 0u | 0x1u;
        goto block_20;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_20: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    gpr[31] = 0x0892c4acu;
    gpr[4] = gpr[16] + (240u);
    const uint32_t arguments_22[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_22;
    mhx_floating_registers floating_in_22;
    memcpy(floating_in_22.fpr, fpr, sizeof fpr);
    floating_in_22.condition = condition;
    mhx_floating_return floating_out_22;
    environment->call(memory->context, 0x089267d8u, 0x0892c4acu, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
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
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[13] = 0u;
    fpr[14] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    memory->write(memory->context, gpr[16] + 0x120u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    memory->write(memory->context, gpr[16] + 0x124u, 4u, fpr[14]);
    memory->write(memory->context, gpr[16] + 0x128u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x74u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    gpr[4] = (memory->read(memory->context, gpr[16] + (116u), 1u) & 0xffu);
    gpr[5] = memory->read(memory->context, gpr[16] + (212u), 4u);
    gpr[6] = 0x5d000000u;
    gpr[5] = memory->read(memory->context, gpr[5] + (124u), 4u);
    gpr[4] = gpr[4] | gpr[6];
    memory->write(memory->context, gpr[5] + 0xa4u, 4u, gpr[4]);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0885ff90(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[9] = 0x41a00000u;
    fpr[12] = 0u;
    gpr[8] = gpr[5] & 0xffu;
    fpr[13] = gpr[9];
    gpr[7] = (memory->read(memory->context, gpr[4] + (102u), 2u) & 0xffffu);
    gpr[6] = 0u | 0x4000u;
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    int take_branch_8 = gpr[8] == 0u;
    gpr[5] = gpr[4] + (708u);
    if (take_branch_8) {
        goto block_26;
    }
    int take_branch_10 = gpr[7] != gpr[6];
    gpr[6] = 0x3f800000u;
    if (take_branch_10) {
        goto block_15;
    }
    gpr[6] = 0xbf800000u;
    fpr[14] = gpr[6];
    goto block_16;
    block_15: ;
    fpr[14] = gpr[6];
    block_16: ;
    fpr[15] = fpr[14];
    gpr[6] = 0x40400000u;
    fpr[17] = fpr[12];
    fpr[14] = fpr[17];
    fpr[12] = gpr[6];
    gpr[31] = 0x0885ffecu;
    fpr[16] = fpr[17];
    const uint32_t arguments_21[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_21;
    mhx_floating_registers floating_in_21;
    memcpy(floating_in_21.fpr, fpr, sizeof fpr);
    floating_in_21.condition = condition;
    mhx_floating_return floating_out_21;
    environment->call(memory->context, 0x0880dbfcu, 0x0885ffecu, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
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
    (void)memory->read(memory->context, sp + 32u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_26: ;
    int take_branch_26 = gpr[7] != gpr[6];
    gpr[6] = 0xc0000000u;
    if (take_branch_26) {
        goto block_31;
    }
    gpr[6] = 0x40000000u;
    fpr[14] = gpr[6];
    goto block_32;
    block_31: ;
    fpr[14] = gpr[6];
    block_32: ;
    fpr[15] = fpr[14];
    gpr[6] = 0x40c00000u;
    fpr[17] = fpr[12];
    fpr[14] = fpr[17];
    fpr[12] = gpr[6];
    gpr[31] = 0x0886002cu;
    fpr[16] = fpr[17];
    const uint32_t arguments_37[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_37;
    mhx_floating_registers floating_in_37;
    memcpy(floating_in_37.fpr, fpr, sizeof fpr);
    floating_in_37.condition = condition;
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x0880dbfcu, 0x0886002cu, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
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
    (void)memory->read(memory->context, sp + 32u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0891c4f8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 64u;
    uint32_t gpr[32] = {
        [2] = in->base.registers.v0,
        [4] = in->base.registers.a0,
        [5] = in->base.registers.a1,
        [6] = in->base.registers.a2,
        [7] = in->base.registers.a3,
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 0x14u, 4u, 0u);
    memory->write(memory->context, sp + 0x18u, 4u, 0u);
    memory->write(memory->context, sp + 0x1cu, 4u, 0u);
    memory->write(memory->context, sp + 0x20u, 4u, 0u);
    memory->write(memory->context, sp + 0x24u, 4u, 0u);
    memory->write(memory->context, sp + 0x28u, 4u, 0u);
    memory->write(memory->context, sp + 0x2cu, 4u, 0u);
    gpr[5] = 0x20000000u;
    memory->write(memory->context, sp + 0x30u, 4u, 0u);
    gpr[5] = gpr[5] + (2u);
    memory->write(memory->context, sp + 0x10u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[7] = memory->read(memory->context, gpr[4] + (8u), 4u);
    memory->write(memory->context, sp + 0x18u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[4] + (12u), 4u);
    memory->write(memory->context, sp + 0x1cu, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, gpr[4] + (16u), 4u);
    memory->write(memory->context, sp + 0x20u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[4] + (20u), 4u);
    memory->write(memory->context, sp + 0x24u, 4u, gpr[5]);
    gpr[4] = memory->read(memory->context, gpr[4] + (24u), 4u);
    memory->write(memory->context, sp + 0x28u, 4u, gpr[6]);
    memory->write(memory->context, sp + 0x2cu, 4u, gpr[7]);
    memory->write(memory->context, sp + 0x30u, 4u, gpr[4]);
    memory->write(memory->context, sp + 52u, 4u, gpr[31]);
    gpr[31] = 0x0891c56cu;
    gpr[4] = sp + (24u);
    const uint32_t arguments_27[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_27;
    environment->call(memory->context, 0x0891c59cu, 0x0891c56cu, sp, arguments_27, &returned_27);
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
    int take_branch_29 = (gpr[2] ^ 0x80000000u) < 0x80000000u;
    gpr[5] = sp + (16u);
    if (take_branch_29) {
        goto block_38;
    }
    gpr[4] = 0u | 0x64u;
    gpr[31] = 0x0891c580u;
    gpr[6] = 0u | 0x24u;
    const uint32_t arguments_32[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_32;
    environment->call(memory->context, 0x0891ba4cu, 0x0891c580u, sp, arguments_32, &returned_32);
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
    gpr[2] = (memory->read(memory->context, gpr[2] + (18u), 1u) & 0xffu);
    (void)memory->read(memory->context, sp + 52u, 4u);
    return gpr[2];
    block_38: ;
    (void)memory->read(memory->context, sp + 52u, 4u);
    return gpr[2];
}

uint32_t mhx_08898438(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x08898450u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_4[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_4;
    mhx_floating_registers floating_in_4;
    memcpy(floating_in_4.fpr, fpr, sizeof fpr);
    floating_in_4.condition = condition;
    mhx_floating_return floating_out_4;
    environment->call(memory->context, 0x088058acu, 0x08898450u, sp, arguments_4, &floating_in_4, &returned_4, &floating_out_4);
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
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[2] & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    int take_branch_9 = gpr[4] == gpr[5];
    gpr[17] = 0u | 0x1u;
    if (take_branch_9) {
        goto block_26;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x15u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x08898478u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    mhx_floating_registers floating_in_14;
    memcpy(floating_in_14.fpr, fpr, sizeof fpr);
    floating_in_14.condition = condition;
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x0880701cu, 0x08898478u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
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
    gpr[4] = 0x41f00000u;
    memory->write(memory->context, gpr[16] + 0x72u, 1u, gpr[17] & 0xffu);
    fpr[12] = gpr[4];
    gpr[2] = gpr[17] | 0u;
    memory->write(memory->context, gpr[16] + 0x18u, 4u, fpr[12]);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_26: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0889d4b0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0889d4c8u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_4[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_4;
    mhx_floating_registers floating_in_4;
    memcpy(floating_in_4.fpr, fpr, sizeof fpr);
    floating_in_4.condition = condition;
    mhx_floating_return floating_out_4;
    environment->call(memory->context, 0x088058acu, 0x0889d4c8u, sp, arguments_4, &floating_in_4, &returned_4, &floating_out_4);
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
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[2] & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    int take_branch_9 = gpr[4] == gpr[5];
    gpr[17] = 0u | 0x1u;
    if (take_branch_9) {
        goto block_25;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x10u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x0889d4f0u;
    gpr[7] = 0u | 0u;
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    mhx_floating_registers floating_in_14;
    memcpy(floating_in_14.fpr, fpr, sizeof fpr);
    floating_in_14.condition = condition;
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x0880701cu, 0x0889d4f0u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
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
    gpr[4] = 0x41f00000u;
    fpr[12] = gpr[4];
    gpr[2] = gpr[17] | 0u;
    memory->write(memory->context, gpr[16] + 0x18u, 4u, fpr[12]);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_25: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088866d8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x088866f0u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_4[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_4;
    mhx_floating_registers floating_in_4;
    memcpy(floating_in_4.fpr, fpr, sizeof fpr);
    floating_in_4.condition = condition;
    mhx_floating_return floating_out_4;
    environment->call(memory->context, 0x088058acu, 0x088866f0u, sp, arguments_4, &floating_in_4, &returned_4, &floating_out_4);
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
    memory->write(memory->context, gpr[16] + 0x78u, 2u, gpr[2] & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (120u), 2u) & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    int take_branch_9 = gpr[4] == gpr[5];
    gpr[17] = 0u | 0x1u;
    if (take_branch_9) {
        goto block_24;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x13u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x08886718u;
    gpr[7] = 0u | 0u;
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    mhx_floating_registers floating_in_14;
    memcpy(floating_in_14.fpr, fpr, sizeof fpr);
    floating_in_14.condition = condition;
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x0880701cu, 0x08886718u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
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
    fpr[12] = 0u;
    gpr[2] = gpr[17] | 0u;
    memory->write(memory->context, gpr[16] + 0x18u, 4u, fpr[12]);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_24: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0888aac0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0888aad8u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_4[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_4;
    mhx_floating_registers floating_in_4;
    memcpy(floating_in_4.fpr, fpr, sizeof fpr);
    floating_in_4.condition = condition;
    mhx_floating_return floating_out_4;
    environment->call(memory->context, 0x088058acu, 0x0888aad8u, sp, arguments_4, &floating_in_4, &returned_4, &floating_out_4);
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
    memory->write(memory->context, gpr[16] + 0x78u, 2u, gpr[2] & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (120u), 2u) & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    int take_branch_9 = gpr[4] == gpr[5];
    gpr[17] = 0u | 0x1u;
    if (take_branch_9) {
        goto block_24;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x1fu;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x0888ab00u;
    gpr[7] = 0u | 0u;
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    mhx_floating_registers floating_in_14;
    memcpy(floating_in_14.fpr, fpr, sizeof fpr);
    floating_in_14.condition = condition;
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x0880701cu, 0x0888ab00u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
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
    fpr[12] = 0u;
    gpr[2] = gpr[17] | 0u;
    memory->write(memory->context, gpr[16] + 0x14u, 4u, fpr[12]);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_24: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08849050(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[5] = memory->read(memory->context, gpr[4] + (172u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (168u), 4u);
    gpr[5] = memory->read(memory->context, gpr[5] + (8u), 4u);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_6 = gpr[5] == gpr[6];
    gpr[16] = gpr[4] | 0u;
    if (take_branch_6) {
        goto block_15;
    }
    gpr[4] = 0u | 0x5u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x31du, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
    block_15: ;
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[4] & 0xffffu);
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088490acu;
    gpr[5] = gpr[5] + (20u);
    const uint32_t arguments_21[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_21;
    environment->call(memory->context, 0x08804544u, 0x088490acu, sp, arguments_21, &returned_21);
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
    gpr[31] = 0x088490b4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_23[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_23;
    environment->call(memory->context, 0x088491c4u, 0x088490b4u, sp, arguments_23, &returned_23);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_088e7b58(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[5] = gpr[4] & 0x2u;
    int take_branch_6 = gpr[5] != 0u;
    gpr[4] = gpr[4] & 0x4u;
    if (take_branch_6) {
        goto block_15;
    }
    int take_branch_8 = gpr[4] == 0u;
    gpr[4] = 0u | 0x2u;
    if (take_branch_8) {
        goto block_21;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
    block_15: ;
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
    block_21: ;
    gpr[31] = 0x088e7bb4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_21[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_21;
    environment->call(memory->context, 0x08804000u, 0x088e7bb4u, sp, arguments_21, &returned_21);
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
    gpr[31] = 0x088e7bbcu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_23[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_23;
    environment->call(memory->context, 0x088040d8u, 0x088e7bbcu, sp, arguments_23, &returned_23);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_0881c4a4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[31] = 0x0881c4b8u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_3[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0881c594u, 0x0881c4b8u, sp, arguments_3, &returned_3);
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
    if (take_branch_5) {
        goto block_21;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (4u), 1u) & 0xffu);
    gpr[5] = 0u | 0x1u;
    gpr[4] = 0u < gpr[4];
    gpr[4] = gpr[4] & 0xffu;
    int take_branch_11 = gpr[4] != gpr[5];
    if (take_branch_11) {
        goto block_16;
    }
    gpr[31] = 0x0881c4e0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_13[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x0881c868u, 0x0881c4e0u, sp, arguments_13, &returned_13);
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
    memory->write(memory->context, gpr[16] + 0x4u, 1u, 0u & 0xffu);
    block_16: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
    block_21: ;
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_0890fb2c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    memory->write(memory->context, sp + 0x14u, 4u, gpr[4]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x0890fb40u;
    memory->write(memory->context, sp + 0x10u, 4u, gpr[5]);
    const uint32_t arguments_3[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0890fd4cu, 0x0890fb40u, sp, arguments_3, &returned_3);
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
    gpr[4] = memory->read(memory->context, sp + (16u), 4u);
    int take_branch_6 = gpr[2] == 0u;
    gpr[5] = memory->read(memory->context, sp + (20u), 4u);
    if (take_branch_6) {
        goto block_12;
    }
    gpr[2] = 0u - 1u;
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
    block_12: ;
    gpr[6] = 0u | 0x1u;
    gpr[7] = memory->read(memory->context, gpr[5] + (12u), 4u);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[6]);
    memory->write(memory->context, gpr[7] + 0x34u, 4u, 0u);
    gpr[6] = memory->read(memory->context, gpr[5] + (12u), 4u);
    memory->write(memory->context, gpr[6] + 0x38u, 4u, gpr[4]);
    gpr[31] = 0x0890fb7cu;
    gpr[4] = memory->read(memory->context, gpr[5] + (12u), 4u);
    const uint32_t arguments_18[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_18;
    environment->call(memory->context, 0x089a53b8u, 0x0890fb7cu, sp, arguments_18, &returned_18);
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
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
}

uint32_t mhx_088b879c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = 0u | 0x4u;
    gpr[5] = 0u - 5u;
    gpr[7] = 0u | 0x89u;
    memory->write(memory->context, gpr[16] + 0x68u, 1u, gpr[6] & 0xffu);
    gpr[4] = gpr[4] & gpr[5];
    memory->write(memory->context, gpr[16] + 0x69u, 1u, gpr[7] & 0xffu);
    gpr[5] = 0u | 0xbu;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x6au, 1u, gpr[5] & 0xffu);
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = 0u - 2u;
    gpr[6] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & gpr[5];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    gpr[4] = gpr[6] & gpr[5];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x314u, 2u, 0u & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x316u, 2u, 0u & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x088b8810u;
    gpr[4] = gpr[16] + (240u);
    const uint32_t arguments_27[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_27;
    mhx_floating_registers floating_in_27;
    memcpy(floating_in_27.fpr, fpr, sizeof fpr);
    floating_in_27.condition = condition;
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x089267d8u, 0x088b8810u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (132u), 4u);
    int take_branch_30 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0x78u, 4u, 0u);
    if (take_branch_30) {
        goto block_58;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (152u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_34 = gpr[5] != gpr[6];
    if (take_branch_34) {
        memory->write(memory->context, gpr[16] + 0x6cu, 1u, 0u & 0xffu);
        goto block_50;
    }
    gpr[4] = memory->read(memory->context, gpr[4] + (196u), 4u);
    gpr[31] = 0x088b8838u;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_37[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_37;
    mhx_floating_registers floating_in_37;
    memcpy(floating_in_37.fpr, fpr, sizeof fpr);
    floating_in_37.condition = condition;
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x08963d88u, 0x088b8838u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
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
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0xefu;
    gpr[6] = gpr[2] | 0u;
    gpr[31] = 0x088b884cu;
    gpr[7] = 0u | 0u;
    const uint32_t arguments_42[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_42;
    mhx_floating_registers floating_in_42;
    memcpy(floating_in_42.fpr, fpr, sizeof fpr);
    floating_in_42.condition = condition;
    mhx_floating_return floating_out_42;
    environment->call(memory->context, 0x08951e9cu, 0x088b884cu, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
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
    gpr[4] = gpr[2] | 0u;
    int take_branch_45 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0x78u, 4u, gpr[2]);
    if (take_branch_45) {
        goto block_49;
    }
    gpr[4] = memory->read(memory->context, gpr[4] + (8u), 4u);
    memory->write(memory->context, gpr[16] + 0x7cu, 4u, gpr[4]);
    block_49: ;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, 0u & 0xffu);
    block_50: ;
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_58: ;
    gpr[4] = 0u | 0x3u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0880701c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
        [31] = in->base.ra,
    };
    gpr[8] = gpr[7] | 0u;
    gpr[7] = gpr[5] & 0xffffu;
    gpr[5] = memory->read(memory->context, gpr[4] + (200u), 4u);
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[6] = gpr[6] & 0xffu;
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    int take_branch_8 = gpr[5] == 0u;
    gpr[4] = gpr[8] | 0u;
    if (take_branch_8) {
        goto block_28;
    }
    memory->write(memory->context, gpr[16] + 0xdcu, 2u, gpr[7] & 0xffffu);
    gpr[9] = gpr[6] | 0u;
    memory->write(memory->context, gpr[16] + 0xdau, 1u, gpr[9] & 0xffu);
    memory->write(memory->context, gpr[16] + 0xdbu, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0xe8u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0xecu, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0xe5u, 1u, 0u & 0xffu);
    gpr[8] = (memory->read(memory->context, gpr[16] + (220u), 2u) & 0xffffu);
    gpr[6] = (memory->read(memory->context, gpr[16] + (228u), 1u) & 0xffu);
    int take_branch_19 = gpr[9] != 0u;
    gpr[7] = (memory->read(memory->context, gpr[16] + (224u), 2u) & 0xffffu);
    if (take_branch_19) {
        goto block_33;
    }
    gpr[9] = gpr[4] | 0x40u;
    gpr[4] = gpr[5] | 0u;
    gpr[5] = gpr[8] | 0u;
    gpr[31] = 0x08807084u;
    gpr[8] = gpr[9] | 0u;
    const uint32_t arguments_24[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_24;
    environment->call(memory->context, 0x08966c40u, 0x08807084u, sp, arguments_24, &returned_24);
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
    gpr[5] = memory->read(memory->context, gpr[16] + (200u), 4u);
    goto block_41;
    block_28: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return gpr[2];
    block_33: ;
    gpr[9] = 0x00040000u;
    gpr[9] = gpr[9] + (64u);
    gpr[9] = gpr[4] | gpr[9];
    gpr[4] = gpr[5] | 0u;
    gpr[5] = gpr[8] | 0u;
    gpr[31] = 0x088070bcu;
    gpr[8] = gpr[9] | 0u;
    const uint32_t arguments_38[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_38;
    environment->call(memory->context, 0x08966c40u, 0x088070bcu, sp, arguments_38, &returned_38);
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
    gpr[5] = memory->read(memory->context, gpr[16] + (200u), 4u);
    block_41: ;
    gpr[4] = ((memory->read(memory->context, gpr[5] + (190u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[6] = 0u | 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    int take_branch_44 = gpr[4] != gpr[6];
    gpr[4] = gpr[5] | 0u;
    if (take_branch_44) {
        goto block_50;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (222u), 2u) & 0xffffu);
    gpr[31] = 0x088070e0u;
    gpr[6] = 0u | 0u;
    const uint32_t arguments_47[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_47;
    environment->call(memory->context, 0x08966afcu, 0x088070e0u, sp, arguments_47, &returned_47);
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
    gpr[5] = memory->read(memory->context, gpr[16] + (200u), 4u);
    block_50: ;
    gpr[4] = (memory->read(memory->context, gpr[5] + (164u), 2u) & 0xffffu);
    gpr[2] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0xe2u, 2u, gpr[4] & 0xffffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return gpr[2];
}

uint32_t mhx_0892a038(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_18 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = gpr[4] | 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    gpr[16] = gpr[5] | 0u;
    gpr[19] = gpr[17] | 0u;
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    gpr[31] = 0x0892a064u;
    gpr[18] = 0u | 0x0u;
    const uint32_t arguments_9[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08929fe8u, 0x0892a064u, sp, arguments_9, &returned_9);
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
    gpr[4] = gpr[2] | 0u;
    int take_branch_12 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    if (take_branch_12) {
        goto block_38;
    }
    int take_branch_14 = gpr[5] == 0u;
    if (take_branch_14) {
        gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
        goto block_36;
    }
    int take_branch_16 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    if (take_branch_16) {
        goto block_28;
    }
    block_18: ;
    if (++visits_18 > 32u) abort();
    gpr[31] = 0x0892a088u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_18[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_18;
    environment->call(memory->context, 0x08929988u, 0x0892a088u, sp, arguments_18, &returned_18);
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
    gpr[6] = memory->read(memory->context, gpr[19] + (4u), 4u);
    gpr[4] = gpr[17] + (16u);
    gpr[6] = gpr[6] - 16u;
    gpr[5] = gpr[16] | 0u;
    gpr[31] = 0x0892a0a0u;
    gpr[7] = 0u | 0x1u;
    const uint32_t arguments_24[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_24;
    environment->call(memory->context, 0x08929cd0u, 0x0892a0a0u, sp, arguments_24, &returned_24);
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
    gpr[18] = gpr[2] | 0u;
    goto block_38;
    block_28: ;
    gpr[2] = 0u - 1u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return gpr[2];
    block_36: ;
    int take_branch_36 = gpr[4] != 0u;
    if (take_branch_36) {
        goto block_18;
    }
    block_38: ;
    gpr[2] = gpr[18] | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return gpr[2];
}

uint32_t mhx_08844e14(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 132u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[6] = 0x40c00000u;
    memory->write(memory->context, sp + 136u, 4u, gpr[17]);
    fpr[12] = gpr[6];
    gpr[17] = sp + (60u);
    gpr[4] = (memory->read(memory->context, gpr[16] + (120u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 140u, 4u, gpr[31]);
    gpr[31] = 0x08844e40u;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_9[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_9;
    mhx_floating_registers floating_in_9;
    memcpy(floating_in_9.fpr, fpr, sizeof fpr);
    floating_in_9.condition = condition;
    mhx_floating_return floating_out_9;
    environment->call(memory->context, 0x08926514u, 0x08844e40u, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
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
    gpr[5] = gpr[16] + (56u);
    gpr[9] = gpr[16] + (820u);
    gpr[10] = sp + (72u);
    gpr[11] = sp + (128u);
    gpr[4] = gpr[16] | 0u;
    gpr[6] = gpr[17] | 0u;
    gpr[7] = 0u - 6u;
    memory->write(memory->context, sp + 0x0u, 4u, 0u);
    gpr[31] = 0x08844e68u;
    gpr[8] = 0x20010000u;
    const uint32_t arguments_19[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_19;
    mhx_floating_registers floating_in_19;
    memcpy(floating_in_19.fpr, fpr, sizeof fpr);
    floating_in_19.condition = condition;
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x0880d45cu, 0x08844e68u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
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
    int take_branch_21 = gpr[2] == 0u;
    if (take_branch_21) {
        goto block_36;
    }
    fpr[12] = 0u;
    gpr[4] = sp + (48u);
    memory->write(memory->context, sp + 0x30u, 4u, fpr[12]);
    memory->write(memory->context, sp + 0x34u, 4u, fpr[12]);
    gpr[31] = 0x08844e88u;
    gpr[5] = sp + (112u);
    const uint32_t arguments_27[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_27;
    mhx_floating_registers floating_in_27;
    memcpy(floating_in_27.fpr, fpr, sizeof fpr);
    floating_in_27.condition = condition;
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x08805448u, 0x08844e88u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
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
    memory->write(memory->context, gpr[16] + 0x7au, 2u, gpr[2] & 0xffffu);
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 132u, 4u);
    (void)memory->read(memory->context, sp + 136u, 4u);
    (void)memory->read(memory->context, sp + 140u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_36: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 132u, 4u);
    (void)memory->read(memory->context, sp + 136u, 4u);
    (void)memory->read(memory->context, sp + 140u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088eaa60(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = gpr[5] & 0xffffu;
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_5 = gpr[4] == 0u;
    if (take_branch_5) {
        goto block_11;
    }
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    goto block_16;
    block_11: ;
    gpr[31] = 0x088eaa94u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_11[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_11;
    mhx_floating_registers floating_in_11;
    memcpy(floating_in_11.fpr, fpr, sizeof fpr);
    floating_in_11.condition = condition;
    mhx_floating_return floating_out_11;
    environment->call(memory->context, 0x088058acu, 0x088eaa94u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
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
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[2] & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    block_16: ;
    int take_branch_16 = gpr[4] == gpr[5];
    gpr[4] = 0u | 0x1eu;
    if (take_branch_16) {
        goto block_36;
    }
    memory->write(memory->context, gpr[16] + 0xe4u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x1bu;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x088eaac0u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_22[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_22;
    mhx_floating_registers floating_in_22;
    memcpy(floating_in_22.fpr, fpr, sizeof fpr);
    floating_in_22.condition = condition;
    mhx_floating_return floating_out_22;
    environment->call(memory->context, 0x0880701cu, 0x088eaac0u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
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
    gpr[5] = 0x00030000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088eaad0u;
    gpr[5] = gpr[5] + (245u);
    const uint32_t arguments_26[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_26;
    mhx_floating_registers floating_in_26;
    memcpy(floating_in_26.fpr, fpr, sizeof fpr);
    floating_in_26.condition = condition;
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x08804544u, 0x088eaad0u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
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
    gpr[4] = 0x41900000u;
    fpr[12] = gpr[4];
    gpr[2] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x18u, 4u, fpr[12]);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_36: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0883feec(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[6] = 0u | 0x1u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_5 = gpr[5] != gpr[6];
    gpr[16] = gpr[4] | 0u;
    if (take_branch_5) {
        goto block_33;
    }
    gpr[31] = 0x0883ff10u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_7[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_7;
    mhx_floating_registers floating_in_7;
    memcpy(floating_in_7.fpr, fpr, sizeof fpr);
    floating_in_7.condition = condition;
    mhx_floating_return floating_out_7;
    environment->call(memory->context, 0x08840a34u, 0x0883ff10u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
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
    int take_branch_9 = gpr[2] == 0u;
    if (take_branch_9) {
        goto block_33;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (1020u), 2u) & 0xffffu);
    int take_branch_12 = gpr[4] != 0u;
    gpr[4] = 0u | 0x13u;
    if (take_branch_12) {
        goto block_33;
    }
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    gpr[4] = 0u | 0x78u;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x3fcu, 2u, gpr[4] & 0xffffu);
    gpr[5] = 0x00030000u;
    memory->write(memory->context, gpr[16] + 0x3ecu, 4u, fpr[12]);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0883ff4cu;
    gpr[5] = gpr[5] + (10u);
    const uint32_t arguments_22[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_22;
    mhx_floating_registers floating_in_22;
    memcpy(floating_in_22.fpr, fpr, sizeof fpr);
    floating_in_22.condition = condition;
    mhx_floating_return floating_out_22;
    environment->call(memory->context, 0x08804544u, 0x0883ff4cu, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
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
    gpr[5] = 0x00020000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0883ff5cu;
    gpr[5] = gpr[5] + (3u);
    const uint32_t arguments_26[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_26;
    mhx_floating_registers floating_in_26;
    memcpy(floating_in_26.fpr, fpr, sizeof fpr);
    floating_in_26.condition = condition;
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x08804544u, 0x0883ff5cu, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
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
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_33: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088d06d0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x088d06e4u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_3[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_3;
    mhx_floating_registers floating_in_3;
    memcpy(floating_in_3.fpr, fpr, sizeof fpr);
    floating_in_3.condition = condition;
    mhx_floating_return floating_out_3;
    environment->call(memory->context, 0x088058acu, 0x088d06e4u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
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
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[2] & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    int take_branch_8 = gpr[4] == gpr[5];
    gpr[4] = 0u | 0x14u;
    if (take_branch_8) {
        goto block_28;
    }
    memory->write(memory->context, gpr[16] + 0xe4u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x12u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x088d0710u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    mhx_floating_registers floating_in_14;
    memcpy(floating_in_14.fpr, fpr, sizeof fpr);
    floating_in_14.condition = condition;
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x0880701cu, 0x088d0710u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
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
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088d0720u;
    gpr[5] = gpr[5] + (36u);
    const uint32_t arguments_18[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_18;
    mhx_floating_registers floating_in_18;
    memcpy(floating_in_18.fpr, fpr, sizeof fpr);
    floating_in_18.condition = condition;
    mhx_floating_return floating_out_18;
    environment->call(memory->context, 0x08804544u, 0x088d0720u, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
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
    gpr[4] = 0x42800000u;
    fpr[12] = gpr[4];
    gpr[2] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x18u, 4u, fpr[12]);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_28: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0894005c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[5] = (memory->read(memory->context, gpr[4] + (114u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_4 = gpr[5] == 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_4) {
        goto block_14;
    }
    gpr[31] = 0x0894007cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_6[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x088078bcu, 0x0894007cu, sp, arguments_6, &returned_6);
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
    gpr[4] = gpr[2] & 0x1u;
    int take_branch_9 = gpr[4] == 0u;
    gpr[5] = 0x00010000u;
    if (take_branch_9) {
        goto block_14;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08940094u;
    gpr[5] = gpr[5] + (134u);
    const uint32_t arguments_12[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08804544u, 0x08940094u, sp, arguments_12, &returned_12);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (112u), 1u) & 0xffu);
    int take_branch_15 = gpr[4] != 0u;
    if (take_branch_15) {
        memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
        goto block_21;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    int take_branch_18 = gpr[4] == 0u;
    if (take_branch_18) {
        goto block_26;
    }
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    block_21: ;
    memory->write(memory->context, gpr[16] + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
    block_26: ;
    gpr[31] = 0x089400ccu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_26[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_26;
    environment->call(memory->context, 0x089404e8u, 0x089400ccu, sp, arguments_26, &returned_26);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_08910e78(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[31] = 0x08910e8cu;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_3[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0891154cu, 0x08910e8cu, sp, arguments_3, &returned_3);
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
    if (take_branch_5) {
        gpr[4] = memory->read(memory->context, gpr[16] + (76u), 4u);
        goto block_12;
    }
    gpr[2] = 0u - 1u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
    block_12: ;
    gpr[5] = 0u | 0x7u;
    memory->write(memory->context, gpr[4] + 0x30u, 4u, gpr[5]);
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x1cu, 4u, gpr[4]);
    gpr[31] = 0x08910ec0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_16[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x089117f0u, 0x08910ec0u, sp, arguments_16, &returned_16);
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
    gpr[31] = 0x08910ec8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_18[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_18;
    environment->call(memory->context, 0x089114acu, 0x08910ec8u, sp, arguments_18, &returned_18);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_0887b50c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0887b520u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_3[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_3;
    mhx_floating_registers floating_in_3;
    memcpy(floating_in_3.fpr, fpr, sizeof fpr);
    floating_in_3.condition = condition;
    mhx_floating_return floating_out_3;
    environment->call(memory->context, 0x0887b99cu, 0x0887b520u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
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
    gpr[31] = 0x0887b528u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08804000u, 0x0887b528u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    fpr[14] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[12] = gpr[4];
    fpr[13] = memory->read(memory->context, gpr[16] + 0x70u, 4u);
    int take_branch_11 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    if (take_branch_11) {
        goto block_16;
    }
    gpr[4] = 0x4f800000u;
    fpr[15] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[15]));
    block_16: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    condition = mhx_float32(fpr[14]) <= mhx_float32(fpr[12]);
    int take_branch_19 = condition == 0u;
    gpr[4] = 0u | 0x4000u;
    if (take_branch_19) {
        goto block_36;
    }
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    gpr[5] = 0u | 0x1u;
    gpr[4] = 0x3e800000u;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[5] & 0xffu);
    fpr[12] = gpr[4];
    gpr[4] = gpr[16] | 0u;
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    gpr[5] = 0u | 0x1u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x0887b58cu;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    mhx_floating_registers floating_in_30;
    memcpy(floating_in_30.fpr, fpr, sizeof fpr);
    floating_in_30.condition = condition;
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x0880701cu, 0x0887b58cu, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_36: ;
    gpr[31] = 0x0887b5a4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_36[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_36;
    mhx_floating_registers floating_in_36;
    memcpy(floating_in_36.fpr, fpr, sizeof fpr);
    floating_in_36.condition = condition;
    mhx_floating_return floating_out_36;
    environment->call(memory->context, 0x0887b6acu, 0x0887b5a4u, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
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
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08910dd0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    gpr[16] = gpr[7] | 0u;
    gpr[17] = gpr[6] | 0u;
    gpr[19] = gpr[4] | 0u;
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    gpr[31] = 0x08910dfcu;
    gpr[18] = gpr[5] | 0u;
    const uint32_t arguments_9[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x0891154cu, 0x08910dfcu, sp, arguments_9, &returned_9);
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
    int take_branch_11 = gpr[2] == 0u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_11) {
        goto block_21;
    }
    gpr[2] = 0u - 1u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return gpr[2];
    block_21: ;
    memory->write(memory->context, gpr[19] + 0x1cu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[19] + (76u), 4u);
    gpr[5] = 0u | 0x6u;
    memory->write(memory->context, gpr[4] + 0x30u, 4u, gpr[5]);
    gpr[31] = 0x08910e3cu;
    gpr[4] = gpr[19] | 0u;
    const uint32_t arguments_25[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_25;
    environment->call(memory->context, 0x089117f0u, 0x08910e3cu, sp, arguments_25, &returned_25);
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
    gpr[4] = gpr[19] | 0u;
    gpr[5] = gpr[18] | 0u;
    gpr[31] = 0x08910e4cu;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_29[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_29;
    environment->call(memory->context, 0x08911cf8u, 0x08910e4cu, sp, arguments_29, &returned_29);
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
    gpr[5] = memory->read(memory->context, gpr[19] + (76u), 4u);
    gpr[4] = gpr[19] | 0u;
    gpr[31] = 0x08910e5cu;
    memory->write(memory->context, gpr[5] + 0x5c8u, 4u, gpr[16]);
    const uint32_t arguments_33[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_33;
    environment->call(memory->context, 0x089114acu, 0x08910e5cu, sp, arguments_33, &returned_33);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return gpr[2];
}

uint32_t mhx_0887b5b4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0887b5c8u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_3[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_3;
    mhx_floating_registers floating_in_3;
    memcpy(floating_in_3.fpr, fpr, sizeof fpr);
    floating_in_3.condition = condition;
    mhx_floating_return floating_out_3;
    environment->call(memory->context, 0x0887b99cu, 0x0887b5c8u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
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
    gpr[31] = 0x0887b5d0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08804000u, 0x0887b5d0u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    fpr[14] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[12] = gpr[4];
    fpr[13] = memory->read(memory->context, gpr[16] + 0x70u, 4u);
    int take_branch_11 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    if (take_branch_11) {
        goto block_16;
    }
    gpr[4] = 0x4f800000u;
    fpr[15] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[15]));
    block_16: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    condition = mhx_float32(fpr[14]) < mhx_float32(fpr[12]);
    int take_branch_19 = condition != 0u;
    gpr[4] = 0u | 0xc000u;
    if (take_branch_19) {
        goto block_35;
    }
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    gpr[4] = 0xbe800000u;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    fpr[12] = gpr[4];
    gpr[4] = gpr[16] | 0u;
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    gpr[5] = 0u | 0u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x0887b630u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_29[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_29;
    mhx_floating_registers floating_in_29;
    memcpy(floating_in_29.fpr, fpr, sizeof fpr);
    floating_in_29.condition = condition;
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x0880701cu, 0x0887b630u, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_35: ;
    gpr[31] = 0x0887b648u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_35[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_35;
    mhx_floating_registers floating_in_35;
    memcpy(floating_in_35.fpr, fpr, sizeof fpr);
    floating_in_35.condition = condition;
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x0887b6acu, 0x0887b648u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088e7254(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[5] = gpr[4] & 0x2u;
    int take_branch_6 = gpr[5] != 0u;
    gpr[4] = gpr[4] & 0x4u;
    if (take_branch_6) {
        goto block_16;
    }
    int take_branch_8 = gpr[4] == 0u;
    if (take_branch_8) {
        goto block_27;
    }
    gpr[31] = 0x088e7284u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x088e743cu, 0x088e7284u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_16: ;
    gpr[31] = 0x088e729cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_16[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_16;
    mhx_floating_registers floating_in_16;
    memcpy(floating_in_16.fpr, fpr, sizeof fpr);
    floating_in_16.condition = condition;
    mhx_floating_return floating_out_16;
    environment->call(memory->context, 0x088e74a4u, 0x088e729cu, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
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
    fpr[12] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    gpr[4] = 0x3f800000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[16] + 0x30u, 4u, fpr[12]);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_27: ;
    gpr[31] = 0x088e72c8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_27[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_27;
    mhx_floating_registers floating_in_27;
    memcpy(floating_in_27.fpr, fpr, sizeof fpr);
    floating_in_27.condition = condition;
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x08804000u, 0x088e72c8u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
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
    gpr[31] = 0x088e72d0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_29[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_29;
    mhx_floating_registers floating_in_29;
    memcpy(floating_in_29.fpr, fpr, sizeof fpr);
    floating_in_29.condition = condition;
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x088040d8u, 0x088e72d0u, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08943088(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[5] = (memory->read(memory->context, gpr[4] + (124u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_4 = gpr[5] == 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_4) {
        goto block_11;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (39u), 1u) & 0xffu);
    int take_branch_7 = gpr[4] == 0u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_7) {
        goto block_17;
    }
    goto block_20;
    block_11: ;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
    block_17: ;
    memory->write(memory->context, gpr[16] + 0x27u, 1u, gpr[4] & 0xffu);
    gpr[31] = 0x089430d8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_18[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_18;
    environment->call(memory->context, 0x08943380u, 0x089430d8u, sp, arguments_18, &returned_18);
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
    gpr[31] = 0x089430e0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_20[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_20;
    environment->call(memory->context, 0x089433d8u, 0x089430e0u, sp, arguments_20, &returned_20);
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
    gpr[31] = 0x089430e8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_22[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_22;
    environment->call(memory->context, 0x08943364u, 0x089430e8u, sp, arguments_22, &returned_22);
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
    gpr[31] = 0x089430f0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_24[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_24;
    environment->call(memory->context, 0x089432e0u, 0x089430f0u, sp, arguments_24, &returned_24);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_088e3678(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[31] = 0x088e368cu;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_3[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x088e36d0u, 0x088e368cu, sp, arguments_3, &returned_3);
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
    int take_branch_5 = gpr[2] != 0u;
    if (take_branch_5) {
        goto block_12;
    }
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
    block_12: ;
    gpr[31] = 0x088e36b0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_12[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x088e50f4u, 0x088e36b0u, sp, arguments_12, &returned_12);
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
    gpr[31] = 0x088e36b8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x088e5368u, 0x088e36b8u, sp, arguments_14, &returned_14);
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
    gpr[31] = 0x088e36c0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_16[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x088e5bc0u, 0x088e36c0u, sp, arguments_16, &returned_16);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_089091ec(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    fpr[12] = memory->read(memory->context, gpr[7] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[14] = memory->read(memory->context, gpr[7] + 0x4u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    fpr[15] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    fpr[16] = memory->read(memory->context, gpr[7] + 0x8u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[15]));
    fpr[17] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    fpr[18] = memory->read(memory->context, gpr[7] + 0xcu, 4u);
    memory->write(memory->context, sp + 0x10u, 4u, fpr[12]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[16]) - mhx_float32(fpr[17]));
    fpr[19] = memory->read(memory->context, gpr[4] + 0xcu, 4u);
    memory->write(memory->context, sp + 0x14u, 4u, fpr[14]);
    fpr[14] = memory->read(memory->context, gpr[5] + 0x0u, 4u);
    fpr[18] = mhx_bits32(mhx_float32(fpr[18]) - mhx_float32(fpr[19]));
    fpr[0] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    memory->write(memory->context, sp + 0x18u, 4u, fpr[12]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[13]));
    fpr[2] = memory->read(memory->context, gpr[5] + 0x8u, 4u);
    fpr[16] = mhx_bits32(mhx_float32(fpr[0]) - mhx_float32(fpr[15]));
    memory->write(memory->context, sp + 0x1cu, 4u, fpr[18]);
    fpr[18] = memory->read(memory->context, gpr[5] + 0xcu, 4u);
    fpr[2] = mhx_bits32(mhx_float32(fpr[2]) - mhx_float32(fpr[17]));
    memory->write(memory->context, sp + 0x20u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[6] + 0x0u, 4u);
    fpr[18] = mhx_bits32(mhx_float32(fpr[18]) - mhx_float32(fpr[19]));
    memory->write(memory->context, sp + 0x24u, 4u, fpr[16]);
    fpr[14] = memory->read(memory->context, gpr[6] + 0x4u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    memory->write(memory->context, sp + 0x28u, 4u, fpr[2]);
    fpr[16] = memory->read(memory->context, gpr[6] + 0x8u, 4u);
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[18]);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[15]));
    fpr[18] = memory->read(memory->context, gpr[6] + 0xcu, 4u);
    fpr[16] = mhx_bits32(mhx_float32(fpr[16]) - mhx_float32(fpr[17]));
    memory->write(memory->context, sp + 0x30u, 4u, fpr[12]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[18]) - mhx_float32(fpr[19]));
    memory->write(memory->context, sp + 80u, 4u, gpr[16]);
    memory->write(memory->context, sp + 0x34u, 4u, fpr[14]);
    gpr[16] = sp + (32u);
    memory->write(memory->context, sp + 0x38u, 4u, fpr[16]);
    gpr[4] = gpr[16] | 0u;
    memory->write(memory->context, sp + 0x3cu, 4u, fpr[12]);
    memory->write(memory->context, sp + 0x40u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x44u, 4u, fpr[22]);
    memory->write(memory->context, sp + 0x48u, 4u, fpr[24]);
    memory->write(memory->context, sp + 0x4cu, 4u, fpr[26]);
    memory->write(memory->context, sp + 84u, 4u, gpr[17]);
    memory->write(memory->context, sp + 88u, 4u, gpr[18]);
    memory->write(memory->context, sp + 92u, 4u, gpr[31]);
    gpr[31] = 0x089092c0u;
    gpr[5] = gpr[16] | 0u;
    const uint32_t arguments_51[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_51;
    mhx_floating_registers floating_in_51;
    memcpy(floating_in_51.fpr, fpr, sizeof fpr);
    floating_in_51.condition = condition;
    mhx_floating_return floating_out_51;
    environment->call(memory->context, 0x089264a8u, 0x089092c0u, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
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
    gpr[17] = sp + (48u);
    fpr[20] = fpr[0];
    gpr[4] = gpr[17] | 0u;
    gpr[31] = 0x089092d4u;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_56[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_56;
    mhx_floating_registers floating_in_56;
    memcpy(floating_in_56.fpr, fpr, sizeof fpr);
    floating_in_56.condition = condition;
    mhx_floating_return floating_out_56;
    environment->call(memory->context, 0x089264a8u, 0x089092d4u, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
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
    fpr[22] = fpr[0];
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x089092e4u;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_60[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_60;
    mhx_floating_registers floating_in_60;
    memcpy(floating_in_60.fpr, fpr, sizeof fpr);
    floating_in_60.condition = condition;
    mhx_floating_return floating_out_60;
    environment->call(memory->context, 0x089264a8u, 0x089092e4u, sp, arguments_60, &floating_in_60, &returned_60, &floating_out_60);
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
    gpr[18] = sp + (16u);
    fpr[24] = fpr[0];
    gpr[4] = gpr[18] | 0u;
    gpr[31] = 0x089092f8u;
    gpr[5] = gpr[16] | 0u;
    const uint32_t arguments_65[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_65;
    mhx_floating_registers floating_in_65;
    memcpy(floating_in_65.fpr, fpr, sizeof fpr);
    floating_in_65.condition = condition;
    mhx_floating_return floating_out_65;
    environment->call(memory->context, 0x089264a8u, 0x089092f8u, sp, arguments_65, &floating_in_65, &returned_65, &floating_out_65);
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
    fpr[26] = fpr[0];
    gpr[4] = gpr[18] | 0u;
    gpr[31] = 0x08909308u;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_69[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_69;
    mhx_floating_registers floating_in_69;
    memcpy(floating_in_69.fpr, fpr, sizeof fpr);
    floating_in_69.condition = condition;
    mhx_floating_return floating_out_69;
    environment->call(memory->context, 0x089264a8u, 0x08909308u, sp, arguments_69, &floating_in_69, &returned_69, &floating_out_69);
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
    fpr[12] = mhx_bits32(mhx_float32(fpr[20]) * mhx_float32(fpr[22]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[24]) * mhx_float32(fpr[24]));
    gpr[4] = 0x3f800000u;
    fpr[15] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[15]) / mhx_float32(fpr[12]));
    fpr[14] = mhx_bits32(mhx_float32(fpr[26]) * mhx_float32(fpr[22]));
    fpr[16] = mhx_bits32(mhx_float32(fpr[0]) * mhx_float32(fpr[24]));
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[16]));
    fpr[17] = mhx_bits32(mhx_float32(fpr[0]) * mhx_float32(fpr[20]));
    fpr[18] = mhx_bits32(mhx_float32(fpr[26]) * mhx_float32(fpr[24]));
    fpr[14] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[14]));
    fpr[12] = 0u;
    fpr[17] = mhx_bits32(mhx_float32(fpr[17]) - mhx_float32(fpr[18]));
    condition = mhx_float32(fpr[14]) < mhx_float32(fpr[12]);
    int take_branch_87 = condition != 0u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[17]));
    if (take_branch_87) {
        goto block_109;
    }
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_91 = condition != 0u;
    if (take_branch_91) {
        goto block_109;
    }
    fpr[12] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[13]));
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[15]);
    int take_branch_96 = condition == 0u;
    if (take_branch_96) {
        goto block_109;
    }
    gpr[2] = 0u | 0x1u;
    fpr[20] = memory->read(memory->context, sp + 0x40u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x44u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0x48u, 4u);
    fpr[26] = memory->read(memory->context, sp + 0x4cu, 4u);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
    (void)memory->read(memory->context, sp + 92u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_109: ;
    gpr[2] = 0u | 0u;
    fpr[20] = memory->read(memory->context, sp + 0x40u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x44u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0x48u, 4u);
    fpr[26] = memory->read(memory->context, sp + 0x4cu, 4u);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
    (void)memory->read(memory->context, sp + 92u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088b134c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = 0u | 0x4u;
    gpr[4] = gpr[4] | 0x4u;
    memory->write(memory->context, gpr[16] + 0x68u, 1u, gpr[5] & 0xffu);
    gpr[6] = 0u | 0x88u;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x69u, 1u, gpr[6] & 0xffu);
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    gpr[17] = 0u | 0x1u;
    fpr[13] = 0u;
    memory->write(memory->context, gpr[16] + 0x6au, 1u, gpr[17] & 0xffu);
    gpr[4] = gpr[4] | 0x1u;
    gpr[6] = 0x40800000u;
    fpr[14] = fpr[13];
    fpr[15] = fpr[13];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    gpr[5] = gpr[16] + (332u);
    fpr[12] = gpr[6];
    memory->write(memory->context, sp + 40u, 4u, gpr[31]);
    gpr[31] = 0x088b13b0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_23[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_23;
    mhx_floating_registers floating_in_23;
    memcpy(floating_in_23.fpr, fpr, sizeof fpr);
    floating_in_23.condition = condition;
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x0880da5cu, 0x088b13b0u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = 0u - 2u;
    gpr[4] = gpr[4] & gpr[5];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x314u, 2u, 0u & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[17] & 0xffu);
    gpr[4] = 0xbe190000u;
    memory->write(memory->context, gpr[16] + 0x316u, 2u, 0u & 0xffffu);
    gpr[4] = gpr[4] | 0x999au;
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[17] & 0xffu);
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    gpr[31] = 0x088b13e8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_37[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_37;
    mhx_floating_registers floating_in_37;
    memcpy(floating_in_37.fpr, fpr, sizeof fpr);
    floating_in_37.condition = condition;
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x08806918u, 0x088b13e8u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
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
    gpr[31] = 0x088b13f0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_39[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_39;
    mhx_floating_registers floating_in_39;
    memcpy(floating_in_39.fpr, fpr, sizeof fpr);
    floating_in_39.condition = condition;
    mhx_floating_return floating_out_39;
    environment->call(memory->context, 0x08806dd4u, 0x088b13f0u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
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
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x088b1404u;
    gpr[7] = 0u | 0u;
    const uint32_t arguments_44[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_44;
    mhx_floating_registers floating_in_44;
    memcpy(floating_in_44.fpr, fpr, sizeof fpr);
    floating_in_44.condition = condition;
    mhx_floating_return floating_out_44;
    environment->call(memory->context, 0x0880701cu, 0x088b1404u, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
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
    gpr[31] = 0x088b140cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_46[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_46;
    mhx_floating_registers floating_in_46;
    memcpy(floating_in_46.fpr, fpr, sizeof fpr);
    floating_in_46.condition = condition;
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x08807100u, 0x088b140cu, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    int take_branch_49 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[17] & 0xffu);
    if (take_branch_49) {
        goto block_76;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (116u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_53 = gpr[5] != gpr[6];
    gpr[4] = gpr[4] + (44u);
    if (take_branch_53) {
        goto block_68;
    }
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
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    gpr[4] = (memory->read(memory->context, gpr[4] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    block_68: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[4] & 0xffffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_76: ;
    gpr[4] = 0u | 0x3u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08898a44(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    gpr[17] = gpr[16] + (240u);
    memory->write(memory->context, sp + 40u, 4u, gpr[31]);
    gpr[31] = 0x08898a64u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_6[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_6;
    mhx_floating_registers floating_in_6;
    memcpy(floating_in_6.fpr, fpr, sizeof fpr);
    floating_in_6.condition = condition;
    mhx_floating_return floating_out_6;
    environment->call(memory->context, 0x089267d8u, 0x08898a64u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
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
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0xcdu;
    gpr[31] = 0x08898a74u;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x08807928u, 0x08898a74u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (204u), 4u);
    int take_branch_13 = gpr[4] != 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_13) {
        goto block_21;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_21: ;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = 0u - 2u;
    gpr[6] = 0u | 0x4u;
    gpr[4] = gpr[4] & gpr[5];
    memory->write(memory->context, gpr[16] + 0x68u, 1u, gpr[6] & 0xffu);
    gpr[5] = 0u | 0x84u;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    fpr[13] = 0u;
    memory->write(memory->context, gpr[16] + 0x69u, 1u, gpr[5] & 0xffu);
    fpr[14] = fpr[13];
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[15] = fpr[13];
    gpr[5] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] | 0x4u;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    gpr[4] = gpr[5] | 0x1u;
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    gpr[6] = 0x40200000u;
    gpr[5] = gpr[16] + (708u);
    fpr[12] = gpr[6];
    gpr[31] = 0x08898af0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_41[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_41;
    mhx_floating_registers floating_in_41;
    memcpy(floating_in_41.fpr, fpr, sizeof fpr);
    floating_in_41.condition = condition;
    mhx_floating_return floating_out_41;
    environment->call(memory->context, 0x0880dbc0u, 0x08898af0u, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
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
    gpr[17] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x314u, 2u, 0u & 0xffffu);
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[4] & 0xffu);
    gpr[31] = 0x08898b0cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_48[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_48;
    mhx_floating_registers floating_in_48;
    memcpy(floating_in_48.fpr, fpr, sizeof fpr);
    floating_in_48.condition = condition;
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x088073ccu, 0x08898b0cu, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x44u, 4u);
    gpr[4] = gpr[4] << 13u;
    gpr[4] = 0u + gpr[4];
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[17] & 0xffu);
    gpr[4] = gpr[4] & 0xffffu;
    gpr[31] = 0x08898b2cu;
    gpr[5] = gpr[16] + (68u);
    const uint32_t arguments_56[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_56;
    mhx_floating_registers floating_in_56;
    memcpy(floating_in_56.fpr, fpr, sizeof fpr);
    floating_in_56.condition = condition;
    mhx_floating_return floating_out_56;
    environment->call(memory->context, 0x08926514u, 0x08898b2cu, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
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
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0885574c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    gpr[16] = gpr[4] | 0u;
    gpr[17] = 0u | 0x1u;
    memory->write(memory->context, sp + 40u, 4u, gpr[18]);
    gpr[18] = gpr[16] + (240u);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    gpr[31] = 0x08855778u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_9[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_9;
    mhx_floating_registers floating_in_9;
    memcpy(floating_in_9.fpr, fpr, sizeof fpr);
    floating_in_9.condition = condition;
    mhx_floating_return floating_out_9;
    environment->call(memory->context, 0x089267d8u, 0x08855778u, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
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
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x77u;
    gpr[31] = 0x08855788u;
    gpr[6] = gpr[18] | 0u;
    const uint32_t arguments_13[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_13;
    mhx_floating_registers floating_in_13;
    memcpy(floating_in_13.fpr, fpr, sizeof fpr);
    floating_in_13.condition = condition;
    mhx_floating_return floating_out_13;
    environment->call(memory->context, 0x08807928u, 0x08855788u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (204u), 4u);
    int take_branch_16 = gpr[4] != 0u;
    gpr[4] = 0u | 0x5u;
    if (take_branch_16) {
        goto block_25;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_25: ;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[13] = 0u;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[17] & 0xffu);
    fpr[14] = fpr[13];
    gpr[4] = gpr[4] | 0x1u;
    fpr[15] = fpr[13];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    gpr[6] = 0x43480000u;
    gpr[5] = gpr[16] + (708u);
    fpr[12] = gpr[6];
    gpr[31] = 0x088557e0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_35[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_35;
    mhx_floating_registers floating_in_35;
    memcpy(floating_in_35.fpr, fpr, sizeof fpr);
    floating_in_35.condition = condition;
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x0880dbc0u, 0x088557e0u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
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
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[17] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[17] & 0xffu);
    gpr[4] = 0u | 0x31u;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[4] & 0xffu);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    memory->write(memory->context, gpr[16] + 0x120u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    memory->write(memory->context, gpr[16] + 0x124u, 4u, fpr[13]);
    gpr[5] = 0x00020000u;
    memory->write(memory->context, gpr[16] + 0x128u, 4u, fpr[12]);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08855818u;
    gpr[5] = gpr[5] + (85u);
    const uint32_t arguments_49[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_49;
    mhx_floating_registers floating_in_49;
    memcpy(floating_in_49.fpr, fpr, sizeof fpr);
    floating_in_49.condition = condition;
    mhx_floating_return floating_out_49;
    environment->call(memory->context, 0x08804544u, 0x08855818u, sp, arguments_49, &floating_in_49, &returned_49, &floating_out_49);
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
    gpr[31] = 0x08855820u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_51[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_51;
    mhx_floating_registers floating_in_51;
    memcpy(floating_in_51.fpr, fpr, sizeof fpr);
    floating_in_51.condition = condition;
    mhx_floating_return floating_out_51;
    environment->call(memory->context, 0x08855838u, 0x08855820u, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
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
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088e38f0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[5] = memory->read(memory->context, gpr[4] + (816u), 4u);
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    int take_branch_3 = gpr[5] != 0u;
    if (take_branch_3) {
        goto block_37;
    }
    gpr[5] = (memory->read(memory->context, gpr[4] + (788u), 2u) & 0xffffu);
    int take_branch_6 = (gpr[5] ^ 0x80000000u) > 0x80000000u;
    gpr[4] = memory->read(memory->context, gpr[4] + (196u), 4u);
    if (take_branch_6) {
        goto block_13;
    }
    gpr[31] = 0x088e3918u;
    gpr[5] = 0u | 0x5u;
    const uint32_t arguments_8[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08960420u, 0x088e3918u, sp, arguments_8, &returned_8);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
    block_13: ;
    gpr[6] = (gpr[5] ^ 0x80000000u) < 0x80000011u;
    int take_branch_14 = gpr[6] == 0u;
    gpr[6] = (gpr[5] ^ 0x80000000u) < 0x80000021u;
    if (take_branch_14) {
        goto block_21;
    }
    gpr[31] = 0x088e3938u;
    gpr[5] = 0u | 0x4u;
    const uint32_t arguments_16[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x08960420u, 0x088e3938u, sp, arguments_16, &returned_16);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
    block_21: ;
    int take_branch_21 = gpr[6] == 0u;
    gpr[5] = (gpr[5] ^ 0x80000000u) < 0x80000031u;
    if (take_branch_21) {
        goto block_28;
    }
    gpr[31] = 0x088e3954u;
    gpr[5] = 0u | 0x3u;
    const uint32_t arguments_23[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_23;
    environment->call(memory->context, 0x08960420u, 0x088e3954u, sp, arguments_23, &returned_23);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
    block_28: ;
    int take_branch_28 = gpr[5] == 0u;
    if (take_branch_28) {
        goto block_35;
    }
    gpr[31] = 0x088e3970u;
    gpr[5] = 0u | 0x2u;
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    environment->call(memory->context, 0x08960420u, 0x088e3970u, sp, arguments_30, &returned_30);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
    block_35: ;
    gpr[31] = 0x088e3984u;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_35[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_35;
    environment->call(memory->context, 0x08960420u, 0x088e3984u, sp, arguments_35, &returned_35);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
}

uint32_t mhx_088478fc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 40u, 4u, gpr[16]);
    memory->write(memory->context, sp + 44u, 4u, gpr[17]);
    gpr[16] = gpr[4] | 0u;
    gpr[17] = 0u | 0x1u;
    memory->write(memory->context, sp + 0x20u, 4u, fpr[20]);
    fpr[20] = 0u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[17] & 0xffffu);
    gpr[4] = 0u | 0x14u;
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, sp + 48u, 4u, gpr[18]);
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[4] & 0xffu);
    gpr[18] = gpr[16] + (240u);
    memory->write(memory->context, sp + 0x24u, 4u, fpr[22]);
    memory->write(memory->context, sp + 52u, 4u, gpr[31]);
    gpr[31] = 0x08847948u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_17[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_17;
    mhx_floating_registers floating_in_17;
    memcpy(floating_in_17.fpr, fpr, sizeof fpr);
    floating_in_17.condition = condition;
    mhx_floating_return floating_out_17;
    environment->call(memory->context, 0x089267d8u, 0x08847948u, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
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
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x3au;
    gpr[31] = 0x08847958u;
    gpr[6] = gpr[18] | 0u;
    const uint32_t arguments_21[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_21;
    mhx_floating_registers floating_in_21;
    memcpy(floating_in_21.fpr, fpr, sizeof fpr);
    floating_in_21.condition = condition;
    mhx_floating_return floating_out_21;
    environment->call(memory->context, 0x08807928u, 0x08847958u, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (204u), 4u);
    int take_branch_24 = gpr[4] == 0u;
    gpr[4] = 0u | 0x5u;
    if (take_branch_24) {
        goto block_34;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = 0u | 0x4000u;
    int take_branch_28 = gpr[4] != gpr[5];
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[17] & 0xffu);
    if (take_branch_28) {
        goto block_43;
    }
    gpr[4] = 0x40000000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    goto block_46;
    block_34: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    fpr[20] = memory->read(memory->context, sp + 0x20u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x24u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_43: ;
    gpr[4] = 0xc0000000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    block_46: ;
    gpr[4] = 0xbe190000u;
    fpr[13] = fpr[20];
    gpr[4] = gpr[4] | 0x999au;
    fpr[14] = fpr[20];
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[20]);
    fpr[12] = gpr[4];
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[15] = fpr[20];
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    gpr[4] = gpr[4] | 0x1u;
    gpr[6] = 0x40a00000u;
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    fpr[22] = gpr[6];
    gpr[5] = gpr[16] + (708u);
    fpr[12] = fpr[22];
    gpr[31] = 0x088479f8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_61[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_61;
    mhx_floating_registers floating_in_61;
    memcpy(floating_in_61.fpr, fpr, sizeof fpr);
    floating_in_61.condition = condition;
    mhx_floating_return floating_out_61;
    environment->call(memory->context, 0x0880dbc0u, 0x088479f8u, sp, arguments_61, &floating_in_61, &returned_61, &floating_out_61);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[12] = fpr[22];
    gpr[5] = gpr[16] + (332u);
    fpr[13] = fpr[20];
    gpr[4] = gpr[4] | 0x1u;
    fpr[14] = fpr[20];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    fpr[15] = fpr[20];
    gpr[31] = 0x08847a20u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_71[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_71;
    mhx_floating_registers floating_in_71;
    memcpy(floating_in_71.fpr, fpr, sizeof fpr);
    floating_in_71.condition = condition;
    mhx_floating_return floating_out_71;
    environment->call(memory->context, 0x0880da5cu, 0x08847a20u, sp, arguments_71, &floating_in_71, &returned_71, &floating_out_71);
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
    gpr[5] = 0x00020000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08847a30u;
    gpr[5] = gpr[5] + (65u);
    const uint32_t arguments_75[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_75;
    mhx_floating_registers floating_in_75;
    memcpy(floating_in_75.fpr, fpr, sizeof fpr);
    floating_in_75.condition = condition;
    mhx_floating_return floating_out_75;
    environment->call(memory->context, 0x08804544u, 0x08847a30u, sp, arguments_75, &floating_in_75, &returned_75, &floating_out_75);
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
    gpr[31] = 0x08847a38u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_77[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_77;
    mhx_floating_registers floating_in_77;
    memcpy(floating_in_77.fpr, fpr, sizeof fpr);
    floating_in_77.condition = condition;
    mhx_floating_return floating_out_77;
    environment->call(memory->context, 0x08847bc8u, 0x08847a38u, sp, arguments_77, &floating_in_77, &returned_77, &floating_out_77);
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
    fpr[20] = memory->read(memory->context, sp + 0x20u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x24u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08857608(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 52u, 4u, gpr[16]);
    memory->write(memory->context, sp + 56u, 4u, gpr[17]);
    gpr[16] = gpr[4] | 0u;
    gpr[17] = 0u | 0x1u;
    memory->write(memory->context, sp + 60u, 4u, gpr[18]);
    gpr[18] = gpr[16] + (240u);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, sp + 0x30u, 4u, fpr[20]);
    memory->write(memory->context, sp + 64u, 4u, gpr[31]);
    gpr[31] = 0x08857638u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x089267d8u, 0x08857638u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[5] = 0u | 0x62u;
    gpr[31] = 0x08857648u;
    gpr[6] = gpr[18] | 0u;
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    mhx_floating_registers floating_in_14;
    memcpy(floating_in_14.fpr, fpr, sizeof fpr);
    floating_in_14.condition = condition;
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x08807928u, 0x08857648u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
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
        goto block_26;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[4] = gpr[4] & 0x8000u;
    int take_branch_21 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[17] & 0xffu);
    if (take_branch_21) {
        goto block_34;
    }
    gpr[4] = 0u | 0x4000u;
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    goto block_36;
    block_26: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    fpr[20] = memory->read(memory->context, sp + 0x30u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_34: ;
    gpr[4] = 0u | 0xc000u;
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    block_36: ;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[20] = 0u;
    gpr[6] = 0x41000000u;
    fpr[13] = fpr[20];
    gpr[4] = gpr[4] | 0x1u;
    fpr[14] = fpr[20];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    fpr[15] = fpr[20];
    gpr[5] = gpr[16] + (708u);
    fpr[12] = gpr[6];
    gpr[31] = 0x088576c8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_46[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_46;
    mhx_floating_registers floating_in_46;
    memcpy(floating_in_46.fpr, fpr, sizeof fpr);
    floating_in_46.condition = condition;
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x0880dbc0u, 0x088576c8u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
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
    gpr[6] = 0x40c00000u;
    fpr[14] = fpr[20];
    fpr[12] = gpr[6];
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = 0x41400000u;
    fpr[15] = fpr[20];
    fpr[13] = gpr[6];
    gpr[4] = gpr[4] | 0x1u;
    gpr[6] = 0xc0c00000u;
    fpr[17] = fpr[20];
    fpr[16] = gpr[6];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    gpr[6] = 0x40800000u;
    gpr[5] = gpr[16] + (332u);
    fpr[18] = gpr[6];
    gpr[31] = 0x0885770cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_63[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_63;
    mhx_floating_registers floating_in_63;
    memcpy(floating_in_63.fpr, fpr, sizeof fpr);
    floating_in_63.condition = condition;
    mhx_floating_return floating_out_63;
    environment->call(memory->context, 0x0880da90u, 0x0885770cu, sp, arguments_63, &floating_in_63, &returned_63, &floating_out_63);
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
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[17] & 0xffffu);
    gpr[4] = 0u | 0x40u;
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[4] & 0xffu);
    gpr[5] = 0x00020000u;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08857730u;
    gpr[5] = gpr[5] + (67u);
    const uint32_t arguments_72[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_72;
    mhx_floating_registers floating_in_72;
    memcpy(floating_in_72.fpr, fpr, sizeof fpr);
    floating_in_72.condition = condition;
    mhx_floating_return floating_out_72;
    environment->call(memory->context, 0x08804544u, 0x08857730u, sp, arguments_72, &floating_in_72, &returned_72, &floating_out_72);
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
    gpr[31] = 0x08857738u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_74[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_74;
    mhx_floating_registers floating_in_74;
    memcpy(floating_in_74.fpr, fpr, sizeof fpr);
    floating_in_74.condition = condition;
    mhx_floating_return floating_out_74;
    environment->call(memory->context, 0x088578ccu, 0x08857738u, sp, arguments_74, &floating_in_74, &returned_74, &floating_out_74);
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
    fpr[20] = memory->read(memory->context, sp + 0x30u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0886e410(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = 0u | 0x4u;
    gpr[4] = gpr[4] | 0x4u;
    memory->write(memory->context, gpr[16] + 0x68u, 1u, gpr[5] & 0xffu);
    gpr[6] = 0u | 0x13u;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x69u, 1u, gpr[6] & 0xffu);
    memory->write(memory->context, sp + 40u, 4u, gpr[18]);
    gpr[18] = 0u | 0x3u;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, gpr[16] + 0x6au, 1u, gpr[18] & 0xffu);
    gpr[5] = 0u - 2u;
    gpr[6] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & gpr[5];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    gpr[4] = gpr[6] & gpr[5];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x314u, 2u, 0u & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    gpr[17] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x316u, 2u, 0u & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    gpr[31] = 0x0886e484u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_27[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_27;
    mhx_floating_registers floating_in_27;
    memcpy(floating_in_27.fpr, fpr, sizeof fpr);
    floating_in_27.condition = condition;
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x08806918u, 0x0886e484u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[31] = 0x0886e490u;
    gpr[5] = 0u | 0x3u;
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    mhx_floating_registers floating_in_30;
    memcpy(floating_in_30.fpr, fpr, sizeof fpr);
    floating_in_30.condition = condition;
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x08960420u, 0x0886e490u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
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
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, 0u & 0xffu);
    gpr[31] = 0x0886e49cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_33[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_33;
    mhx_floating_registers floating_in_33;
    memcpy(floating_in_33.fpr, fpr, sizeof fpr);
    floating_in_33.condition = condition;
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x08806dd4u, 0x0886e49cu, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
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
    gpr[5] = 0u | 0u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x0886e4b0u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_38[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_38;
    mhx_floating_registers floating_in_38;
    memcpy(floating_in_38.fpr, fpr, sizeof fpr);
    floating_in_38.condition = condition;
    mhx_floating_return floating_out_38;
    environment->call(memory->context, 0x0880701cu, 0x0886e4b0u, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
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
    gpr[31] = 0x0886e4b8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_40[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_40;
    mhx_floating_registers floating_in_40;
    memcpy(floating_in_40.fpr, fpr, sizeof fpr);
    floating_in_40.condition = condition;
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x08807100u, 0x0886e4b8u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    int take_branch_43 = gpr[4] == 0u;
    if (take_branch_43) {
        goto block_71;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (116u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_47 = gpr[5] != gpr[6];
    if (take_branch_47) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
        goto block_63;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (156u), 4u);
    fpr[12] = 0u;
    gpr[6] = memory->read(memory->context, gpr[16] + (196u), 4u);
    fpr[13] = fpr[12];
    gpr[8] = memory->read(memory->context, gpr[4] + (196u), 4u);
    fpr[14] = fpr[12];
    gpr[4] = gpr[5] + (13u);
    gpr[7] = gpr[4] << 24u;
    gpr[4] = gpr[6] | 0u;
    gpr[7] = ((gpr[7] ^ 0x80000000u) >> 24u) - (0x80000000u >> 24u);
    gpr[5] = 0u | 0u;
    gpr[31] = 0x0886e508u;
    gpr[6] = gpr[8] | 0u;
    const uint32_t arguments_60[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_60;
    mhx_floating_registers floating_in_60;
    memcpy(floating_in_60.fpr, fpr, sizeof fpr);
    floating_in_60.condition = condition;
    mhx_floating_return floating_out_60;
    environment->call(memory->context, 0x08962dc4u, 0x0886e508u, sp, arguments_60, &floating_in_60, &returned_60, &floating_out_60);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    block_63: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[4] & 0xffffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_71: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[18] & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088588a0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    gpr[16] = gpr[4] | 0u;
    gpr[17] = 0u | 0x1u;
    memory->write(memory->context, sp + 40u, 4u, gpr[18]);
    gpr[18] = gpr[16] + (240u);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    gpr[31] = 0x088588ccu;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_9[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_9;
    mhx_floating_registers floating_in_9;
    memcpy(floating_in_9.fpr, fpr, sizeof fpr);
    floating_in_9.condition = condition;
    mhx_floating_return floating_out_9;
    environment->call(memory->context, 0x089267d8u, 0x088588ccu, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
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
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x69u;
    gpr[31] = 0x088588dcu;
    gpr[6] = gpr[18] | 0u;
    const uint32_t arguments_13[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_13;
    mhx_floating_registers floating_in_13;
    memcpy(floating_in_13.fpr, fpr, sizeof fpr);
    floating_in_13.condition = condition;
    mhx_floating_return floating_out_13;
    environment->call(memory->context, 0x08807928u, 0x088588dcu, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (204u), 4u);
    int take_branch_16 = gpr[4] == 0u;
    gpr[4] = 0u | 0x5u;
    if (take_branch_16) {
        goto block_32;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[17] & 0xffu);
    gpr[4] = gpr[5] + (16384u);
    gpr[6] = gpr[4] & 0x8000u;
    gpr[4] = 0x40c00000u;
    fpr[12] = gpr[4];
    int take_branch_24 = gpr[6] == 0u;
    gpr[4] = gpr[16] + (68u);
    if (take_branch_24) {
        goto block_39;
    }
    gpr[5] = gpr[4] | 0u;
    gpr[31] = 0x08858914u;
    gpr[4] = 0u | 0x8000u;
    const uint32_t arguments_27[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_27;
    mhx_floating_registers floating_in_27;
    memcpy(floating_in_27.fpr, fpr, sizeof fpr);
    floating_in_27.condition = condition;
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x08926514u, 0x08858914u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] | 0x1u;
    goto block_52;
    block_32: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_39: ;
    gpr[5] = gpr[5] & 0x8000u;
    int take_branch_40 = gpr[5] == 0u;
    gpr[5] = gpr[4] | 0u;
    if (take_branch_40) {
        goto block_48;
    }
    gpr[5] = gpr[4] | 0u;
    gpr[31] = 0x08858954u;
    gpr[4] = 0u | 0xc000u;
    const uint32_t arguments_43[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_43;
    mhx_floating_registers floating_in_43;
    memcpy(floating_in_43.fpr, fpr, sizeof fpr);
    floating_in_43.condition = condition;
    mhx_floating_return floating_out_43;
    environment->call(memory->context, 0x08926514u, 0x08858954u, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] | 0x1u;
    goto block_52;
    block_48: ;
    gpr[31] = 0x08858968u;
    gpr[4] = 0u | 0x4000u;
    const uint32_t arguments_48[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_48;
    mhx_floating_registers floating_in_48;
    memcpy(floating_in_48.fpr, fpr, sizeof fpr);
    floating_in_48.condition = condition;
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x08926514u, 0x08858968u, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] | 0x1u;
    block_52: ;
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    fpr[13] = 0u;
    gpr[6] = 0x40000000u;
    fpr[14] = fpr[13];
    gpr[5] = gpr[16] + (708u);
    fpr[15] = fpr[13];
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08858994u;
    fpr[12] = gpr[6];
    const uint32_t arguments_59[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_59;
    mhx_floating_registers floating_in_59;
    memcpy(floating_in_59.fpr, fpr, sizeof fpr);
    floating_in_59.condition = condition;
    mhx_floating_return floating_out_59;
    environment->call(memory->context, 0x0880dbc0u, 0x08858994u, sp, arguments_59, &floating_in_59, &returned_59, &floating_out_59);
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
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[17] & 0xffffu);
    gpr[4] = 0u | 0x44u;
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[4] & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088b7334(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = 0u | 0x4u;
    gpr[4] = gpr[4] | 0x4u;
    memory->write(memory->context, gpr[16] + 0x68u, 1u, gpr[5] & 0xffu);
    gpr[6] = 0u | 0x89u;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x69u, 1u, gpr[6] & 0xffu);
    memory->write(memory->context, sp + 40u, 4u, gpr[18]);
    gpr[18] = 0u | 0x3u;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, gpr[16] + 0x6au, 1u, gpr[18] & 0xffu);
    gpr[5] = 0u - 2u;
    gpr[6] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & gpr[5];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    gpr[4] = gpr[6] & gpr[5];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x314u, 2u, 0u & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    gpr[17] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x316u, 2u, 0u & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    gpr[31] = 0x088b73a8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_27[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_27;
    mhx_floating_registers floating_in_27;
    memcpy(floating_in_27.fpr, fpr, sizeof fpr);
    floating_in_27.condition = condition;
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x08806918u, 0x088b73a8u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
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
    gpr[31] = 0x088b73b0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_29[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_29;
    mhx_floating_registers floating_in_29;
    memcpy(floating_in_29.fpr, fpr, sizeof fpr);
    floating_in_29.condition = condition;
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x08806dd4u, 0x088b73b0u, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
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
    gpr[5] = 0u | 0u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x088b73c4u;
    gpr[7] = 0u | 0u;
    const uint32_t arguments_34[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_34;
    mhx_floating_registers floating_in_34;
    memcpy(floating_in_34.fpr, fpr, sizeof fpr);
    floating_in_34.condition = condition;
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x0880701cu, 0x088b73c4u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[31] = 0x088b73d0u;
    gpr[5] = 0u | 0x2u;
    const uint32_t arguments_37[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_37;
    mhx_floating_registers floating_in_37;
    memcpy(floating_in_37.fpr, fpr, sizeof fpr);
    floating_in_37.condition = condition;
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x08960420u, 0x088b73d0u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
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
    gpr[31] = 0x088b73d8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_39[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_39;
    mhx_floating_registers floating_in_39;
    memcpy(floating_in_39.fpr, fpr, sizeof fpr);
    floating_in_39.condition = condition;
    mhx_floating_return floating_out_39;
    environment->call(memory->context, 0x08807100u, 0x088b73d8u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    int take_branch_42 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, 0u & 0xffu);
    if (take_branch_42) {
        goto block_63;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (116u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_46 = gpr[5] != gpr[6];
    if (take_branch_46) {
        goto block_56;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (196u), 4u);
    fpr[12] = 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    fpr[13] = fpr[12];
    fpr[14] = fpr[12];
    gpr[5] = 0u | 0u;
    gpr[31] = 0x088b7414u;
    gpr[7] = 0u | 0x7u;
    const uint32_t arguments_54[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_54;
    mhx_floating_registers floating_in_54;
    memcpy(floating_in_54.fpr, fpr, sizeof fpr);
    floating_in_54.condition = condition;
    mhx_floating_return floating_out_54;
    environment->call(memory->context, 0x08962dc4u, 0x088b7414u, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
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
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_63: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[18] & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088b744c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = 0u | 0x4u;
    gpr[4] = gpr[4] | 0x4u;
    memory->write(memory->context, gpr[16] + 0x68u, 1u, gpr[5] & 0xffu);
    gpr[6] = 0u | 0x89u;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x69u, 1u, gpr[6] & 0xffu);
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, gpr[16] + 0x6au, 1u, gpr[5] & 0xffu);
    gpr[5] = 0u - 2u;
    gpr[6] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & gpr[5];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    gpr[4] = gpr[6] & gpr[5];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x314u, 2u, 0u & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    gpr[17] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x316u, 2u, 0u & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, sp + 40u, 4u, gpr[31]);
    gpr[31] = 0x088b74b8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_25[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_25;
    mhx_floating_registers floating_in_25;
    memcpy(floating_in_25.fpr, fpr, sizeof fpr);
    floating_in_25.condition = condition;
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x08806918u, 0x088b74b8u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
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
    gpr[31] = 0x088b74c0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_27[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_27;
    mhx_floating_registers floating_in_27;
    memcpy(floating_in_27.fpr, fpr, sizeof fpr);
    floating_in_27.condition = condition;
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x08806dd4u, 0x088b74c0u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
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
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x088b74d4u;
    gpr[7] = 0u | 0u;
    const uint32_t arguments_32[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_32;
    mhx_floating_registers floating_in_32;
    memcpy(floating_in_32.fpr, fpr, sizeof fpr);
    floating_in_32.condition = condition;
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x0880701cu, 0x088b74d4u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[31] = 0x088b74e0u;
    gpr[5] = 0u | 0x2u;
    const uint32_t arguments_35[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_35;
    mhx_floating_registers floating_in_35;
    memcpy(floating_in_35.fpr, fpr, sizeof fpr);
    floating_in_35.condition = condition;
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x08960420u, 0x088b74e0u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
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
    gpr[31] = 0x088b74e8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_37[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_37;
    mhx_floating_registers floating_in_37;
    memcpy(floating_in_37.fpr, fpr, sizeof fpr);
    floating_in_37.condition = condition;
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x08807100u, 0x088b74e8u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    int take_branch_40 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, 0u & 0xffu);
    if (take_branch_40) {
        goto block_60;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (116u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_44 = gpr[5] != gpr[6];
    if (take_branch_44) {
        goto block_54;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (196u), 4u);
    fpr[12] = 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    fpr[13] = fpr[12];
    fpr[14] = fpr[12];
    gpr[5] = 0u | 0u;
    gpr[31] = 0x088b7524u;
    gpr[7] = 0u | 0x8u;
    const uint32_t arguments_52[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_52;
    mhx_floating_registers floating_in_52;
    memcpy(floating_in_52.fpr, fpr, sizeof fpr);
    floating_in_52.condition = condition;
    mhx_floating_return floating_out_52;
    environment->call(memory->context, 0x08962dc4u, 0x088b7524u, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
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
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_60: ;
    gpr[4] = 0u | 0x3u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08847fc4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    gpr[16] = gpr[4] | 0u;
    gpr[17] = 0u | 0x1u;
    memory->write(memory->context, sp + 40u, 4u, gpr[18]);
    gpr[18] = gpr[16] + (240u);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    gpr[31] = 0x08847ff0u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_9[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_9;
    mhx_floating_registers floating_in_9;
    memcpy(floating_in_9.fpr, fpr, sizeof fpr);
    floating_in_9.condition = condition;
    mhx_floating_return floating_out_9;
    environment->call(memory->context, 0x089267d8u, 0x08847ff0u, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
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
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x31u;
    gpr[31] = 0x08848000u;
    gpr[6] = gpr[18] | 0u;
    const uint32_t arguments_13[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_13;
    mhx_floating_registers floating_in_13;
    memcpy(floating_in_13.fpr, fpr, sizeof fpr);
    floating_in_13.condition = condition;
    mhx_floating_return floating_out_13;
    environment->call(memory->context, 0x08807928u, 0x08848000u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (204u), 4u);
    int take_branch_16 = gpr[4] != 0u;
    gpr[4] = 0u | 0x5u;
    if (take_branch_16) {
        goto block_25;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_25: ;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[13] = 0u;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[17] & 0xffu);
    fpr[14] = fpr[13];
    gpr[4] = gpr[4] | 0x1u;
    fpr[15] = fpr[13];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    gpr[6] = 0x43480000u;
    gpr[5] = gpr[16] + (708u);
    fpr[12] = gpr[6];
    gpr[31] = 0x08848058u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_35[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_35;
    mhx_floating_registers floating_in_35;
    memcpy(floating_in_35.fpr, fpr, sizeof fpr);
    floating_in_35.condition = condition;
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x0880dbc0u, 0x08848058u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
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
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[17] & 0xffffu);
    gpr[4] = 0u | 0x15u;
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[4] & 0xffu);
    gpr[5] = 0x00020000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08848078u;
    gpr[5] = gpr[5] + (67u);
    const uint32_t arguments_43[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_43;
    mhx_floating_registers floating_in_43;
    memcpy(floating_in_43.fpr, fpr, sizeof fpr);
    floating_in_43.condition = condition;
    mhx_floating_return floating_out_43;
    environment->call(memory->context, 0x08804544u, 0x08848078u, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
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
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    memory->write(memory->context, gpr[16] + 0x120u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    memory->write(memory->context, gpr[16] + 0x124u, 4u, fpr[13]);
    gpr[5] = 0x00020000u;
    memory->write(memory->context, gpr[16] + 0x128u, 4u, fpr[12]);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088480a0u;
    gpr[5] = gpr[5] + (75u);
    const uint32_t arguments_53[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_53;
    mhx_floating_registers floating_in_53;
    memcpy(floating_in_53.fpr, fpr, sizeof fpr);
    floating_in_53.condition = condition;
    mhx_floating_return floating_out_53;
    environment->call(memory->context, 0x08804544u, 0x088480a0u, sp, arguments_53, &floating_in_53, &returned_53, &floating_out_53);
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
    gpr[31] = 0x088480a8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_55[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_55;
    mhx_floating_registers floating_in_55;
    memcpy(floating_in_55.fpr, fpr, sizeof fpr);
    floating_in_55.condition = condition;
    mhx_floating_return floating_out_55;
    environment->call(memory->context, 0x088480c0u, 0x088480a8u, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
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
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08942f5c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[5] = (memory->read(memory->context, gpr[4] + (114u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_4 = gpr[5] == 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_4) {
        goto block_16;
    }
    gpr[31] = 0x08942f7cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_6[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x088078bcu, 0x08942f7cu, sp, arguments_6, &returned_6);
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
    gpr[4] = gpr[2] & 0x1u;
    int take_branch_9 = gpr[4] == 0u;
    gpr[5] = 0x00010000u;
    if (take_branch_9) {
        goto block_37;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08942f94u;
    gpr[5] = gpr[5] + (134u);
    const uint32_t arguments_12[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08804544u, 0x08942f94u, sp, arguments_12, &returned_12);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (112u), 1u) & 0xffu);
    goto block_38;
    block_16: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    int take_branch_17 = gpr[4] != 0u;
    if (take_branch_17) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (112u), 1u) & 0xffu);
        goto block_38;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (232u), 4u);
    gpr[5] = (memory->read(memory->context, gpr[16] + (124u), 1u) & 0xffu);
    int take_branch_21 = gpr[5] == 0u;
    memory->write(memory->context, gpr[16] + 0xe0u, 2u, gpr[4] & 0xffffu);
    if (take_branch_21) {
        goto block_32;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x2au;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x08942fccu;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_26[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_26;
    environment->call(memory->context, 0x0880701cu, 0x08942fccu, sp, arguments_26, &returned_26);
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
    gpr[31] = 0x08942fd4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_28[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_28;
    environment->call(memory->context, 0x089433d8u, 0x08942fd4u, sp, arguments_28, &returned_28);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (112u), 1u) & 0xffu);
    goto block_38;
    block_32: ;
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x20u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x08942ff0u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_35[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_35;
    environment->call(memory->context, 0x0880701cu, 0x08942ff0u, sp, arguments_35, &returned_35);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (112u), 1u) & 0xffu);
    block_38: ;
    int take_branch_38 = gpr[4] != 0u;
    if (take_branch_38) {
        memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
        goto block_44;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    int take_branch_41 = gpr[4] == 0u;
    if (take_branch_41) {
        goto block_49;
    }
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    block_44: ;
    memory->write(memory->context, gpr[16] + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
    block_49: ;
    gpr[31] = 0x08943028u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_49[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_49;
    environment->call(memory->context, 0x089432e0u, 0x08943028u, sp, arguments_49, &returned_49);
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
    return gpr[2];
}

uint32_t mhx_0883ee18(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[5] = ((memory->read(memory->context, gpr[4] + (336u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    gpr[5] = gpr[5] & 0x3u;
    int take_branch_4 = gpr[5] != 0u;
    gpr[5] = 0x00020000u;
    if (take_branch_4) {
        goto block_16;
    }
    gpr[5] = (memory->read(memory->context, gpr[4] + (508u), 1u) & 0xffu);
    gpr[6] = 0u | 0x16u;
    int take_branch_8 = gpr[5] != gpr[6];
    gpr[6] = 0u | 0x14u;
    if (take_branch_8) {
        goto block_21;
    }
    gpr[5] = 0x00020000u;
    gpr[31] = 0x0883ee4cu;
    gpr[5] = gpr[5] + (23u);
    const uint32_t arguments_11[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x08804544u, 0x0883ee4cu, sp, arguments_11, &returned_11);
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
    gpr[31] = 0x0883ee60u;
    gpr[5] = gpr[5] + (26u);
    const uint32_t arguments_16[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x08804544u, 0x0883ee60u, sp, arguments_16, &returned_16);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
    block_21: ;
    int take_branch_21 = gpr[5] == gpr[6];
    gpr[6] = 0u | 0x10u;
    if (take_branch_21) {
        goto block_30;
    }
    int take_branch_23 = gpr[5] != gpr[6];
    gpr[5] = 0x00020000u;
    if (take_branch_23) {
        goto block_36;
    }
    gpr[31] = 0x0883ee84u;
    gpr[5] = gpr[5] + (26u);
    const uint32_t arguments_25[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_25;
    environment->call(memory->context, 0x08804544u, 0x0883ee84u, sp, arguments_25, &returned_25);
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
    return gpr[2];
    block_30: ;
    gpr[5] = 0x00020000u;
    gpr[31] = 0x0883ee9cu;
    gpr[5] = gpr[5] + (77u);
    const uint32_t arguments_31[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_31;
    environment->call(memory->context, 0x08804544u, 0x0883ee9cu, sp, arguments_31, &returned_31);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
    block_36: ;
    gpr[5] = (memory->read(memory->context, gpr[4] + (984u), 1u) & 0xffu);
    int take_branch_37 = gpr[5] == 0u;
    gpr[5] = (gpr[5] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_37) {
        goto block_47;
    }
    int take_branch_39 = gpr[5] == 0u;
    gpr[5] = 0x00020000u;
    if (take_branch_39) {
        goto block_48;
    }
    gpr[5] = 0x00020000u;
    gpr[31] = 0x0883eec8u;
    gpr[5] = gpr[5] + (24u);
    const uint32_t arguments_42[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_42;
    environment->call(memory->context, 0x08804544u, 0x0883eec8u, sp, arguments_42, &returned_42);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
    block_47: ;
    gpr[5] = 0x00020000u;
    block_48: ;
    gpr[31] = 0x0883eee0u;
    gpr[5] = gpr[5] + (8u);
    const uint32_t arguments_48[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_48;
    environment->call(memory->context, 0x08804544u, 0x0883eee0u, sp, arguments_48, &returned_48);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
}

uint32_t mhx_0884401c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 52u, 4u, gpr[16]);
    memory->write(memory->context, sp + 56u, 4u, gpr[17]);
    gpr[16] = gpr[4] | 0u;
    gpr[17] = 0u | 0x1u;
    memory->write(memory->context, sp + 60u, 4u, gpr[18]);
    gpr[18] = gpr[16] + (240u);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, sp + 0x30u, 4u, fpr[20]);
    memory->write(memory->context, sp + 64u, 4u, gpr[31]);
    gpr[31] = 0x0884404cu;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x089267d8u, 0x0884404cu, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[5] = 0u | 0x2eu;
    gpr[31] = 0x0884405cu;
    gpr[6] = gpr[18] | 0u;
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    mhx_floating_registers floating_in_14;
    memcpy(floating_in_14.fpr, fpr, sizeof fpr);
    floating_in_14.condition = condition;
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x08807928u, 0x0884405cu, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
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
        goto block_66;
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
    gpr[31] = 0x0884409cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    mhx_floating_registers floating_in_30;
    memcpy(floating_in_30.fpr, fpr, sizeof fpr);
    floating_in_30.condition = condition;
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x0880dbc0u, 0x0884409cu, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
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
    gpr[6] = 0x41400000u;
    fpr[16] = fpr[20];
    gpr[4] = gpr[4] | 0x1u;
    fpr[13] = gpr[6];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    fpr[17] = fpr[20];
    gpr[6] = 0x40c00000u;
    fpr[19] = fpr[20];
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[12] = gpr[6];
    gpr[6] = 0x40800000u;
    fpr[14] = fpr[13];
    gpr[4] = gpr[4] | 0x4u;
    fpr[15] = gpr[6];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    gpr[6] = 0xc0c00000u;
    gpr[5] = gpr[16] + (332u);
    fpr[18] = gpr[6];
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088440f4u;
    memory->write(memory->context, sp + 0x0u, 4u, fpr[20]);
    const uint32_t arguments_52[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_52;
    mhx_floating_registers floating_in_52;
    memcpy(floating_in_52.fpr, fpr, sizeof fpr);
    floating_in_52.condition = condition;
    mhx_floating_return floating_out_52;
    environment->call(memory->context, 0x0880e118u, 0x088440f4u, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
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
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[17] & 0xffffu);
    gpr[4] = 0u | 0x8u;
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[4] & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = 0u | 0x4000u;
    int take_branch_60 = gpr[4] != gpr[5];
    memory->write(memory->context, gpr[16] + 0x70u, 1u, 0u & 0xffu);
    if (take_branch_60) {
        goto block_74;
    }
    gpr[4] = 0x40000000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    goto block_81;
    block_66: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    fpr[20] = memory->read(memory->context, sp + 0x30u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_74: ;
    gpr[4] = 0xc0000000u;
    fpr[12] = gpr[4];
    gpr[5] = 0u | 0x1u;
    gpr[4] = memory->read(memory->context, gpr[16] + (204u), 4u);
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    gpr[31] = 0x08844160u;
    gpr[6] = 0u | 0u;
    const uint32_t arguments_79[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_79;
    mhx_floating_registers floating_in_79;
    memcpy(floating_in_79.fpr, fpr, sizeof fpr);
    floating_in_79.condition = condition;
    mhx_floating_return floating_out_79;
    environment->call(memory->context, 0x0895b234u, 0x08844160u, sp, arguments_79, &floating_in_79, &returned_79, &floating_out_79);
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
    gpr[4] = 0xbe190000u;
    gpr[4] = gpr[4] | 0x999au;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[20]);
    fpr[12] = gpr[4];
    gpr[5] = 0x00020000u;
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08844184u;
    gpr[5] = gpr[5] + (64u);
    const uint32_t arguments_88[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_88;
    mhx_floating_registers floating_in_88;
    memcpy(floating_in_88.fpr, fpr, sizeof fpr);
    floating_in_88.condition = condition;
    mhx_floating_return floating_out_88;
    environment->call(memory->context, 0x08804544u, 0x08844184u, sp, arguments_88, &floating_in_88, &returned_88, &floating_out_88);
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
    gpr[31] = 0x0884418cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_90[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_90;
    mhx_floating_registers floating_in_90;
    memcpy(floating_in_90.fpr, fpr, sizeof fpr);
    floating_in_90.condition = condition;
    mhx_floating_return floating_out_90;
    environment->call(memory->context, 0x088441a8u, 0x0884418cu, sp, arguments_90, &floating_in_90, &returned_90, &floating_out_90);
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
    fpr[20] = memory->read(memory->context, sp + 0x30u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08860cd4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        goto block_50;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (128u), 4u);
    int take_branch_7 = gpr[4] == 0u;
    if (take_branch_7) {
        gpr[4] = 0u | 0x3u;
        goto block_32;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (132u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_11 = gpr[5] != gpr[4];
    gpr[4] = 0u | 0x3u;
    if (take_branch_11) {
        goto block_32;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    int take_branch_14 = gpr[4] == 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_14) {
        goto block_32;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08860d20u;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_17[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_17;
    mhx_floating_registers floating_in_17;
    memcpy(floating_in_17.fpr, fpr, sizeof fpr);
    floating_in_17.condition = condition;
    mhx_floating_return floating_out_17;
    environment->call(memory->context, 0x0880786cu, 0x08860d20u, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[5] = 0u | 0x1u;
    gpr[31] = 0x08860d30u;
    gpr[6] = 0x08000000u;
    const uint32_t arguments_21[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_21;
    mhx_floating_registers floating_in_21;
    memcpy(floating_in_21.fpr, fpr, sizeof fpr);
    floating_in_21.condition = condition;
    mhx_floating_return floating_out_21;
    environment->call(memory->context, 0x08963e5cu, 0x08860d30u, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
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
    memory->write(memory->context, gpr[16] + 0x31du, 1u, 0u & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[6] = 0x3f800000u;
    memory->write(memory->context, gpr[16] + 0xdeu, 2u, 0u & 0xffffu);
    gpr[5] = 0u | 0x4000u;
    int take_branch_28 = gpr[4] != gpr[5];
    fpr[12] = gpr[6];
    if (take_branch_28) {
        goto block_38;
    }
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    goto block_41;
    block_32: ;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_38: ;
    gpr[4] = 0xbf800000u;
    fpr[13] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[13]);
    block_41: ;
    gpr[4] = 0xbe190000u;
    gpr[4] = gpr[4] | 0x999au;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    fpr[13] = gpr[4];
    gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[13]);
    memory->write(memory->context, gpr[16] + 0x4cu, 4u, fpr[12]);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    block_50: ;
    gpr[31] = 0x08860da4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_50[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_50;
    mhx_floating_registers floating_in_50;
    memcpy(floating_in_50.fpr, fpr, sizeof fpr);
    floating_in_50.condition = condition;
    mhx_floating_return floating_out_50;
    environment->call(memory->context, 0x08804000u, 0x08860da4u, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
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
    gpr[31] = 0x08860dacu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_52[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_52;
    mhx_floating_registers floating_in_52;
    memcpy(floating_in_52.fpr, fpr, sizeof fpr);
    floating_in_52.condition = condition;
    mhx_floating_return floating_out_52;
    environment->call(memory->context, 0x088040d8u, 0x08860dacu, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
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
    gpr[31] = 0x08860db4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_54[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_54;
    mhx_floating_registers floating_in_54;
    memcpy(floating_in_54.fpr, fpr, sizeof fpr);
    floating_in_54.condition = condition;
    mhx_floating_return floating_out_54;
    environment->call(memory->context, 0x08804040u, 0x08860db4u, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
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
    gpr[5] = 0x41f00000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08860dc4u;
    fpr[12] = gpr[5];
    const uint32_t arguments_58[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_58;
    mhx_floating_registers floating_in_58;
    memcpy(floating_in_58.fpr, fpr, sizeof fpr);
    floating_in_58.condition = condition;
    mhx_floating_return floating_out_58;
    environment->call(memory->context, 0x088041e8u, 0x08860dc4u, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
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
    gpr[4] = 0u | 0x3u;
    if (take_branch_60) {
        goto block_63;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_63: ;
    gpr[31] = 0x08860dd8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_63[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_63;
    mhx_floating_registers floating_in_63;
    memcpy(floating_in_63.fpr, fpr, sizeof fpr);
    floating_in_63.condition = condition;
    mhx_floating_return floating_out_63;
    environment->call(memory->context, 0x08807100u, 0x08860dd8u, sp, arguments_63, &floating_in_63, &returned_63, &floating_out_63);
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
