#include "cop1_call.h"
#include <stdlib.h>

uint32_t mhx_088f6308(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_16 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0x089f0000u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[17] = gpr[17] + (10752u);
    gpr[4] = gpr[17] | 0u;
    gpr[5] = 0u | 0x99u;
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x088f6334u;
    gpr[6] = 0u | 0x2u;
    const uint32_t arguments_9[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08818574u, 0x088f6334u, sp, arguments_9, &returned_9);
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
    if (take_branch_14) {
        goto block_30;
    }
    block_16: ;
    if (++visits_16 > 32u) abort();
    gpr[6] = memory->read(memory->context, gpr[17] + (4u), 4u);
    gpr[7] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    gpr[8] = (memory->read(memory->context, gpr[6] + (107u), 1u) & 0xffu);
    gpr[7] = gpr[8] ^ gpr[7];
    gpr[7] = gpr[7] & 0x1u;
    int take_branch_21 = gpr[7] != 0u;
    if (take_branch_21) {
        gpr[4] = gpr[4] + (1u);
        goto block_27;
    }
    gpr[7] = memory->read(memory->context, gpr[6] + (120u), 4u);
    gpr[7] = gpr[7] | 0x10u;
    memory->write(memory->context, gpr[6] + 0x78u, 4u, gpr[7]);
    gpr[4] = gpr[4] + (1u);
    block_27: ;
    gpr[6] = gpr[4] < gpr[5];
    int take_branch_28 = gpr[6] != 0u;
    gpr[17] = gpr[17] + (4u);
    if (take_branch_28) {
        goto block_16;
    }
    block_30: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
}

uint32_t mhx_089225cc(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_8 = 0u;
    gpr[5] = gpr[4] | 0u;
    gpr[4] = 0x089b0000u;
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    gpr[6] = 0u | 0x0u;
    gpr[16] = gpr[5] | 0u;
    gpr[4] = gpr[4] + (23496u);
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    block_8: ;
    if (++visits_8 > 32u) abort();
    memory->write(memory->context, gpr[5] + 0x4u, 1u, 0u & 0xffu);
    gpr[7] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[6] = gpr[6] + (1u);
    memory->write(memory->context, gpr[5] + 0xcu, 4u, gpr[7]);
    gpr[5] = gpr[5] + (52u);
    gpr[7] = gpr[6] < 0x00000008u;
    int take_branch_14 = gpr[7] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_14) {
        goto block_8;
    }
    gpr[4] = 0x089b0000u;
    gpr[5] = 0u | 0x100u;
    gpr[6] = 0u | 0u;
    gpr[7] = 0u | 0x1u;
    gpr[8] = 0u | 0u;
    gpr[31] = 0x08922628u;
    gpr[4] = gpr[4] - 29536u;
    const uint32_t arguments_21[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_21;
    environment->call(memory->context, 0x089a51e0u, 0x08922628u, sp, arguments_21, &returned_21);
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
    memory->write(memory->context, gpr[16] + 0x1a4u, 4u, gpr[2]);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return gpr[2];
}

uint32_t mhx_0899452c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_18 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[31] = 0x08994540u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_3[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_3;
    mhx_floating_registers floating_in_3;
    memcpy(floating_in_3.fpr, fpr, sizeof fpr);
    floating_in_3.condition = condition;
    mhx_floating_return floating_out_3;
    environment->call(memory->context, 0x0880cd58u, 0x08994540u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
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
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 20056u;
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x320u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x324u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x328u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x32cu, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x330u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x358u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x359u, 1u, 0u & 0xffu);
    gpr[5] = 0u | 0x0u;
    gpr[4] = gpr[16] | 0u;
    block_18: ;
    if (++visits_18 > 32u) abort();
    memory->write(memory->context, gpr[4] + 0x334u, 4u, 0u);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = gpr[5] < 0x00000008u;
    int take_branch_21 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_21) {
        goto block_18;
    }
    gpr[2] = gpr[16] | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08898790(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_12 = 0u;
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    gpr[18] = 0x089b0000u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    gpr[19] = 0u | 0x0u;
    gpr[16] = gpr[4] | 0u;
    gpr[18] = gpr[18] + (9704u);
    gpr[17] = 0x08000000u;
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    gpr[4] = gpr[19] + gpr[18];
    block_12: ;
    if (++visits_12 > 32u) abort();
    gpr[5] = (memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[31] = 0x088987d0u;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x08963ea4u, 0x088987d0u, sp, arguments_14, &returned_14);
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
    gpr[19] = gpr[19] + (1u);
    gpr[4] = (gpr[19] ^ 0x80000000u) < 0x8000000au;
    int take_branch_18 = gpr[4] != 0u;
    gpr[4] = gpr[19] + gpr[18];
    if (take_branch_18) {
        goto block_12;
    }
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return gpr[2];
}

uint32_t mhx_088987fc(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_12 = 0u;
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    gpr[18] = 0x089b0000u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    gpr[19] = 0u | 0x0u;
    gpr[16] = gpr[4] | 0u;
    gpr[18] = gpr[18] + (9704u);
    gpr[17] = 0x08000000u;
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    gpr[4] = gpr[19] + gpr[18];
    block_12: ;
    if (++visits_12 > 32u) abort();
    gpr[5] = (memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[31] = 0x0889883cu;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x08963e5cu, 0x0889883cu, sp, arguments_14, &returned_14);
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
    gpr[19] = gpr[19] + (1u);
    gpr[4] = (gpr[19] ^ 0x80000000u) < 0x8000000au;
    int take_branch_18 = gpr[4] != 0u;
    gpr[4] = gpr[19] + gpr[18];
    if (take_branch_18) {
        goto block_12;
    }
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return gpr[2];
}

