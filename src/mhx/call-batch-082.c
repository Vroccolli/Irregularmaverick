#include "cop1_call.h"
#include <stdlib.h>

uint32_t mhx_0899a9c8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0899a9e4u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x0899a9e4u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[31] = 0x0899a9f8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899a9f8u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = gpr[4] - 14624u;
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

uint32_t mhx_0899aac4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0899aae0u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x0899aae0u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[31] = 0x0899aaf4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899aaf4u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = gpr[4] - 14584u;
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

uint32_t mhx_0899abc0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0899abdcu;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x0899abdcu, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[31] = 0x0899abf0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899abf0u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = gpr[4] - 14544u;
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

uint32_t mhx_0899ace4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0899ad00u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x0899ad00u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[31] = 0x0899ad14u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899ad14u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = gpr[4] - 14504u;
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

uint32_t mhx_0899ae3c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0899ae58u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x0899ae58u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[31] = 0x0899ae6cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899ae6cu, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = gpr[4] - 14424u;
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

uint32_t mhx_0899aff0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0899b00cu;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x0899b00cu, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[31] = 0x0899b020u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899b020u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = gpr[4] - 14304u;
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

uint32_t mhx_0899b148(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0899b164u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x0899b164u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[31] = 0x0899b178u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899b178u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = gpr[4] - 14224u;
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

uint32_t mhx_0899b244(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0899b260u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x0899b260u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[31] = 0x0899b274u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899b274u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = gpr[4] - 14184u;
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

uint32_t mhx_0899b39c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0899b3b8u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x0899b3b8u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[31] = 0x0899b3ccu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899b3ccu, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = gpr[4] - 14104u;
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

uint32_t mhx_0899b4f4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0899b510u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x0899b510u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[31] = 0x0899b524u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899b524u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = gpr[4] - 14024u;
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

uint32_t mhx_0899b64c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0899b668u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x0899b668u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[31] = 0x0899b67cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899b67cu, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = gpr[4] - 13944u;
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

uint32_t mhx_0899b748(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0899b764u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x0899b764u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[31] = 0x0899b778u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899b778u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = gpr[4] - 13904u;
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

uint32_t mhx_0899b958(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0899b974u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x0899b974u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[31] = 0x0899b988u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899b988u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = gpr[4] - 13744u;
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

uint32_t mhx_0899bb0c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0899bb28u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x0899bb28u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[31] = 0x0899bb3cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899bb3cu, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = gpr[4] - 13624u;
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

uint32_t mhx_0899bc64(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0899bc80u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x0899bc80u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[31] = 0x0899bc94u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899bc94u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = gpr[4] - 13544u;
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

uint32_t mhx_0899bd60(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0899bd7cu;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x0899bd7cu, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[31] = 0x0899bd90u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899bd90u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = gpr[4] - 13504u;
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

uint32_t mhx_0899c028(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0899c044u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x0899c044u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[31] = 0x0899c058u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899c058u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = gpr[4] - 13264u;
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

uint32_t mhx_0899c2f0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0899c30cu;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x0899c30cu, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[31] = 0x0899c320u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899c320u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = gpr[4] - 13024u;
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

uint32_t mhx_0899c5b8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0899c5d4u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x0899c5d4u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[31] = 0x0899c5e8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899c5e8u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = gpr[4] - 12784u;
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

uint32_t mhx_0899c824(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0899c840u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x0899c840u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[31] = 0x0899c854u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899c854u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = gpr[4] - 12584u;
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

uint32_t mhx_0899cb48(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0899cb64u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x0899cb64u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[31] = 0x0899cb78u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899cb78u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = gpr[4] - 12304u;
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

uint32_t mhx_0899ccfc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0899cd18u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x0899cd18u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[31] = 0x0899cd2cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899cd2cu, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = gpr[4] - 12184u;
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

uint32_t mhx_0899cfc4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0899cfe0u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x0899cfe0u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[31] = 0x0899cff4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899cff4u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = gpr[4] - 11952u;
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

uint32_t mhx_0899d230(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0899d24cu;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x0899d24cu, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[31] = 0x0899d260u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899d260u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = gpr[4] - 11768u;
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

uint32_t mhx_0899d554(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0899d570u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x0899d570u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[31] = 0x0899d584u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899d584u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = gpr[4] - 11496u;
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

uint32_t mhx_0899d930(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0899d94cu;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x0899d94cu, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[31] = 0x0899d960u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899d960u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = gpr[4] - 11136u;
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

uint32_t mhx_0899dd0c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0899dd28u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x0899dd28u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[31] = 0x0899dd3cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899dd3cu, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = gpr[4] - 10832u;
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

uint32_t mhx_0899e1a0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0899e1bcu;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x0899e1bcu, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[31] = 0x0899e1d0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899e1d0u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = gpr[4] - 10448u;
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

uint32_t mhx_0899e5d8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0899e5f4u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x0899e5f4u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[31] = 0x0899e608u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899e608u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = gpr[4] - 10080u;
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

uint32_t mhx_0899e844(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0899e860u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x0899e860u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[31] = 0x0899e874u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899e874u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = gpr[4] - 9880u;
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

uint32_t mhx_0899ecd8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0899ecf4u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x0899ecf4u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[31] = 0x0899ed08u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899ed08u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = gpr[4] - 9440u;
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

uint32_t mhx_0899f058(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0899f074u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x0899f074u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[31] = 0x0899f088u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899f088u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = gpr[4] - 9144u;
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

uint32_t mhx_0899f20c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0899f228u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x0899f228u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[31] = 0x0899f23cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899f23cu, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = gpr[4] - 9024u;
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

uint32_t mhx_0899f41c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0899f438u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x0899f438u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[31] = 0x0899f44cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899f44cu, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = gpr[4] - 8864u;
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

uint32_t mhx_0899f62c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0899f648u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x0899f648u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[31] = 0x0899f65cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899f65cu, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = gpr[4] - 8704u;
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

uint32_t mhx_0899f83c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0899f858u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x0899f858u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[31] = 0x0899f86cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899f86cu, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = gpr[4] - 8544u;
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

uint32_t mhx_0899fd2c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0899fd48u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x0899fd48u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[31] = 0x0899fd5cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899fd5cu, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = gpr[4] - 8064u;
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

uint32_t mhx_0899fee0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0899fefcu;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x0899fefcu, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[31] = 0x0899ff10u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899ff10u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = gpr[4] - 7944u;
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

uint32_t mhx_089a025c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x089a0278u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x089a0278u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[31] = 0x089a028cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x089a028cu, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = gpr[4] - 7680u;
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

uint32_t mhx_089a0410(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x089a042cu;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08805638u, 0x089a042cu, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[31] = 0x089a0440u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880cd58u, 0x089a0440u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = gpr[4] - 7560u;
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

uint32_t mhx_0895b004(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = gpr[4] | 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    memory->write(memory->context, sp + 32u, 4u, gpr[20]);
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    int take_branch_8 = gpr[4] == 0u;
    gpr[16] = gpr[5] | 0u;
    if (take_branch_8) {
        goto block_29;
    }
    gpr[18] = 0x08a30000u;
    gpr[20] = 0u | 0x0u;
    gpr[19] = gpr[17] | 0u;
    gpr[18] = gpr[18] - 19504u;
    block_14: ;
    if (++visits_14 > 32u) abort();
    gpr[4] = memory->read(memory->context, gpr[19] + (40u), 4u);
    int take_branch_15 = gpr[4] == 0u;
    gpr[5] = gpr[4] | 0u;
    if (take_branch_15) {
        goto block_20;
    }
    gpr[31] = 0x0895b050u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_17[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_17;
    environment->call(memory->context, 0x089259d4u, 0x0895b050u, sp, arguments_17, &returned_17);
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
    memory->write(memory->context, gpr[19] + 0x28u, 4u, 0u);
    block_20: ;
    gpr[20] = gpr[20] + (1u);
    gpr[4] = gpr[20] < 0x00000010u;
    int take_branch_22 = gpr[4] != 0u;
    gpr[19] = gpr[19] + (4u);
    if (take_branch_22) {
        goto block_14;
    }
    gpr[4] = gpr[16] & 0x1u;
    int take_branch_25 = gpr[4] == 0u;
    if (take_branch_25) {
        goto block_29;
    }
    gpr[31] = 0x0895b078u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_27[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_27;
    environment->call(memory->context, 0x08922ed4u, 0x0895b078u, sp, arguments_27, &returned_27);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return gpr[2];
}

uint32_t mhx_0891e4f0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[4] = 0x089d0000u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x0891e50cu;
    gpr[4] = gpr[4] + (17196u);
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0891e54cu, 0x0891e50cu, sp, arguments_5, &returned_5);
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
    gpr[4] = 0x089d0000u;
    gpr[16] = 0u | 0x0u;
    gpr[4] = gpr[4] + (17212u);
    gpr[17] = 0u | 0x0u;
    gpr[16] = gpr[16] + gpr[4];
    block_12: ;
    if (++visits_12 > 32u) abort();
    gpr[31] = 0x0891e528u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_12[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0891e54cu, 0x0891e528u, sp, arguments_12, &returned_12);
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
    gpr[17] = gpr[17] + (1u);
    gpr[4] = (gpr[17] ^ 0x80000000u) < 0x80000010u;
    int take_branch_16 = gpr[4] != 0u;
    gpr[16] = gpr[16] + (16u);
    if (take_branch_16) {
        goto block_12;
    }
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
}

uint32_t mhx_0881a500(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_46 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x68u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x69u, 1u, 0u & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x0881a528u;
    memory->write(memory->context, gpr[16] + 0x6au, 1u, 0u & 0xffu);
    const uint32_t arguments_8[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_8;
    mhx_floating_registers floating_in_8;
    memcpy(floating_in_8.fpr, fpr, sizeof fpr);
    floating_in_8.condition = condition;
    mhx_floating_return floating_out_8;
    environment->call(memory->context, 0x08806918u, 0x0881a528u, sp, arguments_8, &floating_in_8, &returned_8, &floating_out_8);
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
    gpr[31] = 0x0881a530u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x08806dd4u, 0x0881a530u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = 0x089b0000u;
    gpr[5] = 0xc59c0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xffffa8e0u, 4u);
    gpr[5] = gpr[5] | 0x4000u;
    fpr[13] = gpr[5];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    gpr[5] = 0x459c0000u;
    gpr[5] = gpr[5] | 0x4000u;
    gpr[4] = gpr[4] - 22304u;
    fpr[15] = gpr[5];
    memory->write(memory->context, gpr[16] + 0x2cu, 4u, fpr[12]);
    gpr[5] = 0u | 0x4000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    fpr[14] = 0u;
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[5] & 0xffffu);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[15]));
    memory->write(memory->context, gpr[16] + 0x34u, 4u, fpr[14]);
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[4] & 0xffffu);
    gpr[17] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x30u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    gpr[31] = 0x0881a594u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_35[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_35;
    mhx_floating_registers floating_in_35;
    memcpy(floating_in_35.fpr, fpr, sizeof fpr);
    floating_in_35.condition = condition;
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x0881981cu, 0x0881a594u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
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
    gpr[4] = 0u | 0x4u;
    memory->write(memory->context, gpr[16] + 0xe4u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x70u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x74u, 4u, 0u);
    gpr[5] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[7] = 0u | 0x0u;
    gpr[5] = memory->read(memory->context, gpr[5] + (124u), 4u);
    gpr[6] = 0u | 0x0u;
    gpr[4] = 0x08a20000u;
    block_46: ;
    if (++visits_46 > 32u) abort();
    gpr[5] = gpr[5] + gpr[6];
    memory->write(memory->context, gpr[5] + 0x0u, 1u, 0u & 0xffu);
    gpr[5] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[7] = gpr[7] + (1u);
    gpr[6] = gpr[6] + (240u);
    gpr[8] = gpr[7] < 0x0000001bu;
    int take_branch_52 = gpr[8] != 0u;
    gpr[5] = memory->read(memory->context, gpr[5] + (124u), 4u);
    if (take_branch_52) {
        goto block_46;
    }
    memory->write(memory->context, gpr[5] + 0x1e0u, 1u, gpr[17] & 0xffu);
    gpr[5] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[5] = memory->read(memory->context, gpr[5] + (124u), 4u);
    memory->write(memory->context, gpr[5] + 0x3c0u, 1u, gpr[17] & 0xffu);
    gpr[5] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[5] = memory->read(memory->context, gpr[5] + (124u), 4u);
    memory->write(memory->context, gpr[5] + 0x5a0u, 1u, gpr[17] & 0xffu);
    gpr[5] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[5] = memory->read(memory->context, gpr[5] + (124u), 4u);
    memory->write(memory->context, gpr[5] + 0x1950u, 1u, gpr[17] & 0xffu);
    gpr[5] = memory->read(memory->context, gpr[4] + (31232u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[7] = ((memory->read(memory->context, gpr[5] + (865u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[5] = memory->read(memory->context, gpr[6] + (124u), 4u);
    gpr[6] = gpr[7] & 0x4u;
    int take_branch_69 = gpr[6] == 0u;
    if (take_branch_69) {
        memory->write(memory->context, gpr[5] + 0x0u, 1u, gpr[17] & 0xffu);
        goto block_78;
    }
    memory->write(memory->context, gpr[5] + 0xff0u, 1u, gpr[17] & 0xffu);
    gpr[5] = memory->read(memory->context, gpr[4] + (31232u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[7] = ((memory->read(memory->context, gpr[5] + (865u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[5] = memory->read(memory->context, gpr[6] + (124u), 4u);
    gpr[6] = gpr[7] & 0x8u;
    goto block_83;
    block_78: ;
    gpr[5] = memory->read(memory->context, gpr[4] + (31232u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[7] = ((memory->read(memory->context, gpr[5] + (865u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[5] = memory->read(memory->context, gpr[6] + (124u), 4u);
    gpr[6] = gpr[7] & 0x8u;
    block_83: ;
    int take_branch_83 = gpr[6] == 0u;
    if (take_branch_83) {
        memory->write(memory->context, gpr[5] + 0xf0u, 1u, gpr[17] & 0xffu);
        goto block_95;
    }
    memory->write(memory->context, gpr[5] + 0xe10u, 1u, gpr[17] & 0xffu);
    gpr[5] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[5] = memory->read(memory->context, gpr[5] + (124u), 4u);
    memory->write(memory->context, gpr[5] + 0xf00u, 1u, gpr[17] & 0xffu);
    gpr[5] = memory->read(memory->context, gpr[4] + (31232u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[7] = ((memory->read(memory->context, gpr[5] + (865u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[5] = memory->read(memory->context, gpr[6] + (124u), 4u);
    gpr[6] = gpr[7] & 0x2u;
    goto block_103;
    block_95: ;
    gpr[5] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[5] = memory->read(memory->context, gpr[5] + (124u), 4u);
    memory->write(memory->context, gpr[5] + 0x2d0u, 1u, gpr[17] & 0xffu);
    gpr[5] = memory->read(memory->context, gpr[4] + (31232u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[7] = ((memory->read(memory->context, gpr[5] + (865u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[5] = memory->read(memory->context, gpr[6] + (124u), 4u);
    gpr[6] = gpr[7] & 0x2u;
    block_103: ;
    int take_branch_103 = gpr[6] == 0u;
    if (take_branch_103) {
        memory->write(memory->context, gpr[5] + 0x4b0u, 1u, gpr[17] & 0xffu);
        goto block_112;
    }
    memory->write(memory->context, gpr[5] + 0x1860u, 1u, gpr[17] & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[4] + (31232u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[4] = ((memory->read(memory->context, gpr[4] + (865u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[5] = memory->read(memory->context, gpr[5] + (124u), 4u);
    gpr[4] = gpr[4] & 0x1u;
    goto block_117;
    block_112: ;
    gpr[4] = memory->read(memory->context, gpr[4] + (31232u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[4] = ((memory->read(memory->context, gpr[4] + (865u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[5] = memory->read(memory->context, gpr[5] + (124u), 4u);
    gpr[4] = gpr[4] & 0x1u;
    block_117: ;
    int take_branch_117 = gpr[4] == 0u;
    if (take_branch_117) {
        memory->write(memory->context, gpr[5] + 0x870u, 1u, gpr[17] & 0xffu);
        goto block_130;
    }
    memory->write(memory->context, gpr[5] + 0x12c0u, 1u, gpr[17] & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (124u), 4u);
    memory->write(memory->context, gpr[4] + 0x13b0u, 1u, gpr[17] & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (124u), 4u);
    memory->write(memory->context, gpr[4] + 0x1590u, 1u, gpr[17] & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (124u), 4u);
    memory->write(memory->context, gpr[4] + 0x1680u, 1u, gpr[17] & 0xffu);
    goto block_139;
    block_130: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (124u), 4u);
    memory->write(memory->context, gpr[4] + 0x960u, 1u, gpr[17] & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (124u), 4u);
    memory->write(memory->context, gpr[4] + 0xb40u, 1u, gpr[17] & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (124u), 4u);
    memory->write(memory->context, gpr[4] + 0xc30u, 1u, gpr[17] & 0xffu);
    block_139: ;
    memory->write(memory->context, gpr[16] + 0x78u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x79u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x7au, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x7bu, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x7cu, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x7du, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x7eu, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x7fu, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08946428(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_59 = 0u;
    memory->write(memory->context, sp + 0x30u, 4u, fpr[22]);
    memory->write(memory->context, sp + 52u, 4u, gpr[16]);
    fpr[22] = 0u;
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, gpr[16] + 0x78u, 4u, fpr[22]);
    gpr[4] = 0xc1700000u;
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[20]);
    fpr[20] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x80u, 4u, fpr[22]);
    memory->write(memory->context, gpr[16] + 0x7cu, 4u, fpr[20]);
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
    gpr[4] = gpr[4] | 0x4u;
    memory->write(memory->context, gpr[16] + 0x324u, 2u, gpr[4] & 0xffffu);
    gpr[4] = 0x41a00000u;
    fpr[12] = gpr[4];
    gpr[7] = 0x41700000u;
    gpr[5] = gpr[16] + (804u);
    fpr[14] = fpr[12];
    gpr[6] = sp + (32u);
    fpr[13] = gpr[7];
    memory->write(memory->context, sp + 56u, 4u, gpr[17]);
    memory->write(memory->context, sp + 60u, 4u, gpr[18]);
    memory->write(memory->context, sp + 64u, 4u, gpr[31]);
    gpr[31] = 0x089464c4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_37[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_37;
    mhx_floating_registers floating_in_37;
    memcpy(floating_in_37.fpr, fpr, sizeof fpr);
    floating_in_37.condition = condition;
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x0880b30cu, 0x089464c4u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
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
    gpr[18] = 0u | 0x0u;
    gpr[31] = 0x089464d0u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_40[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_40;
    mhx_floating_registers floating_in_40;
    memcpy(floating_in_40.fpr, fpr, sizeof fpr);
    floating_in_40.condition = condition;
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x08805638u, 0x089464d0u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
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
    gpr[17] = gpr[2] | 0u;
    int take_branch_43 = gpr[17] == 0u;
    if (take_branch_43) {
        goto block_68;
    }
    gpr[31] = 0x089464e4u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_45[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_45;
    mhx_floating_registers floating_in_45;
    memcpy(floating_in_45.fpr, fpr, sizeof fpr);
    floating_in_45.condition = condition;
    mhx_floating_return floating_out_45;
    environment->call(memory->context, 0x0880cd58u, 0x089464e4u, sp, arguments_45, &floating_in_45, &returned_45, &floating_out_45);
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
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 20056u;
    memory->write(memory->context, gpr[17] + 0xb0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[17] + 0x320u, 4u, fpr[22]);
    memory->write(memory->context, gpr[17] + 0x324u, 4u, fpr[22]);
    memory->write(memory->context, gpr[17] + 0x328u, 4u, fpr[22]);
    memory->write(memory->context, gpr[17] + 0x32cu, 4u, fpr[22]);
    memory->write(memory->context, gpr[17] + 0x330u, 4u, 0u);
    memory->write(memory->context, gpr[17] + 0x358u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[17] + 0x359u, 1u, 0u & 0xffu);
    gpr[5] = 0u | 0x0u;
    gpr[4] = gpr[17] | 0u;
    block_59: ;
    if (++visits_59 > 32u) abort();
    memory->write(memory->context, gpr[4] + 0x334u, 4u, 0u);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = gpr[5] < 0x00000008u;
    int take_branch_62 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_62) {
        goto block_59;
    }
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 13544u;
    memory->write(memory->context, gpr[17] + 0xb0u, 4u, gpr[4]);
    gpr[18] = gpr[17] | 0u;
    block_68: ;
    int take_branch_68 = gpr[18] == 0u;
    gpr[4] = 0u | 0x4u;
    if (take_branch_68) {
        goto block_107;
    }
    gpr[5] = 0u | 0x70u;
    memory->write(memory->context, gpr[18] + 0x68u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[18] + 0x69u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[18] + 0x6au, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[18] + 0x6bu, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[18] + 0x70u, 4u, gpr[16]);
    gpr[4] = memory->read(memory->context, gpr[16] + (8u), 4u);
    gpr[5] = 0x41200000u;
    memory->write(memory->context, gpr[18] + 0x74u, 4u, gpr[4]);
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[18] + 0x78u, 4u, fpr[12]);
    gpr[4] = 0xc0a00000u;
    memory->write(memory->context, gpr[18] + 0x7cu, 4u, fpr[22]);
    fpr[12] = gpr[4];
    gpr[4] = 0x40400000u;
    memory->write(memory->context, gpr[18] + 0x80u, 4u, fpr[12]);
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[18] + 0x84u, 4u, fpr[12]);
    memory->write(memory->context, gpr[18] + 0x88u, 4u, fpr[22]);
    memory->write(memory->context, gpr[18] + 0x8cu, 4u, fpr[20]);
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[18] + 0x90u, 2u, 0u & 0xffffu);
    memory->write(memory->context, gpr[18] + 0x94u, 1u, gpr[4] & 0xffu);
    gpr[4] = 0x08a20000u;
    gpr[4] = gpr[4] + (30784u);
    gpr[4] = (memory->read(memory->context, gpr[4] + (18u), 1u) & 0xffu);
    int take_branch_96 = gpr[4] == 0u;
    gpr[4] = 0u | 0xcu;
    if (take_branch_96) {
        goto block_101;
    }
    gpr[4] = 0u | 0x12u;
    memory->write(memory->context, gpr[18] + 0x92u, 2u, gpr[4] & 0xffffu);
    goto block_102;
    block_101: ;
    memory->write(memory->context, gpr[18] + 0x92u, 2u, gpr[4] & 0xffffu);
    block_102: ;
    gpr[4] = 0u | 0x15u;
    memory->write(memory->context, gpr[18] + 0x95u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x88u, 4u, gpr[18]);
    gpr[4] = memory->read(memory->context, gpr[18] + (8u), 4u);
    memory->write(memory->context, gpr[16] + 0x8cu, 4u, gpr[4]);
    block_107: ;
    fpr[20] = memory->read(memory->context, sp + 0x2cu, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x30u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0880ae6c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 432u;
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
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    uint32_t visits_25 = 0u;
    uint32_t visits_40 = 0u;
    memory->write(memory->context, sp + 400u, 4u, gpr[16]);
    memory->write(memory->context, sp + 404u, 4u, gpr[17]);
    gpr[16] = gpr[5] | 0u;
    gpr[17] = gpr[4] | 0u;
    gpr[5] = 0x089b0000u;
    gpr[4] = sp + (16u);
    gpr[6] = 0u | 0x120u;
    memory->write(memory->context, sp + 408u, 4u, gpr[18]);
    memory->write(memory->context, sp + 412u, 4u, gpr[19]);
    memory->write(memory->context, sp + 416u, 4u, gpr[20]);
    memory->write(memory->context, sp + 420u, 4u, gpr[21]);
    memory->write(memory->context, sp + 424u, 4u, gpr[31]);
    gpr[31] = 0x0880aea8u;
    gpr[5] = gpr[5] - 23104u;
    const uint32_t arguments_13[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_13;
    mhx_floating_registers floating_in_13;
    memcpy(floating_in_13.fpr, fpr, sizeof fpr);
    floating_in_13.condition = condition;
    mhx_floating_return floating_out_13;
    environment->call(memory->context, 0x0898c5f4u, 0x0880aea8u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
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
    gpr[5] = 0x089b0000u;
    gpr[4] = sp + (304u);
    gpr[6] = 0u | 0x60u;
    gpr[31] = 0x0880aebcu;
    gpr[5] = gpr[5] - 22816u;
    const uint32_t arguments_18[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_18;
    mhx_floating_registers floating_in_18;
    memcpy(floating_in_18.fpr, fpr, sizeof fpr);
    floating_in_18.condition = condition;
    mhx_floating_return floating_out_18;
    environment->call(memory->context, 0x0898c5f4u, 0x0880aebcu, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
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
    gpr[17] = gpr[17] + (804u);
    gpr[18] = 0u | 0x0u;
    gpr[19] = 0u | 0x1u;
    gpr[20] = sp | 0u;
    gpr[21] = sp + (304u);
    block_25: ;
    if (++visits_25 > 32u) abort();
    gpr[5] = ((memory->read(memory->context, gpr[17] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = ((gpr[18] ^ 0x80000000u) >> 1u) - (0x80000000u >> 1u);
    gpr[5] = gpr[5] & 0x78u;
    gpr[5] = gpr[5] >> 3u;
    gpr[6] = gpr[19] << (gpr[4] & 31u);
    gpr[5] = gpr[5] & gpr[6];
    int take_branch_31 = gpr[5] != 0u;
    gpr[4] = gpr[4] << 2u;
    if (take_branch_31) {
        goto block_95;
    }
    gpr[4] = gpr[17] + gpr[4];
    gpr[4] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[5] = gpr[16] | 0u;
    memory->write(memory->context, gpr[16] + 0x0u, 4u, gpr[4]);
    gpr[4] = 0u | 0x0u;
    gpr[6] = gpr[5] + (4u);
    gpr[7] = gpr[20] + (16u);
    block_40: ;
    if (++visits_40 > 32u) abort();
    fpr[12] = memory->read(memory->context, gpr[7] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[7] + 0x4u, 4u);
    gpr[8] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[7] + 0x8u, 4u);
    gpr[9] = fpr[13];
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[8]);
    gpr[8] = fpr[14];
    memory->write(memory->context, gpr[6] + 0x4u, 4u, gpr[9]);
    memory->write(memory->context, gpr[6] + 0x8u, 4u, gpr[8]);
    fpr[15] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    fpr[16] = memory->read(memory->context, gpr[17] + 0x2cu, 4u);
    fpr[17] = memory->read(memory->context, gpr[5] + 0x8u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[15]) * mhx_float32(fpr[16]));
    fpr[13] = memory->read(memory->context, gpr[5] + 0xcu, 4u);
    memory->write(memory->context, gpr[5] + 0x4u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[17] + 0x30u, 4u);
    fpr[14] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[17]) * mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[5] + 0x8u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[17] + 0x34u, 4u);
    fpr[15] = memory->read(memory->context, gpr[5] + 0x8u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[12]));
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[5] + 0xcu, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[17] + 0x14u, 4u);
    fpr[16] = memory->read(memory->context, gpr[5] + 0xcu, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[12]));
    gpr[6] = gpr[6] + (12u);
    gpr[7] = gpr[7] + (12u);
    memory->write(memory->context, gpr[5] + 0x4u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[17] + 0x18u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[12]));
    gpr[8] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    memory->write(memory->context, gpr[5] + 0x8u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[17] + 0x1cu, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[16]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[5] + 0xcu, 4u, fpr[14]);
    int take_branch_77 = gpr[8] != 0u;
    gpr[5] = gpr[5] + (12u);
    if (take_branch_77) {
        goto block_40;
    }
    fpr[12] = memory->read(memory->context, gpr[21] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[21] + 0x4u, 4u);
    gpr[4] = gpr[16] + (40u);
    gpr[5] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[21] + 0x8u, 4u);
    gpr[6] = fpr[13];
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[5]);
    gpr[5] = fpr[14];
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[6]);
    memory->write(memory->context, gpr[4] + 0x8u, 4u, gpr[5]);
    gpr[5] = gpr[16] + (4u);
    gpr[31] = 0x0880afdcu;
    gpr[4] = gpr[21] | 0u;
    const uint32_t arguments_90[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_90;
    mhx_floating_registers floating_in_90;
    memcpy(floating_in_90.fpr, fpr, sizeof fpr);
    floating_in_90.condition = condition;
    mhx_floating_return floating_out_90;
    environment->call(memory->context, 0x08926478u, 0x0880afdcu, sp, arguments_90, &floating_in_90, &returned_90, &floating_out_90);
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
    fpr[15] = fpr[0] ^ 0x80000000u;
    memory->write(memory->context, gpr[16] + 0x34u, 4u, fpr[15]);
    gpr[16] = gpr[16] + (56u);
    block_95: ;
    gpr[18] = gpr[18] + (1u);
    gpr[20] = gpr[20] + (36u);
    gpr[4] = (gpr[18] ^ 0x80000000u) < 0x80000008u;
    int take_branch_98 = gpr[4] != 0u;
    gpr[21] = gpr[21] + (12u);
    if (take_branch_98) {
        goto block_25;
    }
    (void)memory->read(memory->context, sp + 400u, 4u);
    (void)memory->read(memory->context, sp + 404u, 4u);
    (void)memory->read(memory->context, sp + 408u, 4u);
    (void)memory->read(memory->context, sp + 412u, 4u);
    (void)memory->read(memory->context, sp + 416u, 4u);
    (void)memory->read(memory->context, sp + 420u, 4u);
    (void)memory->read(memory->context, sp + 424u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0880b0d8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 240u;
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
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    uint32_t visits_25 = 0u;
    uint32_t visits_40 = 0u;
    memory->write(memory->context, sp + 208u, 4u, gpr[16]);
    memory->write(memory->context, sp + 212u, 4u, gpr[17]);
    gpr[16] = gpr[5] | 0u;
    gpr[17] = gpr[4] | 0u;
    gpr[5] = 0x089b0000u;
    gpr[4] = sp + (16u);
    gpr[6] = 0u | 0x90u;
    memory->write(memory->context, sp + 216u, 4u, gpr[18]);
    memory->write(memory->context, sp + 220u, 4u, gpr[19]);
    memory->write(memory->context, sp + 224u, 4u, gpr[20]);
    memory->write(memory->context, sp + 228u, 4u, gpr[21]);
    memory->write(memory->context, sp + 232u, 4u, gpr[31]);
    gpr[31] = 0x0880b114u;
    gpr[5] = gpr[5] - 22720u;
    const uint32_t arguments_13[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_13;
    mhx_floating_registers floating_in_13;
    memcpy(floating_in_13.fpr, fpr, sizeof fpr);
    floating_in_13.condition = condition;
    mhx_floating_return floating_out_13;
    environment->call(memory->context, 0x0898c5f4u, 0x0880b114u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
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
    gpr[5] = 0x089b0000u;
    gpr[4] = sp + (160u);
    gpr[6] = 0u | 0x30u;
    gpr[31] = 0x0880b128u;
    gpr[5] = gpr[5] - 22576u;
    const uint32_t arguments_18[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_18;
    mhx_floating_registers floating_in_18;
    memcpy(floating_in_18.fpr, fpr, sizeof fpr);
    floating_in_18.condition = condition;
    mhx_floating_return floating_out_18;
    environment->call(memory->context, 0x0898c5f4u, 0x0880b128u, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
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
    gpr[17] = gpr[17] + (804u);
    gpr[18] = 0u | 0x0u;
    gpr[19] = 0u | 0x1u;
    gpr[20] = sp | 0u;
    gpr[21] = sp + (160u);
    block_25: ;
    if (++visits_25 > 32u) abort();
    gpr[5] = ((memory->read(memory->context, gpr[17] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = ((gpr[18] ^ 0x80000000u) >> 1u) - (0x80000000u >> 1u);
    gpr[5] = gpr[5] & 0x78u;
    gpr[5] = gpr[5] >> 3u;
    gpr[6] = gpr[19] << (gpr[4] & 31u);
    gpr[5] = gpr[5] & gpr[6];
    int take_branch_31 = gpr[5] != 0u;
    gpr[4] = gpr[4] << 2u;
    if (take_branch_31) {
        goto block_95;
    }
    gpr[4] = gpr[17] + gpr[4];
    gpr[4] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[5] = gpr[16] | 0u;
    memory->write(memory->context, gpr[16] + 0x0u, 4u, gpr[4]);
    gpr[4] = 0u | 0x0u;
    gpr[6] = gpr[5] + (4u);
    gpr[7] = gpr[20] + (16u);
    block_40: ;
    if (++visits_40 > 32u) abort();
    fpr[12] = memory->read(memory->context, gpr[7] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[7] + 0x4u, 4u);
    gpr[8] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[7] + 0x8u, 4u);
    gpr[9] = fpr[13];
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[8]);
    gpr[8] = fpr[14];
    memory->write(memory->context, gpr[6] + 0x4u, 4u, gpr[9]);
    memory->write(memory->context, gpr[6] + 0x8u, 4u, gpr[8]);
    fpr[15] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    fpr[16] = memory->read(memory->context, gpr[17] + 0x2cu, 4u);
    fpr[17] = memory->read(memory->context, gpr[5] + 0x8u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[15]) * mhx_float32(fpr[16]));
    fpr[13] = memory->read(memory->context, gpr[5] + 0xcu, 4u);
    memory->write(memory->context, gpr[5] + 0x4u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[17] + 0x30u, 4u);
    fpr[14] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[17]) * mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[5] + 0x8u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[17] + 0x34u, 4u);
    fpr[15] = memory->read(memory->context, gpr[5] + 0x8u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[12]));
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[5] + 0xcu, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[17] + 0x14u, 4u);
    fpr[16] = memory->read(memory->context, gpr[5] + 0xcu, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[12]));
    gpr[6] = gpr[6] + (12u);
    gpr[7] = gpr[7] + (12u);
    memory->write(memory->context, gpr[5] + 0x4u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[17] + 0x18u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[12]));
    gpr[8] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    memory->write(memory->context, gpr[5] + 0x8u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[17] + 0x1cu, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[16]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[5] + 0xcu, 4u, fpr[14]);
    int take_branch_77 = gpr[8] != 0u;
    gpr[5] = gpr[5] + (12u);
    if (take_branch_77) {
        goto block_40;
    }
    fpr[12] = memory->read(memory->context, gpr[21] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[21] + 0x4u, 4u);
    gpr[4] = gpr[16] + (40u);
    gpr[5] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[21] + 0x8u, 4u);
    gpr[6] = fpr[13];
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[5]);
    gpr[5] = fpr[14];
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[6]);
    memory->write(memory->context, gpr[4] + 0x8u, 4u, gpr[5]);
    gpr[5] = gpr[16] + (4u);
    gpr[31] = 0x0880b248u;
    gpr[4] = gpr[21] | 0u;
    const uint32_t arguments_90[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_90;
    mhx_floating_registers floating_in_90;
    memcpy(floating_in_90.fpr, fpr, sizeof fpr);
    floating_in_90.condition = condition;
    mhx_floating_return floating_out_90;
    environment->call(memory->context, 0x08926478u, 0x0880b248u, sp, arguments_90, &floating_in_90, &returned_90, &floating_out_90);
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
    fpr[15] = fpr[0] ^ 0x80000000u;
    memory->write(memory->context, gpr[16] + 0x34u, 4u, fpr[15]);
    gpr[16] = gpr[16] + (56u);
    block_95: ;
    gpr[18] = gpr[18] + (1u);
    gpr[20] = gpr[20] + (36u);
    gpr[4] = (gpr[18] ^ 0x80000000u) < 0x80000004u;
    int take_branch_98 = gpr[4] != 0u;
    gpr[21] = gpr[21] + (12u);
    if (take_branch_98) {
        goto block_25;
    }
    (void)memory->read(memory->context, sp + 208u, 4u);
    (void)memory->read(memory->context, sp + 212u, 4u);
    (void)memory->read(memory->context, sp + 216u, 4u);
    (void)memory->read(memory->context, sp + 220u, 4u);
    (void)memory->read(memory->context, sp + 224u, 4u);
    (void)memory->read(memory->context, sp + 228u, 4u);
    (void)memory->read(memory->context, sp + 232u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0893337c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        [20] = in->base.saved[4],
        [21] = in->base.saved[5],
        [22] = in->base.saved[6],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    uint32_t visits_47 = 0u;
    memory->write(memory->context, sp + 28u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = 0x08a20000u;
    fpr[12] = 0u;
    gpr[4] = gpr[4] + (30784u);
    memory->write(memory->context, gpr[4] + 0xd0u, 4u, fpr[12]);
    gpr[5] = 0x3f800000u;
    fpr[12] = gpr[5];
    gpr[5] = 0x40c00000u;
    memory->write(memory->context, gpr[4] + 0xd4u, 4u, fpr[12]);
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[4] + 0xd8u, 4u, fpr[12]);
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    memory->write(memory->context, sp + 32u, 4u, gpr[17]);
    memory->write(memory->context, sp + 36u, 4u, gpr[18]);
    memory->write(memory->context, sp + 40u, 4u, gpr[19]);
    memory->write(memory->context, sp + 44u, 4u, gpr[20]);
    memory->write(memory->context, sp + 48u, 4u, gpr[21]);
    memory->write(memory->context, sp + 52u, 4u, gpr[22]);
    memory->write(memory->context, sp + 56u, 4u, gpr[31]);
    gpr[31] = 0x089333dcu;
    gpr[5] = gpr[5] + (73u);
    const uint32_t arguments_22[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_22;
    mhx_floating_registers floating_in_22;
    memcpy(floating_in_22.fpr, fpr, sizeof fpr);
    floating_in_22.condition = condition;
    mhx_floating_return floating_out_22;
    environment->call(memory->context, 0x08804544u, 0x089333dcu, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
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
    gpr[4] = gpr[16] + (44u);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    gpr[5] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    gpr[4] = fpr[13];
    memory->write(memory->context, sp + 0x10u, 4u, gpr[5]);
    memory->write(memory->context, sp + 0x14u, 4u, gpr[4]);
    gpr[5] = fpr[14];
    gpr[4] = (memory->read(memory->context, gpr[16] + (106u), 1u) & 0xffu);
    memory->write(memory->context, sp + 0x18u, 4u, gpr[5]);
    int take_branch_35 = gpr[4] != 0u;
    gpr[18] = 0u | 0x3u;
    if (take_branch_35) {
        goto block_42;
    }
    fpr[12] = memory->read(memory->context, sp + 0x14u, 4u);
    gpr[4] = 0x40a00000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    memory->write(memory->context, sp + 0x14u, 4u, fpr[12]);
    block_42: ;
    gpr[19] = 0x089d0000u;
    gpr[21] = 0u | 0x0u;
    gpr[17] = 0u | 0xdu;
    gpr[19] = gpr[19] - 6656u;
    gpr[20] = 0u | 0x0u;
    block_47: ;
    if (++visits_47 > 32u) abort();
    gpr[31] = 0x08933440u;
    gpr[4] = 0u | 0x380u;
    const uint32_t arguments_47[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_47;
    mhx_floating_registers floating_in_47;
    memcpy(floating_in_47.fpr, fpr, sizeof fpr);
    floating_in_47.condition = condition;
    mhx_floating_return floating_out_47;
    environment->call(memory->context, 0x0880abc0u, 0x08933440u, sp, arguments_47, &floating_in_47, &returned_47, &floating_out_47);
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
    gpr[22] = gpr[2] | 0u;
    int take_branch_50 = gpr[22] == 0u;
    if (take_branch_50) {
        goto block_56;
    }
    gpr[31] = 0x08933454u;
    gpr[4] = gpr[22] | 0u;
    const uint32_t arguments_52[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_52;
    mhx_floating_registers floating_in_52;
    memcpy(floating_in_52.fpr, fpr, sizeof fpr);
    floating_in_52.condition = condition;
    mhx_floating_return floating_out_52;
    environment->call(memory->context, 0x0880ad38u, 0x08933454u, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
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
    memory->write(memory->context, gpr[22] + 0xb0u, 4u, gpr[19]);
    gpr[20] = gpr[22] | 0u;
    block_56: ;
    int take_branch_56 = gpr[20] == 0u;
    if (take_branch_56) {
        gpr[21] = gpr[21] + (1u);
        goto block_78;
    }
    memory->write(memory->context, gpr[20] + 0x68u, 1u, gpr[18] & 0xffu);
    memory->write(memory->context, gpr[20] + 0x69u, 1u, gpr[17] & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (106u), 1u) & 0xffu);
    gpr[5] = gpr[21] & 0x1u;
    gpr[4] = gpr[4] + gpr[4];
    gpr[4] = gpr[4] + (2u);
    gpr[4] = gpr[5] + gpr[4];
    memory->write(memory->context, gpr[20] + 0x6au, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[20] + 0x6bu, 1u, gpr[21] & 0xffu);
    fpr[12] = memory->read(memory->context, sp + 0x10u, 4u);
    fpr[13] = memory->read(memory->context, sp + 0x14u, 4u);
    gpr[4] = gpr[20] + (44u);
    gpr[5] = fpr[12];
    fpr[14] = memory->read(memory->context, sp + 0x18u, 4u);
    gpr[6] = fpr[13];
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[5]);
    gpr[5] = fpr[14];
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[6]);
    memory->write(memory->context, gpr[4] + 0x8u, 4u, gpr[5]);
    gpr[21] = gpr[21] + (1u);
    block_78: ;
    gpr[4] = gpr[21] < 0x00000006u;
    int take_branch_79 = gpr[4] != 0u;
    gpr[20] = 0u | 0x0u;
    if (take_branch_79) {
        goto block_47;
    }
    gpr[4] = ((memory->read(memory->context, gpr[16] + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = 0u - 2u;
    gpr[4] = gpr[4] & gpr[5];
    memory->write(memory->context, gpr[16] + 0x324u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x20u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[18] & 0xffu);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088fbbd8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_29 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    gpr[16] = gpr[4] | 0u;
    gpr[17] = gpr[5] & 0xffffu;
    gpr[19] = 0u | 0x0u;
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    gpr[31] = 0x088fbc04u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_9[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_9;
    mhx_floating_registers floating_in_9;
    memcpy(floating_in_9.fpr, fpr, sizeof fpr);
    floating_in_9.condition = condition;
    mhx_floating_return floating_out_9;
    environment->call(memory->context, 0x08805638u, 0x088fbc04u, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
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
    gpr[18] = gpr[2] | 0u;
    int take_branch_12 = gpr[18] == 0u;
    if (take_branch_12) {
        goto block_38;
    }
    gpr[31] = 0x088fbc18u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    mhx_floating_registers floating_in_14;
    memcpy(floating_in_14.fpr, fpr, sizeof fpr);
    floating_in_14.condition = condition;
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x0880cd58u, 0x088fbc18u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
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
    memory->write(memory->context, gpr[18] + 0x359u, 1u, 0u & 0xffu);
    gpr[5] = 0u | 0x0u;
    gpr[4] = gpr[18] | 0u;
    block_29: ;
    if (++visits_29 > 32u) abort();
    memory->write(memory->context, gpr[4] + 0x334u, 4u, 0u);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = gpr[5] < 0x00000008u;
    int take_branch_32 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_32) {
        goto block_29;
    }
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 7720u;
    memory->write(memory->context, gpr[18] + 0xb0u, 4u, gpr[4]);
    gpr[19] = gpr[18] | 0u;
    block_38: ;
    int take_branch_38 = gpr[19] == 0u;
    if (take_branch_38) {
        goto block_85;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    gpr[5] = gpr[16] + (44u);
    gpr[4] = gpr[4] | 0x2u;
    memory->write(memory->context, gpr[19] + 0x6bu, 1u, gpr[4] & 0xffu);
    fpr[12] = memory->read(memory->context, gpr[5] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    gpr[4] = gpr[19] + (44u);
    gpr[6] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[5] + 0x8u, 4u);
    gpr[5] = fpr[13];
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[6]);
    gpr[6] = fpr[14];
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[5]);
    memory->write(memory->context, gpr[4] + 0x8u, 4u, gpr[6]);
    gpr[6] = 0x3fc00000u;
    gpr[5] = gpr[19] + (68u);
    fpr[12] = gpr[6];
    gpr[31] = 0x088fbcc4u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_57[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_57;
    mhx_floating_registers floating_in_57;
    memcpy(floating_in_57.fpr, fpr, sizeof fpr);
    floating_in_57.condition = condition;
    mhx_floating_return floating_out_57;
    environment->call(memory->context, 0x08926514u, 0x088fbcc4u, sp, arguments_57, &floating_in_57, &returned_57, &floating_out_57);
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
    memory->write(memory->context, gpr[19] + 0x7eu, 2u, gpr[17] & 0xffffu);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x98u, 4u);
    memory->write(memory->context, gpr[19] + 0x98u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x9cu, 4u);
    memory->write(memory->context, gpr[19] + 0x9cu, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0xa0u, 4u);
    memory->write(memory->context, gpr[19] + 0xa0u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x98u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[19] + 0x80u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    fpr[14] = memory->read(memory->context, gpr[16] + 0x9cu, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[14]));
    memory->write(memory->context, gpr[19] + 0x84u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x88u, 4u);
    memory->write(memory->context, gpr[19] + 0x88u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x8cu, 4u);
    memory->write(memory->context, gpr[19] + 0x8cu, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x90u, 4u);
    memory->write(memory->context, gpr[19] + 0x90u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x94u, 4u);
    memory->write(memory->context, gpr[19] + 0x70u, 4u, gpr[16]);
    memory->write(memory->context, gpr[19] + 0x94u, 4u, fpr[12]);
    gpr[4] = memory->read(memory->context, gpr[16] + (8u), 4u);
    memory->write(memory->context, gpr[19] + 0x74u, 4u, gpr[4]);
    block_85: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0894b3e4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        [20] = in->base.saved[4],
        [21] = in->base.saved[5],
        [22] = in->base.saved[6],
        [23] = in->base.saved[7],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    uint32_t visits_17 = 0u;
    uint32_t visits_31 = 0u;
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    gpr[18] = 0x089c0000u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0u | 0x0u;
    gpr[18] = gpr[18] - 16160u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    memory->write(memory->context, sp + 40u, 4u, gpr[22]);
    gpr[19] = 0u | 0x0u;
    gpr[17] = gpr[17] + gpr[18];
    gpr[22] = 0u | 0x3u;
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, sp + 32u, 4u, gpr[20]);
    memory->write(memory->context, sp + 36u, 4u, gpr[21]);
    memory->write(memory->context, sp + 44u, 4u, gpr[23]);
    memory->write(memory->context, sp + 48u, 4u, gpr[31]);
    block_17: ;
    if (++visits_17 > 32u) abort();
    gpr[6] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[4] = 0u | 0x1u;
    gpr[31] = 0x0894b438u;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_19[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_19;
    mhx_floating_registers floating_in_19;
    memcpy(floating_in_19.fpr, fpr, sizeof fpr);
    floating_in_19.condition = condition;
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x08952de8u, 0x0894b438u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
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
    gpr[19] = gpr[19] + (1u);
    gpr[4] = gpr[19] < 0x00000004u;
    int take_branch_23 = gpr[4] != 0u;
    gpr[17] = gpr[17] + (12u);
    if (take_branch_23) {
        goto block_17;
    }
    gpr[4] = 0u | 0x0u;
    gpr[21] = 0x089d0000u;
    gpr[17] = 0u | 0x0u;
    gpr[23] = 0u | 0x10u;
    gpr[18] = gpr[4] + gpr[18];
    gpr[21] = gpr[21] - 6528u;
    block_31: ;
    if (++visits_31 > 32u) abort();
    gpr[19] = 0u | 0x0u;
    gpr[31] = 0x0894b46cu;
    gpr[4] = 0u | 0x380u;
    const uint32_t arguments_32[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_32;
    mhx_floating_registers floating_in_32;
    memcpy(floating_in_32.fpr, fpr, sizeof fpr);
    floating_in_32.condition = condition;
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x0880abc0u, 0x0894b46cu, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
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
    gpr[20] = gpr[2] | 0u;
    int take_branch_35 = gpr[20] == 0u;
    if (take_branch_35) {
        goto block_41;
    }
    gpr[31] = 0x0894b480u;
    gpr[4] = gpr[20] | 0u;
    const uint32_t arguments_37[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_37;
    mhx_floating_registers floating_in_37;
    memcpy(floating_in_37.fpr, fpr, sizeof fpr);
    floating_in_37.condition = condition;
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x0880ad38u, 0x0894b480u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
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
    memory->write(memory->context, gpr[20] + 0xb0u, 4u, gpr[21]);
    gpr[19] = gpr[20] | 0u;
    block_41: ;
    int take_branch_41 = gpr[19] == 0u;
    if (take_branch_41) {
        gpr[17] = gpr[17] + (1u);
        goto block_58;
    }
    memory->write(memory->context, gpr[19] + 0x68u, 1u, gpr[22] & 0xffu);
    memory->write(memory->context, gpr[19] + 0x69u, 1u, gpr[23] & 0xffu);
    memory->write(memory->context, gpr[19] + 0x6au, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[19] + 0x6bu, 1u, gpr[17] & 0xffu);
    fpr[12] = memory->read(memory->context, gpr[18] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[18] + 0x4u, 4u);
    gpr[4] = gpr[19] + (44u);
    gpr[5] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[18] + 0x8u, 4u);
    gpr[6] = fpr[13];
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[5]);
    gpr[5] = fpr[14];
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[6]);
    memory->write(memory->context, gpr[4] + 0x8u, 4u, gpr[5]);
    gpr[17] = gpr[17] + (1u);
    block_58: ;
    gpr[4] = gpr[17] < 0x00000004u;
    int take_branch_59 = gpr[4] != 0u;
    gpr[18] = gpr[18] + (12u);
    if (take_branch_59) {
        goto block_31;
    }
    memory->write(memory->context, gpr[16] + 0x20u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[22] & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0886f420(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_33 = 0u;
    gpr[5] = memory->read(memory->context, gpr[4] + (140u), 4u);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    int take_branch_6 = gpr[5] == 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_6) {
        goto block_12;
    }
    gpr[4] = 0x08a20000u;
    gpr[31] = 0x0886f44cu;
    gpr[4] = memory->read(memory->context, gpr[4] + (31232u), 4u);
    const uint32_t arguments_9[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_9;
    mhx_floating_registers floating_in_9;
    memcpy(floating_in_9.fpr, fpr, sizeof fpr);
    floating_in_9.condition = condition;
    mhx_floating_return floating_out_9;
    environment->call(memory->context, 0x08840248u, 0x0886f44cu, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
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
    memory->write(memory->context, gpr[16] + 0x8cu, 4u, 0u);
    block_12: ;
    gpr[18] = 0u | 0x0u;
    gpr[31] = 0x0886f45cu;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_13[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_13;
    mhx_floating_registers floating_in_13;
    memcpy(floating_in_13.fpr, fpr, sizeof fpr);
    floating_in_13.condition = condition;
    mhx_floating_return floating_out_13;
    environment->call(memory->context, 0x08805638u, 0x0886f45cu, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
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
    gpr[17] = gpr[2] | 0u;
    int take_branch_16 = gpr[17] == 0u;
    if (take_branch_16) {
        goto block_42;
    }
    gpr[31] = 0x0886f470u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_18[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_18;
    mhx_floating_registers floating_in_18;
    memcpy(floating_in_18.fpr, fpr, sizeof fpr);
    floating_in_18.condition = condition;
    mhx_floating_return floating_out_18;
    environment->call(memory->context, 0x0880cd58u, 0x0886f470u, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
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
    block_33: ;
    if (++visits_33 > 32u) abort();
    memory->write(memory->context, gpr[4] + 0x334u, 4u, 0u);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = gpr[5] < 0x00000008u;
    int take_branch_36 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_36) {
        goto block_33;
    }
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 14904u;
    memory->write(memory->context, gpr[17] + 0xb0u, 4u, gpr[4]);
    gpr[18] = gpr[17] | 0u;
    block_42: ;
    int take_branch_42 = gpr[18] == 0u;
    gpr[4] = gpr[16] + (44u);
    if (take_branch_42) {
        goto block_56;
    }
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[18] + 0x66u, 2u, gpr[4] & 0xffffu);
    block_56: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (124u), 4u);
    int take_branch_57 = gpr[4] == 0u;
    if (take_branch_57) {
        gpr[4] = 0u | 0x3u;
        goto block_66;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (120u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (8u), 4u);
    int take_branch_61 = gpr[5] != gpr[6];
    gpr[5] = 0u | 0x2u;
    if (take_branch_61) {
        goto block_65;
    }
    memory->write(memory->context, gpr[4] + 0x24u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x7cu, 4u, 0u);
    block_65: ;
    gpr[4] = 0u | 0x3u;
    block_66: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}
