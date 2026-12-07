#include "cop1_call.h"
#include <stdlib.h>

uint32_t mhx_0883ed1c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[31] = 0x0883ed30u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_3[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x088078bcu, 0x0883ed30u, sp, arguments_3, &returned_3);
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
    gpr[4] = gpr[2] & 0x1u;
    int take_branch_6 = gpr[4] == 0u;
    if (take_branch_6) {
        goto block_59;
    }
    gpr[4] = ((memory->read(memory->context, gpr[16] + (336u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & 0x3u;
    int take_branch_10 = gpr[4] != 0u;
    gpr[5] = 0x00020000u;
    if (take_branch_10) {
        goto block_22;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (508u), 1u) & 0xffu);
    gpr[5] = 0u | 0x16u;
    int take_branch_14 = gpr[4] != gpr[5];
    gpr[5] = 0u | 0x14u;
    if (take_branch_14) {
        goto block_29;
    }
    gpr[5] = 0x00020000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0883ed6cu;
    gpr[5] = gpr[5] + (23u);
    const uint32_t arguments_18[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_18;
    environment->call(memory->context, 0x08804544u, 0x0883ed6cu, sp, arguments_18, &returned_18);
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
    goto block_59;
    block_22: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0883ed80u;
    gpr[5] = gpr[5] + (26u);
    const uint32_t arguments_23[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_23;
    environment->call(memory->context, 0x08804544u, 0x0883ed80u, sp, arguments_23, &returned_23);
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
    block_29: ;
    int take_branch_29 = gpr[4] == gpr[5];
    gpr[5] = 0x00020000u;
    if (take_branch_29) {
        goto block_39;
    }
    gpr[5] = 0u | 0x10u;
    int take_branch_32 = gpr[4] != gpr[5];
    gpr[5] = 0x00020000u;
    if (take_branch_32) {
        goto block_44;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0883edb0u;
    gpr[5] = gpr[5] + (26u);
    const uint32_t arguments_35[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_35;
    environment->call(memory->context, 0x08804544u, 0x0883edb0u, sp, arguments_35, &returned_35);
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
    goto block_59;
    block_39: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0883edc4u;
    gpr[5] = gpr[5] + (77u);
    const uint32_t arguments_40[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_40;
    environment->call(memory->context, 0x08804544u, 0x0883edc4u, sp, arguments_40, &returned_40);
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
    goto block_59;
    block_44: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (984u), 1u) & 0xffu);
    int take_branch_45 = gpr[4] == 0u;
    gpr[5] = 0x00020000u;
    if (take_branch_45) {
        goto block_56;
    }
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    int take_branch_48 = gpr[4] == 0u;
    gpr[5] = 0x00020000u;
    if (take_branch_48) {
        goto block_56;
    }
    gpr[5] = 0x00020000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0883edf4u;
    gpr[5] = gpr[5] + (24u);
    const uint32_t arguments_52[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_52;
    environment->call(memory->context, 0x08804544u, 0x0883edf4u, sp, arguments_52, &returned_52);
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
    goto block_59;
    block_56: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0883ee08u;
    gpr[5] = gpr[5] + (11u);
    const uint32_t arguments_57[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_57;
    environment->call(memory->context, 0x08804544u, 0x0883ee08u, sp, arguments_57, &returned_57);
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
    return gpr[2];
}

uint32_t mhx_08855b98(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x08855bc8u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x089267d8u, 0x08855bc8u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[5] = 0u | 0x60u;
    gpr[31] = 0x08855bd8u;
    gpr[6] = gpr[18] | 0u;
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    mhx_floating_registers floating_in_14;
    memcpy(floating_in_14.fpr, fpr, sizeof fpr);
    floating_in_14.condition = condition;
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x08807928u, 0x08855bd8u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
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
        goto block_72;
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
    gpr[31] = 0x08855c18u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    mhx_floating_registers floating_in_30;
    memcpy(floating_in_30.fpr, fpr, sizeof fpr);
    floating_in_30.condition = condition;
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x0880dbc0u, 0x08855c18u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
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
    gpr[31] = 0x08855c70u;
    memory->write(memory->context, sp + 0x0u, 4u, fpr[20]);
    const uint32_t arguments_52[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_52;
    mhx_floating_registers floating_in_52;
    memcpy(floating_in_52.fpr, fpr, sizeof fpr);
    floating_in_52.condition = condition;
    mhx_floating_return floating_out_52;
    environment->call(memory->context, 0x0880e118u, 0x08855c70u, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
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
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[17] & 0xffu);
    gpr[5] = 0u | 0x3cu;
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[5] & 0xffu);
    gpr[5] = gpr[4] + (16384u);
    gpr[6] = 0x40000000u;
    memory->write(memory->context, gpr[16] + 0x70u, 1u, 0u & 0xffu);
    fpr[12] = gpr[6];
    gpr[5] = gpr[5] & 0x8000u;
    int take_branch_64 = gpr[5] == 0u;
    gpr[17] = gpr[16] + (68u);
    if (take_branch_64) {
        goto block_80;
    }
    gpr[31] = 0x08855ca8u;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_66[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_66;
    mhx_floating_registers floating_in_66;
    memcpy(floating_in_66.fpr, fpr, sizeof fpr);
    floating_in_66.condition = condition;
    mhx_floating_return floating_out_66;
    environment->call(memory->context, 0x08926514u, 0x08855ca8u, sp, arguments_66, &floating_in_66, &returned_66, &floating_out_66);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[20]);
    gpr[4] = gpr[4] & 0x8000u;
    goto block_84;
    block_72: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    fpr[20] = memory->read(memory->context, sp + 0x30u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_80: ;
    gpr[31] = 0x08855ce0u;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_80[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_80;
    mhx_floating_registers floating_in_80;
    memcpy(floating_in_80.fpr, fpr, sizeof fpr);
    floating_in_80.condition = condition;
    mhx_floating_return floating_out_80;
    environment->call(memory->context, 0x08926514u, 0x08855ce0u, sp, arguments_80, &floating_in_80, &returned_80, &floating_out_80);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[4] = gpr[4] & 0x8000u;
    block_84: ;
    gpr[5] = 0xbe190000u;
    gpr[5] = gpr[5] | 0x999au;
    fpr[12] = gpr[5];
    int take_branch_87 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    if (take_branch_87) {
        goto block_92;
    }
    gpr[4] = 0u | 0x4000u;
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    goto block_99;
    block_92: ;
    gpr[4] = 0u | 0xc000u;
    gpr[5] = memory->read(memory->context, gpr[16] + (204u), 4u);
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    gpr[4] = gpr[5] | 0u;
    gpr[5] = 0u | 0x1u;
    gpr[31] = 0x08855d24u;
    gpr[6] = 0u | 0u;
    const uint32_t arguments_97[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_97;
    mhx_floating_registers floating_in_97;
    memcpy(floating_in_97.fpr, fpr, sizeof fpr);
    floating_in_97.condition = condition;
    mhx_floating_return floating_out_97;
    environment->call(memory->context, 0x0895b234u, 0x08855d24u, sp, arguments_97, &floating_in_97, &returned_97, &floating_out_97);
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
    block_99: ;
    gpr[5] = 0x00020000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08855d34u;
    gpr[5] = gpr[5] + (64u);
    const uint32_t arguments_101[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_101;
    mhx_floating_registers floating_in_101;
    memcpy(floating_in_101.fpr, fpr, sizeof fpr);
    floating_in_101.condition = condition;
    mhx_floating_return floating_out_101;
    environment->call(memory->context, 0x08804544u, 0x08855d34u, sp, arguments_101, &floating_in_101, &returned_101, &floating_out_101);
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
    gpr[31] = 0x08855d3cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_103[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_103;
    mhx_floating_registers floating_in_103;
    memcpy(floating_in_103.fpr, fpr, sizeof fpr);
    floating_in_103.condition = condition;
    mhx_floating_return floating_out_103;
    environment->call(memory->context, 0x08855d58u, 0x08855d3cu, sp, arguments_103, &floating_in_103, &returned_103, &floating_out_103);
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
    fpr[20] = memory->read(memory->context, sp + 0x30u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088566a4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_112 = 0u;
    memory->write(memory->context, sp + 56u, 4u, gpr[16]);
    memory->write(memory->context, sp + 64u, 4u, gpr[18]);
    gpr[16] = gpr[4] | 0u;
    gpr[18] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[18] & 0xffu);
    memory->write(memory->context, sp + 60u, 4u, gpr[17]);
    gpr[17] = gpr[16] + (240u);
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[18] & 0xffu);
    memory->write(memory->context, sp + 0x30u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x34u, 4u, fpr[22]);
    memory->write(memory->context, sp + 68u, 4u, gpr[31]);
    gpr[31] = 0x088566dcu;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_12[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_12;
    mhx_floating_registers floating_in_12;
    memcpy(floating_in_12.fpr, fpr, sizeof fpr);
    floating_in_12.condition = condition;
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x089267d8u, 0x088566dcu, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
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
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[18] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[18] & 0xffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    gpr[4] = 0u | 0x3eu;
    int take_branch_18 = gpr[5] != 0u;
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[4] & 0xffu);
    if (take_branch_18) {
        goto block_122;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x64u;
    gpr[31] = 0x08856704u;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_22[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_22;
    mhx_floating_registers floating_in_22;
    memcpy(floating_in_22.fpr, fpr, sizeof fpr);
    floating_in_22.condition = condition;
    mhx_floating_return floating_out_22;
    environment->call(memory->context, 0x08807928u, 0x08856704u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (204u), 4u);
    int take_branch_25 = gpr[4] == 0u;
    gpr[4] = 0u | 0x5u;
    if (take_branch_25) {
        goto block_42;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[4] = 0x40000000u;
    gpr[6] = gpr[5] + (16384u);
    fpr[20] = gpr[4];
    gpr[6] = gpr[6] & 0x8000u;
    int take_branch_32 = gpr[6] == 0u;
    gpr[4] = gpr[16] + (68u);
    if (take_branch_32) {
        goto block_51;
    }
    gpr[6] = gpr[4] | 0u;
    fpr[12] = fpr[20];
    gpr[4] = gpr[5] | 0u;
    gpr[31] = 0x08856740u;
    gpr[5] = gpr[6] | 0u;
    const uint32_t arguments_37[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_37;
    mhx_floating_registers floating_in_37;
    memcpy(floating_in_37.fpr, fpr, sizeof fpr);
    floating_in_37.condition = condition;
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x08926514u, 0x08856740u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[4] = gpr[4] & 0x8000u;
    goto block_58;
    block_42: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    fpr[20] = memory->read(memory->context, sp + 0x30u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x34u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_51: ;
    gpr[6] = gpr[4] | 0u;
    fpr[12] = fpr[20];
    gpr[4] = gpr[5] | 0u;
    gpr[31] = 0x08856784u;
    gpr[5] = gpr[6] | 0u;
    const uint32_t arguments_54[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_54;
    mhx_floating_registers floating_in_54;
    memcpy(floating_in_54.fpr, fpr, sizeof fpr);
    floating_in_54.condition = condition;
    mhx_floating_return floating_out_54;
    environment->call(memory->context, 0x08926514u, 0x08856784u, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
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
    gpr[4] = gpr[4] & 0x8000u;
    block_58: ;
    int take_branch_58 = gpr[4] == 0u;
    gpr[4] = 0u | 0xc000u;
    if (take_branch_58) {
        goto block_65;
    }
    gpr[4] = 0u | 0x4000u;
    gpr[5] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    gpr[4] = gpr[5] | 0x1u;
    goto block_73;
    block_65: ;
    gpr[5] = memory->read(memory->context, gpr[16] + (204u), 4u);
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    gpr[4] = gpr[5] | 0u;
    gpr[5] = 0u | 0x1u;
    gpr[31] = 0x088567c0u;
    gpr[6] = 0u | 0u;
    const uint32_t arguments_69[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_69;
    mhx_floating_registers floating_in_69;
    memcpy(floating_in_69.fpr, fpr, sizeof fpr);
    floating_in_69.condition = condition;
    mhx_floating_return floating_out_69;
    environment->call(memory->context, 0x0895b234u, 0x088567c0u, sp, arguments_69, &floating_in_69, &returned_69, &floating_out_69);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] | 0x1u;
    block_73: ;
    gpr[5] = 0xbdcc0000u;
    fpr[22] = 0u;
    gpr[5] = gpr[5] | 0xcccdu;
    fpr[13] = fpr[22];
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[16] + 0x5cu, 4u, fpr[20]);
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    fpr[14] = fpr[22];
    gpr[6] = 0x40a00000u;
    fpr[15] = fpr[22];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    fpr[20] = gpr[6];
    gpr[5] = gpr[16] + (708u);
    fpr[12] = fpr[20];
    gpr[31] = 0x08856808u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_87[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_87;
    mhx_floating_registers floating_in_87;
    memcpy(floating_in_87.fpr, fpr, sizeof fpr);
    floating_in_87.condition = condition;
    mhx_floating_return floating_out_87;
    environment->call(memory->context, 0x0880dbc0u, 0x08856808u, sp, arguments_87, &floating_in_87, &returned_87, &floating_out_87);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[12] = fpr[20];
    gpr[6] = 0x41200000u;
    fpr[14] = fpr[22];
    gpr[4] = gpr[4] | 0x1u;
    fpr[13] = gpr[6];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    fpr[15] = fpr[22];
    gpr[6] = 0xc0a00000u;
    fpr[17] = fpr[22];
    gpr[5] = gpr[16] + (332u);
    fpr[18] = fpr[22];
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08856844u;
    fpr[16] = gpr[6];
    const uint32_t arguments_102[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_102;
    mhx_floating_registers floating_in_102;
    memcpy(floating_in_102.fpr, fpr, sizeof fpr);
    floating_in_102.condition = condition;
    mhx_floating_return floating_out_102;
    environment->call(memory->context, 0x0880da90u, 0x08856844u, sp, arguments_102, &floating_in_102, &returned_102, &floating_out_102);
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
    gpr[5] = 0x00020000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08856854u;
    gpr[5] = gpr[5] + (28u);
    const uint32_t arguments_106[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_106;
    mhx_floating_registers floating_in_106;
    memcpy(floating_in_106.fpr, fpr, sizeof fpr);
    floating_in_106.condition = condition;
    mhx_floating_return floating_out_106;
    environment->call(memory->context, 0x08804544u, 0x08856854u, sp, arguments_106, &floating_in_106, &returned_106, &floating_out_106);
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
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08856864u;
    gpr[5] = gpr[5] + (108u);
    const uint32_t arguments_110[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_110;
    mhx_floating_registers floating_in_110;
    memcpy(floating_in_110.fpr, fpr, sizeof fpr);
    floating_in_110.condition = condition;
    mhx_floating_return floating_out_110;
    environment->call(memory->context, 0x08804544u, 0x08856864u, sp, arguments_110, &floating_in_110, &returned_110, &floating_out_110);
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
    if (++visits_112 > 32u) abort();
    gpr[31] = 0x0885686cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_112[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_112;
    mhx_floating_registers floating_in_112;
    memcpy(floating_in_112.fpr, fpr, sizeof fpr);
    floating_in_112.condition = condition;
    mhx_floating_return floating_out_112;
    environment->call(memory->context, 0x08856910u, 0x0885686cu, sp, arguments_112, &floating_in_112, &returned_112, &floating_out_112);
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
    fpr[20] = memory->read(memory->context, sp + 0x30u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x34u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_122: ;
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x63u;
    gpr[31] = 0x0885689cu;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_124[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_124;
    mhx_floating_registers floating_in_124;
    memcpy(floating_in_124.fpr, fpr, sizeof fpr);
    floating_in_124.condition = condition;
    mhx_floating_return floating_out_124;
    environment->call(memory->context, 0x08807928u, 0x0885689cu, sp, arguments_124, &floating_in_124, &returned_124, &floating_out_124);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (204u), 4u);
    int take_branch_127 = gpr[4] == 0u;
    gpr[4] = 0u | 0x5u;
    if (take_branch_127) {
        goto block_146;
    }
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[20] = 0u;
    gpr[6] = 0x40e00000u;
    fpr[14] = fpr[20];
    gpr[4] = gpr[4] | 0x1u;
    fpr[12] = gpr[6];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    fpr[15] = fpr[20];
    gpr[6] = 0x41c80000u;
    fpr[16] = fpr[20];
    gpr[5] = gpr[16] + (708u);
    fpr[17] = fpr[20];
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088568e4u;
    fpr[13] = gpr[6];
    const uint32_t arguments_142[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_142;
    mhx_floating_registers floating_in_142;
    memcpy(floating_in_142.fpr, fpr, sizeof fpr);
    floating_in_142.condition = condition;
    mhx_floating_return floating_out_142;
    environment->call(memory->context, 0x0880dbfcu, 0x088568e4u, sp, arguments_142, &floating_in_142, &returned_142, &floating_out_142);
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
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[20]);
    goto block_112;
    block_146: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    fpr[20] = memory->read(memory->context, sp + 0x30u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x34u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08856f08(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_112 = 0u;
    memory->write(memory->context, sp + 56u, 4u, gpr[16]);
    memory->write(memory->context, sp + 64u, 4u, gpr[18]);
    gpr[16] = gpr[4] | 0u;
    gpr[18] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[18] & 0xffu);
    memory->write(memory->context, sp + 60u, 4u, gpr[17]);
    gpr[17] = gpr[16] + (240u);
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[18] & 0xffu);
    memory->write(memory->context, sp + 0x30u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x34u, 4u, fpr[22]);
    memory->write(memory->context, sp + 68u, 4u, gpr[31]);
    gpr[31] = 0x08856f40u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_12[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_12;
    mhx_floating_registers floating_in_12;
    memcpy(floating_in_12.fpr, fpr, sizeof fpr);
    floating_in_12.condition = condition;
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x089267d8u, 0x08856f40u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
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
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[18] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[18] & 0xffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    gpr[4] = 0u | 0x3fu;
    int take_branch_18 = gpr[5] != 0u;
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[4] & 0xffu);
    if (take_branch_18) {
        goto block_122;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x7bu;
    gpr[31] = 0x08856f68u;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_22[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_22;
    mhx_floating_registers floating_in_22;
    memcpy(floating_in_22.fpr, fpr, sizeof fpr);
    floating_in_22.condition = condition;
    mhx_floating_return floating_out_22;
    environment->call(memory->context, 0x08807928u, 0x08856f68u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (204u), 4u);
    int take_branch_25 = gpr[4] == 0u;
    gpr[4] = 0u | 0x5u;
    if (take_branch_25) {
        goto block_41;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = 0x40000000u;
    gpr[6] = gpr[4] + (16384u);
    fpr[20] = gpr[5];
    gpr[5] = gpr[6] & 0x8000u;
    int take_branch_32 = gpr[5] == 0u;
    gpr[17] = gpr[16] + (68u);
    if (take_branch_32) {
        goto block_50;
    }
    fpr[12] = fpr[20];
    gpr[31] = 0x08856f9cu;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_35[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_35;
    mhx_floating_registers floating_in_35;
    memcpy(floating_in_35.fpr, fpr, sizeof fpr);
    floating_in_35.condition = condition;
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x08926514u, 0x08856f9cu, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[17] = memory->read(memory->context, gpr[16] + (204u), 4u);
    gpr[4] = gpr[4] & 0x8000u;
    goto block_56;
    block_41: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    fpr[20] = memory->read(memory->context, sp + 0x30u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x34u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_50: ;
    fpr[12] = fpr[20];
    gpr[31] = 0x08856fdcu;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_51[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_51;
    mhx_floating_registers floating_in_51;
    memcpy(floating_in_51.fpr, fpr, sizeof fpr);
    floating_in_51.condition = condition;
    mhx_floating_return floating_out_51;
    environment->call(memory->context, 0x08926514u, 0x08856fdcu, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[17] = memory->read(memory->context, gpr[16] + (204u), 4u);
    gpr[4] = gpr[4] & 0x8000u;
    block_56: ;
    int take_branch_56 = gpr[4] == 0u;
    gpr[4] = 0u | 0xc000u;
    if (take_branch_56) {
        goto block_67;
    }
    gpr[4] = 0u | 0x4000u;
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    gpr[4] = gpr[17] | 0u;
    gpr[5] = 0u | 0u;
    gpr[31] = 0x08857008u;
    gpr[6] = 0u | 0x1u;
    const uint32_t arguments_62[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_62;
    mhx_floating_registers floating_in_62;
    memcpy(floating_in_62.fpr, fpr, sizeof fpr);
    floating_in_62.condition = condition;
    mhx_floating_return floating_out_62;
    environment->call(memory->context, 0x0895b234u, 0x08857008u, sp, arguments_62, &floating_in_62, &returned_62, &floating_out_62);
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
    gpr[17] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[17] = gpr[17] | 0x1u;
    goto block_74;
    block_67: ;
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    gpr[4] = gpr[17] | 0u;
    gpr[5] = 0u | 0x1u;
    gpr[31] = 0x08857028u;
    gpr[6] = 0u | 0x1u;
    const uint32_t arguments_70[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_70;
    mhx_floating_registers floating_in_70;
    memcpy(floating_in_70.fpr, fpr, sizeof fpr);
    floating_in_70.condition = condition;
    mhx_floating_return floating_out_70;
    environment->call(memory->context, 0x0895b234u, 0x08857028u, sp, arguments_70, &floating_in_70, &returned_70, &floating_out_70);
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
    gpr[17] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[17] = gpr[17] | 0x1u;
    block_74: ;
    gpr[4] = 0x3dcc0000u;
    fpr[22] = 0u;
    gpr[4] = gpr[4] | 0xcccdu;
    fpr[13] = fpr[22];
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x5cu, 4u, fpr[20]);
    gpr[6] = 0x40a00000u;
    fpr[14] = fpr[22];
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    fpr[20] = gpr[6];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[17] & 0xffffu);
    fpr[15] = fpr[22];
    gpr[5] = gpr[16] + (708u);
    fpr[12] = fpr[20];
    gpr[31] = 0x08857070u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_88[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_88;
    mhx_floating_registers floating_in_88;
    memcpy(floating_in_88.fpr, fpr, sizeof fpr);
    floating_in_88.condition = condition;
    mhx_floating_return floating_out_88;
    environment->call(memory->context, 0x0880dbc0u, 0x08857070u, sp, arguments_88, &floating_in_88, &returned_88, &floating_out_88);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[12] = fpr[20];
    gpr[6] = 0x41200000u;
    fpr[14] = fpr[22];
    gpr[4] = gpr[4] | 0x1u;
    fpr[15] = fpr[22];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    fpr[16] = fpr[22];
    gpr[5] = gpr[16] + (332u);
    fpr[17] = fpr[22];
    gpr[4] = gpr[16] | 0u;
    fpr[18] = fpr[22];
    gpr[31] = 0x088570a8u;
    fpr[13] = gpr[6];
    const uint32_t arguments_102[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_102;
    mhx_floating_registers floating_in_102;
    memcpy(floating_in_102.fpr, fpr, sizeof fpr);
    floating_in_102.condition = condition;
    mhx_floating_return floating_out_102;
    environment->call(memory->context, 0x0880da90u, 0x088570a8u, sp, arguments_102, &floating_in_102, &returned_102, &floating_out_102);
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
    gpr[5] = 0x00020000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088570b8u;
    gpr[5] = gpr[5] + (28u);
    const uint32_t arguments_106[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_106;
    mhx_floating_registers floating_in_106;
    memcpy(floating_in_106.fpr, fpr, sizeof fpr);
    floating_in_106.condition = condition;
    mhx_floating_return floating_out_106;
    environment->call(memory->context, 0x08804544u, 0x088570b8u, sp, arguments_106, &floating_in_106, &returned_106, &floating_out_106);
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
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088570c8u;
    gpr[5] = gpr[5] + (108u);
    const uint32_t arguments_110[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_110;
    mhx_floating_registers floating_in_110;
    memcpy(floating_in_110.fpr, fpr, sizeof fpr);
    floating_in_110.condition = condition;
    mhx_floating_return floating_out_110;
    environment->call(memory->context, 0x08804544u, 0x088570c8u, sp, arguments_110, &floating_in_110, &returned_110, &floating_out_110);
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
    if (++visits_112 > 32u) abort();
    gpr[31] = 0x088570d0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_112[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_112;
    mhx_floating_registers floating_in_112;
    memcpy(floating_in_112.fpr, fpr, sizeof fpr);
    floating_in_112.condition = condition;
    mhx_floating_return floating_out_112;
    environment->call(memory->context, 0x08857188u, 0x088570d0u, sp, arguments_112, &floating_in_112, &returned_112, &floating_out_112);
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
    fpr[20] = memory->read(memory->context, sp + 0x30u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x34u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_122: ;
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x7au;
    gpr[31] = 0x08857100u;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_124[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_124;
    mhx_floating_registers floating_in_124;
    memcpy(floating_in_124.fpr, fpr, sizeof fpr);
    floating_in_124.condition = condition;
    mhx_floating_return floating_out_124;
    environment->call(memory->context, 0x08807928u, 0x08857100u, sp, arguments_124, &floating_in_124, &returned_124, &floating_out_124);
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
    gpr[17] = memory->read(memory->context, gpr[16] + (204u), 4u);
    int take_branch_127 = gpr[17] == 0u;
    gpr[4] = 0u | 0x5u;
    if (take_branch_127) {
        goto block_151;
    }
    gpr[4] = gpr[17] | 0u;
    gpr[5] = 0u | 0u;
    gpr[31] = 0x0885711cu;
    gpr[6] = 0u | 0x1u;
    const uint32_t arguments_131[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_131;
    mhx_floating_registers floating_in_131;
    memcpy(floating_in_131.fpr, fpr, sizeof fpr);
    floating_in_131.condition = condition;
    mhx_floating_return floating_out_131;
    environment->call(memory->context, 0x0895b234u, 0x0885711cu, sp, arguments_131, &floating_in_131, &returned_131, &floating_out_131);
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
    gpr[6] = 0x40e00000u;
    fpr[20] = 0u;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[12] = gpr[6];
    gpr[6] = 0x41c80000u;
    fpr[14] = fpr[20];
    gpr[4] = gpr[4] | 0x1u;
    fpr[13] = gpr[6];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    fpr[15] = fpr[20];
    gpr[6] = 0xc1c80000u;
    fpr[17] = fpr[20];
    gpr[5] = gpr[16] + (708u);
    fpr[16] = gpr[6];
    gpr[31] = 0x0885715cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_147[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_147;
    mhx_floating_registers floating_in_147;
    memcpy(floating_in_147.fpr, fpr, sizeof fpr);
    floating_in_147.condition = condition;
    mhx_floating_return floating_out_147;
    environment->call(memory->context, 0x0880dbfcu, 0x0885715cu, sp, arguments_147, &floating_in_147, &returned_147, &floating_out_147);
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
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[20]);
    goto block_112;
    block_151: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    fpr[20] = memory->read(memory->context, sp + 0x30u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x34u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_089299f8(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
        [22] = in->saved[6],
        [31] = in->base.ra,
    };
    uint32_t visits_39 = 0u;
    uint32_t visits_60 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[20]);
    gpr[20] = 0x08a30000u;
    gpr[20] = gpr[20] + (17328u);
    memory->write(memory->context, sp + 12u, 4u, gpr[19]);
    gpr[19] = gpr[4] + gpr[20];
    gpr[5] = (memory->read(memory->context, gpr[19] + (0u), 1u) & 0xffu);
    gpr[6] = (memory->read(memory->context, gpr[19] + (1u), 1u) & 0xffu);
    gpr[5] = gpr[5] << 4u;
    gpr[6] = gpr[6] << 2u;
    gpr[7] = (memory->read(memory->context, gpr[19] + (2u), 1u) & 0xffu);
    gpr[5] = gpr[5] ^ gpr[6];
    gpr[12] = gpr[5] ^ gpr[7];
    gpr[2] = 0x089e0000u;
    gpr[5] = gpr[4] << 2u;
    gpr[2] = gpr[2] - 28108u;
    gpr[10] = 0x089e0000u;
    gpr[3] = 0u | 0x1000u;
    gpr[11] = gpr[5] + gpr[2];
    gpr[10] = gpr[10] - 11720u;
    gpr[12] = gpr[12] + (4097u);
    memory->write(memory->context, gpr[11] + 0x0u, 4u, gpr[3]);
    gpr[9] = gpr[5] + gpr[10];
    memory->write(memory->context, sp + 0u, 4u, gpr[16]);
    memory->write(memory->context, sp + 8u, 4u, gpr[18]);
    memory->write(memory->context, gpr[9] + 0x0u, 4u, gpr[3]);
    gpr[18] = 0x089e0000u;
    gpr[16] = gpr[12] << 2u;
    gpr[6] = 0x089d0000u;
    memory->write(memory->context, gpr[18] + 0x5240u, 4u, 0u);
    gpr[16] = gpr[16] + gpr[10];
    gpr[6] = gpr[6] + (21040u);
    gpr[25] = 0u | 0x1000u;
    gpr[7] = memory->read(memory->context, gpr[16] + (0u), 4u);
    gpr[5] = gpr[5] + gpr[6];
    gpr[13] = 0x089e0000u;
    memory->write(memory->context, sp + 4u, 4u, gpr[17]);
    memory->write(memory->context, sp + 20u, 4u, gpr[21]);
    memory->write(memory->context, sp + 24u, 4u, gpr[22]);
    block_39: ;
    if (++visits_39 > 32u) abort();
    int take_branch_39 = gpr[7] == gpr[25];
    gpr[8] = gpr[7] << 2u;
    if (take_branch_39) {
        goto block_49;
    }
    gpr[12] = gpr[7] | 0u;
    gpr[17] = memory->read(memory->context, gpr[18] + (21056u), 4u);
    gpr[16] = gpr[8] + gpr[10];
    gpr[24] = 0u | 0x0u;
    gpr[15] = 0u | 0x1u;
    gpr[7] = memory->read(memory->context, gpr[16] + (0u), 4u);
    gpr[14] = gpr[12] + gpr[20];
    goto block_60;
    block_49: ;
    memory->write(memory->context, gpr[16] + 0x0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[12]);
    (void)memory->read(memory->context, sp + 0u, 4u);
    (void)memory->read(memory->context, sp + 4u, 4u);
    (void)memory->read(memory->context, sp + 8u, 4u);
    (void)memory->read(memory->context, sp + 12u, 4u);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
    block_60: ;
    if (++visits_60 > 32u) abort();
    gpr[21] = gpr[19] + gpr[24];
    gpr[21] = (memory->read(memory->context, gpr[21] + (0u), 1u) & 0xffu);
    gpr[22] = (memory->read(memory->context, gpr[14] + (0u), 1u) & 0xffu);
    gpr[21] = gpr[21] - gpr[22];
    int take_branch_64 = gpr[21] != 0u;
    if (take_branch_64) {
        gpr[14] = gpr[17] < gpr[24];
        goto block_71;
    }
    gpr[24] = gpr[24] + (1u);
    gpr[15] = gpr[24] < 0x00000012u;
    int take_branch_68 = gpr[15] != 0u;
    gpr[14] = gpr[14] + (1u);
    if (take_branch_68) {
        goto block_60;
    }
    gpr[14] = gpr[17] < gpr[24];
    block_71: ;
    int take_branch_71 = gpr[14] == 0u;
    if (take_branch_71) {
        goto block_39;
    }
    memory->write(memory->context, gpr[13] + 0x523cu, 4u, gpr[12]);
    int take_branch_74 = gpr[15] != 0u;
    memory->write(memory->context, gpr[18] + 0x5240u, 4u, gpr[24]);
    if (take_branch_74) {
        goto block_39;
    }
    gpr[13] = gpr[6] | 0u;
    gpr[6] = gpr[8] + gpr[13];
    gpr[8] = gpr[8] + gpr[2];
    gpr[14] = memory->read(memory->context, gpr[6] + (0u), 4u);
    gpr[8] = memory->read(memory->context, gpr[8] + (0u), 4u);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[14]);
    gpr[5] = gpr[8] << 2u;
    gpr[5] = gpr[5] + gpr[13];
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    gpr[14] = gpr[7] << 2u;
    memory->write(memory->context, gpr[11] + 0x0u, 4u, gpr[8]);
    gpr[5] = gpr[14] + gpr[13];
    memory->write(memory->context, gpr[9] + 0x0u, 4u, gpr[7]);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    gpr[5] = memory->read(memory->context, gpr[6] + (0u), 4u);
    gpr[5] = gpr[5] << 2u;
    gpr[11] = gpr[5] + gpr[10];
    gpr[7] = memory->read(memory->context, gpr[11] + (0u), 4u);
    int take_branch_94 = gpr[7] != gpr[12];
    gpr[5] = gpr[5] + gpr[2];
    if (take_branch_94) {
        goto block_98;
    }
    memory->write(memory->context, gpr[11] + 0x0u, 4u, gpr[4]);
    goto block_99;
    block_98: ;
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    block_99: ;
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[3]);
    (void)memory->read(memory->context, sp + 0u, 4u);
    (void)memory->read(memory->context, sp + 4u, 4u);
    (void)memory->read(memory->context, sp + 8u, 4u);
    (void)memory->read(memory->context, sp + 12u, 4u);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
}

uint32_t mhx_0887c960(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[5] = memory->read(memory->context, gpr[4] + (172u), 4u);
    gpr[6] = 0u | 0xffu;
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    int take_branch_4 = gpr[5] == 0u;
    memory->write(memory->context, gpr[4] + 0x314u, 2u, gpr[6] & 0xffffu);
    if (take_branch_4) {
        goto block_10;
    }
    gpr[5] = memory->read(memory->context, gpr[5] + (8u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (168u), 4u);
    int take_branch_8 = gpr[5] != gpr[6];
    gpr[5] = 0u | 0x3u;
    if (take_branch_8) {
        goto block_38;
    }
    block_10: ;
    fpr[12] = memory->read(memory->context, gpr[4] + 0x30u, 4u);
    gpr[5] = memory->read(memory->context, gpr[4] + (172u), 4u);
    memory->write(memory->context, gpr[4] + 0x98u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[5] + 0x2cu, 4u);
    memory->write(memory->context, gpr[4] + 0x2cu, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[5] + 0x30u, 4u);
    memory->write(memory->context, gpr[4] + 0x30u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[5] + 0x34u, 4u);
    gpr[6] = (memory->read(memory->context, gpr[4] + (37u), 1u) & 0xffu);
    memory->write(memory->context, gpr[4] + 0x34u, 4u, fpr[12]);
    gpr[5] = (memory->read(memory->context, gpr[5] + (102u), 2u) & 0xffffu);
    gpr[7] = 0u | 0xc000u;
    memory->write(memory->context, gpr[4] + 0x66u, 2u, gpr[5] & 0xffffu);
    gpr[5] = gpr[6] << 3u;
    gpr[6] = 0x089b0000u;
    gpr[8] = (memory->read(memory->context, gpr[4] + (102u), 2u) & 0xffffu);
    gpr[6] = gpr[6] + (7216u);
    int take_branch_27 = gpr[8] != gpr[7];
    gpr[5] = gpr[5] + gpr[6];
    if (take_branch_27) {
        goto block_42;
    }
    gpr[7] = gpr[5] | 0u;
    gpr[5] = 0xc1200000u;
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[4] + 0x2e0u, 4u, fpr[12]);
    gpr[6] = ((memory->read(memory->context, gpr[7] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = ((memory->read(memory->context, gpr[7] + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = gpr[4] + gpr[6];
    gpr[4] = memory->read(memory->context, gpr[7] + (4u), 4u);
    goto block_50;
    block_38: ;
    memory->write(memory->context, gpr[4] + 0x24u, 1u, gpr[5] & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_42: ;
    gpr[7] = gpr[5] | 0u;
    gpr[5] = 0x41200000u;
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[4] + 0x2e0u, 4u, fpr[12]);
    gpr[6] = ((memory->read(memory->context, gpr[7] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = ((memory->read(memory->context, gpr[7] + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = gpr[4] + gpr[6];
    gpr[4] = memory->read(memory->context, gpr[7] + (4u), 4u);
    block_50: ;
    int take_branch_50 = gpr[5] == 0u;
    gpr[7] = gpr[6] | 0u;
    if (take_branch_50) {
        goto block_60;
    }
    gpr[4] = gpr[6] + gpr[4];
    gpr[4] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[5] = gpr[5] << 3u;
    gpr[4] = gpr[4] + gpr[5];
    gpr[7] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[7] = gpr[6] + gpr[7];
    goto block_60;
    block_60: ;
    gpr[5] = gpr[4] | 0u;
    uint32_t target_61 = gpr[5];
    gpr[31] = 0x0887ca5cu;
    gpr[4] = gpr[7] | 0u;
    const uint32_t arguments_61[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_61;
    mhx_floating_registers floating_in_61;
    memcpy(floating_in_61.fpr, fpr, sizeof fpr);
    floating_in_61.condition = condition;
    mhx_floating_return floating_out_61;
    environment->call(memory->context, target_61, 0x0887ca5cu, sp, arguments_61, &floating_in_61, &returned_61, &floating_out_61);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08837efc(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[5] = gpr[5] << 24u;
    gpr[5] = ((gpr[5] ^ 0x80000000u) >> 24u) - (0x80000000u >> 24u);
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    int take_branch_4 = (gpr[5] ^ 0x80000000u) < 0x80000000u;
    gpr[6] = (gpr[5] ^ 0x80000000u) < 0x80000051u;
    if (take_branch_4) {
        goto block_40;
    }
    int take_branch_6 = gpr[6] == 0u;
    gpr[6] = 0x089b0000u;
    if (take_branch_6) {
        goto block_40;
    }
    gpr[6] = gpr[6] - 4420u;
    gpr[7] = (memory->read(memory->context, gpr[4] + (796u), 1u) & 0xffu);
    gpr[5] = gpr[5] + gpr[6];
    gpr[6] = gpr[7] << 7u;
    gpr[6] = gpr[7] + gpr[6];
    gpr[5] = (memory->read(memory->context, gpr[5] + (0u), 1u) & 0xffu);
    gpr[6] = gpr[7] + gpr[6];
    gpr[7] = gpr[7] << 4u;
    gpr[6] = gpr[6] + gpr[7];
    gpr[5] = gpr[5] + gpr[5];
    gpr[5] = gpr[6] + gpr[5];
    gpr[6] = 0x089b0000u;
    gpr[6] = gpr[6] - 7632u;
    gpr[5] = gpr[5] + gpr[6];
    gpr[6] = (memory->read(memory->context, gpr[5] + (0u), 2u) & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[4] + (788u), 2u) & 0xffffu);
    gpr[9] = gpr[6] & 0xf800u;
    gpr[8] = gpr[6] & 0x700u;
    memory->write(memory->context, gpr[4] + 0x354u, 2u, gpr[9] & 0xffffu);
    gpr[6] = gpr[6] & 0xffu;
    memory->write(memory->context, gpr[4] + 0x356u, 2u, gpr[8] & 0xffffu);
    gpr[8] = (gpr[6] ^ 0x80000000u) < (gpr[5] ^ 0x80000000u);
    int take_branch_30 = gpr[8] != 0u;
    gpr[7] = gpr[9] & 0xffffu;
    if (take_branch_30) {
        goto block_44;
    }
    gpr[5] = 0u | 0x2u;
    memory->write(memory->context, gpr[4] + 0x314u, 2u, 0u & 0xffffu);
    memory->write(memory->context, gpr[4] + 0x24u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[4] + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[4] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[4] + 0x27u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[4] + 0x31eu, 1u, gpr[5] & 0xffu);
    goto block_51;
    block_40: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
    block_44: ;
    gpr[5] = gpr[5] - gpr[6];
    memory->write(memory->context, gpr[4] + 0x314u, 2u, gpr[5] & 0xffffu);
    gpr[5] = gpr[7] & 0x800u;
    int take_branch_47 = gpr[5] != 0u;
    gpr[5] = 0x00010000u;
    if (take_branch_47) {
        goto block_52;
    }
    gpr[5] = 0u | 0x4u;
    memory->write(memory->context, gpr[4] + 0x31eu, 1u, gpr[5] & 0xffu);
    block_51: ;
    gpr[5] = 0x00010000u;
    block_52: ;
    gpr[31] = 0x08837fd4u;
    gpr[5] = gpr[5] + (20u);
    const uint32_t arguments_52[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_52;
    environment->call(memory->context, 0x08804544u, 0x08837fd4u, sp, arguments_52, &returned_52);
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
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
}

uint32_t mhx_088bf698(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_21 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0x089f0000u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[17] = gpr[17] + (10752u);
    gpr[4] = gpr[17] | 0u;
    gpr[5] = 0u - 1u;
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x088bf6c4u;
    gpr[6] = 0u - 1u;
    const uint32_t arguments_9[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_9;
    mhx_floating_registers floating_in_9;
    memcpy(floating_in_9.fpr, fpr, sizeof fpr);
    floating_in_9.condition = condition;
    mhx_floating_return floating_out_9;
    environment->call(memory->context, 0x088186c4u, 0x088bf6c4u, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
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
    gpr[4] = gpr[2] | 0u;
    int take_branch_12 = gpr[4] == 0u;
    gpr[5] = 0u | 0x0u;
    if (take_branch_12) {
        goto block_43;
    }
    gpr[6] = (gpr[5] ^ 0x80000000u) < (gpr[4] ^ 0x80000000u);
    int take_branch_15 = gpr[6] == 0u;
    if (take_branch_15) {
        goto block_43;
    }
    fpr[14] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    gpr[6] = 0x41f00000u;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    fpr[12] = gpr[6];
    block_21: ;
    if (++visits_21 > 32u) abort();
    gpr[6] = memory->read(memory->context, gpr[17] + (4u), 4u);
    int take_branch_22 = gpr[6] == 0u;
    if (take_branch_22) {
        gpr[5] = gpr[5] + (1u);
        goto block_40;
    }
    gpr[7] = (memory->read(memory->context, gpr[6] + (788u), 2u) & 0xffffu);
    int take_branch_25 = gpr[7] == 0u;
    if (take_branch_25) {
        gpr[5] = gpr[5] + (1u);
        goto block_40;
    }
    fpr[15] = memory->read(memory->context, gpr[6] + 0x2cu, 4u);
    fpr[16] = memory->read(memory->context, gpr[6] + 0x30u, 4u);
    fpr[15] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[15]));
    fpr[16] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[16]));
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) * mhx_float32(fpr[15]));
    fpr[16] = mhx_bits32(mhx_float32(fpr[16]) * mhx_float32(fpr[16]));
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[16]));
    fpr[15] = mhx_bits32(sqrtf(mhx_float32(fpr[15])));
    condition = mhx_float32(fpr[15]) <= mhx_float32(fpr[12]);
    int take_branch_37 = condition != 0u;
    if (take_branch_37) {
        goto block_49;
    }
    gpr[5] = gpr[5] + (1u);
    block_40: ;
    gpr[6] = (gpr[5] ^ 0x80000000u) < (gpr[4] ^ 0x80000000u);
    int take_branch_41 = gpr[6] != 0u;
    gpr[17] = gpr[17] + (4u);
    if (take_branch_41) {
        goto block_21;
    }
    block_43: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_49: ;
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088346a8(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[4] = 0x08a20000u;
    gpr[17] = gpr[5] & 0xffu;
    gpr[16] = gpr[6] & 0xffu;
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x088346ccu;
    gpr[4] = gpr[4] + (30760u);
    const uint32_t arguments_7[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08821524u, 0x088346ccu, sp, arguments_7, &returned_7);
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
    gpr[5] = (gpr[17] ^ 0x80000000u) < 0x80000006u;
    int take_branch_10 = gpr[5] != 0u;
    gpr[4] = gpr[2] | 0u;
    if (take_branch_10) {
        goto block_37;
    }
    gpr[5] = (gpr[17] ^ 0x80000000u) < 0x8000000au;
    int take_branch_13 = gpr[5] == 0u;
    gpr[5] = 0u | 0xau;
    if (take_branch_13) {
        goto block_25;
    }
    gpr[5] = gpr[16] << 4u;
    gpr[6] = 0x089b0000u;
    gpr[5] = gpr[5] - gpr[16];
    gpr[6] = gpr[6] - 8056u;
    gpr[5] = gpr[5] + gpr[6];
    gpr[5] = (memory->read(memory->context, gpr[5] + (5u), 1u) & 0xffu);
    gpr[5] = gpr[5] & gpr[4];
    int take_branch_22 = gpr[5] != 0u;
    if (take_branch_22) {
        goto block_37;
    }
    gpr[5] = 0u | 0xau;
    block_25: ;
    int take_branch_25 = gpr[17] == gpr[5];
    gpr[5] = (gpr[17] ^ 0x80000000u) < 0x8000000bu;
    if (take_branch_25) {
        goto block_37;
    }
    int take_branch_27 = gpr[5] != 0u;
    gpr[5] = gpr[16] << 4u;
    if (take_branch_27) {
        goto block_43;
    }
    gpr[6] = 0x089b0000u;
    gpr[5] = gpr[5] - gpr[16];
    gpr[6] = gpr[6] - 8056u;
    gpr[5] = gpr[5] + gpr[6];
    gpr[5] = (memory->read(memory->context, gpr[5] + (10u), 1u) & 0xffu);
    gpr[4] = gpr[5] & gpr[4];
    int take_branch_35 = gpr[4] == 0u;
    if (take_branch_35) {
        goto block_43;
    }
    block_37: ;
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
    block_43: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
}

uint32_t mhx_088e372c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_14 = 0u;
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 32u, 4u, gpr[20]);
    gpr[20] = gpr[5] << 16u;
    gpr[18] = 0x089b0000u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    gpr[20] = ((gpr[20] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[19] = 0u | 0x0u;
    gpr[17] = gpr[4] | 0u;
    gpr[16] = gpr[6] | 0u;
    gpr[18] = gpr[18] + (18168u);
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    block_14: ;
    if (++visits_14 > 32u) abort();
    gpr[4] = ((memory->read(memory->context, gpr[18] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = gpr[4] - 64u;
    gpr[5] = (gpr[5] ^ 0x80000000u) < (gpr[20] ^ 0x80000000u);
    int take_branch_17 = gpr[5] == 0u;
    gpr[4] = gpr[4] + (64u);
    if (take_branch_17) {
        goto block_26;
    }
    gpr[4] = (gpr[20] ^ 0x80000000u) < (gpr[4] ^ 0x80000000u);
    int take_branch_20 = gpr[4] == 0u;
    gpr[4] = gpr[17] | 0u;
    if (take_branch_20) {
        goto block_26;
    }
    gpr[31] = 0x088e378cu;
    gpr[5] = gpr[19] | 0u;
    const uint32_t arguments_22[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_22;
    environment->call(memory->context, 0x088e37f0u, 0x088e378cu, sp, arguments_22, &returned_22);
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
    int take_branch_24 = gpr[2] != 0u;
    if (take_branch_24) {
        gpr[4] = ((memory->read(memory->context, gpr[18] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        goto block_39;
    }
    block_26: ;
    gpr[19] = gpr[19] + (1u);
    gpr[4] = (gpr[19] ^ 0x80000000u) < 0x8000000eu;
    int take_branch_28 = gpr[4] != 0u;
    gpr[18] = gpr[18] + (2u);
    if (take_branch_28) {
        goto block_14;
    }
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return gpr[2];
    block_39: ;
    gpr[2] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x0u, 2u, gpr[4] & 0xffffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return gpr[2];
}

uint32_t mhx_0888270c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_18 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0x089f0000u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[17] = gpr[17] + (10752u);
    gpr[4] = gpr[17] | 0u;
    gpr[5] = 0u | 0x82u;
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x08882738u;
    gpr[6] = 0u - 1u;
    const uint32_t arguments_9[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_9;
    mhx_floating_registers floating_in_9;
    memcpy(floating_in_9.fpr, fpr, sizeof fpr);
    floating_in_9.condition = condition;
    mhx_floating_return floating_out_9;
    environment->call(memory->context, 0x088185c8u, 0x08882738u, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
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
    gpr[5] = gpr[2] | 0u;
    gpr[4] = 0u | 0x0u;
    gpr[6] = gpr[4] < gpr[5];
    int take_branch_14 = gpr[6] == 0u;
    gpr[6] = 0x41f00000u;
    if (take_branch_14) {
        goto block_37;
    }
    fpr[14] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[12] = gpr[6];
    block_18: ;
    if (++visits_18 > 32u) abort();
    gpr[2] = memory->read(memory->context, gpr[17] + (4u), 4u);
    gpr[6] = (memory->read(memory->context, gpr[2] + (788u), 2u) & 0xffffu);
    int take_branch_20 = gpr[6] == 0u;
    if (take_branch_20) {
        gpr[4] = gpr[4] + (1u);
        goto block_34;
    }
    fpr[13] = memory->read(memory->context, gpr[2] + 0x2cu, 4u);
    fpr[15] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    condition = mhx_float32(fpr[14]) < mhx_float32(fpr[15]);
    int take_branch_26 = condition != 0u;
    if (take_branch_26) {
        gpr[4] = gpr[4] + (1u);
        goto block_34;
    }
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    condition = mhx_float32(fpr[14]) <= mhx_float32(fpr[13]);
    int take_branch_31 = condition != 0u;
    if (take_branch_31) {
        goto block_43;
    }
    gpr[4] = gpr[4] + (1u);
    block_34: ;
    gpr[6] = gpr[4] < gpr[5];
    int take_branch_35 = gpr[6] != 0u;
    gpr[17] = gpr[17] + (4u);
    if (take_branch_35) {
        goto block_18;
    }
    block_37: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_43: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08882b88(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_18 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0x089f0000u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[17] = gpr[17] + (10752u);
    gpr[4] = gpr[17] | 0u;
    gpr[5] = 0u | 0x82u;
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x08882bb4u;
    gpr[6] = 0u - 1u;
    const uint32_t arguments_9[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_9;
    mhx_floating_registers floating_in_9;
    memcpy(floating_in_9.fpr, fpr, sizeof fpr);
    floating_in_9.condition = condition;
    mhx_floating_return floating_out_9;
    environment->call(memory->context, 0x088185c8u, 0x08882bb4u, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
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
    gpr[5] = gpr[2] | 0u;
    gpr[4] = 0u | 0x0u;
    gpr[6] = gpr[4] < gpr[5];
    int take_branch_14 = gpr[6] == 0u;
    gpr[6] = 0x41f00000u;
    if (take_branch_14) {
        goto block_34;
    }
    fpr[14] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[12] = gpr[6];
    block_18: ;
    if (++visits_18 > 32u) abort();
    gpr[2] = memory->read(memory->context, gpr[17] + (4u), 4u);
    fpr[13] = memory->read(memory->context, gpr[2] + 0x2cu, 4u);
    fpr[15] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    condition = mhx_float32(fpr[14]) < mhx_float32(fpr[15]);
    int take_branch_23 = condition != 0u;
    if (take_branch_23) {
        gpr[4] = gpr[4] + (1u);
        goto block_31;
    }
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    condition = mhx_float32(fpr[14]) <= mhx_float32(fpr[13]);
    int take_branch_28 = condition != 0u;
    if (take_branch_28) {
        goto block_40;
    }
    gpr[4] = gpr[4] + (1u);
    block_31: ;
    gpr[6] = gpr[4] < gpr[5];
    int take_branch_32 = gpr[6] != 0u;
    gpr[17] = gpr[17] + (4u);
    if (take_branch_32) {
        goto block_18;
    }
    block_34: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_40: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0894ccd4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = 0u | 0x8du;
    memory->write(memory->context, gpr[16] + 0x68u, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x69u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x6au, 1u, 0u & 0xffu);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x0894cd04u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880b9ecu, 0x0894cd04u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    gpr[5] = 0u | 0x1u;
    int take_branch_14 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[5] & 0xffu);
    if (take_branch_14) {
        goto block_35;
    }
    gpr[6] = memory->read(memory->context, gpr[16] + (116u), 4u);
    gpr[7] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_18 = gpr[6] != gpr[7];
    gpr[6] = 0x08a20000u;
    if (take_branch_18) {
        goto block_35;
    }
    gpr[6] = gpr[6] + (30784u);
    fpr[12] = memory->read(memory->context, gpr[6] + 0x40u, 4u);
    memory->write(memory->context, gpr[16] + 0x2cu, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x30u, 4u);
    memory->write(memory->context, gpr[16] + 0x30u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x34u, 4u);
    memory->write(memory->context, gpr[16] + 0x78u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x34u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_35: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0898c45c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[7] = 0x089d0000u;
    gpr[6] = memory->read(memory->context, gpr[7] - 22540u, 4u);
    gpr[5] = memory->read(memory->context, gpr[6] + (328u), 4u);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_5 = gpr[5] != 0u;
    if (take_branch_5) {
        gpr[6] = memory->read(memory->context, gpr[5] + (4u), 4u);
        goto block_10;
    }
    gpr[5] = gpr[6] + (332u);
    memory->write(memory->context, gpr[6] + 0x148u, 4u, gpr[5]);
    gpr[6] = memory->read(memory->context, gpr[5] + (4u), 4u);
    block_10: ;
    gpr[6] = (gpr[6] ^ 0x80000000u) < 0x80000020u;
    int take_branch_11 = gpr[6] != 0u;
    gpr[6] = gpr[5] + (4u);
    if (take_branch_11) {
        goto block_27;
    }
    memory->write(memory->context, sp + 0x10u, 4u, gpr[4]);
    gpr[31] = 0x0898c49cu;
    gpr[4] = 0u | 0x88u;
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x0898c5acu, 0x0898c49cu, sp, arguments_14, &returned_14);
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
    gpr[5] = gpr[2] | 0u;
    gpr[4] = memory->read(memory->context, sp + (16u), 4u);
    int take_branch_18 = gpr[5] == 0u;
    gpr[7] = 0x089d0000u;
    if (take_branch_18) {
        goto block_37;
    }
    memory->write(memory->context, gpr[5] + 0x4u, 4u, 0u);
    gpr[6] = memory->read(memory->context, gpr[7] - 22540u, 4u);
    gpr[6] = memory->read(memory->context, gpr[6] + (328u), 4u);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, gpr[7] - 22540u, 4u);
    memory->write(memory->context, gpr[6] + 0x148u, 4u, gpr[5]);
    gpr[6] = gpr[5] + (4u);
    block_27: ;
    gpr[7] = memory->read(memory->context, gpr[6] + (0u), 4u);
    gpr[2] = 0u | 0u;
    gpr[8] = gpr[7] << 2u;
    gpr[7] = gpr[7] + (1u);
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[7]);
    gpr[5] = gpr[5] + gpr[8];
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[4]);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
    block_37: ;
    gpr[2] = 0u - 1u;
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_0887cfdc(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[5] = memory->read(memory->context, gpr[4] + (128u), 4u);
    gpr[6] = 0u | 0xffu;
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    int take_branch_4 = gpr[5] == 0u;
    memory->write(memory->context, gpr[4] + 0x314u, 2u, gpr[6] & 0xffffu);
    if (take_branch_4) {
        goto block_22;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (124u), 4u);
    gpr[5] = memory->read(memory->context, gpr[5] + (8u), 4u);
    int take_branch_8 = gpr[6] != gpr[5];
    gpr[5] = 0u | 0x3u;
    if (take_branch_8) {
        goto block_23;
    }
    gpr[5] = (memory->read(memory->context, gpr[4] + (37u), 1u) & 0xffu);
    gpr[6] = 0x089b0000u;
    gpr[5] = gpr[5] << 3u;
    gpr[6] = gpr[6] + (7288u);
    gpr[7] = gpr[5] + gpr[6];
    gpr[6] = ((memory->read(memory->context, gpr[7] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = ((memory->read(memory->context, gpr[7] + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = gpr[4] + gpr[6];
    int take_branch_18 = gpr[5] != 0u;
    gpr[4] = memory->read(memory->context, gpr[7] + (4u), 4u);
    if (take_branch_18) {
        goto block_27;
    }
    gpr[5] = gpr[4] | 0u;
    goto block_35;
    block_22: ;
    gpr[5] = 0u | 0x3u;
    block_23: ;
    memory->write(memory->context, gpr[4] + 0x24u, 1u, gpr[5] & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
    block_27: ;
    gpr[4] = gpr[6] + gpr[4];
    gpr[4] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[5] = gpr[5] << 3u;
    gpr[4] = gpr[4] + gpr[5];
    gpr[5] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[6] = gpr[6] + gpr[5];
    gpr[5] = gpr[4] | 0u;
    block_35: ;
    uint32_t target_35 = gpr[5];
    gpr[31] = 0x0887d070u;
    gpr[4] = gpr[6] | 0u;
    const uint32_t arguments_35[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_35;
    environment->call(memory->context, target_35, 0x0887d070u, sp, arguments_35, &returned_35);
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
    return gpr[2];
}

uint32_t mhx_08940718(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_14 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = 0x089f0000u;
    gpr[16] = gpr[16] + (10752u);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x40u;
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[31] = 0x0894073cu;
    gpr[6] = 0u | 0u;
    const uint32_t arguments_7[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x088185c8u, 0x0894073cu, sp, arguments_7, &returned_7);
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
    gpr[5] = gpr[2] | 0u;
    gpr[4] = 0u | 0x0u;
    gpr[6] = (gpr[4] ^ 0x80000000u) < (gpr[5] ^ 0x80000000u);
    int take_branch_12 = gpr[6] == 0u;
    if (take_branch_12) {
        goto block_27;
    }
    block_14: ;
    if (++visits_14 > 32u) abort();
    gpr[6] = memory->read(memory->context, gpr[16] + (4u), 4u);
    int take_branch_15 = gpr[6] == 0u;
    if (take_branch_15) {
        gpr[4] = gpr[4] + (1u);
        goto block_24;
    }
    gpr[7] = (memory->read(memory->context, gpr[6] + (118u), 1u) & 0xffu);
    int take_branch_18 = gpr[7] == 0u;
    if (take_branch_18) {
        gpr[4] = gpr[4] + (1u);
        goto block_24;
    }
    gpr[6] = (memory->read(memory->context, gpr[6] + (119u), 1u) & 0xffu);
    int take_branch_21 = gpr[6] == 0u;
    if (take_branch_21) {
        goto block_32;
    }
    gpr[4] = gpr[4] + (1u);
    block_24: ;
    gpr[6] = (gpr[4] ^ 0x80000000u) < (gpr[5] ^ 0x80000000u);
    int take_branch_25 = gpr[6] != 0u;
    gpr[16] = gpr[16] + (4u);
    if (take_branch_25) {
        goto block_14;
    }
    block_27: ;
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
    block_32: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_088fd938(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0x089f0000u;
    gpr[17] = gpr[17] + (10752u);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = 0u | 0x0u;
    gpr[4] = gpr[17] | 0u;
    gpr[5] = 0u | 0x9au;
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x088fd964u;
    gpr[6] = 0u | 0u;
    const uint32_t arguments_9[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08818574u, 0x088fd964u, sp, arguments_9, &returned_9);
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
    int take_branch_11 = gpr[2] != 0u;
    if (take_branch_11) {
        gpr[16] = memory->read(memory->context, gpr[17] + (4u), 4u);
        goto block_13;
    }
    block_13: ;
    int take_branch_13 = gpr[16] == 0u;
    if (take_branch_13) {
        goto block_21;
    }
    gpr[16] = (memory->read(memory->context, gpr[16] + (36u), 1u) & 0xffu);
    gpr[5] = 0u | 0x3u;
    int take_branch_17 = gpr[16] == gpr[5];
    gpr[4] = 0u | 0x0u;
    if (take_branch_17) {
        goto block_29;
    }
    gpr[5] = 0u | 0x2u;
    goto block_27;
    block_21: ;
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
    block_27: ;
    int take_branch_27 = gpr[16] != gpr[5];
    if (take_branch_27) {
        goto block_30;
    }
    block_29: ;
    gpr[4] = 0u | 0x1u;
    block_30: ;
    gpr[2] = gpr[4] & 0xffu;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
}

uint32_t mhx_0895b16c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    uint32_t gpr[32] = {
        [2] = in->base.registers.v0,
        [4] = in->base.registers.a0,
        [5] = in->base.registers.a1,
        [6] = in->base.registers.a2,
        [7] = in->base.registers.a3,
        [31] = in->base.ra,
    };
    uint32_t visits_7 = 0u;
    gpr[7] = 0u | 0x0u;
    gpr[6] = gpr[7] < gpr[5];
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    int take_branch_4 = gpr[6] == 0u;
    gpr[6] = 0x08a30000u;
    if (take_branch_4) {
        goto block_28;
    }
    gpr[6] = gpr[6] - 19504u;
    block_7: ;
    if (++visits_7 > 32u) abort();
    gpr[8] = gpr[7] < 0x00000010u;
    int take_branch_8 = gpr[8] == 0u;
    if (take_branch_8) {
        goto block_32;
    }
    memory->write(memory->context, sp + 0x1cu, 4u, gpr[7]);
    memory->write(memory->context, sp + 0x18u, 4u, gpr[6]);
    memory->write(memory->context, sp + 0x10u, 4u, gpr[5]);
    memory->write(memory->context, sp + 0x14u, 4u, gpr[4]);
    gpr[4] = gpr[6] | 0u;
    gpr[5] = 0u | 0xb0u;
    gpr[31] = 0x0895b1b4u;
    gpr[6] = 0u | 0x10u;
    const uint32_t arguments_16[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x089259b8u, 0x0895b1b4u, sp, arguments_16, &returned_16);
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
    gpr[4] = memory->read(memory->context, sp + (20u), 4u);
    gpr[5] = memory->read(memory->context, sp + (16u), 4u);
    memory->write(memory->context, gpr[4] + 0x28u, 4u, gpr[2]);
    gpr[6] = memory->read(memory->context, sp + (24u), 4u);
    int take_branch_22 = gpr[2] == 0u;
    gpr[7] = memory->read(memory->context, sp + (28u), 4u);
    if (take_branch_22) {
        goto block_32;
    }
    gpr[7] = gpr[7] + (1u);
    gpr[8] = gpr[7] < gpr[5];
    int take_branch_26 = gpr[8] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_26) {
        goto block_7;
    }
    block_28: ;
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 32u, 4u);
    return gpr[2];
    block_32: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 32u, 4u);
    return gpr[2];
}

uint32_t mhx_08912524(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_2 = (gpr[5] ^ 0x80000000u) <= 0x80000000u;
    if (take_branch_2) {
        goto block_21;
    }
    memory->write(memory->context, sp + 0x14u, 4u, gpr[5]);
    memory->write(memory->context, sp + 0x10u, 4u, gpr[4]);
    gpr[4] = 0x08a30000u;
    gpr[6] = 0u | 0x10u;
    gpr[31] = 0x0891254cu;
    gpr[4] = gpr[4] - 19504u;
    const uint32_t arguments_8[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x089259b8u, 0x0891254cu, sp, arguments_8, &returned_8);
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
    gpr[4] = memory->read(memory->context, sp + (16u), 4u);
    gpr[6] = gpr[2] | 0u;
    memory->write(memory->context, gpr[4] + 0x80u, 4u, gpr[2]);
    int take_branch_13 = gpr[6] == 0u;
    gpr[5] = memory->read(memory->context, sp + (20u), 4u);
    if (take_branch_13) {
        goto block_25;
    }
    memory->write(memory->context, gpr[4] + 0x38u, 4u, gpr[6]);
    memory->write(memory->context, gpr[4] + 0x3cu, 4u, gpr[5]);
    memory->write(memory->context, gpr[4] + 0x40u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[4] + (76u), 4u);
    gpr[4] = gpr[4] + (56u);
    memory->write(memory->context, gpr[5] + 0x5c4u, 4u, gpr[4]);
    block_21: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
    block_25: ;
    gpr[2] = 0u - 1u;
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
}

uint32_t mhx_08921ad8(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[4] = 0x08a30000u;
    gpr[5] = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[31] = 0x08921af8u;
    gpr[4] = gpr[4] + (9384u);
    const uint32_t arguments_6[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x08922794u, 0x08921af8u, sp, arguments_6, &returned_6);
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
    if (take_branch_8) {
        goto block_21;
    }
    gpr[16] = memory->read(memory->context, gpr[16] + (8u), 4u);
    gpr[4] = gpr[16] & 0x1u;
    int take_branch_12 = gpr[4] == 0u;
    gpr[4] = gpr[16] & 0x2u;
    if (take_branch_12) {
        goto block_21;
    }
    int take_branch_14 = gpr[4] != 0u;
    if (take_branch_14) {
        goto block_21;
    }
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
    block_21: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_0892a0f0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[5] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[7] = 0x08a30000u;
    gpr[5] = gpr[5] - 16u;
    gpr[6] = 0x08a30000u;
    memory->write(memory->context, gpr[7] + 0x53c4u, 4u, gpr[5]);
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    gpr[31] = 0x0892a114u;
    memory->write(memory->context, gpr[6] + 0x53ccu, 4u, 0u);
    const uint32_t arguments_7[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08929fe8u, 0x0892a114u, sp, arguments_7, &returned_7);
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
    gpr[4] = gpr[2] | 0u;
    gpr[5] = 0x08a30000u;
    int take_branch_11 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    memory->write(memory->context, gpr[5] + 0x53c8u, 4u, gpr[4]);
    if (take_branch_11) {
        goto block_22;
    }
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    int take_branch_14 = gpr[5] == 0u;
    if (take_branch_14) {
        goto block_22;
    }
    int take_branch_16 = (gpr[4] ^ 0x80000000u) <= 0x80000000u;
    if (take_branch_16) {
        goto block_22;
    }
    gpr[2] = 0u - 1u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
    block_22: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
}

uint32_t mhx_088fd568(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[16] = 0x089f0000u;
    gpr[16] = gpr[16] + (10752u);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x9au;
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[31] = 0x088fd58cu;
    gpr[6] = 0u | 0u;
    const uint32_t arguments_7[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08818574u, 0x088fd58cu, sp, arguments_7, &returned_7);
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
        goto block_19;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (4u), 4u);
    gpr[4] = (memory->read(memory->context, gpr[4] + (36u), 1u) & 0xffu);
    gpr[2] = gpr[4] ^ 0x3u;
    gpr[2] = gpr[2] < 0x00000001u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
    block_19: ;
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_0891cbf8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 16u;
    uint32_t gpr[32] = {
        [2] = in->base.registers.v0,
        [4] = in->base.registers.a0,
        [5] = in->base.registers.a1,
        [6] = in->base.registers.a2,
        [7] = in->base.registers.a3,
        [16] = in->saved[0],
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 0u, 4u, gpr[16]);
    gpr[16] = 0x089b0000u;
    gpr[4] = memory->read(memory->context, gpr[16] + (22736u), 4u);
    memory->write(memory->context, sp + 4u, 4u, gpr[31]);
    int take_branch_5 = gpr[4] != 0u;
    if (take_branch_5) {
        gpr[4] = memory->read(memory->context, gpr[16] + (22736u), 4u);
        goto block_17;
    }
    gpr[31] = 0x0891cc1cu;
    const uint32_t arguments_7[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08982b0cu, 0x0891cc1cu, sp, arguments_7, &returned_7);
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
    gpr[2] = 0x80000000u;
    if (take_branch_9) {
        goto block_16;
    }
    gpr[2] = gpr[2] + (20u);
    (void)memory->read(memory->context, sp + 0u, 4u);
    (void)memory->read(memory->context, sp + 4u, 4u);
    return gpr[2];
    block_16: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (22736u), 4u);
    block_17: ;
    gpr[2] = 0u | 0u;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x58d0u, 4u, gpr[4]);
    (void)memory->read(memory->context, sp + 0u, 4u);
    (void)memory->read(memory->context, sp + 4u, 4u);
    return gpr[2];
}

uint32_t mhx_0891cca4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 16u;
    uint32_t gpr[32] = {
        [2] = in->base.registers.v0,
        [4] = in->base.registers.a0,
        [5] = in->base.registers.a1,
        [6] = in->base.registers.a2,
        [7] = in->base.registers.a3,
        [16] = in->saved[0],
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 0u, 4u, gpr[16]);
    gpr[16] = 0x089b0000u;
    gpr[4] = memory->read(memory->context, gpr[16] + (22740u), 4u);
    memory->write(memory->context, sp + 4u, 4u, gpr[31]);
    int take_branch_5 = gpr[4] != 0u;
    if (take_branch_5) {
        gpr[4] = memory->read(memory->context, gpr[16] + (22740u), 4u);
        goto block_17;
    }
    gpr[31] = 0x0891ccc8u;
    const uint32_t arguments_7[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x0898502cu, 0x0891ccc8u, sp, arguments_7, &returned_7);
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
    gpr[2] = 0x80000000u;
    if (take_branch_9) {
        goto block_16;
    }
    gpr[2] = gpr[2] + (22u);
    (void)memory->read(memory->context, sp + 0u, 4u);
    (void)memory->read(memory->context, sp + 4u, 4u);
    return gpr[2];
    block_16: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (22740u), 4u);
    block_17: ;
    gpr[2] = 0u | 0u;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x58d4u, 4u, gpr[4]);
    (void)memory->read(memory->context, sp + 0u, 4u);
    (void)memory->read(memory->context, sp + 4u, 4u);
    return gpr[2];
}

uint32_t mhx_08958de4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[4] = 0x089f0000u;
    gpr[5] = 0u | 0x10u;
    gpr[6] = 0u - 1u;
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[31] = 0x08958e08u;
    gpr[4] = gpr[4] + (10752u);
    const uint32_t arguments_7[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x0881861cu, 0x08958e08u, sp, arguments_7, &returned_7);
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
    gpr[4] = gpr[2] < 0x00000002u;
    int take_branch_10 = gpr[4] != 0u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_10) {
        goto block_18;
    }
    gpr[4] = 0u | 0x3u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
    block_18: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_0896b90c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_4 = gpr[5] == 0u;
    gpr[4] = gpr[6] | 0u;
    if (take_branch_4) {
        goto block_19;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (344u), 4u);
    int take_branch_7 = gpr[5] != 0u;
    if (take_branch_7) {
        memory->write(memory->context, gpr[16] + 0x158u, 4u, 0u);
        goto block_9;
    }
    block_9: ;
    gpr[5] = gpr[4] | 0u;
    gpr[4] = 0x08a20000u;
    gpr[31] = 0x0896b940u;
    gpr[4] = gpr[4] + (31256u);
    const uint32_t arguments_11[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x08980a1cu, 0x0896b940u, sp, arguments_11, &returned_11);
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
    memory->write(memory->context, gpr[16] + 0x158u, 4u, gpr[2]);
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
    block_19: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_0891a7ac(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_12 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    gpr[31] = 0x0891a7bcu;
    const uint32_t arguments_2[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_2;
    environment->call(memory->context, 0x0891a5a4u, 0x0891a7bcu, sp, arguments_2, &returned_2);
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
    gpr[4] = 0x089d0000u;
    if (take_branch_4) {
        goto block_9;
    }
    gpr[5] = 0u | 0x0u;
    gpr[4] = gpr[4] + (3976u);
    goto block_12;
    block_9: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
    block_12: ;
    if (++visits_12 > 32u) abort();
    memory->write(memory->context, gpr[4] + 0x0u, 4u, 0u);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = (gpr[5] ^ 0x80000000u) < 0x80000010u;
    int take_branch_15 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_15) {
        goto block_12;
    }
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
}

uint32_t mhx_0891cc58(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 16u;
    uint32_t gpr[32] = {
        [2] = in->base.registers.v0,
        [4] = in->base.registers.a0,
        [5] = in->base.registers.a1,
        [6] = in->base.registers.a2,
        [7] = in->base.registers.a3,
        [31] = in->base.ra,
    };
    gpr[4] = 0x089b0000u;
    gpr[5] = memory->read(memory->context, gpr[4] + (22736u), 4u);
    memory->write(memory->context, sp + 0u, 4u, gpr[31]);
    gpr[5] = gpr[5] - 1u;
    int take_branch_5 = gpr[5] != 0u;
    memory->write(memory->context, gpr[4] + 0x58d0u, 4u, gpr[5]);
    if (take_branch_5) {
        goto block_15;
    }
    gpr[31] = 0x0891cc7cu;
    const uint32_t arguments_7[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08983644u, 0x0891cc7cu, sp, arguments_7, &returned_7);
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
    gpr[2] = 0x80000000u;
    if (take_branch_9) {
        goto block_15;
    }
    gpr[2] = gpr[2] + (21u);
    (void)memory->read(memory->context, sp + 0u, 4u);
    return gpr[2];
    block_15: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 0u, 4u);
    return gpr[2];
}

uint32_t mhx_0891cd04(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 16u;
    uint32_t gpr[32] = {
        [2] = in->base.registers.v0,
        [4] = in->base.registers.a0,
        [5] = in->base.registers.a1,
        [6] = in->base.registers.a2,
        [7] = in->base.registers.a3,
        [31] = in->base.ra,
    };
    gpr[4] = 0x089b0000u;
    gpr[5] = memory->read(memory->context, gpr[4] + (22740u), 4u);
    memory->write(memory->context, sp + 0u, 4u, gpr[31]);
    gpr[5] = gpr[5] - 1u;
    int take_branch_5 = gpr[5] != 0u;
    memory->write(memory->context, gpr[4] + 0x58d4u, 4u, gpr[5]);
    if (take_branch_5) {
        goto block_15;
    }
    gpr[31] = 0x0891cd28u;
    const uint32_t arguments_7[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08985048u, 0x0891cd28u, sp, arguments_7, &returned_7);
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
    gpr[2] = 0x80000000u;
    if (take_branch_9) {
        goto block_15;
    }
    gpr[2] = gpr[2] + (23u);
    (void)memory->read(memory->context, sp + 0u, 4u);
    return gpr[2];
    block_15: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 0u, 4u);
    return gpr[2];
}

uint32_t mhx_08820d70(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[4] = (memory->read(memory->context, gpr[4] + (16u), 1u) & 0xffu);
    gpr[5] = 0u | 0x5u;
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    int take_branch_4 = gpr[4] != gpr[5];
    gpr[4] = 0x08a20000u;
    if (take_branch_4) {
        goto block_14;
    }
    gpr[31] = 0x08820d90u;
    gpr[4] = gpr[4] + (30760u);
    const uint32_t arguments_6[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x0882153cu, 0x08820d90u, sp, arguments_6, &returned_6);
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
    if (take_branch_8) {
        goto block_14;
    }
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
    block_14: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
}

uint32_t mhx_088a35e0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[5] = 0x08a20000u;
    gpr[5] = memory->read(memory->context, gpr[5] + (31232u), 4u);
    gpr[5] = (memory->read(memory->context, gpr[5] + (788u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    int take_branch_5 = gpr[5] != 0u;
    if (take_branch_5) {
        goto block_13;
    }
    gpr[31] = 0x088a3604u;
    const uint32_t arguments_7[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x088a32d4u, 0x088a3604u, sp, arguments_7, &returned_7);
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
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
    block_13: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
}

uint32_t mhx_08814fc0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[6] = (memory->read(memory->context, gpr[4] + (209u), 1u) & 0xffu);
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[17]);
    memory->write(memory->context, sp + 28u, 4u, gpr[18]);
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    int take_branch_7 = gpr[6] != 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_7) {
        goto block_85;
    }
    gpr[6] = 0x08a20000u;
    gpr[4] = memory->read(memory->context, gpr[5] + (16u), 4u);
    gpr[6] = gpr[6] + (30784u);
    gpr[6] = (memory->read(memory->context, gpr[6] + (14u), 2u) & 0xffffu);
    int take_branch_13 = gpr[6] == gpr[4];
    if (take_branch_13) {
        goto block_85;
    }
    fpr[12] = memory->read(memory->context, gpr[5] + 0x0u, 4u);
    gpr[6] = 0x41200000u;
    gpr[17] = 0x08a20000u;
    fpr[14] = gpr[6];
    gpr[4] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    fpr[15] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[14]));
    fpr[13] = memory->read(memory->context, gpr[4] + 0x2cu, 4u);
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[15]);
    int take_branch_24 = condition != 0u;
    gpr[6] = 0u | 0x0u;
    if (take_branch_24) {
        goto block_44;
    }
    fpr[15] = memory->read(memory->context, gpr[5] + 0x8u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[14]));
    condition = mhx_float32(fpr[13]) <= mhx_float32(fpr[14]);
    int take_branch_30 = condition == 0u;
    if (take_branch_30) {
        gpr[6] = gpr[6] & 0xffu;
        goto block_45;
    }
    fpr[14] = memory->read(memory->context, gpr[4] + 0x30u, 4u);
    fpr[15] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    condition = mhx_float32(fpr[14]) < mhx_float32(fpr[15]);
    int take_branch_36 = condition != 0u;
    if (take_branch_36) {
        gpr[6] = gpr[6] & 0xffu;
        goto block_45;
    }
    fpr[15] = memory->read(memory->context, gpr[5] + 0xcu, 4u);
    condition = mhx_float32(fpr[14]) < mhx_float32(fpr[15]);
    int take_branch_41 = condition == 0u;
    gpr[6] = gpr[6] & 0xffu;
    if (take_branch_41) {
        goto block_45;
    }
    gpr[6] = 0u | 0x1u;
    block_44: ;
    gpr[6] = gpr[6] & 0xffu;
    block_45: ;
    int take_branch_45 = gpr[6] == 0u;
    gpr[6] = 0u | 0x0u;
    if (take_branch_45) {
        goto block_85;
    }
    fpr[20] = 0u;
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_50 = condition == 0u;
    gpr[18] = 0u | 0x0u;
    if (take_branch_50) {
        goto block_57;
    }
    gpr[5] = 0x41f00000u;
    gpr[6] = 0u | 0x1u;
    fpr[20] = gpr[5];
    gpr[18] = 0u | 0x4000u;
    goto block_65;
    block_57: ;
    fpr[12] = memory->read(memory->context, gpr[5] + 0x8u, 4u);
    condition = mhx_float32(fpr[13]) <= mhx_float32(fpr[12]);
    int take_branch_60 = condition != 0u;
    gpr[5] = 0xc1f00000u;
    if (take_branch_60) {
        goto block_65;
    }
    gpr[6] = 0u | 0x1u;
    fpr[20] = gpr[5];
    gpr[18] = 0u | 0xc000u;
    block_65: ;
    int take_branch_65 = gpr[6] == 0u;
    if (take_branch_65) {
        goto block_85;
    }
    gpr[31] = 0x088150d4u;
    const uint32_t arguments_67[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_67;
    mhx_floating_registers floating_in_67;
    memcpy(floating_in_67.fpr, fpr, sizeof fpr);
    floating_in_67.condition = condition;
    mhx_floating_return floating_out_67;
    environment->call(memory->context, 0x088407d8u, 0x088150d4u, sp, arguments_67, &floating_in_67, &returned_67, &floating_out_67);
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
    int take_branch_69 = gpr[2] != 0u;
    if (take_branch_69) {
        goto block_85;
    }
    gpr[4] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    gpr[5] = gpr[18] | 0u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0x2cu, 4u);
    gpr[31] = 0x088150f0u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[20]));
    const uint32_t arguments_74[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_74;
    mhx_floating_registers floating_in_74;
    memcpy(floating_in_74.fpr, fpr, sizeof fpr);
    floating_in_74.condition = condition;
    mhx_floating_return floating_out_74;
    environment->call(memory->context, 0x0883fe28u, 0x088150f0u, sp, arguments_74, &floating_in_74, &returned_74, &floating_out_74);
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
    gpr[2] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0xd1u, 1u, gpr[2] & 0xffu);
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_85: ;
    gpr[2] = 0u | 0u;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0887e8c4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_60 = 0u;
    gpr[6] = 0x08a20000u;
    gpr[6] = gpr[6] + (30784u);
    gpr[6] = (memory->read(memory->context, gpr[6] + (12u), 1u) & 0xffu);
    gpr[5] = 0u | 0xdu;
    memory->write(memory->context, sp + 0x20u, 4u, fpr[20]);
    memory->write(memory->context, sp + 36u, 4u, gpr[16]);
    memory->write(memory->context, sp + 40u, 4u, gpr[17]);
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    int take_branch_9 = gpr[6] == gpr[5];
    gpr[16] = gpr[4] | 0u;
    if (take_branch_9) {
        goto block_50;
    }
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[20] = 0u;
    gpr[5] = 0u - 2u;
    fpr[13] = fpr[20];
    memory->write(memory->context, gpr[16] + 0x80u, 4u, fpr[20]);
    fpr[14] = fpr[20];
    gpr[4] = gpr[4] & gpr[5];
    fpr[15] = fpr[20];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    fpr[16] = fpr[20];
    gpr[6] = 0x41000000u;
    fpr[17] = fpr[20];
    gpr[5] = gpr[16] + (708u);
    fpr[12] = gpr[6];
    gpr[31] = 0x0887e930u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_25[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_25;
    mhx_floating_registers floating_in_25;
    memcpy(floating_in_25.fpr, fpr, sizeof fpr);
    floating_in_25.condition = condition;
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x0880dbfcu, 0x0887e930u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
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
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x314u, 2u, 0u & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    gpr[17] = 0x089f0000u;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    gpr[17] = gpr[17] + (10752u);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[20]);
    gpr[4] = gpr[17] | 0u;
    gpr[5] = 0u | 0x85u;
    gpr[31] = 0x0887e970u;
    gpr[6] = 0u | 0u;
    const uint32_t arguments_41[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_41;
    mhx_floating_registers floating_in_41;
    memcpy(floating_in_41.fpr, fpr, sizeof fpr);
    floating_in_41.condition = condition;
    mhx_floating_return floating_out_41;
    environment->call(memory->context, 0x088185c8u, 0x0887e970u, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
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
    gpr[6] = gpr[2] | 0u;
    gpr[5] = 0u | 0x0u;
    gpr[4] = gpr[5] < gpr[6];
    int take_branch_46 = gpr[4] != 0u;
    if (take_branch_46) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
        goto block_59;
    }
    gpr[4] = 0u | 0x2u;
    goto block_69;
    block_50: ;
    gpr[4] = 0u | 0x3u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x20u, 4u, 0u);
    fpr[20] = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_59: ;
    gpr[4] = gpr[4] & 0xfu;
    block_60: ;
    if (++visits_60 > 32u) abort();
    gpr[7] = memory->read(memory->context, gpr[17] + (4u), 4u);
    gpr[7] = (memory->read(memory->context, gpr[7] + (107u), 1u) & 0xffu);
    gpr[7] = gpr[7] & 0xfu;
    int take_branch_63 = gpr[7] == gpr[4];
    gpr[5] = gpr[5] + (1u);
    if (take_branch_63) {
        goto block_70;
    }
    gpr[7] = gpr[5] < gpr[6];
    int take_branch_66 = gpr[7] != 0u;
    gpr[17] = gpr[17] + (4u);
    if (take_branch_66) {
        goto block_60;
    }
    gpr[4] = 0u | 0x2u;
    block_69: ;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    block_70: ;
    fpr[20] = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08898664(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_28 = 0u;
    gpr[5] = (memory->read(memory->context, gpr[4] + (116u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_5 = gpr[5] == 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_5) {
        goto block_60;
    }
    gpr[17] = 0x089f0000u;
    gpr[17] = gpr[17] + (10752u);
    gpr[4] = gpr[17] | 0u;
    gpr[5] = 0u - 1u;
    gpr[31] = 0x08898698u;
    gpr[6] = 0u - 1u;
    const uint32_t arguments_11[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_11;
    mhx_floating_registers floating_in_11;
    memcpy(floating_in_11.fpr, fpr, sizeof fpr);
    floating_in_11.condition = condition;
    mhx_floating_return floating_out_11;
    environment->call(memory->context, 0x088186c4u, 0x08898698u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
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
    gpr[5] = gpr[2] | 0u;
    gpr[4] = 0u | 0x0u;
    gpr[6] = (gpr[4] ^ 0x80000000u) < (gpr[5] ^ 0x80000000u);
    int take_branch_16 = gpr[6] == 0u;
    if (take_branch_16) {
        goto block_60;
    }
    fpr[16] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    fpr[15] = 0u;
    gpr[6] = 0x41300000u;
    fpr[12] = gpr[6];
    fpr[13] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[16] = mhx_bits32(mhx_float32(fpr[16]) + mhx_float32(fpr[12]));
    gpr[6] = 0x41a80000u;
    fpr[14] = gpr[6];
    gpr[6] = 0x424c0000u;
    fpr[12] = gpr[6];
    block_28: ;
    if (++visits_28 > 32u) abort();
    gpr[6] = memory->read(memory->context, gpr[17] + (4u), 4u);
    gpr[7] = (memory->read(memory->context, gpr[6] + (788u), 2u) & 0xffffu);
    int take_branch_30 = gpr[7] == 0u;
    if (take_branch_30) {
        gpr[4] = gpr[4] + (1u);
        goto block_57;
    }
    fpr[18] = memory->read(memory->context, gpr[6] + 0x30u, 4u);
    fpr[17] = mhx_bits32(mhx_float32(fpr[18]) - mhx_float32(fpr[16]));
    condition = mhx_float32(fpr[17]) < mhx_float32(fpr[15]);
    int take_branch_36 = condition == 0u;
    if (take_branch_36) {
        goto block_40;
    }
    fpr[17] = mhx_bits32(mhx_float32(fpr[16]) - mhx_float32(fpr[18]));
    goto block_40;
    block_40: ;
    condition = mhx_float32(fpr[17]) < mhx_float32(fpr[14]);
    int take_branch_42 = condition == 0u;
    if (take_branch_42) {
        gpr[4] = gpr[4] + (1u);
        goto block_57;
    }
    fpr[18] = memory->read(memory->context, gpr[6] + 0x2cu, 4u);
    fpr[17] = mhx_bits32(mhx_float32(fpr[18]) - mhx_float32(fpr[13]));
    condition = mhx_float32(fpr[17]) < mhx_float32(fpr[15]);
    int take_branch_48 = condition == 0u;
    if (take_branch_48) {
        goto block_52;
    }
    fpr[17] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[18]));
    goto block_52;
    block_52: ;
    condition = mhx_float32(fpr[17]) < mhx_float32(fpr[12]);
    int take_branch_54 = condition != 0u;
    if (take_branch_54) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (796u), 1u) & 0xffu);
        goto block_66;
    }
    gpr[4] = gpr[4] + (1u);
    block_57: ;
    gpr[6] = (gpr[4] ^ 0x80000000u) < (gpr[5] ^ 0x80000000u);
    int take_branch_58 = gpr[6] != 0u;
    gpr[17] = gpr[17] + (4u);
    if (take_branch_58) {
        goto block_28;
    }
    block_60: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_66: ;
    gpr[31] = 0x08898774u;
    gpr[5] = (memory->read(memory->context, gpr[6] + (796u), 1u) & 0xffu);
    const uint32_t arguments_66[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_66;
    mhx_floating_registers floating_in_66;
    memcpy(floating_in_66.fpr, fpr, sizeof fpr);
    floating_in_66.condition = condition;
    mhx_floating_return floating_out_66;
    environment->call(memory->context, 0x08837fe4u, 0x08898774u, sp, arguments_66, &floating_in_66, &returned_66, &floating_out_66);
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
    gpr[2] = gpr[2] & 0x200u;
    gpr[2] = gpr[2] < 0x00000001u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08863a5c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    if (take_branch_6) {
        gpr[4] = 0u | 0x3u;
        goto block_28;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (116u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_10 = gpr[5] != gpr[4];
    gpr[4] = 0u | 0x3u;
    if (take_branch_10) {
        goto block_28;
    }
    gpr[5] = 0u | 0x4u;
    gpr[4] = 0u | 0x9u;
    memory->write(memory->context, gpr[16] + 0x68u, 1u, gpr[5] & 0xffu);
    gpr[17] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x69u, 1u, gpr[4] & 0xffu);
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x6au, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[4] & 0xffffu);
    gpr[6] = 0x08a20000u;
    memory->write(memory->context, gpr[16] + 0x31du, 1u, 0u & 0xffu);
    gpr[6] = gpr[6] + (30784u);
    gpr[6] = (memory->read(memory->context, gpr[6] + (18u), 1u) & 0xffu);
    int take_branch_24 = gpr[6] != 0u;
    if (take_branch_24) {
        memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[5] & 0xffffu);
        goto block_34;
    }
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[4] & 0xffffu);
    goto block_34;
    block_28: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_34: ;
    gpr[4] = 0u | 0xdu;
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[17] & 0xffu);
    gpr[31] = 0x08863af8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_37[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_37;
    mhx_floating_registers floating_in_37;
    memcpy(floating_in_37.fpr, fpr, sizeof fpr);
    floating_in_37.condition = condition;
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x08806918u, 0x08863af8u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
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
    fpr[12] = 0u;
    fpr[13] = fpr[12];
    gpr[5] = 0u | 0u;
    gpr[6] = memory->read(memory->context, gpr[4] + (196u), 4u);
    fpr[14] = fpr[12];
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[31] = 0x08863b1cu;
    gpr[7] = 0u | 0xdu;
    const uint32_t arguments_46[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_46;
    mhx_floating_registers floating_in_46;
    memcpy(floating_in_46.fpr, fpr, sizeof fpr);
    floating_in_46.condition = condition;
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x08962dc4u, 0x08863b1cu, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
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
    gpr[5] = gpr[16] + (44u);
    gpr[4] = gpr[4] + (44u);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    gpr[6] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    gpr[4] = fpr[13];
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[6]);
    gpr[6] = fpr[14];
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[4]);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[6]);
    gpr[4] = 0u | 0x8000u;
    gpr[5] = memory->read(memory->context, gpr[16] + (112u), 4u);
    memory->write(memory->context, gpr[16] + 0x60u, 2u, gpr[4] & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[5] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[4] & 0xffffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0894d3bc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    gpr[19] = gpr[5] & 0xffffu;
    gpr[5] = 0x089c0000u;
    gpr[5] = gpr[5] - 15648u;
    gpr[5] = gpr[19] + gpr[5];
    gpr[5] = (memory->read(memory->context, gpr[5] + (0u), 1u) & 0xffu);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    gpr[18] = gpr[6] & 0xffffu;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 32u, 4u, gpr[20]);
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    int take_branch_13 = gpr[5] == 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_13) {
        goto block_23;
    }
    gpr[17] = 0u | 0x0u;
    gpr[31] = 0x0894d404u;
    gpr[4] = 0u | 0x140u;
    const uint32_t arguments_16[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_16;
    mhx_floating_registers floating_in_16;
    memcpy(floating_in_16.fpr, fpr, sizeof fpr);
    floating_in_16.condition = condition;
    mhx_floating_return floating_out_16;
    environment->call(memory->context, 0x088052c8u, 0x0894d404u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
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
    gpr[20] = gpr[2] | 0u;
    int take_branch_19 = gpr[20] != 0u;
    if (take_branch_19) {
        goto block_32;
    }
    gpr[4] = gpr[17] | 0u;
    goto block_39;
    block_23: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_32: ;
    gpr[31] = 0x0894d444u;
    gpr[4] = gpr[20] | 0u;
    const uint32_t arguments_32[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_32;
    mhx_floating_registers floating_in_32;
    memcpy(floating_in_32.fpr, fpr, sizeof fpr);
    floating_in_32.condition = condition;
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x088074acu, 0x0894d444u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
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
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 4760u;
    memory->write(memory->context, gpr[20] + 0xb0u, 4u, gpr[4]);
    gpr[17] = gpr[20] | 0u;
    gpr[4] = gpr[17] | 0u;
    block_39: ;
    int take_branch_39 = gpr[4] == 0u;
    gpr[5] = 0u | 0x1u;
    if (take_branch_39) {
        goto block_52;
    }
    memory->write(memory->context, gpr[4] + 0x69u, 1u, gpr[5] & 0xffu);
    gpr[5] = 0u | 0x4000u;
    memory->write(memory->context, gpr[4] + 0x6bu, 1u, gpr[19] & 0xffu);
    memory->write(memory->context, gpr[4] + 0x66u, 2u, gpr[5] & 0xffffu);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    memory->write(memory->context, gpr[4] + 0x2cu, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    memory->write(memory->context, gpr[4] + 0x30u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x38u, 4u);
    memory->write(memory->context, gpr[4] + 0x78u, 2u, gpr[18] & 0xffffu);
    memory->write(memory->context, gpr[4] + 0x34u, 4u, fpr[12]);
    block_52: ;
    gpr[2] = gpr[17] | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0894d2cc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    gpr[19] = gpr[5] & 0xffffu;
    gpr[5] = 0x089c0000u;
    gpr[5] = gpr[5] - 15648u;
    gpr[5] = gpr[19] + gpr[5];
    gpr[5] = (memory->read(memory->context, gpr[5] + (0u), 1u) & 0xffu);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    gpr[18] = gpr[6] & 0xffffu;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 32u, 4u, gpr[20]);
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    int take_branch_13 = gpr[5] == 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_13) {
        goto block_23;
    }
    gpr[17] = 0u | 0x0u;
    gpr[31] = 0x0894d314u;
    gpr[4] = 0u | 0x140u;
    const uint32_t arguments_16[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_16;
    mhx_floating_registers floating_in_16;
    memcpy(floating_in_16.fpr, fpr, sizeof fpr);
    floating_in_16.condition = condition;
    mhx_floating_return floating_out_16;
    environment->call(memory->context, 0x088052c8u, 0x0894d314u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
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
    gpr[20] = gpr[2] | 0u;
    int take_branch_19 = gpr[20] != 0u;
    if (take_branch_19) {
        goto block_32;
    }
    gpr[4] = gpr[17] | 0u;
    goto block_39;
    block_23: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_32: ;
    gpr[31] = 0x0894d354u;
    gpr[4] = gpr[20] | 0u;
    const uint32_t arguments_32[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_32;
    mhx_floating_registers floating_in_32;
    memcpy(floating_in_32.fpr, fpr, sizeof fpr);
    floating_in_32.condition = condition;
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x088074acu, 0x0894d354u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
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
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 4760u;
    memory->write(memory->context, gpr[20] + 0xb0u, 4u, gpr[4]);
    gpr[17] = gpr[20] | 0u;
    gpr[4] = gpr[17] | 0u;
    block_39: ;
    int take_branch_39 = gpr[4] == 0u;
    gpr[5] = 0u | 0x1u;
    if (take_branch_39) {
        goto block_51;
    }
    memory->write(memory->context, gpr[4] + 0x69u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[4] + 0x6bu, 1u, gpr[19] & 0xffu);
    memory->write(memory->context, gpr[4] + 0x66u, 2u, gpr[18] & 0xffffu);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    memory->write(memory->context, gpr[4] + 0x2cu, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    memory->write(memory->context, gpr[4] + 0x30u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x38u, 4u);
    memory->write(memory->context, gpr[4] + 0x78u, 2u, 0u & 0xffffu);
    memory->write(memory->context, gpr[4] + 0x34u, 4u, fpr[12]);
    block_51: ;
    gpr[2] = gpr[17] | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0892a158(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_23 = 0u;
    gpr[8] = 0x08a30000u;
    gpr[9] = gpr[5] | 0u;
    gpr[7] = memory->read(memory->context, gpr[8] + (21444u), 4u);
    gpr[5] = gpr[4] | 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_7 = gpr[7] == 0u;
    gpr[4] = gpr[9] | 0u;
    if (take_branch_7) {
        goto block_41;
    }
    gpr[9] = gpr[7] < gpr[6];
    int take_branch_10 = gpr[9] != 0u;
    if (take_branch_10) {
        gpr[6] = gpr[7] | 0u;
        goto block_12;
    }
    block_12: ;
    gpr[7] = gpr[7] - gpr[6];
    memory->write(memory->context, gpr[8] + 0x53c4u, 4u, gpr[7]);
    gpr[8] = 0x08a30000u;
    gpr[8] = memory->read(memory->context, gpr[8] + (21448u), 4u);
    int take_branch_16 = (gpr[8] ^ 0x80000000u) < 0x80000000u;
    gpr[7] = (gpr[8] ^ 0x80000000u) < 0x80000002u;
    if (take_branch_16) {
        goto block_41;
    }
    int take_branch_18 = gpr[7] == 0u;
    gpr[7] = (gpr[8] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_18) {
        goto block_39;
    }
    int take_branch_20 = (gpr[8] ^ 0x80000000u) > 0x80000000u;
    if (take_branch_20) {
        goto block_34;
    }
    gpr[16] = 0x08a30000u;
    block_23: ;
    if (++visits_23 > 32u) abort();
    gpr[8] = memory->read(memory->context, gpr[16] + (21452u), 4u);
    gpr[7] = 0u | 0x1u;
    int take_branch_25 = gpr[8] != gpr[7];
    gpr[7] = gpr[4] | 0u;
    if (take_branch_25) {
        goto block_46;
    }
    gpr[7] = gpr[4] | 0u;
    gpr[4] = gpr[5] | 0u;
    gpr[5] = gpr[7] | 0u;
    gpr[31] = 0x0892a1d8u;
    gpr[7] = 0u | 0u;
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    environment->call(memory->context, 0x08929cd0u, 0x0892a1d8u, sp, arguments_30, &returned_30);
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
    gpr[4] = 0u | 0x1u;
    goto block_51;
    block_34: ;
    gpr[2] = 0u - 1u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
    block_39: ;
    int take_branch_39 = gpr[7] != 0u;
    gpr[16] = 0x08a30000u;
    if (take_branch_39) {
        goto block_23;
    }
    block_41: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
    block_46: ;
    gpr[4] = gpr[5] | 0u;
    gpr[5] = gpr[7] | 0u;
    gpr[31] = 0x0892a220u;
    gpr[7] = 0u | 0x1u;
    const uint32_t arguments_48[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_48;
    environment->call(memory->context, 0x08929cd0u, 0x0892a220u, sp, arguments_48, &returned_48);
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
    gpr[4] = 0u | 0x1u;
    block_51: ;
    memory->write(memory->context, gpr[16] + 0x53ccu, 4u, gpr[4]);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_0887bc3c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        goto block_23;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (172u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (168u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_9 = gpr[6] != gpr[5];
    if (take_branch_9) {
        gpr[4] = 0u | 0x3u;
        goto block_18;
    }
    fpr[12] = memory->read(memory->context, gpr[4] + 0x2cu, 4u);
    memory->write(memory->context, gpr[16] + 0x2cu, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x30u, 4u);
    memory->write(memory->context, gpr[16] + 0x30u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x34u, 4u);
    memory->write(memory->context, gpr[16] + 0x34u, 4u, fpr[12]);
    goto block_23;
    block_18: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_23: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
    gpr[5] = 0x089b0000u;
    gpr[4] = gpr[4] << 3u;
    gpr[5] = gpr[5] + (7104u);
    gpr[4] = gpr[4] + gpr[5];
    gpr[6] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = ((memory->read(memory->context, gpr[4] + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = gpr[16] + gpr[6];
    int take_branch_31 = gpr[5] == 0u;
    gpr[4] = memory->read(memory->context, gpr[4] + (4u), 4u);
    if (take_branch_31) {
        goto block_41;
    }
    gpr[4] = gpr[6] + gpr[4];
    gpr[4] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[5] = gpr[5] << 3u;
    gpr[4] = gpr[4] + gpr[5];
    gpr[5] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[6] = gpr[6] + gpr[5];
    goto block_41;
    block_41: ;
    gpr[5] = gpr[4] | 0u;
    uint32_t target_42 = gpr[5];
    gpr[31] = 0x0887bcecu;
    gpr[4] = gpr[6] | 0u;
    const uint32_t arguments_42[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_42;
    mhx_floating_registers floating_in_42;
    memcpy(floating_in_42.fpr, fpr, sizeof fpr);
    floating_in_42.condition = condition;
    mhx_floating_return floating_out_42;
    environment->call(memory->context, target_42, 0x0887bcecu, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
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
    gpr[31] = 0x0887bcf4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_44[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_44;
    mhx_floating_registers floating_in_44;
    memcpy(floating_in_44.fpr, fpr, sizeof fpr);
    floating_in_44.condition = condition;
    mhx_floating_return floating_out_44;
    environment->call(memory->context, 0x08807100u, 0x0887bcf4u, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0894f7dc(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    gpr[18] = gpr[4] & 0xffu;
    gpr[17] = gpr[5] & 0xffffu;
    gpr[16] = 0u | 0x0u;
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    gpr[31] = 0x0894f808u;
    gpr[4] = 0u | 0x140u;
    const uint32_t arguments_9[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x088052c8u, 0x0894f808u, sp, arguments_9, &returned_9);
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
    gpr[19] = gpr[2] | 0u;
    int take_branch_12 = gpr[19] == 0u;
    if (take_branch_12) {
        goto block_20;
    }
    gpr[31] = 0x0894f81cu;
    gpr[4] = gpr[19] | 0u;
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x088074acu, 0x0894f81cu, sp, arguments_14, &returned_14);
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
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 4504u;
    memory->write(memory->context, gpr[19] + 0xb0u, 4u, gpr[4]);
    gpr[16] = gpr[19] | 0u;
    block_20: ;
    int take_branch_20 = gpr[16] == 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_20) {
        goto block_41;
    }
    memory->write(memory->context, gpr[16] + 0x78u, 4u, gpr[17]);
    int take_branch_23 = gpr[18] != 0u;
    memory->write(memory->context, gpr[16] + 0x74u, 4u, gpr[4]);
    if (take_branch_23) {
        goto block_33;
    }
    gpr[4] = 0u | 0x87u;
    memory->write(memory->context, gpr[16] + 0x7cu, 4u, gpr[4]);
    gpr[5] = 0u | 0x4u;
    memory->write(memory->context, gpr[16] + 0x80u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x68u, 1u, gpr[5] & 0xffu);
    gpr[5] = 0u | 0x5u;
    memory->write(memory->context, gpr[16] + 0x69u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x6au, 1u, gpr[5] & 0xffu);
    block_33: ;
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return gpr[2];
    block_41: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return gpr[2];
}

uint32_t mhx_088b9464(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[6] = gpr[4] | 0u;
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x45800000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[13]));
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[7] = (memory->read(memory->context, gpr[6] + (98u), 2u) & 0xffffu);
    gpr[9] = fpr[12];
    gpr[9] = gpr[9] & 0xffffu;
    gpr[8] = (memory->read(memory->context, gpr[6] + (102u), 2u) & 0xffffu);
    gpr[7] = gpr[7] + gpr[9];
    gpr[4] = gpr[6] | 0u;
    gpr[5] = 0u | 0xc000u;
    memory->write(memory->context, gpr[6] + 0x62u, 2u, gpr[7] & 0xffffu);
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    int take_branch_17 = gpr[8] != gpr[5];
    gpr[6] = (memory->read(memory->context, gpr[6] + (98u), 2u) & 0xffffu);
    if (take_branch_17) {
        goto block_34;
    }
    gpr[5] = 0u | 0x8000u;
    gpr[5] = (gpr[6] ^ 0x80000000u) < (gpr[5] ^ 0x80000000u);
    int take_branch_21 = gpr[5] == 0u;
    gpr[5] = (gpr[6] ^ 0x80000000u) < 0x80004000u;
    if (take_branch_21) {
        goto block_43;
    }
    int take_branch_23 = gpr[5] != 0u;
    gpr[5] = gpr[4] | 0u;
    if (take_branch_23) {
        goto block_43;
    }
    gpr[4] = 0u | 0x4000u;
    memory->write(memory->context, gpr[5] + 0x66u, 2u, gpr[4] & 0xffffu);
    gpr[6] = (memory->read(memory->context, gpr[5] + (102u), 2u) & 0xffffu);
    gpr[4] = gpr[5] | 0u;
    gpr[31] = 0x088b94e0u;
    memory->write(memory->context, gpr[5] + 0x62u, 2u, gpr[6] & 0xffffu);
    const uint32_t arguments_29[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_29;
    mhx_floating_registers floating_in_29;
    memcpy(floating_in_29.fpr, fpr, sizeof fpr);
    floating_in_29.condition = condition;
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x088bce8cu, 0x088b94e0u, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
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
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_34: ;
    gpr[5] = (gpr[6] ^ 0x80000000u) < (gpr[5] ^ 0x80000000u);
    int take_branch_35 = gpr[5] != 0u;
    gpr[5] = gpr[4] | 0u;
    if (take_branch_35) {
        goto block_43;
    }
    gpr[4] = 0u | 0xc000u;
    memory->write(memory->context, gpr[5] + 0x66u, 2u, gpr[4] & 0xffffu);
    gpr[6] = (memory->read(memory->context, gpr[5] + (102u), 2u) & 0xffffu);
    gpr[4] = gpr[5] | 0u;
    gpr[31] = 0x088b9510u;
    memory->write(memory->context, gpr[5] + 0x62u, 2u, gpr[6] & 0xffffu);
    const uint32_t arguments_41[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_41;
    mhx_floating_registers floating_in_41;
    memcpy(floating_in_41.fpr, fpr, sizeof fpr);
    floating_in_41.condition = condition;
    mhx_floating_return floating_out_41;
    environment->call(memory->context, 0x088bce8cu, 0x088b9510u, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088be63c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[6] = gpr[4] | 0u;
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x45800000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[13]));
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[7] = (memory->read(memory->context, gpr[6] + (98u), 2u) & 0xffffu);
    gpr[9] = fpr[12];
    gpr[9] = gpr[9] & 0xffffu;
    gpr[8] = (memory->read(memory->context, gpr[6] + (102u), 2u) & 0xffffu);
    gpr[7] = gpr[7] + gpr[9];
    gpr[4] = gpr[6] | 0u;
    gpr[5] = 0u | 0xc000u;
    memory->write(memory->context, gpr[6] + 0x62u, 2u, gpr[7] & 0xffffu);
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    int take_branch_17 = gpr[8] != gpr[5];
    gpr[6] = (memory->read(memory->context, gpr[6] + (98u), 2u) & 0xffffu);
    if (take_branch_17) {
        goto block_34;
    }
    gpr[5] = 0u | 0x8000u;
    gpr[5] = (gpr[6] ^ 0x80000000u) < (gpr[5] ^ 0x80000000u);
    int take_branch_21 = gpr[5] == 0u;
    gpr[5] = (gpr[6] ^ 0x80000000u) < 0x80004000u;
    if (take_branch_21) {
        goto block_43;
    }
    int take_branch_23 = gpr[5] != 0u;
    gpr[5] = gpr[4] | 0u;
    if (take_branch_23) {
        goto block_43;
    }
    gpr[4] = 0u | 0x4000u;
    memory->write(memory->context, gpr[5] + 0x66u, 2u, gpr[4] & 0xffffu);
    gpr[6] = (memory->read(memory->context, gpr[5] + (102u), 2u) & 0xffffu);
    gpr[4] = gpr[5] | 0u;
    gpr[31] = 0x088be6b8u;
    memory->write(memory->context, gpr[5] + 0x62u, 2u, gpr[6] & 0xffffu);
    const uint32_t arguments_29[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_29;
    mhx_floating_registers floating_in_29;
    memcpy(floating_in_29.fpr, fpr, sizeof fpr);
    floating_in_29.condition = condition;
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x088c3690u, 0x088be6b8u, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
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
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_34: ;
    gpr[5] = (gpr[6] ^ 0x80000000u) < (gpr[5] ^ 0x80000000u);
    int take_branch_35 = gpr[5] != 0u;
    gpr[5] = gpr[4] | 0u;
    if (take_branch_35) {
        goto block_43;
    }
    gpr[4] = 0u | 0xc000u;
    memory->write(memory->context, gpr[5] + 0x66u, 2u, gpr[4] & 0xffffu);
    gpr[6] = (memory->read(memory->context, gpr[5] + (102u), 2u) & 0xffffu);
    gpr[4] = gpr[5] | 0u;
    gpr[31] = 0x088be6e8u;
    memory->write(memory->context, gpr[5] + 0x62u, 2u, gpr[6] & 0xffffu);
    const uint32_t arguments_41[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_41;
    mhx_floating_registers floating_in_41;
    memcpy(floating_in_41.fpr, fpr, sizeof fpr);
    floating_in_41.condition = condition;
    mhx_floating_return floating_out_41;
    environment->call(memory->context, 0x088c3690u, 0x088be6e8u, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088c68e0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[6] = gpr[4] | 0u;
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x45800000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[13]));
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[7] = (memory->read(memory->context, gpr[6] + (98u), 2u) & 0xffffu);
    gpr[9] = fpr[12];
    gpr[9] = gpr[9] & 0xffffu;
    gpr[8] = (memory->read(memory->context, gpr[6] + (102u), 2u) & 0xffffu);
    gpr[7] = gpr[7] + gpr[9];
    gpr[4] = gpr[6] | 0u;
    gpr[5] = 0u | 0xc000u;
    memory->write(memory->context, gpr[6] + 0x62u, 2u, gpr[7] & 0xffffu);
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    int take_branch_17 = gpr[8] != gpr[5];
    gpr[6] = (memory->read(memory->context, gpr[6] + (98u), 2u) & 0xffffu);
    if (take_branch_17) {
        goto block_34;
    }
    gpr[5] = 0u | 0x8000u;
    gpr[5] = (gpr[6] ^ 0x80000000u) < (gpr[5] ^ 0x80000000u);
    int take_branch_21 = gpr[5] == 0u;
    gpr[5] = (gpr[6] ^ 0x80000000u) < 0x80004000u;
    if (take_branch_21) {
        goto block_43;
    }
    int take_branch_23 = gpr[5] != 0u;
    gpr[5] = gpr[4] | 0u;
    if (take_branch_23) {
        goto block_43;
    }
    gpr[4] = 0u | 0x4000u;
    memory->write(memory->context, gpr[5] + 0x66u, 2u, gpr[4] & 0xffffu);
    gpr[6] = (memory->read(memory->context, gpr[5] + (102u), 2u) & 0xffffu);
    gpr[4] = gpr[5] | 0u;
    gpr[31] = 0x088c695cu;
    memory->write(memory->context, gpr[5] + 0x62u, 2u, gpr[6] & 0xffffu);
    const uint32_t arguments_29[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_29;
    mhx_floating_registers floating_in_29;
    memcpy(floating_in_29.fpr, fpr, sizeof fpr);
    floating_in_29.condition = condition;
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x088cb528u, 0x088c695cu, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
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
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_34: ;
    gpr[5] = (gpr[6] ^ 0x80000000u) < (gpr[5] ^ 0x80000000u);
    int take_branch_35 = gpr[5] != 0u;
    gpr[5] = gpr[4] | 0u;
    if (take_branch_35) {
        goto block_43;
    }
    gpr[4] = 0u | 0xc000u;
    memory->write(memory->context, gpr[5] + 0x66u, 2u, gpr[4] & 0xffffu);
    gpr[6] = (memory->read(memory->context, gpr[5] + (102u), 2u) & 0xffffu);
    gpr[4] = gpr[5] | 0u;
    gpr[31] = 0x088c698cu;
    memory->write(memory->context, gpr[5] + 0x62u, 2u, gpr[6] & 0xffffu);
    const uint32_t arguments_41[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_41;
    mhx_floating_registers floating_in_41;
    memcpy(floating_in_41.fpr, fpr, sizeof fpr);
    floating_in_41.condition = condition;
    mhx_floating_return floating_out_41;
    environment->call(memory->context, 0x088cb528u, 0x088c698cu, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0883e204(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 80u;
    uint32_t gpr[32] = {
        [2] = in->base.registers.v0,
        [4] = in->base.registers.a0,
        [5] = in->base.registers.a1,
        [6] = in->base.registers.a2,
        [7] = in->base.registers.a3,
        [31] = in->base.ra,
    };
    gpr[5] = 0u | 0x200u;
    gpr[6] = 0u | 0x400u;
    memory->write(memory->context, sp + 0x20u, 4u, gpr[5]);
    gpr[5] = 0u | 0x600u;
    memory->write(memory->context, sp + 0x24u, 4u, gpr[6]);
    gpr[6] = 0u | 0x800u;
    memory->write(memory->context, sp + 0x28u, 4u, gpr[5]);
    gpr[5] = 0u | 0xa00u;
    memory->write(memory->context, sp + 0x2cu, 4u, gpr[6]);
    gpr[6] = 0u | 0xc04u;
    memory->write(memory->context, sp + 0x30u, 4u, gpr[5]);
    gpr[5] = 0u | 0xe04u;
    memory->write(memory->context, sp + 0x34u, 4u, gpr[6]);
    memory->write(memory->context, sp + 0x38u, 4u, gpr[5]);
    gpr[6] = 0u | 0x1000u;
    gpr[5] = (memory->read(memory->context, gpr[4] + (984u), 1u) & 0xffu);
    memory->write(memory->context, sp + 0x3cu, 4u, gpr[6]);
    memory->write(memory->context, sp + 0x40u, 4u, gpr[6]);
    gpr[4] = 0x089f0000u;
    gpr[6] = (gpr[5] ^ 0x80000000u) < 0x80000005u;
    memory->write(memory->context, sp + 68u, 4u, gpr[31]);
    int take_branch_22 = gpr[6] == 0u;
    gpr[4] = gpr[4] + (8928u);
    if (take_branch_22) {
        goto block_32;
    }
    gpr[5] = 0u | 0x7u;
    gpr[6] = 0u | 0u;
    gpr[7] = 0u | 0u;
    gpr[31] = 0x0883e278u;
    gpr[8] = 0u | 0u;
    const uint32_t arguments_27[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_27;
    environment->call(memory->context, 0x08917268u, 0x0883e278u, sp, arguments_27, &returned_27);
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
    (void)memory->read(memory->context, sp + 68u, 4u);
    return gpr[2];
    block_32: ;
    gpr[5] = gpr[5] << 2u;
    gpr[5] = sp + gpr[5];
    gpr[8] = memory->read(memory->context, gpr[5] + (12u), 4u);
    gpr[5] = 0u | 0x7u;
    gpr[6] = 0u | 0x32u;
    gpr[31] = 0x0883e2a0u;
    gpr[7] = 0u | 0x5au;
    const uint32_t arguments_37[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_37;
    environment->call(memory->context, 0x08917268u, 0x0883e2a0u, sp, arguments_37, &returned_37);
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
    (void)memory->read(memory->context, sp + 68u, 4u);
    return gpr[2];
}

uint32_t mhx_0891d370(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 40u, 4u, gpr[17]);
    gpr[17] = 0x089d0000u;
    memory->write(memory->context, sp + 0x20u, 4u, 0u);
    memory->write(memory->context, sp + 36u, 4u, gpr[16]);
    gpr[16] = gpr[17] + (10304u);
    memory->write(memory->context, gpr[17] + 0x2840u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x4u, 4u, 0u);
    gpr[4] = 0x089b0000u;
    memory->write(memory->context, gpr[16] + 0x8u, 4u, 0u);
    gpr[5] = sp + (32u);
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    gpr[31] = 0x0891d3a8u;
    gpr[4] = gpr[4] - 30208u;
    const uint32_t arguments_12[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x089a5248u, 0x0891d3a8u, sp, arguments_12, &returned_12);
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
    int take_branch_14 = (gpr[2] ^ 0x80000000u) >= 0x80000000u;
    memory->write(memory->context, gpr[17] + 0x2840u, 4u, gpr[2]);
    if (take_branch_14) {
        goto block_23;
    }
    gpr[2] = 0x80000000u;
    gpr[2] = gpr[2] + (24u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    return gpr[2];
    block_23: ;
    gpr[4] = 0u | 0xfa0u;
    memory->write(memory->context, gpr[16] + 0x4u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x8u, 4u, 0u);
    gpr[4] = 0x089b0000u;
    gpr[7] = memory->read(memory->context, gpr[4] + (22924u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (22920u), 4u);
    gpr[8] = 0x08920000u;
    gpr[4] = gpr[2] | 0u;
    gpr[9] = gpr[16] | 0u;
    gpr[31] = 0x0891d3f8u;
    gpr[8] = gpr[8] - 11136u;
    const uint32_t arguments_32[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_32;
    environment->call(memory->context, 0x089a5258u, 0x0891d3f8u, sp, arguments_32, &returned_32);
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
    gpr[2] = memory->read(memory->context, gpr[17] + (10304u), 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    return gpr[2];
}

uint32_t mhx_0892180c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 40u, 4u, gpr[17]);
    gpr[17] = 0x089d0000u;
    memory->write(memory->context, sp + 36u, 4u, gpr[16]);
    gpr[16] = gpr[17] + (20928u);
    memory->write(memory->context, sp + 0x20u, 4u, gpr[16]);
    gpr[6] = gpr[4] | 0u;
    memory->write(memory->context, gpr[17] + 0x51c0u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x4u, 4u, 0u);
    gpr[4] = 0x089b0000u;
    gpr[5] = 0x08920000u;
    memory->write(memory->context, gpr[16] + 0x8u, 4u, 0u);
    gpr[7] = 0u | 0x1000u;
    gpr[8] = 0u | 0u;
    gpr[9] = 0u | 0u;
    gpr[4] = gpr[4] - 29592u;
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    gpr[31] = 0x08921858u;
    gpr[5] = gpr[5] + (6416u);
    const uint32_t arguments_17[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_17;
    environment->call(memory->context, 0x089a5180u, 0x08921858u, sp, arguments_17, &returned_17);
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
    gpr[4] = gpr[2] | 0u;
    int take_branch_20 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    if (take_branch_20) {
        memory->write(memory->context, gpr[17] + 0x51c0u, 4u, gpr[4]);
        goto block_28;
    }
    gpr[2] = 0u - 1u;
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    return gpr[2];
    block_28: ;
    memory->write(memory->context, gpr[16] + 0x8u, 4u, 0u);
    gpr[6] = sp + (32u);
    gpr[31] = 0x0892188cu;
    gpr[5] = 0u | 0x4u;
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    environment->call(memory->context, 0x089a5190u, 0x0892188cu, sp, arguments_30, &returned_30);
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
    gpr[2] = memory->read(memory->context, gpr[17] + (20928u), 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    return gpr[2];
}

uint32_t mhx_0891a5a4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_19 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[5] = 0x089b0000u;
    gpr[16] = gpr[4] | 0u;
    gpr[6] = 0u | 0x8u;
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[31] = 0x0891a5c4u;
    gpr[5] = gpr[5] - 30400u;
    const uint32_t arguments_6[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x0898c72cu, 0x0891a5c4u, sp, arguments_6, &returned_6);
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
    int take_branch_8 = gpr[2] != 0u;
    gpr[2] = 0x80000000u;
    if (take_branch_8) {
        goto block_14;
    }
    gpr[4] = 0x089d0000u;
    gpr[5] = 0u | 0x0u;
    gpr[4] = gpr[4] + (3844u);
    goto block_19;
    block_14: ;
    gpr[2] = gpr[2] + (2u);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
    block_19: ;
    if (++visits_19 > 32u) abort();
    memory->write(memory->context, gpr[4] + 0x0u, 4u, 0u);
    memory->write(memory->context, gpr[4] + 0x40u, 4u, 0u);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = gpr[5] < 0x00000010u;
    int take_branch_23 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_23) {
        goto block_19;
    }
    gpr[4] = 0x089d0000u;
    memory->write(memory->context, gpr[4] + 0xf00u, 4u, gpr[16]);
    gpr[4] = 0x089d0000u;
    memory->write(memory->context, gpr[4] + 0xf84u, 4u, 0u);
    gpr[31] = 0x0891a620u;
    gpr[4] = 0u | 0u;
    const uint32_t arguments_29[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_29;
    environment->call(memory->context, 0x0891a630u, 0x0891a620u, sp, arguments_29, &returned_29);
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
    return gpr[2];
}

uint32_t mhx_0896b730(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[5] = ((memory->read(memory->context, gpr[4] + (64u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    gpr[5] = gpr[5] < 0x00000010u;
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_5 = gpr[5] == 0u;
    if (take_branch_5) {
        goto block_29;
    }
    memory->write(memory->context, sp + 0x10u, 4u, gpr[4]);
    gpr[4] = 0x08a30000u;
    gpr[5] = 0u | 0x180u;
    gpr[6] = 0u | 0x10u;
    gpr[31] = 0x0896b764u;
    gpr[4] = gpr[4] - 19504u;
    const uint32_t arguments_11[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x089259b8u, 0x0896b764u, sp, arguments_11, &returned_11);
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
    gpr[16] = gpr[2] | 0u;
    int take_branch_14 = gpr[16] == 0u;
    gpr[4] = memory->read(memory->context, sp + (16u), 4u);
    if (take_branch_14) {
        goto block_29;
    }
    gpr[6] = ((memory->read(memory->context, gpr[4] + (64u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = gpr[16] | 0u;
    gpr[7] = gpr[6] << 2u;
    gpr[7] = gpr[4] + gpr[7];
    gpr[6] = gpr[6] + (1u);
    memory->write(memory->context, gpr[7] + 0x0u, 4u, gpr[16]);
    gpr[31] = 0x0896b790u;
    memory->write(memory->context, gpr[4] + 0x40u, 2u, gpr[6] & 0xffffu);
    const uint32_t arguments_22[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_22;
    environment->call(memory->context, 0x0896bbd4u, 0x0896b790u, sp, arguments_22, &returned_22);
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
    gpr[2] = gpr[16] | 0u;
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
    block_29: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
}

uint32_t mhx_088a33b4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[5] = (memory->read(memory->context, gpr[4] + (102u), 2u) & 0xffffu);
    gpr[7] = 0x08a20000u;
    gpr[7] = memory->read(memory->context, gpr[7] + (31232u), 4u);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x2cu, 4u);
    gpr[6] = 0u | 0x4000u;
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    int take_branch_7 = gpr[5] != gpr[6];
    fpr[13] = memory->read(memory->context, gpr[7] + 0x2cu, 4u);
    if (take_branch_7) {
        goto block_19;
    }
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_11 = condition == 0u;
    if (take_branch_11) {
        goto block_29;
    }
    gpr[31] = 0x088a33f0u;
    const uint32_t arguments_13[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_13;
    mhx_floating_registers floating_in_13;
    memcpy(floating_in_13.fpr, fpr, sizeof fpr);
    floating_in_13.condition = condition;
    mhx_floating_return floating_out_13;
    environment->call(memory->context, 0x088a2d00u, 0x088a33f0u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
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
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_19: ;
    condition = mhx_float32(fpr[13]) <= mhx_float32(fpr[12]);
    int take_branch_21 = condition != 0u;
    if (take_branch_21) {
        goto block_29;
    }
    gpr[31] = 0x088a3418u;
    const uint32_t arguments_23[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_23;
    mhx_floating_registers floating_in_23;
    memcpy(floating_in_23.fpr, fpr, sizeof fpr);
    floating_in_23.condition = condition;
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x088a2d00u, 0x088a3418u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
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
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_29: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08820e50(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[4] = 0x089b0000u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] - 18976u;
    gpr[16] = gpr[5] + gpr[16];
    gpr[4] = (memory->read(memory->context, gpr[16] + (0u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_8 = gpr[4] == 0u;
    gpr[17] = gpr[16] | 0u;
    if (take_branch_8) {
        goto block_26;
    }
    gpr[16] = 0x08a20000u;
    gpr[16] = gpr[16] + (30760u);
    gpr[31] = 0x08820e88u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_12[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08821524u, 0x08820e88u, sp, arguments_12, &returned_12);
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
    gpr[4] = (memory->read(memory->context, gpr[17] + (0u), 1u) & 0xffu);
    gpr[5] = gpr[2] & gpr[4];
    int take_branch_16 = gpr[5] != 0u;
    gpr[5] = gpr[4] | 0u;
    if (take_branch_16) {
        goto block_26;
    }
    gpr[31] = 0x08820ea0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_18[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_18;
    environment->call(memory->context, 0x0882152cu, 0x08820ea0u, sp, arguments_18, &returned_18);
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
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
    block_26: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
}