uint32_t mhx_0891fd04(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_11 = 0u;
    gpr[4] = 0x089d0000u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0u | 0x0u;
    gpr[4] = gpr[4] + (17476u);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    gpr[18] = 0u | 0x0u;
    gpr[16] = 0u | 0x1u;
    gpr[17] = gpr[17] + gpr[4];
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    block_11: ;
    if (++visits_11 > 32u) abort();
    gpr[4] = gpr[17] | 0u;
    gpr[5] = memory->read(memory->context, gpr[4] + (0u), 4u);
    int take_branch_13 = gpr[5] != gpr[16];
    if (take_branch_13) {
        gpr[18] = gpr[18] + (1u);
        goto block_18;
    }
    gpr[31] = 0x0891fd48u;
    const uint32_t arguments_15[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_15;
    environment->call(memory->context, 0x0891fc84u, 0x0891fd48u, sp, arguments_15, &returned_15);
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
    gpr[18] = gpr[18] + (1u);
    block_18: ;
    gpr[4] = (gpr[18] ^ 0x80000000u) < 0x80000004u;
    int take_branch_19 = gpr[4] != 0u;
    gpr[17] = gpr[17] + (336u);
    if (take_branch_19) {
        goto block_11;
    }
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return gpr[2];
}

uint32_t mhx_0883f914(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_12 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = 0x08a20000u;
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[31] = 0x0883f930u;
    gpr[4] = gpr[4] + (30760u);
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x08821690u, 0x0883f930u, sp, arguments_5, &returned_5);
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
    gpr[7] = gpr[2] | 0u;
    gpr[6] = 0u | 0x0u;
    gpr[5] = 0u | 0x0u;
    gpr[4] = 0u | 0x1u;
    gpr[8] = gpr[4] << (gpr[5] & 31u);
    block_12: ;
    if (++visits_12 > 32u) abort();
    gpr[8] = gpr[7] & gpr[8];
    int take_branch_13 = gpr[8] != 0u;
    if (take_branch_13) {
        gpr[6] = gpr[6] + (1u);
        goto block_15;
    }
    block_15: ;
    gpr[5] = gpr[5] + (1u);
    gpr[8] = (gpr[5] ^ 0x80000000u) < 0x80000008u;
    int take_branch_17 = gpr[8] != 0u;
    gpr[8] = gpr[4] << (gpr[5] & 31u);
    if (take_branch_17) {
        goto block_12;
    }
    gpr[4] = gpr[6] + gpr[6];
    gpr[4] = gpr[4] + (16u);
    memory->write(memory->context, gpr[16] + 0x35fu, 1u, gpr[4] & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_0883f97c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_12 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = 0x08a20000u;
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[31] = 0x0883f998u;
    gpr[4] = gpr[4] + (30760u);
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x08821524u, 0x0883f998u, sp, arguments_5, &returned_5);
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
    gpr[7] = gpr[2] | 0u;
    gpr[6] = 0u | 0x0u;
    gpr[5] = 0u | 0x0u;
    gpr[4] = 0u | 0x1u;
    gpr[8] = gpr[4] << (gpr[5] & 31u);
    block_12: ;
    if (++visits_12 > 32u) abort();
    gpr[8] = gpr[7] & gpr[8];
    int take_branch_13 = gpr[8] != 0u;
    if (take_branch_13) {
        gpr[6] = gpr[6] + (1u);
        goto block_15;
    }
    block_15: ;
    gpr[5] = gpr[5] + (1u);
    gpr[8] = gpr[5] < 0x00000008u;
    int take_branch_17 = gpr[8] != 0u;
    gpr[8] = gpr[4] << (gpr[5] & 31u);
    if (take_branch_17) {
        goto block_12;
    }
    gpr[4] = gpr[6] + gpr[6];
    gpr[4] = gpr[4] + (16u);
    memory->write(memory->context, gpr[16] + 0x360u, 1u, gpr[4] & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_088151b0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_9 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = 0x08a30000u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    gpr[18] = 0u | 0x0u;
    gpr[17] = gpr[4] | 0u;
    gpr[16] = gpr[16] + (4224u);
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    block_9: ;
    if (++visits_9 > 32u) abort();
    gpr[4] = memory->read(memory->context, gpr[17] + (4u), 4u);
    int take_branch_10 = gpr[4] == 0u;
    gpr[5] = gpr[4] | 0u;
    if (take_branch_10) {
        goto block_15;
    }
    gpr[31] = 0x088151e8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_12[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0895d2a4u, 0x088151e8u, sp, arguments_12, &returned_12);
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
    memory->write(memory->context, gpr[17] + 0x4u, 4u, 0u);
    block_15: ;
    gpr[18] = gpr[18] + (1u);
    gpr[4] = (gpr[18] ^ 0x80000000u) < 0x80000020u;
    int take_branch_17 = gpr[4] != 0u;
    gpr[17] = gpr[17] + (4u);
    if (take_branch_17) {
        goto block_9;
    }
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return gpr[2];
}

uint32_t mhx_0891d2a8(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_7 = 0u;
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    gpr[16] = 0x089b0000u;
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    gpr[17] = 0u | 0x0u;
    gpr[16] = gpr[16] + (22744u);
    memory->write(memory->context, sp + 40u, 4u, gpr[31]);
    block_7: ;
    if (++visits_7 > 32u) abort();
    gpr[4] = memory->read(memory->context, gpr[16] + (0u), 4u);
    int take_branch_8 = gpr[4] == 0u;
    if (take_branch_8) {
        gpr[17] = gpr[17] + (1u);
        goto block_17;
    }
    gpr[6] = memory->read(memory->context, gpr[16] + (4u), 4u);
    gpr[7] = memory->read(memory->context, gpr[16] + (8u), 4u);
    gpr[5] = 0u | 0x100u;
    gpr[31] = 0x0891d2e4u;
    gpr[8] = 0u | 0u;
    const uint32_t arguments_13[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x089a51e0u, 0x0891d2e4u, sp, arguments_13, &returned_13);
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
    memory->write(memory->context, gpr[16] + 0xcu, 4u, gpr[2]);
    gpr[17] = gpr[17] + (1u);
    block_17: ;
    gpr[4] = gpr[17] < 0x0000000bu;
    int take_branch_18 = gpr[4] != 0u;
    gpr[16] = gpr[16] + (16u);
    if (take_branch_18) {
        goto block_7;
    }
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    return gpr[2];
}

uint32_t mhx_08987a9c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_9 = 0u;
    memory->write(memory->context, sp + 0u, 4u, gpr[31]);
    gpr[31] = 0x08987aacu;
    const uint32_t arguments_2[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_2;
    environment->call(memory->context, 0x08986d9cu, 0x08987aacu, sp, arguments_2, &returned_2);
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
    gpr[4] = 0x089d0000u;
    gpr[4] = memory->read(memory->context, gpr[4] - 24904u, 4u);
    gpr[5] = gpr[2] | 0u;
    gpr[2] = 0u < gpr[4];
    gpr[4] = 0u | 0x3u;
    block_9: ;
    if (++visits_9 > 32u) abort();
    int take_branch_9 = gpr[2] != 0u;
    if (take_branch_9) {
        goto block_18;
    }
    int take_branch_11 = gpr[5] == 0u;
    if (take_branch_11) {
        goto block_18;
    }
    gpr[6] = (memory->read(memory->context, gpr[5] + (4u), 1u) & 0xffu);
    int take_branch_14 = gpr[6] == gpr[4];
    if (take_branch_14) {
        gpr[2] = 0u | 0x1u;
        goto block_16;
    }
    block_16: ;
    gpr[5] = memory->read(memory->context, gpr[5] + (0u), 4u);
    goto block_9;
    block_18: ;
    (void)memory->read(memory->context, sp + 0u, 4u);
    return gpr[2];
}

uint32_t mhx_0891cfd8(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_9 = 0u;
    gpr[4] = 0x089d0000u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = 0u | 0x0u;
    gpr[4] = gpr[4] + (8848u);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0u | 0x0u;
    gpr[16] = gpr[16] + gpr[4];
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    block_9: ;
    if (++visits_9 > 32u) abort();
    gpr[31] = 0x0891d004u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_9[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x0891d028u, 0x0891d004u, sp, arguments_9, &returned_9);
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
    gpr[17] = gpr[17] + (1u);
    gpr[4] = gpr[17] < 0x00000020u;
    int take_branch_13 = gpr[4] != 0u;
    gpr[16] = gpr[16] + (44u);
    if (take_branch_13) {
        goto block_9;
    }
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
}

uint32_t mhx_0892b858(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_28 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, gpr[16] + 0x74u, 4u, 0u);
    gpr[18] = 0u | 0x0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    gpr[31] = 0x0892b880u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_8[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_8;
    mhx_floating_registers floating_in_8;
    memcpy(floating_in_8.fpr, fpr, sizeof fpr);
    floating_in_8.condition = condition;
    mhx_floating_return floating_out_8;
    environment->call(memory->context, 0x08805638u, 0x0892b880u, sp, arguments_8, &floating_in_8, &returned_8, &floating_out_8);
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
    gpr[17] = gpr[2] | 0u;
    int take_branch_11 = gpr[17] == 0u;
    if (take_branch_11) {
        goto block_37;
    }
    gpr[31] = 0x0892b894u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_13[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_13;
    mhx_floating_registers floating_in_13;
    memcpy(floating_in_13.fpr, fpr, sizeof fpr);
    floating_in_13.condition = condition;
    mhx_floating_return floating_out_13;
    environment->call(memory->context, 0x0880cd58u, 0x0892b894u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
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
    block_28: ;
    if (++visits_28 > 32u) abort();
    memory->write(memory->context, gpr[4] + 0x334u, 4u, 0u);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = gpr[5] < 0x00000008u;
    int take_branch_31 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_31) {
        goto block_28;
    }
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 13984u;
    memory->write(memory->context, gpr[17] + 0xb0u, 4u, gpr[4]);
    gpr[18] = gpr[17] | 0u;
    block_37: ;
    int take_branch_37 = gpr[18] == 0u;
    memory->write(memory->context, gpr[16] + 0x74u, 4u, gpr[18]);
    if (take_branch_37) {
        goto block_63;
    }
    memory->write(memory->context, gpr[18] + 0xacu, 4u, gpr[16]);
    gpr[4] = memory->read(memory->context, gpr[16] + (8u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (116u), 4u);
    gpr[6] = gpr[16] + (44u);
    memory->write(memory->context, gpr[5] + 0xa8u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[16] + (116u), 4u);
    fpr[12] = memory->read(memory->context, gpr[6] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[6] + 0x4u, 4u);
    gpr[4] = gpr[4] + (44u);
    gpr[5] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[6] + 0x8u, 4u);
    gpr[6] = fpr[13];
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[5]);
    gpr[5] = fpr[14];
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[6]);
    memory->write(memory->context, gpr[4] + 0x8u, 4u, gpr[5]);
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    int take_branch_56 = gpr[4] == 0u;
    if (take_branch_56) {
        memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
        goto block_64;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x7cu, 4u);
    gpr[4] = memory->read(memory->context, gpr[16] + (204u), 4u);
    memory->write(memory->context, gpr[4] + 0x0u, 4u, fpr[12]);
    gpr[4] = memory->read(memory->context, gpr[16] + (204u), 4u);
    memory->write(memory->context, gpr[4] + 0x4u, 4u, fpr[12]);
    block_63: ;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    block_64: ;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08932a00(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_27 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    gpr[16] = gpr[4] | 0u;
    gpr[18] = 0u | 0x0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    gpr[31] = 0x08932a24u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_7[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_7;
    mhx_floating_registers floating_in_7;
    memcpy(floating_in_7.fpr, fpr, sizeof fpr);
    floating_in_7.condition = condition;
    mhx_floating_return floating_out_7;
    environment->call(memory->context, 0x08805638u, 0x08932a24u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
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
    gpr[31] = 0x08932a38u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_12[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_12;
    mhx_floating_registers floating_in_12;
    memcpy(floating_in_12.fpr, fpr, sizeof fpr);
    floating_in_12.condition = condition;
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x0880cd58u, 0x08932a38u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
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
    gpr[4] = gpr[4] - 14184u;
    memory->write(memory->context, gpr[17] + 0xb0u, 4u, gpr[4]);
    gpr[18] = gpr[17] | 0u;
    block_36: ;
    int take_branch_36 = gpr[18] == 0u;
    gpr[4] = 0u | 0x4u;
    if (take_branch_36) {
        goto block_59;
    }
    gpr[5] = 0u | 0x24u;
    memory->write(memory->context, gpr[18] + 0x68u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[18] + 0x69u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[18] + 0x6au, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[18] + 0x6bu, 1u, 0u & 0xffu);
    gpr[4] = gpr[16] + (44u);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    gpr[5] = gpr[18] + (44u);
    gpr[6] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    gpr[4] = fpr[13];
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[6]);
    gpr[6] = fpr[14];
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[4]);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[6]);
    gpr[4] = memory->read(memory->context, gpr[16] + (8u), 4u);
    gpr[5] = memory->read(memory->context, gpr[18] + (8u), 4u);
    memory->write(memory->context, gpr[18] + 0xa8u, 4u, gpr[4]);
    memory->write(memory->context, gpr[18] + 0xacu, 4u, gpr[16]);
    memory->write(memory->context, gpr[16] + 0x7cu, 4u, gpr[5]);
    block_59: ;
    memory->write(memory->context, gpr[16] + 0x78u, 4u, gpr[18]);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088ae620(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_44 = 0u;
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    gpr[17] = gpr[4] | 0u;
    gpr[5] = 0x089b0000u;
    gpr[4] = sp + (16u);
    gpr[6] = 0u | 0x10u;
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    memory->write(memory->context, sp + 40u, 4u, gpr[31]);
    gpr[31] = 0x088ae648u;
    gpr[5] = gpr[5] + (11232u);
    const uint32_t arguments_8[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_8;
    mhx_floating_registers floating_in_8;
    memcpy(floating_in_8.fpr, fpr, sizeof fpr);
    floating_in_8.condition = condition;
    mhx_floating_return floating_out_8;
    environment->call(memory->context, 0x0898c5f4u, 0x088ae648u, sp, arguments_8, &floating_in_8, &returned_8, &floating_out_8);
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
    gpr[4] = 0x08a20000u;
    gpr[4] = gpr[4] + (30784u);
    gpr[5] = (memory->read(memory->context, gpr[4] + (18u), 1u) & 0xffu);
    int take_branch_13 = gpr[5] != 0u;
    gpr[5] = 0u | 0x2u;
    if (take_branch_13) {
        goto block_18;
    }
    gpr[5] = 0u | 0x0u;
    gpr[16] = 0u | 0x2u;
    goto block_19;
    block_18: ;
    gpr[16] = 0u | 0x3u;
    block_19: ;
    gpr[6] = 0x41f00000u;
    fpr[12] = memory->read(memory->context, gpr[17] + 0x30u, 4u);
    fpr[13] = gpr[6];
    gpr[6] = 0x08a20000u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    gpr[6] = memory->read(memory->context, gpr[6] + (31232u), 4u);
    fpr[14] = memory->read(memory->context, gpr[6] + 0x30u, 4u);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[14]);
    int take_branch_28 = condition == 0u;
    if (take_branch_28) {
        gpr[5] = gpr[5] << 2u;
        goto block_33;
    }
    gpr[5] = gpr[5] + (1u);
    gpr[5] = gpr[5] & 0xffu;
    gpr[5] = gpr[5] << 2u;
    block_33: ;
    gpr[17] = sp + gpr[5];
    gpr[17] = gpr[17] + (16u);
    gpr[31] = 0x088ae6b4u;
    gpr[4] = gpr[4] + (56u);
    const uint32_t arguments_35[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_35;
    mhx_floating_registers floating_in_35;
    memcpy(floating_in_35.fpr, fpr, sizeof fpr);
    floating_in_35.condition = condition;
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x08922efcu, 0x088ae6b4u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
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
    gpr[4] = gpr[17] + gpr[16];
    gpr[5] = gpr[2] & 0xffu;
    gpr[4] = (memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu);
    gpr[5] = gpr[5] & 0xffu;
    gpr[6] = (gpr[4] ^ 0x80000000u) < (gpr[5] ^ 0x80000000u);
    int take_branch_42 = gpr[6] == 0u;
    if (take_branch_42) {
        goto block_55;
    }
    block_44: ;
    if (++visits_44 > 32u) abort();
    int take_branch_44 = gpr[16] == 0u;
    if (take_branch_44) {
        goto block_55;
    }
    gpr[16] = gpr[16] - 1u;
    gpr[5] = gpr[5] - gpr[4];
    gpr[16] = gpr[16] & 0xffu;
    gpr[4] = gpr[17] + gpr[16];
    gpr[4] = (memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu);
    gpr[5] = gpr[5] & 0xffu;
    gpr[6] = (gpr[4] ^ 0x80000000u) < (gpr[5] ^ 0x80000000u);
    int take_branch_53 = gpr[6] != 0u;
    if (take_branch_53) {
        goto block_44;
    }
    block_55: ;
    gpr[2] = gpr[16] | 0u;
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0885dc7c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_31 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 32u, 4u, gpr[20]);
    gpr[17] = gpr[4] | 0u;
    gpr[16] = gpr[5] | 0u;
    gpr[18] = gpr[6] & 0xffu;
    gpr[20] = 0u | 0x0u;
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    gpr[31] = 0x0885dcb0u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_11[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_11;
    mhx_floating_registers floating_in_11;
    memcpy(floating_in_11.fpr, fpr, sizeof fpr);
    floating_in_11.condition = condition;
    mhx_floating_return floating_out_11;
    environment->call(memory->context, 0x08805638u, 0x0885dcb0u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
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
    gpr[19] = gpr[2] | 0u;
    int take_branch_14 = gpr[19] == 0u;
    gpr[4] = gpr[20] | 0u;
    if (take_branch_14) {
        goto block_41;
    }
    gpr[31] = 0x0885dcc4u;
    gpr[4] = gpr[19] | 0u;
    const uint32_t arguments_16[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_16;
    mhx_floating_registers floating_in_16;
    memcpy(floating_in_16.fpr, fpr, sizeof fpr);
    floating_in_16.condition = condition;
    mhx_floating_return floating_out_16;
    environment->call(memory->context, 0x0880cd58u, 0x0885dcc4u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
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
    gpr[5] = 0u | 0x0u;
    gpr[4] = gpr[19] | 0u;
    block_31: ;
    if (++visits_31 > 32u) abort();
    memory->write(memory->context, gpr[4] + 0x334u, 4u, 0u);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = gpr[5] < 0x00000008u;
    int take_branch_34 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_34) {
        goto block_31;
    }
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 16336u;
    memory->write(memory->context, gpr[19] + 0xb0u, 4u, gpr[4]);
    gpr[20] = gpr[19] | 0u;
    gpr[4] = gpr[20] | 0u;
    block_41: ;
    int take_branch_41 = gpr[4] == 0u;
    if (take_branch_41) {
        goto block_50;
    }
    gpr[5] = (memory->read(memory->context, gpr[17] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[4] + 0x6bu, 1u, gpr[18] & 0xffu);
    memory->write(memory->context, gpr[4] + 0x66u, 2u, gpr[5] & 0xffffu);
    memory->write(memory->context, gpr[4] + 0xacu, 4u, gpr[17]);
    gpr[5] = memory->read(memory->context, gpr[17] + (8u), 4u);
    memory->write(memory->context, gpr[4] + 0xa0u, 4u, gpr[16]);
    memory->write(memory->context, gpr[4] + 0xa8u, 4u, gpr[5]);
    block_50: ;
    gpr[2] = gpr[20] | 0u;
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

uint32_t mhx_0892f7f8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        [21] = in->base.saved[5],
        [22] = in->base.saved[6],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    uint32_t visits_19 = 0u;
    gpr[5] = (memory->read(memory->context, gpr[4] + (107u), 1u) & 0xffu);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    gpr[6] = 0u | 0x3u;
    gpr[18] = 0u | 0x3u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    memory->write(memory->context, sp + 32u, 4u, gpr[20]);
    memory->write(memory->context, sp + 36u, 4u, gpr[21]);
    memory->write(memory->context, sp + 40u, 4u, gpr[22]);
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    int take_branch_12 = gpr[5] == gpr[6];
    gpr[16] = gpr[4] | 0u;
    if (take_branch_12) {
        goto block_46;
    }
    gpr[19] = 0x089d0000u;
    gpr[21] = 0u | 0x0u;
    gpr[17] = gpr[16] + (44u);
    gpr[19] = gpr[19] - 6976u;
    gpr[20] = 0u | 0x0u;
    block_19: ;
    if (++visits_19 > 32u) abort();
    gpr[31] = 0x0892f84cu;
    gpr[4] = 0u | 0x380u;
    const uint32_t arguments_19[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_19;
    mhx_floating_registers floating_in_19;
    memcpy(floating_in_19.fpr, fpr, sizeof fpr);
    floating_in_19.condition = condition;
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x0880abc0u, 0x0892f84cu, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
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
    gpr[22] = gpr[2] | 0u;
    int take_branch_22 = gpr[22] == 0u;
    if (take_branch_22) {
        goto block_28;
    }
    gpr[31] = 0x0892f860u;
    gpr[4] = gpr[22] | 0u;
    const uint32_t arguments_24[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_24;
    mhx_floating_registers floating_in_24;
    memcpy(floating_in_24.fpr, fpr, sizeof fpr);
    floating_in_24.condition = condition;
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x0880ad38u, 0x0892f860u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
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
    memory->write(memory->context, gpr[22] + 0xb0u, 4u, gpr[19]);
    gpr[20] = gpr[22] | 0u;
    block_28: ;
    int take_branch_28 = gpr[20] == 0u;
    if (take_branch_28) {
        gpr[21] = gpr[21] + (1u);
        goto block_42;
    }
    memory->write(memory->context, gpr[20] + 0x6bu, 1u, gpr[18] & 0xffu);
    fpr[12] = memory->read(memory->context, gpr[17] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[17] + 0x4u, 4u);
    gpr[4] = gpr[20] + (44u);
    gpr[5] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[17] + 0x8u, 4u);
    gpr[6] = fpr[13];
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[5]);
    gpr[5] = fpr[14];
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[6]);
    memory->write(memory->context, gpr[4] + 0x8u, 4u, gpr[5]);
    gpr[21] = gpr[21] + (1u);
    block_42: ;
    gpr[21] = gpr[21] & 0xffu;
    gpr[4] = (gpr[21] ^ 0x80000000u) < 0x80000004u;
    int take_branch_44 = gpr[4] != 0u;
    gpr[20] = 0u | 0x0u;
    if (take_branch_44) {
        goto block_19;
    }
    block_46: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[18] & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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

uint32_t mhx_0885dd68(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_27 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    gpr[16] = gpr[4] | 0u;
    gpr[18] = 0u | 0x0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    gpr[31] = 0x0885dd8cu;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_7[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_7;
    mhx_floating_registers floating_in_7;
    memcpy(floating_in_7.fpr, fpr, sizeof fpr);
    floating_in_7.condition = condition;
    mhx_floating_return floating_out_7;
    environment->call(memory->context, 0x08805638u, 0x0885dd8cu, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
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
    gpr[4] = gpr[18] | 0u;
    if (take_branch_10) {
        goto block_37;
    }
    gpr[31] = 0x0885dda0u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_12[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_12;
    mhx_floating_registers floating_in_12;
    memcpy(floating_in_12.fpr, fpr, sizeof fpr);
    floating_in_12.condition = condition;
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x0880cd58u, 0x0885dda0u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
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
    gpr[4] = gpr[4] - 16296u;
    memory->write(memory->context, gpr[17] + 0xb0u, 4u, gpr[4]);
    gpr[18] = gpr[17] | 0u;
    gpr[4] = gpr[18] | 0u;
    block_37: ;
    int take_branch_37 = gpr[4] == 0u;
    if (take_branch_37) {
        goto block_42;
    }
    memory->write(memory->context, gpr[4] + 0xacu, 4u, gpr[16]);
    gpr[5] = memory->read(memory->context, gpr[16] + (8u), 4u);
    memory->write(memory->context, gpr[4] + 0xa8u, 4u, gpr[5]);
    block_42: ;
    gpr[2] = gpr[18] | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08986018(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 160u;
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
    uint32_t visits_22 = 0u;
    memory->write(memory->context, sp + 140u, 4u, gpr[19]);
    gpr[19] = 0x089d0000u;
    gpr[5] = memory->read(memory->context, gpr[19] - 24916u, 4u);
    gpr[6] = sp + (16u);
    memory->write(memory->context, sp + 0x10u, 4u, gpr[5]);
    gpr[5] = 0u | 0x2u;
    memory->write(memory->context, gpr[19] + 0xffff9eacu, 4u, gpr[6]);
    memory->write(memory->context, sp + 0x14u, 1u, gpr[5] & 0xffu);
    gpr[5] = 0x089d0000u;
    gpr[5] = gpr[5] - 25092u;
    memory->write(memory->context, sp + 128u, 4u, gpr[16]);
    memory->write(memory->context, sp + 136u, 4u, gpr[18]);
    memory->write(memory->context, sp + 0x18u, 4u, gpr[5]);
    gpr[16] = gpr[4] | 0u;
    gpr[18] = 0x089d0000u;
    memory->write(memory->context, sp + 132u, 4u, gpr[17]);
    memory->write(memory->context, sp + 144u, 4u, gpr[31]);
    int take_branch_18 = gpr[4] == 0u;
    if (take_branch_18) {
        gpr[16] = 0u | 0x1u;
        goto block_20;
    }
    block_20: ;
    gpr[17] = 0x08980000u;
    gpr[17] = gpr[17] + (25144u);
    block_22: ;
    if (++visits_22 > 32u) abort();
    gpr[31] = 0x08986078u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_22[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_22;
    environment->call(memory->context, 0x0898c5acu, 0x08986078u, sp, arguments_22, &returned_22);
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
        gpr[4] = memory->read(memory->context, sp + (16u), 4u);
        goto block_35;
    }
    gpr[4] = memory->read(memory->context, gpr[18] - 24928u, 4u);
    int take_branch_27 = gpr[4] != 0u;
    if (take_branch_27) {
        goto block_31;
    }
    gpr[4] = gpr[17] | 0u;
    goto block_31;
    block_31: ;
    uint32_t target_31 = gpr[4];
    gpr[31] = 0x0898609cu;
    const uint32_t arguments_31[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_31;
    environment->call(memory->context, target_31, 0x0898609cu, sp, arguments_31, &returned_31);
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
    goto block_22;
    block_35: ;
    memory->write(memory->context, gpr[19] + 0xffff9eacu, 4u, gpr[4]);
    (void)memory->read(memory->context, sp + 128u, 4u);
    (void)memory->read(memory->context, sp + 132u, 4u);
    (void)memory->read(memory->context, sp + 136u, 4u);
    (void)memory->read(memory->context, sp + 140u, 4u);
    (void)memory->read(memory->context, sp + 144u, 4u);
    return gpr[2];
}

uint32_t mhx_0892a8b4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_26 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = gpr[4] & 0xffu;
    gpr[4] = 0x08a20000u;
    gpr[4] = gpr[4] + (30784u);
    gpr[5] = (memory->read(memory->context, gpr[4] + (12u), 1u) & 0xffu);
    gpr[4] = 0x08a20000u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    gpr[31] = 0x0892a8e8u;
    gpr[4] = gpr[4] + (30760u);
    const uint32_t arguments_11[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x08821754u, 0x0892a8e8u, sp, arguments_11, &returned_11);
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
    gpr[5] = 0x089c0000u;
    if (take_branch_13) {
        goto block_35;
    }
    gpr[4] = gpr[17] << 2u;
    gpr[5] = gpr[5] - 23516u;
    gpr[4] = gpr[4] + gpr[5];
    gpr[17] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[16] = 0u | 0xffu;
    gpr[4] = (memory->read(memory->context, gpr[17] + (0u), 1u) & 0xffu);
    int take_branch_21 = gpr[4] == gpr[16];
    gpr[19] = 0x08a20000u;
    if (take_branch_21) {
        goto block_35;
    }
    gpr[18] = 0u - 256u;
    gpr[19] = gpr[19] + (29456u);
    gpr[6] = memory->read(memory->context, gpr[17] + (0u), 4u);
    block_26: ;
    if (++visits_26 > 32u) abort();
    gpr[5] = gpr[4] | 0u;
    gpr[6] = gpr[6] & gpr[18];
    gpr[4] = gpr[19] | 0u;
    gpr[31] = 0x0892a930u;
    gpr[6] = gpr[6] >> 8u;
    const uint32_t arguments_29[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_29;
    environment->call(memory->context, 0x089232b0u, 0x0892a930u, sp, arguments_29, &returned_29);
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
    gpr[17] = gpr[17] + (4u);
    gpr[4] = (memory->read(memory->context, gpr[17] + (0u), 1u) & 0xffu);
    int take_branch_33 = gpr[4] != gpr[16];
    if (take_branch_33) {
        gpr[6] = memory->read(memory->context, gpr[17] + (0u), 4u);
        goto block_26;
    }
    block_35: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return gpr[2];
}

uint32_t mhx_0892a95c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_26 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = gpr[4] & 0xffu;
    gpr[4] = 0x08a20000u;
    gpr[4] = gpr[4] + (30784u);
    gpr[5] = (memory->read(memory->context, gpr[4] + (12u), 1u) & 0xffu);
    gpr[4] = 0x08a20000u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    gpr[31] = 0x0892a990u;
    gpr[4] = gpr[4] + (30760u);
    const uint32_t arguments_11[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x08821754u, 0x0892a990u, sp, arguments_11, &returned_11);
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
    gpr[5] = 0x089c0000u;
    if (take_branch_13) {
        goto block_35;
    }
    gpr[4] = gpr[17] << 2u;
    gpr[5] = gpr[5] - 23516u;
    gpr[4] = gpr[4] + gpr[5];
    gpr[17] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[16] = 0u | 0xffu;
    gpr[4] = (memory->read(memory->context, gpr[17] + (0u), 1u) & 0xffu);
    int take_branch_21 = gpr[4] == gpr[16];
    gpr[19] = 0x08a20000u;
    if (take_branch_21) {
        goto block_35;
    }
    gpr[18] = 0u - 256u;
    gpr[19] = gpr[19] + (30752u);
    gpr[6] = memory->read(memory->context, gpr[17] + (0u), 4u);
    block_26: ;
    if (++visits_26 > 32u) abort();
    gpr[5] = gpr[4] | 0u;
    gpr[6] = gpr[6] & gpr[18];
    gpr[4] = gpr[19] | 0u;
    gpr[31] = 0x0892a9d8u;
    gpr[6] = gpr[6] >> 8u;
    const uint32_t arguments_29[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_29;
    environment->call(memory->context, 0x08924b64u, 0x0892a9d8u, sp, arguments_29, &returned_29);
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
    gpr[17] = gpr[17] + (4u);
    gpr[4] = (memory->read(memory->context, gpr[17] + (0u), 1u) & 0xffu);
    int take_branch_33 = gpr[4] != gpr[16];
    if (take_branch_33) {
        gpr[6] = memory->read(memory->context, gpr[17] + (0u), 4u);
        goto block_26;
    }
    block_35: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return gpr[2];
}

uint32_t mhx_0885bef8(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_15 = 0u;
    gpr[5] = memory->read(memory->context, gpr[4] + (128u), 4u);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    gpr[19] = 0u | 0x0u;
    gpr[5] = gpr[19] < gpr[5];
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    int take_branch_9 = gpr[5] == 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_9) {
        goto block_34;
    }
    gpr[17] = 0x089f0000u;
    gpr[18] = 0u | 0x3u;
    gpr[17] = gpr[17] + (10752u);
    gpr[4] = gpr[16] | 0u;
    block_15: ;
    if (++visits_15 > 32u) abort();
    gpr[31] = 0x0885bf3cu;
    gpr[5] = gpr[19] | 0u;
    const uint32_t arguments_15[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_15;
    environment->call(memory->context, 0x0885bd8cu, 0x0885bf3cu, sp, arguments_15, &returned_15);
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
    gpr[4] = gpr[2] | 0u;
    int take_branch_18 = gpr[4] == 0u;
    gpr[4] = gpr[4] & 0x2u;
    if (take_branch_18) {
        goto block_29;
    }
    int take_branch_20 = gpr[4] == 0u;
    if (take_branch_20) {
        gpr[5] = memory->read(memory->context, gpr[16] + (124u), 4u);
        goto block_26;
    }
    memory->write(memory->context, gpr[16] + 0x84u, 4u, gpr[19]);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[18] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    goto block_29;
    block_26: ;
    gpr[4] = gpr[17] | 0u;
    gpr[31] = 0x0885bf6cu;
    gpr[5] = gpr[19] + gpr[5];
    const uint32_t arguments_27[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_27;
    environment->call(memory->context, 0x088184e0u, 0x0885bf6cu, sp, arguments_27, &returned_27);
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
    block_29: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (128u), 4u);
    gpr[19] = gpr[19] + (1u);
    gpr[4] = gpr[19] < gpr[4];
    int take_branch_32 = gpr[4] != 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_32) {
        goto block_15;
    }
    block_34: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return gpr[2];
}

uint32_t mhx_0883f7d0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_20 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[5] = (memory->read(memory->context, gpr[4] + (105u), 1u) & 0xffu);
    gpr[17] = 0x08a20000u;
    gpr[17] = gpr[17] + (30760u);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_7 = gpr[5] != 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_7) {
        goto block_32;
    }
    gpr[31] = 0x0883f7fcu;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_9[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_9;
    mhx_floating_registers floating_in_9;
    memcpy(floating_in_9.fpr, fpr, sizeof fpr);
    floating_in_9.condition = condition;
    mhx_floating_return floating_out_9;
    environment->call(memory->context, 0x08821524u, 0x0883f7fcu, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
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
    gpr[4] = 0x41e00000u;
    gpr[6] = 0u | 0x1u;
    fpr[13] = gpr[4];
    gpr[8] = 0xbf800000u;
    gpr[7] = gpr[2] & 0xffu;
    fpr[12] = gpr[8];
    gpr[5] = gpr[6] | 0u;
    memory->write(memory->context, gpr[16] + 0x32cu, 4u, fpr[13]);
    gpr[4] = gpr[16] + (4u);
    block_20: ;
    if (++visits_20 > 32u) abort();
    gpr[8] = gpr[7] & gpr[6];
    int take_branch_21 = gpr[8] == 0u;
    if (take_branch_21) {
        memory->write(memory->context, gpr[4] + 0x32cu, 4u, fpr[12]);
        goto block_25;
    }
    memory->write(memory->context, gpr[4] + 0x32cu, 4u, fpr[13]);
    goto block_25;
    block_25: ;
    gpr[6] = gpr[6] << 1u;
    gpr[8] = gpr[5] | 0u;
    gpr[6] = gpr[6] & 0xffu;
    gpr[5] = gpr[5] + (1u);
    gpr[8] = gpr[8] < 0x00000008u;
    int take_branch_30 = gpr[8] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_30) {
        goto block_20;
    }
    block_32: ;
    gpr[31] = 0x0883f858u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_32[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_32;
    mhx_floating_registers floating_in_32;
    memcpy(floating_in_32.fpr, fpr, sizeof fpr);
    floating_in_32.condition = condition;
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x088216b0u, 0x0883f858u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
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
    memory->write(memory->context, gpr[16] + 0x361u, 1u, gpr[2] & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_089985dc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_25 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x089985f8u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x089985f8u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[16] = gpr[2] | 0u;
    int take_branch_8 = gpr[16] == 0u;
    if (take_branch_8) {
        goto block_34;
    }
    gpr[31] = 0x0899860cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899860cu, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = 0x089d0000u;
    fpr[12] = 0u;
    gpr[4] = gpr[4] - 20056u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x320u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x324u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x328u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x32cu, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x330u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x358u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x359u, 1u, 0u & 0xffu);
    gpr[5] = 0u | 0x0u;
    gpr[4] = gpr[16] | 0u;
    block_25: ;
    if (++visits_25 > 32u) abort();
    memory->write(memory->context, gpr[4] + 0x334u, 4u, 0u);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = gpr[5] < 0x00000008u;
    int take_branch_28 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_28) {
        goto block_25;
    }
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 16736u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    gpr[17] = gpr[16] | 0u;
    block_34: ;
    gpr[2] = gpr[17] | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08998734(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_25 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x08998750u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x08998750u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[16] = gpr[2] | 0u;
    int take_branch_8 = gpr[16] == 0u;
    if (take_branch_8) {
        goto block_34;
    }
    gpr[31] = 0x08998764u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x08998764u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = 0x089d0000u;
    fpr[12] = 0u;
    gpr[4] = gpr[4] - 20056u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x320u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x324u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x328u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x32cu, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x330u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x358u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x359u, 1u, 0u & 0xffu);
    gpr[5] = 0u | 0x0u;
    gpr[4] = gpr[16] | 0u;
    block_25: ;
    if (++visits_25 > 32u) abort();
    memory->write(memory->context, gpr[4] + 0x334u, 4u, 0u);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = gpr[5] < 0x00000008u;
    int take_branch_28 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_28) {
        goto block_25;
    }
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 16656u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    gpr[17] = gpr[16] | 0u;
    block_34: ;
    gpr[2] = gpr[17] | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08998830(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_25 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x0899884cu;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x0899884cu, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[16] = gpr[2] | 0u;
    int take_branch_8 = gpr[16] == 0u;
    if (take_branch_8) {
        goto block_34;
    }
    gpr[31] = 0x08998860u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x08998860u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = 0x089d0000u;
    fpr[12] = 0u;
    gpr[4] = gpr[4] - 20056u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x320u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x324u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x328u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x32cu, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x330u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x358u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x359u, 1u, 0u & 0xffu);
    gpr[5] = 0u | 0x0u;
    gpr[4] = gpr[16] | 0u;
    block_25: ;
    if (++visits_25 > 32u) abort();
    memory->write(memory->context, gpr[4] + 0x334u, 4u, 0u);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = gpr[5] < 0x00000008u;
    int take_branch_28 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_28) {
        goto block_25;
    }
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 16616u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    gpr[17] = gpr[16] | 0u;
    block_34: ;
    gpr[2] = gpr[17] | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0899892c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_25 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x08998948u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x08998948u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[16] = gpr[2] | 0u;
    int take_branch_8 = gpr[16] == 0u;
    if (take_branch_8) {
        goto block_34;
    }
    gpr[31] = 0x0899895cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899895cu, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = 0x089d0000u;
    fpr[12] = 0u;
    gpr[4] = gpr[4] - 20056u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x320u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x324u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x328u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x32cu, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x330u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x358u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x359u, 1u, 0u & 0xffu);
    gpr[5] = 0u | 0x0u;
    gpr[4] = gpr[16] | 0u;
    block_25: ;
    if (++visits_25 > 32u) abort();
    memory->write(memory->context, gpr[4] + 0x334u, 4u, 0u);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = gpr[5] < 0x00000008u;
    int take_branch_28 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_28) {
        goto block_25;
    }
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 16576u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    gpr[17] = gpr[16] | 0u;
    block_34: ;
    gpr[2] = gpr[17] | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08998a84(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_25 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x08998aa0u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x08998aa0u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[16] = gpr[2] | 0u;
    int take_branch_8 = gpr[16] == 0u;
    if (take_branch_8) {
        goto block_34;
    }
    gpr[31] = 0x08998ab4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x08998ab4u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = 0x089d0000u;
    fpr[12] = 0u;
    gpr[4] = gpr[4] - 20056u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x320u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x324u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x328u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x32cu, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x330u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x358u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x359u, 1u, 0u & 0xffu);
    gpr[5] = 0u | 0x0u;
    gpr[4] = gpr[16] | 0u;
    block_25: ;
    if (++visits_25 > 32u) abort();
    memory->write(memory->context, gpr[4] + 0x334u, 4u, 0u);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = gpr[5] < 0x00000008u;
    int take_branch_28 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_28) {
        goto block_25;
    }
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 16496u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    gpr[17] = gpr[16] | 0u;
    block_34: ;
    gpr[2] = gpr[17] | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08998bdc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_25 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x08998bf8u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x08998bf8u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[16] = gpr[2] | 0u;
    int take_branch_8 = gpr[16] == 0u;
    if (take_branch_8) {
        goto block_34;
    }
    gpr[31] = 0x08998c0cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x08998c0cu, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = 0x089d0000u;
    fpr[12] = 0u;
    gpr[4] = gpr[4] - 20056u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x320u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x324u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x328u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x32cu, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x330u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x358u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x359u, 1u, 0u & 0xffu);
    gpr[5] = 0u | 0x0u;
    gpr[4] = gpr[16] | 0u;
    block_25: ;
    if (++visits_25 > 32u) abort();
    memory->write(memory->context, gpr[4] + 0x334u, 4u, 0u);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = gpr[5] < 0x00000008u;
    int take_branch_28 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_28) {
        goto block_25;
    }
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 16416u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    gpr[17] = gpr[16] | 0u;
    block_34: ;
    gpr[2] = gpr[17] | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08998dec(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_25 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x08998e08u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x08998e08u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[16] = gpr[2] | 0u;
    int take_branch_8 = gpr[16] == 0u;
    if (take_branch_8) {
        goto block_34;
    }
    gpr[31] = 0x08998e1cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x08998e1cu, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = 0x089d0000u;
    fpr[12] = 0u;
    gpr[4] = gpr[4] - 20056u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x320u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x324u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x328u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x32cu, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x330u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x358u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x359u, 1u, 0u & 0xffu);
    gpr[5] = 0u | 0x0u;
    gpr[4] = gpr[16] | 0u;
    block_25: ;
    if (++visits_25 > 32u) abort();
    memory->write(memory->context, gpr[4] + 0x334u, 4u, 0u);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = gpr[5] < 0x00000008u;
    int take_branch_28 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_28) {
        goto block_25;
    }
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 16256u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    gpr[17] = gpr[16] | 0u;
    block_34: ;
    gpr[2] = gpr[17] | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08998fa0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_25 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x08998fbcu;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x08998fbcu, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[16] = gpr[2] | 0u;
    int take_branch_8 = gpr[16] == 0u;
    if (take_branch_8) {
        goto block_34;
    }
    gpr[31] = 0x08998fd0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x08998fd0u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = 0x089d0000u;
    fpr[12] = 0u;
    gpr[4] = gpr[4] - 20056u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x320u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x324u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x328u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x32cu, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x330u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x358u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x359u, 1u, 0u & 0xffu);
    gpr[5] = 0u | 0x0u;
    gpr[4] = gpr[16] | 0u;
    block_25: ;
    if (++visits_25 > 32u) abort();
    memory->write(memory->context, gpr[4] + 0x334u, 4u, 0u);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = gpr[5] < 0x00000008u;
    int take_branch_28 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_28) {
        goto block_25;
    }
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 16136u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    gpr[17] = gpr[16] | 0u;
    block_34: ;
    gpr[2] = gpr[17] | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0899909c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_25 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x089990b8u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x089990b8u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[16] = gpr[2] | 0u;
    int take_branch_8 = gpr[16] == 0u;
    if (take_branch_8) {
        goto block_34;
    }
    gpr[31] = 0x089990ccu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x089990ccu, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = 0x089d0000u;
    fpr[12] = 0u;
    gpr[4] = gpr[4] - 20056u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x320u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x324u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x328u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x32cu, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x330u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x358u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x359u, 1u, 0u & 0xffu);
    gpr[5] = 0u | 0x0u;
    gpr[4] = gpr[16] | 0u;
    block_25: ;
    if (++visits_25 > 32u) abort();
    memory->write(memory->context, gpr[4] + 0x334u, 4u, 0u);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = gpr[5] < 0x00000008u;
    int take_branch_28 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_28) {
        goto block_25;
    }
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 16096u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    gpr[17] = gpr[16] | 0u;
    block_34: ;
    gpr[2] = gpr[17] | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08999250(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_25 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x0899926cu;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x0899926cu, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[16] = gpr[2] | 0u;
    int take_branch_8 = gpr[16] == 0u;
    if (take_branch_8) {
        goto block_34;
    }
    gpr[31] = 0x08999280u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x08999280u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = 0x089d0000u;
    fpr[12] = 0u;
    gpr[4] = gpr[4] - 20056u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x320u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x324u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x328u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x32cu, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x330u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x358u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x359u, 1u, 0u & 0xffu);
    gpr[5] = 0u | 0x0u;
    gpr[4] = gpr[16] | 0u;
    block_25: ;
    if (++visits_25 > 32u) abort();
    memory->write(memory->context, gpr[4] + 0x334u, 4u, 0u);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = gpr[5] < 0x00000008u;
    int take_branch_28 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_28) {
        goto block_25;
    }
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 15976u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    gpr[17] = gpr[16] | 0u;
    block_34: ;
    gpr[2] = gpr[17] | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_089993a8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_25 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x089993c4u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x089993c4u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[16] = gpr[2] | 0u;
    int take_branch_8 = gpr[16] == 0u;
    if (take_branch_8) {
        goto block_34;
    }
    gpr[31] = 0x089993d8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x089993d8u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = 0x089d0000u;
    fpr[12] = 0u;
    gpr[4] = gpr[4] - 20056u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x320u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x324u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x328u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x32cu, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x330u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x358u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x359u, 1u, 0u & 0xffu);
    gpr[5] = 0u | 0x0u;
    gpr[4] = gpr[16] | 0u;
    block_25: ;
    if (++visits_25 > 32u) abort();
    memory->write(memory->context, gpr[4] + 0x334u, 4u, 0u);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = gpr[5] < 0x00000008u;
    int take_branch_28 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_28) {
        goto block_25;
    }
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 15896u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    gpr[17] = gpr[16] | 0u;
    block_34: ;
    gpr[2] = gpr[17] | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08999500(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_25 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x0899951cu;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x0899951cu, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[16] = gpr[2] | 0u;
    int take_branch_8 = gpr[16] == 0u;
    if (take_branch_8) {
        goto block_34;
    }
    gpr[31] = 0x08999530u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x08999530u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = 0x089d0000u;
    fpr[12] = 0u;
    gpr[4] = gpr[4] - 20056u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x320u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x324u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x328u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x32cu, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x330u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x358u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x359u, 1u, 0u & 0xffu);
    gpr[5] = 0u | 0x0u;
    gpr[4] = gpr[16] | 0u;
    block_25: ;
    if (++visits_25 > 32u) abort();
    memory->write(memory->context, gpr[4] + 0x334u, 4u, 0u);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = gpr[5] < 0x00000008u;
    int take_branch_28 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_28) {
        goto block_25;
    }
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 15816u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    gpr[17] = gpr[16] | 0u;
    block_34: ;
    gpr[2] = gpr[17] | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_089996b4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_25 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x089996d0u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x089996d0u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[16] = gpr[2] | 0u;
    int take_branch_8 = gpr[16] == 0u;
    if (take_branch_8) {
        goto block_34;
    }
    gpr[31] = 0x089996e4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x089996e4u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = 0x089d0000u;
    fpr[12] = 0u;
    gpr[4] = gpr[4] - 20056u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x320u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x324u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x328u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x32cu, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x330u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x358u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x359u, 1u, 0u & 0xffu);
    gpr[5] = 0u | 0x0u;
    gpr[4] = gpr[16] | 0u;
    block_25: ;
    if (++visits_25 > 32u) abort();
    memory->write(memory->context, gpr[4] + 0x334u, 4u, 0u);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = gpr[5] < 0x00000008u;
    int take_branch_28 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_28) {
        goto block_25;
    }
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 15696u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    gpr[17] = gpr[16] | 0u;
    block_34: ;
    gpr[2] = gpr[17] | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_089997b0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_25 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x089997ccu;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x089997ccu, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[16] = gpr[2] | 0u;
    int take_branch_8 = gpr[16] == 0u;
    if (take_branch_8) {
        goto block_34;
    }
    gpr[31] = 0x089997e0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x089997e0u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = 0x089d0000u;
    fpr[12] = 0u;
    gpr[4] = gpr[4] - 20056u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x320u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x324u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x328u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x32cu, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x330u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x358u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x359u, 1u, 0u & 0xffu);
    gpr[5] = 0u | 0x0u;
    gpr[4] = gpr[16] | 0u;
    block_25: ;
    if (++visits_25 > 32u) abort();
    memory->write(memory->context, gpr[4] + 0x334u, 4u, 0u);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = gpr[5] < 0x00000008u;
    int take_branch_28 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_28) {
        goto block_25;
    }
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 15656u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    gpr[17] = gpr[16] | 0u;
    block_34: ;
    gpr[2] = gpr[17] | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08999908(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_25 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x08999924u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x08999924u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[16] = gpr[2] | 0u;
    int take_branch_8 = gpr[16] == 0u;
    if (take_branch_8) {
        goto block_34;
    }
    gpr[31] = 0x08999938u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x08999938u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = 0x089d0000u;
    fpr[12] = 0u;
    gpr[4] = gpr[4] - 20056u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x320u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x324u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x328u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x32cu, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x330u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x358u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x359u, 1u, 0u & 0xffu);
    gpr[5] = 0u | 0x0u;
    gpr[4] = gpr[16] | 0u;
    block_25: ;
    if (++visits_25 > 32u) abort();
    memory->write(memory->context, gpr[4] + 0x334u, 4u, 0u);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = gpr[5] < 0x00000008u;
    int take_branch_28 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_28) {
        goto block_25;
    }
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 15576u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    gpr[17] = gpr[16] | 0u;
    block_34: ;
    gpr[2] = gpr[17] | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08999a04(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_25 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x08999a20u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x08999a20u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[16] = gpr[2] | 0u;
    int take_branch_8 = gpr[16] == 0u;
    if (take_branch_8) {
        goto block_34;
    }
    gpr[31] = 0x08999a34u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x08999a34u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = 0x089d0000u;
    fpr[12] = 0u;
    gpr[4] = gpr[4] - 20056u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x320u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x324u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x328u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x32cu, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x330u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x358u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x359u, 1u, 0u & 0xffu);
    gpr[5] = 0u | 0x0u;
    gpr[4] = gpr[16] | 0u;
    block_25: ;
    if (++visits_25 > 32u) abort();
    memory->write(memory->context, gpr[4] + 0x334u, 4u, 0u);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = gpr[5] < 0x00000008u;
    int take_branch_28 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_28) {
        goto block_25;
    }
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 15536u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    gpr[17] = gpr[16] | 0u;
    block_34: ;
    gpr[2] = gpr[17] | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08999b00(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_25 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x08999b1cu;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x08999b1cu, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[16] = gpr[2] | 0u;
    int take_branch_8 = gpr[16] == 0u;
    if (take_branch_8) {
        goto block_34;
    }
    gpr[31] = 0x08999b30u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x08999b30u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = 0x089d0000u;
    fpr[12] = 0u;
    gpr[4] = gpr[4] - 20056u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x320u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x324u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x328u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x32cu, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x330u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x358u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x359u, 1u, 0u & 0xffu);
    gpr[5] = 0u | 0x0u;
    gpr[4] = gpr[16] | 0u;
    block_25: ;
    if (++visits_25 > 32u) abort();
    memory->write(memory->context, gpr[4] + 0x334u, 4u, 0u);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = gpr[5] < 0x00000008u;
    int take_branch_28 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_28) {
        goto block_25;
    }
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 15496u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    gpr[17] = gpr[16] | 0u;
    block_34: ;
    gpr[2] = gpr[17] | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08999c58(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_25 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x08999c74u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x08999c74u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[16] = gpr[2] | 0u;
    int take_branch_8 = gpr[16] == 0u;
    if (take_branch_8) {
        goto block_34;
    }
    gpr[31] = 0x08999c88u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x08999c88u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = 0x089d0000u;
    fpr[12] = 0u;
    gpr[4] = gpr[4] - 20056u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x320u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x324u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x328u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x32cu, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x330u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x358u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x359u, 1u, 0u & 0xffu);
    gpr[5] = 0u | 0x0u;
    gpr[4] = gpr[16] | 0u;
    block_25: ;
    if (++visits_25 > 32u) abort();
    memory->write(memory->context, gpr[4] + 0x334u, 4u, 0u);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = gpr[5] < 0x00000008u;
    int take_branch_28 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_28) {
        goto block_25;
    }
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 15416u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    gpr[17] = gpr[16] | 0u;
    block_34: ;
    gpr[2] = gpr[17] | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08999e0c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_25 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x08999e28u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x08999e28u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[16] = gpr[2] | 0u;
    int take_branch_8 = gpr[16] == 0u;
    if (take_branch_8) {
        goto block_34;
    }
    gpr[31] = 0x08999e3cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x08999e3cu, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = 0x089d0000u;
    fpr[12] = 0u;
    gpr[4] = gpr[4] - 20056u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x320u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x324u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x328u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x32cu, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x330u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x358u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x359u, 1u, 0u & 0xffu);
    gpr[5] = 0u | 0x0u;
    gpr[4] = gpr[16] | 0u;
    block_25: ;
    if (++visits_25 > 32u) abort();
    memory->write(memory->context, gpr[4] + 0x334u, 4u, 0u);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = gpr[5] < 0x00000008u;
    int take_branch_28 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_28) {
        goto block_25;
    }
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 15304u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    gpr[17] = gpr[16] | 0u;
    block_34: ;
    gpr[2] = gpr[17] | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08999f64(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_25 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x08999f80u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x08999f80u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[16] = gpr[2] | 0u;
    int take_branch_8 = gpr[16] == 0u;
    if (take_branch_8) {
        goto block_34;
    }
    gpr[31] = 0x08999f94u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x08999f94u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = 0x089d0000u;
    fpr[12] = 0u;
    gpr[4] = gpr[4] - 20056u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x320u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x324u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x328u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x32cu, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x330u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x358u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x359u, 1u, 0u & 0xffu);
    gpr[5] = 0u | 0x0u;
    gpr[4] = gpr[16] | 0u;
    block_25: ;
    if (++visits_25 > 32u) abort();
    memory->write(memory->context, gpr[4] + 0x334u, 4u, 0u);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = gpr[5] < 0x00000008u;
    int take_branch_28 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_28) {
        goto block_25;
    }
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 15224u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    gpr[17] = gpr[16] | 0u;
    block_34: ;
    gpr[2] = gpr[17] | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0899a174(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_25 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x0899a190u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x0899a190u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[16] = gpr[2] | 0u;
    int take_branch_8 = gpr[16] == 0u;
    if (take_branch_8) {
        goto block_34;
    }
    gpr[31] = 0x0899a1a4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899a1a4u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = 0x089d0000u;
    fpr[12] = 0u;
    gpr[4] = gpr[4] - 20056u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x320u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x324u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x328u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x32cu, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x330u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x358u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x359u, 1u, 0u & 0xffu);
    gpr[5] = 0u | 0x0u;
    gpr[4] = gpr[16] | 0u;
    block_25: ;
    if (++visits_25 > 32u) abort();
    memory->write(memory->context, gpr[4] + 0x334u, 4u, 0u);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = gpr[5] < 0x00000008u;
    int take_branch_28 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_28) {
        goto block_25;
    }
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 15064u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    gpr[17] = gpr[16] | 0u;
    block_34: ;
    gpr[2] = gpr[17] | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0899a2cc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_25 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x0899a2e8u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x0899a2e8u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[16] = gpr[2] | 0u;
    int take_branch_8 = gpr[16] == 0u;
    if (take_branch_8) {
        goto block_34;
    }
    gpr[31] = 0x0899a2fcu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899a2fcu, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = 0x089d0000u;
    fpr[12] = 0u;
    gpr[4] = gpr[4] - 20056u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x320u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x324u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x328u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x32cu, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x330u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x358u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x359u, 1u, 0u & 0xffu);
    gpr[5] = 0u | 0x0u;
    gpr[4] = gpr[16] | 0u;
    block_25: ;
    if (++visits_25 > 32u) abort();
    memory->write(memory->context, gpr[4] + 0x334u, 4u, 0u);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = gpr[5] < 0x00000008u;
    int take_branch_28 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_28) {
        goto block_25;
    }
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 14984u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    gpr[17] = gpr[16] | 0u;
    block_34: ;
    gpr[2] = gpr[17] | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0899a480(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_25 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x0899a49cu;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x0899a49cu, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[16] = gpr[2] | 0u;
    int take_branch_8 = gpr[16] == 0u;
    if (take_branch_8) {
        goto block_34;
    }
    gpr[31] = 0x0899a4b0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899a4b0u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = 0x089d0000u;
    fpr[12] = 0u;
    gpr[4] = gpr[4] - 20056u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x320u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x324u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x328u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x32cu, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x330u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x358u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x359u, 1u, 0u & 0xffu);
    gpr[5] = 0u | 0x0u;
    gpr[4] = gpr[16] | 0u;
    block_25: ;
    if (++visits_25 > 32u) abort();
    memory->write(memory->context, gpr[4] + 0x334u, 4u, 0u);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = gpr[5] < 0x00000008u;
    int take_branch_28 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_28) {
        goto block_25;
    }
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 14864u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    gpr[17] = gpr[16] | 0u;
    block_34: ;
    gpr[2] = gpr[17] | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0899a57c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_25 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x0899a598u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x0899a598u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[16] = gpr[2] | 0u;
    int take_branch_8 = gpr[16] == 0u;
    if (take_branch_8) {
        goto block_34;
    }
    gpr[31] = 0x0899a5acu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899a5acu, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = 0x089d0000u;
    fpr[12] = 0u;
    gpr[4] = gpr[4] - 20056u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x320u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x324u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x328u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x32cu, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x330u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x358u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x359u, 1u, 0u & 0xffu);
    gpr[5] = 0u | 0x0u;
    gpr[4] = gpr[16] | 0u;
    block_25: ;
    if (++visits_25 > 32u) abort();
    memory->write(memory->context, gpr[4] + 0x334u, 4u, 0u);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = gpr[5] < 0x00000008u;
    int take_branch_28 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_28) {
        goto block_25;
    }
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 14824u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    gpr[17] = gpr[16] | 0u;
    block_34: ;
    gpr[2] = gpr[17] | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0899a678(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_25 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x0899a694u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x0899a694u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[16] = gpr[2] | 0u;
    int take_branch_8 = gpr[16] == 0u;
    if (take_branch_8) {
        goto block_34;
    }
    gpr[31] = 0x0899a6a8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899a6a8u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = 0x089d0000u;
    fpr[12] = 0u;
    gpr[4] = gpr[4] - 20056u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x320u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x324u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x328u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x32cu, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x330u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x358u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x359u, 1u, 0u & 0xffu);
    gpr[5] = 0u | 0x0u;
    gpr[4] = gpr[16] | 0u;
    block_25: ;
    if (++visits_25 > 32u) abort();
    memory->write(memory->context, gpr[4] + 0x334u, 4u, 0u);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = gpr[5] < 0x00000008u;
    int take_branch_28 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_28) {
        goto block_25;
    }
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 14784u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    gpr[17] = gpr[16] | 0u;
    block_34: ;
    gpr[2] = gpr[17] | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0899a7d0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_25 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x0899a7ecu;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x0899a7ecu, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[16] = gpr[2] | 0u;
    int take_branch_8 = gpr[16] == 0u;
    if (take_branch_8) {
        goto block_34;
    }
    gpr[31] = 0x0899a800u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899a800u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = 0x089d0000u;
    fpr[12] = 0u;
    gpr[4] = gpr[4] - 20056u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x320u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x324u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x328u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x32cu, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x330u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x358u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x359u, 1u, 0u & 0xffu);
    gpr[5] = 0u | 0x0u;
    gpr[4] = gpr[16] | 0u;
    block_25: ;
    if (++visits_25 > 32u) abort();
    memory->write(memory->context, gpr[4] + 0x334u, 4u, 0u);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = gpr[5] < 0x00000008u;
    int take_branch_28 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_28) {
        goto block_25;
    }
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 14704u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    gpr[17] = gpr[16] | 0u;
    block_34: ;
    gpr[2] = gpr[17] | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0899a8cc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_25 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x0899a8e8u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x0899a8e8u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[16] = gpr[2] | 0u;
    int take_branch_8 = gpr[16] == 0u;
    if (take_branch_8) {
        goto block_34;
    }
    gpr[31] = 0x0899a8fcu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899a8fcu, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = 0x089d0000u;
    fpr[12] = 0u;
    gpr[4] = gpr[4] - 20056u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x320u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x324u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x328u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x32cu, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x330u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x358u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x359u, 1u, 0u & 0xffu);
    gpr[5] = 0u | 0x0u;
    gpr[4] = gpr[16] | 0u;
    block_25: ;
    if (++visits_25 > 32u) abort();
    memory->write(memory->context, gpr[4] + 0x334u, 4u, 0u);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = gpr[5] < 0x00000008u;
    int take_branch_28 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_28) {
        goto block_25;
    }
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 14664u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    gpr[17] = gpr[16] | 0u;
    block_34: ;
    gpr[2] = gpr[17] | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}
