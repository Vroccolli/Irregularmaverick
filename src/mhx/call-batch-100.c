#include "extended_call.h"
#include <stdlib.h>

uint32_t mhx_08807f50(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 256u;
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
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 200u, 4u, gpr[21]);
    gpr[21] = gpr[4] | 0u;
    gpr[4] = 0x00000000u;
    memory->write(memory->context, sp + 184u, 4u, gpr[17]);
    gpr[17] = gpr[7] | 0u;
    gpr[4] = gpr[4] + (224u);
    memory->write(memory->context, sp + 196u, 4u, gpr[20]);
    memory->write(memory->context, sp + 204u, 4u, gpr[22]);
    gpr[20] = gpr[5] | 0u;
    gpr[7] = sp + gpr[4];
    gpr[22] = sp + (52u);
    memory->write(memory->context, sp + 180u, 4u, gpr[16]);
    memory->write(memory->context, sp + 188u, 4u, gpr[18]);
    memory->write(memory->context, sp + 192u, 4u, gpr[19]);
    gpr[19] = gpr[6] | 0u;
    gpr[16] = gpr[9] | 0u;
    gpr[18] = gpr[8] | 0u;
    memory->write(memory->context, sp + 0xfcu, 4u, gpr[11]);
    gpr[7] = gpr[7] + (28u);
    gpr[4] = gpr[22] | 0u;
    gpr[5] = 0u | 0x80u;
    memory->write(memory->context, sp + 208u, 4u, gpr[31]);
    gpr[31] = 0x08807fb4u;
    gpr[6] = gpr[10] | 0u;
    const uint32_t arguments_23[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_23;
    environment->call(memory->context, 0x0898c3dcu, 0x08807fb4u, sp, arguments_23, &returned_23);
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
    gpr[2] = 0u | 0x10u;
    gpr[4] = gpr[21] | 0u;
    gpr[5] = gpr[20] | 0u;
    gpr[6] = gpr[19] | 0u;
    gpr[7] = gpr[17] | 0u;
    gpr[8] = gpr[22] | 0u;
    gpr[9] = gpr[18] | 0u;
    gpr[10] = gpr[16] | 0u;
    gpr[11] = 0u | 0x10u;
    gpr[31] = 0x08807fe0u;
    memory->write(memory->context, sp + 0x0u, 4u, gpr[2]);
    const uint32_t arguments_34[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_34;
    environment->call(memory->context, 0x08808168u, 0x08807fe0u, sp, arguments_34, &returned_34);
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
    (void)memory->read(memory->context, sp + 180u, 4u);
    (void)memory->read(memory->context, sp + 184u, 4u);
    (void)memory->read(memory->context, sp + 188u, 4u);
    (void)memory->read(memory->context, sp + 192u, 4u);
    (void)memory->read(memory->context, sp + 196u, 4u);
    (void)memory->read(memory->context, sp + 200u, 4u);
    (void)memory->read(memory->context, sp + 204u, 4u);
    (void)memory->read(memory->context, sp + 208u, 4u);
    return gpr[2];
}

uint32_t mhx_0880cf24(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 56u, 4u, gpr[22]);
    gpr[22] = gpr[4] | 0u;
    gpr[4] = gpr[6] << 16u;
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    memory->write(memory->context, sp + 40u, 4u, gpr[18]);
    memory->write(memory->context, sp + 44u, 4u, gpr[19]);
    memory->write(memory->context, sp + 48u, 4u, gpr[20]);
    memory->write(memory->context, sp + 52u, 4u, gpr[21]);
    memory->write(memory->context, sp + 60u, 4u, gpr[23]);
    gpr[23] = ((gpr[4] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[16] = gpr[11] | 0u;
    gpr[17] = gpr[10] | 0u;
    gpr[18] = gpr[9] | 0u;
    gpr[19] = gpr[8] | 0u;
    gpr[20] = gpr[5] | 0u;
    gpr[21] = gpr[7] | 0u;
    memory->write(memory->context, sp + 64u, 4u, gpr[31]);
    gpr[31] = 0x0880cf78u;
    gpr[4] = gpr[22] | 0u;
    const uint32_t arguments_19[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x0880da28u, 0x0880cf78u, sp, arguments_19, &returned_19);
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
    gpr[4] = gpr[22] | 0u;
    gpr[5] = gpr[20] | 0u;
    gpr[6] = gpr[23] | 0u;
    gpr[7] = gpr[21] | 0u;
    gpr[8] = gpr[19] | 0u;
    gpr[9] = gpr[18] | 0u;
    gpr[10] = gpr[17] | 0u;
    gpr[31] = 0x0880cf9cu;
    gpr[11] = gpr[16] | 0u;
    const uint32_t arguments_28[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_28;
    environment->call(memory->context, 0x0880f430u, 0x0880cf9cu, sp, arguments_28, &returned_28);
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
    gpr[4] = (memory->read(memory->context, gpr[20] + (2u), 2u) & 0xffffu);
    gpr[5] = ((gpr[4] ^ 0x80000000u) >> 4u) - (0x80000000u >> 4u);
    gpr[5] = gpr[5] & 0xfu;
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[20] + 0x2u, 2u, gpr[4] & 0xffffu);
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

uint32_t mhx_0897d3f8(const mhx_extended_cop1_environment *environment, mhx_extended_cop1_inputs *in)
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
        [8] = in->base.extra[0],
        [9] = in->base.extra[1],
        [10] = in->base.extra[2],
        [11] = in->base.extra[3],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    fpr[12] = memory->read(memory->context, gpr[6] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[6] + 0x4u, 4u);
    fpr[14] = memory->read(memory->context, gpr[6] + 0x8u, 4u);
    fpr[15] = memory->read(memory->context, gpr[7] + 0x0u, 4u);
    fpr[16] = memory->read(memory->context, gpr[7] + 0x4u, 4u);
    fpr[17] = memory->read(memory->context, gpr[7] + 0x8u, 4u);
    gpr[4] = fpr[12];
    fpr[18] = memory->read(memory->context, gpr[8] + 0x0u, 4u);
    memory->write(memory->context, sp + 88u, 4u, gpr[16]);
    gpr[16] = gpr[5] | 0u;
    fpr[12] = memory->read(memory->context, gpr[8] + 0x4u, 4u);
    fpr[19] = memory->read(memory->context, gpr[8] + 0x8u, 4u);
    gpr[5] = gpr[16] + (256u);
    gpr[6] = fpr[13];
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    gpr[9] = fpr[14];
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[6]);
    gpr[7] = fpr[15];
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[9]);
    gpr[6] = gpr[16] + (268u);
    gpr[8] = fpr[16];
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[7]);
    gpr[4] = fpr[17];
    memory->write(memory->context, gpr[6] + 0x4u, 4u, gpr[8]);
    gpr[9] = fpr[18];
    memory->write(memory->context, gpr[6] + 0x8u, 4u, gpr[4]);
    gpr[7] = gpr[16] + (280u);
    gpr[10] = fpr[12];
    memory->write(memory->context, gpr[7] + 0x0u, 4u, gpr[9]);
    gpr[11] = fpr[19];
    memory->write(memory->context, gpr[7] + 0x4u, 4u, gpr[10]);
    memory->write(memory->context, gpr[7] + 0x8u, 4u, gpr[11]);
    memory->write(memory->context, sp + 92u, 4u, gpr[31]);
    gpr[31] = 0x0897d488u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_34[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_34;
    mhx_floating_registers floating_in_34;
    memcpy(floating_in_34.fpr, fpr, sizeof fpr);
    floating_in_34.condition = condition;
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x089295f4u, 0x0897d488u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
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
    gpr[4] = gpr[16] + (64u);
    gpr[31] = 0x0897d494u;
    gpr[5] = gpr[16] | 0u;
    const uint32_t arguments_37[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_37;
    mhx_floating_registers floating_in_37;
    memcpy(floating_in_37.fpr, fpr, sizeof fpr);
    floating_in_37.condition = condition;
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x08926920u, 0x0897d494u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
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
    (void)memory->read(memory->context, sp + 88u, 4u);
    (void)memory->read(memory->context, sp + 92u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088080c0(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 240u;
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
    memory->write(memory->context, sp + 192u, 4u, gpr[19]);
    gpr[19] = gpr[4] | 0u;
    gpr[4] = 0x00000000u;
    memory->write(memory->context, sp + 180u, 4u, gpr[16]);
    gpr[16] = gpr[7] | 0u;
    memory->write(memory->context, sp + 0xe4u, 4u, gpr[9]);
    gpr[4] = gpr[4] + (208u);
    memory->write(memory->context, sp + 188u, 4u, gpr[18]);
    memory->write(memory->context, sp + 196u, 4u, gpr[20]);
    gpr[18] = gpr[5] | 0u;
    memory->write(memory->context, sp + 0xe8u, 4u, gpr[10]);
    gpr[7] = sp + gpr[4];
    gpr[20] = sp + (52u);
    memory->write(memory->context, sp + 184u, 4u, gpr[17]);
    gpr[17] = gpr[6] | 0u;
    memory->write(memory->context, sp + 0xecu, 4u, gpr[11]);
    gpr[7] = gpr[7] + (20u);
    gpr[4] = gpr[20] | 0u;
    gpr[5] = 0u | 0x80u;
    memory->write(memory->context, sp + 200u, 4u, gpr[31]);
    gpr[31] = 0x0880811cu;
    gpr[6] = gpr[8] | 0u;
    const uint32_t arguments_21[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_21;
    environment->call(memory->context, 0x0898c3dcu, 0x0880811cu, sp, arguments_21, &returned_21);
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
    gpr[2] = 0u | 0x10u;
    gpr[10] = 0u | 0xfff7u;
    gpr[4] = gpr[19] | 0u;
    gpr[5] = gpr[18] | 0u;
    gpr[6] = gpr[17] | 0u;
    gpr[7] = gpr[16] | 0u;
    gpr[8] = gpr[20] | 0u;
    gpr[9] = 0u | 0xffu;
    gpr[11] = 0u | 0x10u;
    gpr[31] = 0x08808148u;
    memory->write(memory->context, sp + 0x0u, 4u, gpr[2]);
    const uint32_t arguments_32[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_32;
    environment->call(memory->context, 0x08808168u, 0x08808148u, sp, arguments_32, &returned_32);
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
    (void)memory->read(memory->context, sp + 180u, 4u);
    (void)memory->read(memory->context, sp + 184u, 4u);
    (void)memory->read(memory->context, sp + 188u, 4u);
    (void)memory->read(memory->context, sp + 192u, 4u);
    (void)memory->read(memory->context, sp + 196u, 4u);
    (void)memory->read(memory->context, sp + 200u, 4u);
    return gpr[2];
}

uint32_t mhx_0890b82c(const mhx_extended_cop1_environment *environment, mhx_extended_cop1_inputs *in)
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
    memory->write(memory->context, sp + 0x30u, 4u, fpr[20]);
    memory->write(memory->context, sp + 52u, 4u, gpr[16]);
    memory->write(memory->context, sp + 56u, 4u, gpr[17]);
    memory->write(memory->context, sp + 60u, 4u, gpr[18]);
    memory->write(memory->context, sp + 64u, 4u, gpr[19]);
    memory->write(memory->context, sp + 68u, 4u, gpr[20]);
    memory->write(memory->context, sp + 72u, 4u, gpr[21]);
    memory->write(memory->context, sp + 76u, 4u, gpr[22]);
    fpr[20] = fpr[12];
    gpr[17] = gpr[7] | 0u;
    gpr[22] = sp + (32u);
    gpr[16] = gpr[9] | 0u;
    gpr[18] = gpr[8] | 0u;
    gpr[19] = gpr[6] | 0u;
    gpr[20] = gpr[5] | 0u;
    gpr[21] = gpr[4] | 0u;
    memory->write(memory->context, sp + 80u, 4u, gpr[31]);
    gpr[31] = 0x0890b87cu;
    gpr[7] = gpr[22] | 0u;
    const uint32_t arguments_18[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_18;
    mhx_floating_registers floating_in_18;
    memcpy(floating_in_18.fpr, fpr, sizeof fpr);
    floating_in_18.condition = condition;
    mhx_floating_return floating_out_18;
    environment->call(memory->context, 0x08909140u, 0x0890b87cu, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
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
    gpr[4] = gpr[17] | 0u;
    fpr[12] = fpr[20];
    gpr[5] = gpr[18] | 0u;
    gpr[6] = gpr[21] | 0u;
    gpr[7] = gpr[20] | 0u;
    gpr[8] = gpr[19] | 0u;
    gpr[9] = gpr[22] | 0u;
    gpr[31] = 0x0890b8a0u;
    gpr[10] = gpr[16] | 0u;
    const uint32_t arguments_27[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_27;
    mhx_floating_registers floating_in_27;
    memcpy(floating_in_27.fpr, fpr, sizeof fpr);
    floating_in_27.condition = condition;
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x0890dce4u, 0x0890b8a0u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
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
    fpr[20] = memory->read(memory->context, sp + 0x30u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    (void)memory->read(memory->context, sp + 80u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0890a17c(const mhx_extended_cop1_environment *environment, mhx_extended_cop1_inputs *in)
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
        [8] = in->base.extra[0],
        [9] = in->base.extra[1],
        [10] = in->base.extra[2],
        [11] = in->base.extra[3],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 0x30u, 4u, fpr[20]);
    memory->write(memory->context, sp + 52u, 4u, gpr[16]);
    memory->write(memory->context, sp + 56u, 4u, gpr[17]);
    memory->write(memory->context, sp + 60u, 4u, gpr[18]);
    memory->write(memory->context, sp + 64u, 4u, gpr[19]);
    memory->write(memory->context, sp + 68u, 4u, gpr[20]);
    memory->write(memory->context, sp + 72u, 4u, gpr[21]);
    fpr[20] = fpr[12];
    gpr[16] = gpr[7] | 0u;
    gpr[21] = sp + (32u);
    gpr[17] = gpr[8] | 0u;
    gpr[18] = gpr[6] | 0u;
    gpr[19] = gpr[5] | 0u;
    gpr[20] = gpr[4] | 0u;
    memory->write(memory->context, sp + 76u, 4u, gpr[31]);
    gpr[31] = 0x0890a1c4u;
    gpr[7] = gpr[21] | 0u;
    const uint32_t arguments_16[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_16;
    mhx_floating_registers floating_in_16;
    memcpy(floating_in_16.fpr, fpr, sizeof fpr);
    floating_in_16.condition = condition;
    mhx_floating_return floating_out_16;
    environment->call(memory->context, 0x08909140u, 0x0890a1c4u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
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
    gpr[4] = gpr[16] | 0u;
    fpr[12] = fpr[20];
    gpr[5] = gpr[20] | 0u;
    gpr[6] = gpr[19] | 0u;
    gpr[7] = gpr[18] | 0u;
    gpr[8] = gpr[21] | 0u;
    gpr[31] = 0x0890a1e4u;
    gpr[9] = gpr[17] | 0u;
    const uint32_t arguments_24[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_24;
    mhx_floating_registers floating_in_24;
    memcpy(floating_in_24.fpr, fpr, sizeof fpr);
    floating_in_24.condition = condition;
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x0890a20cu, 0x0890a1e4u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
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
    fpr[20] = memory->read(memory->context, sp + 0x30u, 4u);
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

uint32_t mhx_0891a980(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    gpr[17] = gpr[6] | 0u;
    gpr[19] = gpr[5] | 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    gpr[16] = gpr[8] | 0u;
    gpr[18] = gpr[7] | 0u;
    gpr[5] = gpr[17] | 0u;
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    gpr[31] = 0x0891a9b4u;
    gpr[6] = gpr[16] | 0u;
    const uint32_t arguments_11[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0891a9e4u, 0x0891a9b4u, sp, arguments_11, &returned_11);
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
    gpr[4] = gpr[19] | 0u;
    gpr[5] = gpr[17] | 0u;
    gpr[6] = gpr[18] | 0u;
    gpr[31] = 0x0891a9c8u;
    gpr[7] = gpr[16] | 0u;
    const uint32_t arguments_16[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x0891a8e0u, 0x0891a9c8u, sp, arguments_16, &returned_16);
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
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return gpr[2];
}

uint32_t mhx_0890af44(const mhx_extended_cop1_environment *environment, mhx_extended_cop1_inputs *in)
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
        [8] = in->base.extra[0],
        [9] = in->base.extra[1],
        [10] = in->base.extra[2],
        [11] = in->base.extra[3],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 0x48u, 4u, fpr[24]);
    fpr[24] = 0u;
    gpr[6] = 0x3f800000u;
    memory->write(memory->context, sp + 0x44u, 4u, fpr[22]);
    memory->write(memory->context, sp + 0x10u, 4u, fpr[24]);
    fpr[22] = gpr[6];
    memory->write(memory->context, sp + 0x14u, 4u, fpr[22]);
    memory->write(memory->context, sp + 0x18u, 4u, fpr[24]);
    memory->write(memory->context, sp + 84u, 4u, gpr[18]);
    memory->write(memory->context, sp + 88u, 4u, gpr[19]);
    gpr[18] = gpr[8] | 0u;
    gpr[19] = gpr[4] | 0u;
    memory->write(memory->context, sp + 0x1cu, 4u, fpr[22]);
    gpr[4] = memory->read(memory->context, gpr[18] + (0u), 4u);
    gpr[6] = memory->read(memory->context, gpr[18] + (4u), 4u);
    gpr[7] = memory->read(memory->context, gpr[18] + (8u), 4u);
    memory->write(memory->context, sp + 0x20u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[18] + (12u), 4u);
    memory->write(memory->context, sp + 0x24u, 4u, gpr[6]);
    memory->write(memory->context, sp + 0x28u, 4u, gpr[7]);
    memory->write(memory->context, sp + 0x40u, 4u, fpr[20]);
    memory->write(memory->context, sp + 76u, 4u, gpr[16]);
    memory->write(memory->context, sp + 80u, 4u, gpr[17]);
    fpr[20] = fpr[13];
    memory->write(memory->context, sp + 0x2cu, 4u, gpr[4]);
    gpr[16] = gpr[10] | 0u;
    gpr[17] = gpr[9] | 0u;
    memory->write(memory->context, sp + 92u, 4u, gpr[31]);
    gpr[31] = 0x0890afc0u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_29[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_29;
    mhx_floating_registers floating_in_29;
    memcpy(floating_in_29.fpr, fpr, sizeof fpr);
    floating_in_29.condition = condition;
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x089264a8u, 0x0890afc0u, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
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
    fpr[12] = fpr[0] ^ 0x80000000u;
    gpr[4] = sp + (16u);
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[12]);
    gpr[31] = 0x0890afd4u;
    gpr[5] = gpr[18] | 0u;
    const uint32_t arguments_34[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_34;
    mhx_floating_registers floating_in_34;
    memcpy(floating_in_34.fpr, fpr, sizeof fpr);
    floating_in_34.condition = condition;
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x089264a8u, 0x0890afd4u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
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
    fpr[14] = memory->read(memory->context, gpr[19] + 0x0u, 4u);
    condition = mhx_float32(fpr[0]) < mhx_float32(fpr[24]);
    fpr[13] = memory->read(memory->context, gpr[19] + 0x4u, 4u);
    int take_branch_39 = condition != 0u;
    fpr[12] = memory->read(memory->context, gpr[19] + 0x8u, 4u);
    if (take_branch_39) {
        goto block_46;
    }
    memory->write(memory->context, sp + 0x30u, 4u, fpr[14]);
    memory->write(memory->context, sp + 0x34u, 4u, fpr[13]);
    memory->write(memory->context, sp + 0x38u, 4u, fpr[12]);
    memory->write(memory->context, sp + 0x3cu, 4u, fpr[22]);
    goto block_51;
    block_46: ;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[20]));
    memory->write(memory->context, sp + 0x30u, 4u, fpr[14]);
    memory->write(memory->context, sp + 0x38u, 4u, fpr[12]);
    memory->write(memory->context, sp + 0x3cu, 4u, fpr[22]);
    memory->write(memory->context, sp + 0x34u, 4u, fpr[13]);
    block_51: ;
    gpr[4] = sp + (32u);
    gpr[31] = 0x0890b01cu;
    gpr[5] = sp + (48u);
    const uint32_t arguments_52[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_52;
    mhx_floating_registers floating_in_52;
    memcpy(floating_in_52.fpr, fpr, sizeof fpr);
    floating_in_52.condition = condition;
    mhx_floating_return floating_out_52;
    environment->call(memory->context, 0x089264a8u, 0x0890b01cu, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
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
    fpr[12] = memory->read(memory->context, sp + 0x2cu, 4u);
    fpr[13] = memory->read(memory->context, gpr[18] + 0x0u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[0]) + mhx_float32(fpr[12]));
    fpr[14] = memory->read(memory->context, sp + 0x30u, 4u);
    fpr[15] = memory->read(memory->context, sp + 0x34u, 4u);
    fpr[16] = memory->read(memory->context, sp + 0x38u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[12]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[17] + 0x0u, 4u, fpr[13]);
    fpr[17] = memory->read(memory->context, gpr[18] + 0x4u, 4u);
    fpr[17] = mhx_bits32(mhx_float32(fpr[17]) * mhx_float32(fpr[12]));
    gpr[2] = 0u | 0x1u;
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) - mhx_float32(fpr[17]));
    memory->write(memory->context, gpr[17] + 0x4u, 4u, fpr[15]);
    fpr[15] = memory->read(memory->context, gpr[18] + 0x8u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[15]) * mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[17] + 0xcu, 4u, fpr[22]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[16]) - mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[17] + 0x8u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x0u, 4u, fpr[13]);
    fpr[12] = memory->read(memory->context, gpr[17] + 0x4u, 4u);
    memory->write(memory->context, gpr[16] + 0x4u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[17] + 0x8u, 4u);
    memory->write(memory->context, gpr[16] + 0xcu, 4u, fpr[22]);
    memory->write(memory->context, gpr[16] + 0x8u, 4u, fpr[12]);
    fpr[20] = memory->read(memory->context, sp + 0x40u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x44u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0x48u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
    (void)memory->read(memory->context, sp + 92u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_089096f0(const mhx_extended_cop1_environment *environment, mhx_extended_cop1_inputs *in)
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
        [8] = in->base.extra[0],
        [9] = in->base.extra[1],
        [10] = in->base.extra[2],
        [11] = in->base.extra[3],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 92u, 4u, gpr[22]);
    gpr[22] = gpr[5] | 0u;
    memory->write(memory->context, sp + 96u, 4u, gpr[23]);
    gpr[5] = memory->read(memory->context, gpr[9] + (0u), 4u);
    gpr[23] = gpr[4] | 0u;
    memory->write(memory->context, sp + 84u, 4u, gpr[20]);
    gpr[20] = gpr[6] | 0u;
    gpr[4] = memory->read(memory->context, gpr[9] + (4u), 4u);
    gpr[6] = memory->read(memory->context, gpr[9] + (8u), 4u);
    memory->write(memory->context, sp + 0x20u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[9] + (12u), 4u);
    memory->write(memory->context, sp + 0x24u, 4u, gpr[4]);
    memory->write(memory->context, sp + 0x28u, 4u, gpr[6]);
    memory->write(memory->context, sp + 68u, 4u, gpr[16]);
    memory->write(memory->context, sp + 72u, 4u, gpr[17]);
    memory->write(memory->context, sp + 76u, 4u, gpr[18]);
    memory->write(memory->context, sp + 80u, 4u, gpr[19]);
    memory->write(memory->context, sp + 0x2cu, 4u, gpr[5]);
    gpr[16] = gpr[11] | 0u;
    gpr[17] = gpr[10] | 0u;
    gpr[18] = gpr[8] | 0u;
    gpr[19] = gpr[7] | 0u;
    gpr[4] = gpr[9] | 0u;
    memory->write(memory->context, sp + 88u, 4u, gpr[21]);
    memory->write(memory->context, sp + 100u, 4u, gpr[31]);
    gpr[31] = 0x08909760u;
    gpr[5] = gpr[20] | 0u;
    const uint32_t arguments_26[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_26;
    mhx_floating_registers floating_in_26;
    memcpy(floating_in_26.fpr, fpr, sizeof fpr);
    floating_in_26.condition = condition;
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x089264a8u, 0x08909760u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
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
    fpr[12] = fpr[0] ^ 0x80000000u;
    gpr[21] = sp + (48u);
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[12]);
    gpr[4] = sp + (32u);
    gpr[8] = sp + (64u);
    gpr[5] = gpr[23] | 0u;
    gpr[6] = gpr[22] | 0u;
    gpr[31] = 0x08909784u;
    gpr[7] = gpr[21] | 0u;
    const uint32_t arguments_35[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_35;
    mhx_floating_registers floating_in_35;
    memcpy(floating_in_35.fpr, fpr, sizeof fpr);
    floating_in_35.condition = condition;
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x0890c8b0u, 0x08909784u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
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
    gpr[4] = gpr[20] | 0u;
    if (take_branch_37) {
        goto block_57;
    }
    gpr[5] = gpr[19] | 0u;
    gpr[6] = gpr[18] | 0u;
    gpr[31] = 0x0890979cu;
    gpr[7] = gpr[21] | 0u;
    const uint32_t arguments_41[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_41;
    mhx_floating_registers floating_in_41;
    memcpy(floating_in_41.fpr, fpr, sizeof fpr);
    floating_in_41.condition = condition;
    mhx_floating_return floating_out_41;
    environment->call(memory->context, 0x089091ecu, 0x0890979cu, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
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
    int take_branch_43 = gpr[2] == 0u;
    if (take_branch_43) {
        goto block_57;
    }
    fpr[12] = memory->read(memory->context, sp + 0x30u, 4u);
    fpr[13] = memory->read(memory->context, sp + 0x34u, 4u);
    memory->write(memory->context, gpr[17] + 0x0u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, sp + 0x38u, 4u);
    memory->write(memory->context, gpr[17] + 0x4u, 4u, fpr[13]);
    memory->write(memory->context, gpr[17] + 0x8u, 4u, fpr[12]);
    gpr[4] = 0x3f800000u;
    fpr[12] = gpr[4];
    int take_branch_53 = gpr[16] != 0u;
    memory->write(memory->context, gpr[17] + 0xcu, 4u, fpr[12]);
    if (take_branch_53) {
        goto block_69;
    }
    goto block_71;
    block_57: ;
    gpr[2] = 0u | 0u;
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
    block_69: ;
    fpr[12] = memory->read(memory->context, sp + 0x40u, 4u);
    memory->write(memory->context, gpr[16] + 0x0u, 4u, fpr[12]);
    block_71: ;
    gpr[2] = 0u | 0x1u;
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

uint32_t mhx_08909d44(const mhx_extended_cop1_environment *environment, mhx_extended_cop1_inputs *in)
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
        [8] = in->base.extra[0],
        [9] = in->base.extra[1],
        [10] = in->base.extra[2],
        [11] = in->base.extra[3],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 40u, 4u, gpr[17]);
    memory->write(memory->context, sp + 44u, 4u, gpr[18]);
    gpr[17] = gpr[7] | 0u;
    gpr[18] = gpr[6] | 0u;
    memory->write(memory->context, sp + 0x20u, 4u, fpr[20]);
    memory->write(memory->context, sp + 36u, 4u, gpr[16]);
    memory->write(memory->context, sp + 48u, 4u, gpr[19]);
    memory->write(memory->context, sp + 52u, 4u, gpr[20]);
    fpr[20] = fpr[12];
    gpr[16] = gpr[8] | 0u;
    gpr[19] = gpr[5] | 0u;
    gpr[20] = gpr[4] | 0u;
    gpr[6] = gpr[17] | 0u;
    memory->write(memory->context, sp + 56u, 4u, gpr[31]);
    gpr[31] = 0x08909d88u;
    gpr[7] = gpr[16] | 0u;
    const uint32_t arguments_15[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_15;
    mhx_floating_registers floating_in_15;
    memcpy(floating_in_15.fpr, fpr, sizeof fpr);
    floating_in_15.condition = condition;
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x08909a48u, 0x08909d88u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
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
    int take_branch_17 = gpr[2] != 0u;
    gpr[4] = gpr[19] | 0u;
    if (take_branch_17) {
        goto block_53;
    }
    fpr[12] = fpr[20];
    gpr[5] = gpr[18] | 0u;
    gpr[6] = gpr[17] | 0u;
    gpr[31] = 0x08909da4u;
    gpr[7] = gpr[16] | 0u;
    const uint32_t arguments_22[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_22;
    mhx_floating_registers floating_in_22;
    memcpy(floating_in_22.fpr, fpr, sizeof fpr);
    floating_in_22.condition = condition;
    mhx_floating_return floating_out_22;
    environment->call(memory->context, 0x08909a48u, 0x08909da4u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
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
    int take_branch_24 = gpr[2] != 0u;
    gpr[4] = gpr[18] | 0u;
    if (take_branch_24) {
        goto block_43;
    }
    fpr[12] = fpr[20];
    gpr[5] = gpr[20] | 0u;
    gpr[6] = gpr[17] | 0u;
    gpr[31] = 0x08909dc0u;
    gpr[7] = gpr[16] | 0u;
    const uint32_t arguments_29[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_29;
    mhx_floating_registers floating_in_29;
    memcpy(floating_in_29.fpr, fpr, sizeof fpr);
    floating_in_29.condition = condition;
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x08909a48u, 0x08909dc0u, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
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
        goto block_63;
    }
    gpr[2] = 0u | 0x1u;
    fpr[20] = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_43: ;
    gpr[2] = 0u | 0x1u;
    fpr[20] = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_53: ;
    gpr[2] = 0u | 0x1u;
    fpr[20] = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_63: ;
    gpr[2] = 0u | 0u;
    fpr[20] = memory->read(memory->context, sp + 0x20u, 4u);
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

uint32_t mhx_0890b414(const mhx_extended_cop1_environment *environment, mhx_extended_cop1_inputs *in)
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
        [8] = in->base.extra[0],
        [9] = in->base.extra[1],
        [10] = in->base.extra[2],
        [11] = in->base.extra[3],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    fpr[13] = memory->read(memory->context, gpr[7] + 0x0u, 4u);
    fpr[14] = memory->read(memory->context, gpr[7] + 0x4u, 4u);
    memory->write(memory->context, sp + 0x30u, 4u, fpr[20]);
    fpr[20] = fpr[12];
    memory->write(memory->context, sp + 0x10u, 4u, fpr[13]);
    fpr[12] = memory->read(memory->context, gpr[7] + 0x8u, 4u);
    memory->write(memory->context, sp + 68u, 4u, gpr[20]);
    gpr[20] = gpr[4] | 0u;
    memory->write(memory->context, sp + 0x14u, 4u, fpr[14]);
    memory->write(memory->context, sp + 52u, 4u, gpr[16]);
    memory->write(memory->context, sp + 56u, 4u, gpr[17]);
    memory->write(memory->context, sp + 64u, 4u, gpr[19]);
    gpr[17] = gpr[6] | 0u;
    gpr[19] = gpr[5] | 0u;
    gpr[16] = gpr[8] | 0u;
    memory->write(memory->context, sp + 0x18u, 4u, fpr[12]);
    gpr[4] = gpr[7] | 0u;
    memory->write(memory->context, sp + 60u, 4u, gpr[18]);
    memory->write(memory->context, sp + 72u, 4u, gpr[31]);
    gpr[31] = 0x0890b46cu;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_20[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_20;
    mhx_floating_registers floating_in_20;
    memcpy(floating_in_20.fpr, fpr, sizeof fpr);
    floating_in_20.condition = condition;
    mhx_floating_return floating_out_20;
    environment->call(memory->context, 0x089264a8u, 0x0890b46cu, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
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
    gpr[18] = sp + (32u);
    memory->write(memory->context, sp + 0x1cu, 4u, fpr[12]);
    gpr[4] = sp + (16u);
    gpr[5] = gpr[20] | 0u;
    gpr[6] = gpr[19] | 0u;
    gpr[31] = 0x0890b48cu;
    gpr[7] = gpr[18] | 0u;
    const uint32_t arguments_28[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_28;
    mhx_floating_registers floating_in_28;
    memcpy(floating_in_28.fpr, fpr, sizeof fpr);
    floating_in_28.condition = condition;
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x089095bcu, 0x0890b48cu, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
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
    gpr[4] = gpr[17] | 0u;
    if (take_branch_30) {
        goto block_60;
    }
    gpr[31] = 0x0890b49cu;
    gpr[5] = gpr[18] | 0u;
    const uint32_t arguments_32[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_32;
    mhx_floating_registers floating_in_32;
    memcpy(floating_in_32.fpr, fpr, sizeof fpr);
    floating_in_32.condition = condition;
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x0892630cu, 0x0890b49cu, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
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
    fpr[12] = mhx_bits32(mhx_float32(fpr[20]) * mhx_float32(fpr[20]));
    fpr[13] = 0u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[0]) - mhx_float32(fpr[12]));
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[13]);
    int take_branch_39 = condition == 0u;
    if (take_branch_39) {
        goto block_60;
    }
    fpr[12] = memory->read(memory->context, sp + 0x20u, 4u);
    fpr[13] = memory->read(memory->context, sp + 0x24u, 4u);
    memory->write(memory->context, gpr[16] + 0x0u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, sp + 0x28u, 4u);
    memory->write(memory->context, gpr[16] + 0x4u, 4u, fpr[13]);
    memory->write(memory->context, gpr[16] + 0x8u, 4u, fpr[12]);
    gpr[4] = 0x3f800000u;
    fpr[12] = gpr[4];
    gpr[2] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0xcu, 4u, fpr[12]);
    fpr[20] = memory->read(memory->context, sp + 0x30u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_60: ;
    gpr[2] = 0u | 0u;
    fpr[20] = memory->read(memory->context, sp + 0x30u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08918198(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[5] | 0u;
    gpr[5] = gpr[6] | 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_6 = gpr[8] == 0u;
    gpr[4] = gpr[7] | 0u;
    if (take_branch_6) {
        goto block_13;
    }
    gpr[6] = gpr[4] | 0u;
    gpr[31] = 0x089181c4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_9[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x089a5310u, 0x089181c4u, sp, arguments_9, &returned_9);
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
    goto block_26;
    block_13: ;
    gpr[6] = gpr[4] | 0u;
    gpr[17] = 0u - 1u;
    gpr[31] = 0x089181dcu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_15[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_15;
    environment->call(memory->context, 0x089a5318u, 0x089181dcu, sp, arguments_15, &returned_15);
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
    int take_branch_17 = (gpr[2] ^ 0x80000000u) < 0x80000000u;
    gpr[2] = gpr[17] | 0u;
    if (take_branch_17) {
        goto block_26;
    }
    gpr[17] = 0u - 1u;
    gpr[31] = 0x089181f0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_20[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_20;
    environment->call(memory->context, 0x08917754u, 0x089181f0u, sp, arguments_20, &returned_20);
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
    gpr[4] = gpr[2] | 0x0u;
    int take_branch_23 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    if (take_branch_23) {
        gpr[17] = gpr[4] | 0u;
        goto block_25;
    }
    block_25: ;
    gpr[2] = gpr[17] | 0u;
    block_26: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
}

uint32_t mhx_0890dad0(const mhx_extended_cop1_environment *environment, mhx_extended_cop1_inputs *in)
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
        [8] = in->base.extra[0],
        [9] = in->base.extra[1],
        [10] = in->base.extra[2],
        [11] = in->base.extra[3],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 72u, 4u, gpr[17]);
    gpr[17] = gpr[8] | 0u;
    memory->write(memory->context, sp + 68u, 4u, gpr[16]);
    gpr[6] = memory->read(memory->context, gpr[17] + (0u), 4u);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = memory->read(memory->context, gpr[17] + (4u), 4u);
    gpr[7] = memory->read(memory->context, gpr[17] + (8u), 4u);
    memory->write(memory->context, sp + 0x10u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, gpr[17] + (12u), 4u);
    memory->write(memory->context, sp + 0x14u, 4u, gpr[4]);
    memory->write(memory->context, sp + 0x18u, 4u, gpr[7]);
    memory->write(memory->context, sp + 0x38u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x3cu, 4u, fpr[22]);
    memory->write(memory->context, sp + 76u, 4u, gpr[18]);
    memory->write(memory->context, sp + 80u, 4u, gpr[19]);
    fpr[22] = fpr[13];
    fpr[20] = fpr[12];
    gpr[19] = gpr[10] | 0u;
    gpr[18] = gpr[9] | 0u;
    memory->write(memory->context, sp + 0x1cu, 4u, gpr[6]);
    memory->write(memory->context, sp + 0x40u, 4u, fpr[24]);
    memory->write(memory->context, sp + 84u, 4u, gpr[20]);
    memory->write(memory->context, sp + 88u, 4u, gpr[31]);
    gpr[31] = 0x0890db38u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_24[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_24;
    mhx_floating_registers floating_in_24;
    memcpy(floating_in_24.fpr, fpr, sizeof fpr);
    floating_in_24.condition = condition;
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x089264a8u, 0x0890db38u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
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
    fpr[12] = fpr[0] ^ 0x80000000u;
    gpr[20] = sp + (16u);
    memory->write(memory->context, sp + 0x1cu, 4u, fpr[12]);
    gpr[4] = gpr[20] | 0u;
    gpr[31] = 0x0890db50u;
    gpr[5] = gpr[16] | 0u;
    const uint32_t arguments_30[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_30;
    mhx_floating_registers floating_in_30;
    memcpy(floating_in_30.fpr, fpr, sizeof fpr);
    floating_in_30.condition = condition;
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x089264a8u, 0x0890db50u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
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
    fpr[12] = memory->read(memory->context, sp + 0x1cu, 4u);
    fpr[14] = memory->read(memory->context, gpr[16] + 0x4u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[0]) + mhx_float32(fpr[12]));
    memory->write(memory->context, sp + 0x30u, 4u, fpr[0]);
    fpr[15] = memory->read(memory->context, gpr[16] + 0x0u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[22]));
    fpr[16] = memory->read(memory->context, gpr[16] + 0x8u, 4u);
    memory->write(memory->context, sp + 0x20u, 4u, fpr[15]);
    memory->write(memory->context, sp + 0x30u, 4u, fpr[12]);
    memory->write(memory->context, sp + 0x24u, 4u, fpr[14]);
    fpr[24] = 0u;
    memory->write(memory->context, sp + 0x28u, 4u, fpr[16]);
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[24]);
    gpr[5] = sp + (32u);
    gpr[31] = 0x0890db90u;
    gpr[4] = gpr[20] | 0u;
    const uint32_t arguments_46[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_46;
    mhx_floating_registers floating_in_46;
    memcpy(floating_in_46.fpr, fpr, sizeof fpr);
    floating_in_46.condition = condition;
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x089264a8u, 0x0890db90u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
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
    fpr[13] = memory->read(memory->context, sp + 0x1cu, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[0]) + mhx_float32(fpr[13]));
    memory->write(memory->context, sp + 0x34u, 4u, fpr[0]);
    fpr[12] = memory->read(memory->context, sp + 0x30u, 4u);
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[13]);
    int take_branch_54 = condition == 0u;
    memory->write(memory->context, sp + 0x34u, 4u, fpr[13]);
    if (take_branch_54) {
        goto block_72;
    }
    fpr[13] = memory->read(memory->context, gpr[16] + 0x0u, 4u);
    fpr[14] = fpr[12];
    fpr[15] = memory->read(memory->context, gpr[16] + 0x4u, 4u);
    fpr[16] = memory->read(memory->context, gpr[16] + 0x8u, 4u);
    memory->write(memory->context, sp + 0x20u, 4u, fpr[13]);
    memory->write(memory->context, gpr[19] + 0x4u, 4u, fpr[24]);
    memory->write(memory->context, sp + 0x24u, 4u, fpr[15]);
    fpr[13] = memory->read(memory->context, gpr[17] + 0x0u, 4u);
    memory->write(memory->context, sp + 0x28u, 4u, fpr[16]);
    fpr[16] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[14]));
    fpr[15] = memory->read(memory->context, sp + 0x20u, 4u);
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[24]);
    fpr[12] = memory->read(memory->context, sp + 0x24u, 4u);
    fpr[13] = memory->read(memory->context, sp + 0x28u, 4u);
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) - mhx_float32(fpr[16]));
    goto block_81;
    block_72: ;
    fpr[12] = fpr[22] ^ 0x80000000u;
    fpr[15] = memory->read(memory->context, sp + 0x20u, 4u);
    memory->write(memory->context, gpr[19] + 0x4u, 4u, fpr[12]);
    fpr[14] = fpr[13];
    fpr[16] = memory->read(memory->context, gpr[17] + 0x0u, 4u);
    fpr[12] = memory->read(memory->context, sp + 0x24u, 4u);
    fpr[16] = mhx_bits32(mhx_float32(fpr[16]) * mhx_float32(fpr[14]));
    fpr[13] = memory->read(memory->context, sp + 0x28u, 4u);
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) - mhx_float32(fpr[16]));
    block_81: ;
    memory->write(memory->context, gpr[18] + 0x0u, 4u, fpr[15]);
    fpr[15] = memory->read(memory->context, gpr[17] + 0x4u, 4u);
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) * mhx_float32(fpr[14]));
    gpr[4] = 0x3f800000u;
    fpr[22] = gpr[4];
    gpr[5] = gpr[17] | 0u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[15]));
    gpr[4] = gpr[17] | 0u;
    memory->write(memory->context, gpr[18] + 0x4u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[17] + 0x8u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[14]));
    memory->write(memory->context, gpr[18] + 0xcu, 4u, fpr[22]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[31] = 0x0890dc50u;
    memory->write(memory->context, gpr[18] + 0x8u, 4u, fpr[12]);
    const uint32_t arguments_94[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_94;
    mhx_floating_registers floating_in_94;
    memcpy(floating_in_94.fpr, fpr, sizeof fpr);
    floating_in_94.condition = condition;
    mhx_floating_return floating_out_94;
    environment->call(memory->context, 0x089264a8u, 0x0890dc50u, sp, arguments_94, &floating_in_94, &returned_94, &floating_out_94);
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
    fpr[12] = memory->read(memory->context, gpr[17] + 0x0u, 4u);
    fpr[15] = memory->read(memory->context, gpr[17] + 0x8u, 4u);
    fpr[16] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[12]));
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) * mhx_float32(fpr[15]));
    fpr[15] = mhx_bits32(mhx_float32(fpr[16]) + mhx_float32(fpr[15]));
    fpr[14] = mhx_bits32(mhx_float32(fpr[15]) / mhx_float32(fpr[0]));
    fpr[13] = memory->read(memory->context, gpr[18] + 0x0u, 4u);
    fpr[17] = memory->read(memory->context, gpr[19] + 0x4u, 4u);
    gpr[2] = 0u | 0x1u;
    fpr[14] = mhx_bits32(sqrtf(mhx_float32(fpr[14])));
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) * mhx_float32(fpr[20]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[14]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[19] + 0x0u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[17] + 0x4u, 4u);
    fpr[15] = memory->read(memory->context, gpr[18] + 0x4u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[14]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[12]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[17]));
    memory->write(memory->context, gpr[19] + 0x4u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[17] + 0x8u, 4u);
    fpr[13] = memory->read(memory->context, gpr[18] + 0x8u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[14]));
    memory->write(memory->context, gpr[19] + 0xcu, 4u, fpr[22]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[19] + 0x8u, 4u, fpr[12]);
    fpr[20] = memory->read(memory->context, sp + 0x38u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x3cu, 4u);
    fpr[24] = memory->read(memory->context, sp + 0x40u, 4u);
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

uint32_t mhx_089098fc(const mhx_extended_cop1_environment *environment, mhx_extended_cop1_inputs *in)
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
        [8] = in->base.extra[0],
        [9] = in->base.extra[1],
        [10] = in->base.extra[2],
        [11] = in->base.extra[3],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 64u, 4u, gpr[18]);
    gpr[18] = gpr[5] | 0u;
    memory->write(memory->context, sp + 60u, 4u, gpr[17]);
    memory->write(memory->context, sp + 68u, 4u, gpr[19]);
    gpr[17] = gpr[6] | 0u;
    gpr[19] = gpr[4] | 0u;
    gpr[5] = gpr[7] | 0u;
    memory->write(memory->context, sp + 56u, 4u, gpr[16]);
    gpr[6] = gpr[8] | 0u;
    gpr[16] = gpr[9] | 0u;
    gpr[4] = gpr[17] | 0u;
    gpr[7] = gpr[19] | 0u;
    memory->write(memory->context, sp + 0x30u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x34u, 4u, fpr[22]);
    memory->write(memory->context, sp + 72u, 4u, gpr[31]);
    gpr[31] = 0x08909944u;
    gpr[8] = gpr[18] | 0u;
    const uint32_t arguments_16[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_16;
    mhx_floating_registers floating_in_16;
    memcpy(floating_in_16.fpr, fpr, sizeof fpr);
    floating_in_16.condition = condition;
    mhx_floating_return floating_out_16;
    environment->call(memory->context, 0x089093ccu, 0x08909944u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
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
    int take_branch_18 = gpr[2] == 0u;
    if (take_branch_18) {
        goto block_73;
    }
    fpr[12] = memory->read(memory->context, gpr[18] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[19] + 0x0u, 4u);
    fpr[14] = memory->read(memory->context, gpr[18] + 0x4u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    fpr[15] = memory->read(memory->context, gpr[19] + 0x4u, 4u);
    fpr[16] = memory->read(memory->context, gpr[18] + 0x8u, 4u);
    fpr[17] = memory->read(memory->context, gpr[19] + 0x8u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[15]));
    fpr[18] = memory->read(memory->context, gpr[18] + 0xcu, 4u);
    memory->write(memory->context, sp + 0x20u, 4u, fpr[12]);
    fpr[13] = memory->read(memory->context, gpr[19] + 0xcu, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[16]) + mhx_float32(fpr[17]));
    memory->write(memory->context, sp + 0x24u, 4u, fpr[14]);
    fpr[13] = mhx_bits32(mhx_float32(fpr[18]) + mhx_float32(fpr[13]));
    gpr[4] = gpr[16] | 0u;
    gpr[5] = gpr[17] | 0u;
    memory->write(memory->context, sp + 0x28u, 4u, fpr[12]);
    gpr[31] = 0x08909998u;
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[13]);
    const uint32_t arguments_37[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_37;
    mhx_floating_registers floating_in_37;
    memcpy(floating_in_37.fpr, fpr, sizeof fpr);
    floating_in_37.condition = condition;
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x089264a8u, 0x08909998u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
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
    fpr[22] = fpr[0];
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x089099a8u;
    gpr[5] = gpr[19] | 0u;
    const uint32_t arguments_41[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_41;
    mhx_floating_registers floating_in_41;
    memcpy(floating_in_41.fpr, fpr, sizeof fpr);
    floating_in_41.condition = condition;
    mhx_floating_return floating_out_41;
    environment->call(memory->context, 0x089264a8u, 0x089099a8u, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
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
    fpr[20] = fpr[0];
    gpr[5] = sp + (32u);
    gpr[31] = 0x089099b8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_45[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_45;
    mhx_floating_registers floating_in_45;
    memcpy(floating_in_45.fpr, fpr, sizeof fpr);
    floating_in_45.condition = condition;
    mhx_floating_return floating_out_45;
    environment->call(memory->context, 0x089264a8u, 0x089099b8u, sp, arguments_45, &floating_in_45, &returned_45, &floating_out_45);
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
    condition = mhx_float32(fpr[22]) <= mhx_float32(fpr[20]);
    int take_branch_49 = condition != 0u;
    fpr[12] = fpr[0];
    if (take_branch_49) {
        goto block_55;
    }
    condition = mhx_float32(fpr[22]) <= mhx_float32(fpr[12]);
    int take_branch_53 = condition == 0u;
    if (take_branch_53) {
        goto block_73;
    }
    block_55: ;
    condition = mhx_float32(fpr[22]) < mhx_float32(fpr[20]);
    int take_branch_57 = condition == 0u;
    if (take_branch_57) {
        goto block_63;
    }
    condition = mhx_float32(fpr[22]) < mhx_float32(fpr[12]);
    int take_branch_61 = condition != 0u;
    if (take_branch_61) {
        goto block_73;
    }
    block_63: ;
    gpr[2] = 0u | 0x1u;
    fpr[20] = memory->read(memory->context, sp + 0x30u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x34u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_73: ;
    gpr[2] = 0u | 0u;
    fpr[20] = memory->read(memory->context, sp + 0x30u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x34u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0880cdf8(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    memory->write(memory->context, sp + 40u, 4u, gpr[18]);
    memory->write(memory->context, sp + 44u, 4u, gpr[19]);
    memory->write(memory->context, sp + 48u, 4u, gpr[20]);
    memory->write(memory->context, sp + 52u, 4u, gpr[21]);
    gpr[20] = gpr[5] | 0u;
    gpr[19] = gpr[16] + (332u);
    gpr[17] = gpr[8] | 0u;
    gpr[18] = gpr[7] | 0u;
    gpr[21] = gpr[6] | 0u;
    memory->write(memory->context, sp + 56u, 4u, gpr[31]);
    gpr[31] = 0x0880ce38u;
    gpr[5] = gpr[19] | 0u;
    const uint32_t arguments_14[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x0880da28u, 0x0880ce38u, sp, arguments_14, &returned_14);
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
    gpr[4] = gpr[16] | 0u;
    gpr[5] = gpr[20] | 0u;
    gpr[6] = gpr[21] | 0u;
    gpr[7] = gpr[18] | 0u;
    gpr[31] = 0x0880ce50u;
    gpr[8] = gpr[17] | 0u;
    const uint32_t arguments_20[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_20;
    environment->call(memory->context, 0x0880ef5cu, 0x0880ce50u, sp, arguments_20, &returned_20);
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
    gpr[4] = (memory->read(memory->context, gpr[19] + (2u), 2u) & 0xffffu);
    gpr[6] = ((gpr[4] ^ 0x80000000u) >> 4u) - (0x80000000u >> 4u);
    gpr[6] = gpr[6] & 0xfu;
    gpr[5] = ((memory->read(memory->context, gpr[19] + (4u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] | gpr[6];
    gpr[20] = 0u - 4u;
    memory->write(memory->context, gpr[19] + 0x2u, 2u, gpr[4] & 0xffffu);
    gpr[4] = gpr[5] & gpr[20];
    memory->write(memory->context, gpr[19] + 0x4u, 2u, gpr[4] & 0xffffu);
    gpr[18] = gpr[16] + (44u);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = gpr[19] | 0u;
    gpr[31] = 0x0880ce88u;
    gpr[6] = gpr[18] | 0u;
    const uint32_t arguments_34[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_34;
    environment->call(memory->context, 0x0880e2ccu, 0x0880ce88u, sp, arguments_34, &returned_34);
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
    gpr[5] = gpr[2] | 0u;
    gpr[4] = ((memory->read(memory->context, gpr[19] + (4u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    int take_branch_38 = gpr[5] == 0u;
    gpr[17] = 0u - 5u;
    if (take_branch_38) {
        goto block_48;
    }
    gpr[6] = ((memory->read(memory->context, gpr[19] + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & gpr[20];
    gpr[6] = gpr[6] | 0x2u;
    gpr[5] = gpr[5] & 0x3u;
    memory->write(memory->context, gpr[19] + 0x2u, 2u, gpr[6] & 0xffffu);
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[19] + 0x4u, 2u, gpr[4] & 0xffffu);
    gpr[4] = ((memory->read(memory->context, gpr[19] + (4u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    block_48: ;
    gpr[4] = gpr[4] & gpr[17];
    memory->write(memory->context, gpr[19] + 0x4u, 2u, gpr[4] & 0xffffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = gpr[19] | 0u;
    gpr[31] = 0x0880ced0u;
    gpr[6] = gpr[18] | 0u;
    const uint32_t arguments_52[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_52;
    environment->call(memory->context, 0x0880e468u, 0x0880ced0u, sp, arguments_52, &returned_52);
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
    gpr[16] = gpr[2] | 0u;
    int take_branch_55 = gpr[16] == 0u;
    if (take_branch_55) {
        goto block_66;
    }
    gpr[4] = (memory->read(memory->context, gpr[19] + (178u), 2u) & 0xffffu);
    gpr[5] = ((memory->read(memory->context, gpr[19] + (4u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] | 0x10u;
    gpr[6] = gpr[16] & 0x1u;
    memory->write(memory->context, gpr[19] + 0xb2u, 2u, gpr[4] & 0xffffu);
    gpr[5] = gpr[5] & gpr[17];
    gpr[4] = gpr[6] << 2u;
    gpr[4] = gpr[5] | gpr[4];
    memory->write(memory->context, gpr[19] + 0x4u, 2u, gpr[4] & 0xffffu);
    block_66: ;
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    return gpr[2];
}

uint32_t mhx_08910740(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    memory->write(memory->context, sp + 40u, 4u, gpr[18]);
    memory->write(memory->context, sp + 44u, 4u, gpr[19]);
    memory->write(memory->context, sp + 48u, 4u, gpr[20]);
    memory->write(memory->context, sp + 56u, 4u, gpr[22]);
    gpr[16] = gpr[10] | 0u;
    gpr[17] = gpr[9] | 0u;
    gpr[18] = gpr[8] | 0u;
    gpr[19] = gpr[7] | 0u;
    gpr[20] = gpr[6] | 0u;
    gpr[22] = gpr[4] | 0u;
    memory->write(memory->context, sp + 52u, 4u, gpr[21]);
    memory->write(memory->context, sp + 60u, 4u, gpr[23]);
    memory->write(memory->context, sp + 64u, 4u, gpr[31]);
    gpr[31] = 0x08910788u;
    gpr[21] = gpr[5] | 0u;
    const uint32_t arguments_16[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x0891154cu, 0x08910788u, sp, arguments_16, &returned_16);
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
    gpr[23] = 0u - 1u;
    if (take_branch_18) {
        goto block_51;
    }
    gpr[4] = 0u | 0x1u;
    gpr[5] = memory->read(memory->context, gpr[22] + (76u), 4u);
    memory->write(memory->context, gpr[22] + 0x1cu, 4u, gpr[4]);
    memory->write(memory->context, gpr[5] + 0x30u, 4u, gpr[4]);
    gpr[31] = 0x089107a8u;
    gpr[4] = gpr[22] | 0u;
    const uint32_t arguments_24[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_24;
    environment->call(memory->context, 0x089117f0u, 0x089107a8u, sp, arguments_24, &returned_24);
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
    gpr[4] = gpr[22] | 0u;
    gpr[5] = gpr[21] | 0u;
    gpr[6] = gpr[20] | 0u;
    gpr[7] = gpr[19] | 0u;
    gpr[8] = gpr[18] | 0u;
    gpr[31] = 0x089107c4u;
    gpr[9] = gpr[17] | 0u;
    const uint32_t arguments_31[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_31;
    environment->call(memory->context, 0x08911af0u, 0x089107c4u, sp, arguments_31, &returned_31);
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
    gpr[4] = gpr[22] | 0u;
    gpr[5] = gpr[16] | 0u;
    gpr[31] = 0x089107d4u;
    gpr[6] = 0u - 1u;
    const uint32_t arguments_35[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_35;
    environment->call(memory->context, 0x08911fe4u, 0x089107d4u, sp, arguments_35, &returned_35);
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
    memory->write(memory->context, gpr[22] + 0x30u, 4u, gpr[16]);
    memory->write(memory->context, gpr[22] + 0x34u, 4u, gpr[23]);
    gpr[2] = 0u | 0u;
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
    block_51: ;
    gpr[2] = gpr[23] | 0u;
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

uint32_t mhx_08911c3c(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    gpr[18] = gpr[4] | 0u;
    memory->write(memory->context, sp + 40u, 4u, gpr[22]);
    gpr[22] = gpr[5] | 0u;
    gpr[4] = memory->read(memory->context, gpr[18] + (76u), 4u);
    gpr[5] = 0u | 0x1u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    memory->write(memory->context, sp + 32u, 4u, gpr[20]);
    memory->write(memory->context, sp + 36u, 4u, gpr[21]);
    memory->write(memory->context, gpr[4] + 0x38u, 4u, gpr[5]);
    gpr[16] = gpr[10] | 0u;
    gpr[17] = gpr[9] | 0u;
    gpr[19] = gpr[8] | 0u;
    gpr[20] = gpr[7] | 0u;
    gpr[21] = gpr[6] | 0u;
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    gpr[31] = 0x08911c90u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_19[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x08911840u, 0x08911c90u, sp, arguments_19, &returned_19);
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
    gpr[4] = gpr[18] | 0u;
    gpr[5] = gpr[22] | 0u;
    gpr[31] = 0x08911ca0u;
    gpr[6] = gpr[21] | 0u;
    const uint32_t arguments_23[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_23;
    environment->call(memory->context, 0x089118b0u, 0x08911ca0u, sp, arguments_23, &returned_23);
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
    gpr[4] = gpr[18] | 0u;
    gpr[31] = 0x08911cacu;
    gpr[5] = gpr[20] | 0u;
    const uint32_t arguments_26[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_26;
    environment->call(memory->context, 0x08911970u, 0x08911cacu, sp, arguments_26, &returned_26);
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
    gpr[4] = gpr[18] | 0u;
    gpr[31] = 0x08911cb8u;
    gpr[5] = gpr[16] | 0u;
    const uint32_t arguments_29[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_29;
    environment->call(memory->context, 0x0891199cu, 0x08911cb8u, sp, arguments_29, &returned_29);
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
    gpr[4] = memory->read(memory->context, gpr[18] + (76u), 4u);
    memory->write(memory->context, gpr[4] + 0x74u, 4u, gpr[19]);
    gpr[4] = memory->read(memory->context, gpr[18] + (76u), 4u);
    memory->write(memory->context, gpr[4] + 0x78u, 4u, gpr[17]);
    gpr[4] = memory->read(memory->context, gpr[18] + (76u), 4u);
    memory->write(memory->context, gpr[4] + 0x7cu, 4u, gpr[17]);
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

uint32_t mhx_08911af0(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = gpr[4] | 0u;
    memory->write(memory->context, sp + 36u, 4u, gpr[21]);
    gpr[21] = gpr[5] | 0u;
    gpr[4] = memory->read(memory->context, gpr[17] + (76u), 4u);
    gpr[5] = 0u | 0x1u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    memory->write(memory->context, sp + 32u, 4u, gpr[20]);
    memory->write(memory->context, gpr[4] + 0x38u, 4u, gpr[5]);
    gpr[16] = gpr[9] | 0u;
    gpr[18] = gpr[8] | 0u;
    gpr[19] = gpr[7] | 0u;
    gpr[20] = gpr[6] | 0u;
    memory->write(memory->context, sp + 40u, 4u, gpr[31]);
    gpr[31] = 0x08911b3cu;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_17[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_17;
    environment->call(memory->context, 0x08911840u, 0x08911b3cu, sp, arguments_17, &returned_17);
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
    gpr[4] = gpr[17] | 0u;
    gpr[31] = 0x08911b48u;
    gpr[5] = gpr[20] | 0u;
    const uint32_t arguments_20[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_20;
    environment->call(memory->context, 0x08911884u, 0x08911b48u, sp, arguments_20, &returned_20);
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
    gpr[4] = gpr[17] | 0u;
    gpr[31] = 0x08911b54u;
    gpr[5] = gpr[21] | 0u;
    const uint32_t arguments_23[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_23;
    environment->call(memory->context, 0x08911970u, 0x08911b54u, sp, arguments_23, &returned_23);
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
    gpr[4] = gpr[17] | 0u;
    gpr[31] = 0x08911b60u;
    gpr[5] = gpr[16] | 0u;
    const uint32_t arguments_26[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_26;
    environment->call(memory->context, 0x0891199cu, 0x08911b60u, sp, arguments_26, &returned_26);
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
    gpr[4] = memory->read(memory->context, gpr[17] + (76u), 4u);
    memory->write(memory->context, gpr[4] + 0x74u, 4u, gpr[19]);
    gpr[4] = memory->read(memory->context, gpr[17] + (76u), 4u);
    memory->write(memory->context, gpr[4] + 0x78u, 4u, gpr[18]);
    gpr[4] = memory->read(memory->context, gpr[17] + (76u), 4u);
    memory->write(memory->context, gpr[4] + 0x7cu, 4u, gpr[18]);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    return gpr[2];
}

uint32_t mhx_08911b9c(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
    gpr[16] = gpr[9] | 0u;
    gpr[17] = gpr[8] | 0u;
    gpr[18] = gpr[7] | 0u;
    gpr[19] = gpr[6] | 0u;
    gpr[20] = gpr[4] | 0u;
    memory->write(memory->context, sp + 36u, 4u, gpr[21]);
    memory->write(memory->context, sp + 40u, 4u, gpr[31]);
    gpr[31] = 0x08911bd8u;
    gpr[21] = gpr[5] | 0u;
    const uint32_t arguments_13[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x08911840u, 0x08911bd8u, sp, arguments_13, &returned_13);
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
    gpr[4] = gpr[20] | 0u;
    gpr[5] = gpr[21] | 0u;
    gpr[31] = 0x08911be8u;
    gpr[6] = gpr[19] | 0u;
    const uint32_t arguments_17[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_17;
    environment->call(memory->context, 0x089118b0u, 0x08911be8u, sp, arguments_17, &returned_17);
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
    gpr[4] = gpr[20] | 0u;
    gpr[31] = 0x08911bf4u;
    gpr[5] = gpr[18] | 0u;
    const uint32_t arguments_20[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_20;
    environment->call(memory->context, 0x08911970u, 0x08911bf4u, sp, arguments_20, &returned_20);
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
    gpr[4] = memory->read(memory->context, gpr[20] + (76u), 4u);
    gpr[5] = 0u | 0u;
    gpr[4] = gpr[4] + (128u);
    gpr[31] = 0x08911c08u;
    gpr[6] = 0u | 0x504u;
    const uint32_t arguments_25[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_25;
    environment->call(memory->context, 0x0898c634u, 0x08911c08u, sp, arguments_25, &returned_25);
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
    gpr[4] = memory->read(memory->context, gpr[20] + (76u), 4u);
    memory->write(memory->context, gpr[4] + 0x74u, 4u, gpr[17]);
    gpr[4] = memory->read(memory->context, gpr[20] + (76u), 4u);
    memory->write(memory->context, gpr[4] + 0x78u, 4u, gpr[16]);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    return gpr[2];
}

uint32_t mhx_08911a60(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
    gpr[16] = gpr[8] | 0u;
    gpr[17] = gpr[7] | 0u;
    gpr[18] = gpr[6] | 0u;
    gpr[19] = gpr[4] | 0u;
    memory->write(memory->context, sp + 32u, 4u, gpr[20]);
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    gpr[31] = 0x08911a94u;
    gpr[20] = gpr[5] | 0u;
    const uint32_t arguments_11[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x08911840u, 0x08911a94u, sp, arguments_11, &returned_11);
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
    gpr[4] = gpr[19] | 0u;
    gpr[31] = 0x08911aa0u;
    gpr[5] = gpr[18] | 0u;
    const uint32_t arguments_14[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x08911884u, 0x08911aa0u, sp, arguments_14, &returned_14);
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
    gpr[4] = gpr[19] | 0u;
    gpr[31] = 0x08911aacu;
    gpr[5] = gpr[20] | 0u;
    const uint32_t arguments_17[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_17;
    environment->call(memory->context, 0x08911970u, 0x08911aacu, sp, arguments_17, &returned_17);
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
    gpr[4] = memory->read(memory->context, gpr[19] + (76u), 4u);
    gpr[5] = 0u | 0u;
    gpr[4] = gpr[4] + (128u);
    gpr[31] = 0x08911ac0u;
    gpr[6] = 0u | 0x504u;
    const uint32_t arguments_22[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_22;
    environment->call(memory->context, 0x0898c634u, 0x08911ac0u, sp, arguments_22, &returned_22);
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
    gpr[4] = memory->read(memory->context, gpr[19] + (76u), 4u);
    memory->write(memory->context, gpr[4] + 0x74u, 4u, gpr[17]);
    gpr[4] = memory->read(memory->context, gpr[19] + (76u), 4u);
    memory->write(memory->context, gpr[4] + 0x78u, 4u, gpr[16]);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return gpr[2];
}

uint32_t mhx_0890a20c(const mhx_extended_cop1_environment *environment, mhx_extended_cop1_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 192u;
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
    uint32_t visits_135 = 0u;
    memory->write(memory->context, sp + 148u, 4u, gpr[16]);
    memory->write(memory->context, sp + 168u, 4u, gpr[21]);
    gpr[21] = gpr[8] | 0u;
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, sp + 152u, 4u, gpr[17]);
    gpr[17] = gpr[5] | 0u;
    gpr[4] = memory->read(memory->context, gpr[21] + (0u), 4u);
    memory->write(memory->context, sp + 156u, 4u, gpr[18]);
    gpr[18] = gpr[6] | 0u;
    gpr[5] = memory->read(memory->context, gpr[21] + (4u), 4u);
    gpr[6] = memory->read(memory->context, gpr[21] + (8u), 4u);
    memory->write(memory->context, sp + 0x20u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[21] + (12u), 4u);
    memory->write(memory->context, sp + 0x24u, 4u, gpr[5]);
    memory->write(memory->context, sp + 0x28u, 4u, gpr[6]);
    gpr[5] = 0xbf800000u;
    memory->write(memory->context, sp + 0x84u, 4u, fpr[22]);
    memory->write(memory->context, sp + 0x2cu, 4u, gpr[4]);
    fpr[22] = gpr[5];
    memory->write(memory->context, sp + 0x80u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x88u, 4u, fpr[24]);
    memory->write(memory->context, sp + 160u, 4u, gpr[19]);
    memory->write(memory->context, sp + 164u, 4u, gpr[20]);
    fpr[20] = fpr[12];
    gpr[20] = gpr[9] | 0u;
    fpr[24] = fpr[22];
    gpr[19] = gpr[7] | 0u;
    gpr[4] = gpr[21] | 0u;
    memory->write(memory->context, sp + 0x8cu, 4u, fpr[26]);
    memory->write(memory->context, sp + 0x90u, 4u, fpr[28]);
    memory->write(memory->context, sp + 172u, 4u, gpr[22]);
    memory->write(memory->context, sp + 176u, 4u, gpr[31]);
    gpr[31] = 0x0890a298u;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_33[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_33;
    mhx_floating_registers floating_in_33;
    memcpy(floating_in_33.fpr, fpr, sizeof fpr);
    floating_in_33.condition = condition;
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x089264a8u, 0x0890a298u, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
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
    fpr[12] = fpr[0] ^ 0x80000000u;
    gpr[22] = sp + (32u);
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[12]);
    gpr[4] = gpr[22] | 0u;
    gpr[31] = 0x0890a2b0u;
    gpr[5] = gpr[16] | 0u;
    const uint32_t arguments_39[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_39;
    mhx_floating_registers floating_in_39;
    memcpy(floating_in_39.fpr, fpr, sizeof fpr);
    floating_in_39.condition = condition;
    mhx_floating_return floating_out_39;
    environment->call(memory->context, 0x089264a8u, 0x0890a2b0u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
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
    fpr[26] = memory->read(memory->context, sp + 0x2cu, 4u);
    fpr[26] = mhx_bits32(mhx_float32(fpr[0]) + mhx_float32(fpr[26]));
    fpr[13] = 0u;
    fpr[12] = fpr[26];
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_47 = condition != 0u;
    if (take_branch_47) {
        fpr[12] = fpr[26] ^ 0x80000000u;
        goto block_49;
    }
    block_49: ;
    condition = mhx_float32(fpr[20]) < mhx_float32(fpr[12]);
    int take_branch_51 = condition != 0u;
    gpr[4] = gpr[17] | 0u;
    if (take_branch_51) {
        goto block_189;
    }
    gpr[5] = gpr[18] | 0u;
    gpr[6] = gpr[19] | 0u;
    gpr[7] = gpr[16] | 0u;
    gpr[31] = 0x0890a2f4u;
    gpr[8] = gpr[22] | 0u;
    const uint32_t arguments_56[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_56;
    mhx_floating_registers floating_in_56;
    memcpy(floating_in_56.fpr, fpr, sizeof fpr);
    floating_in_56.condition = condition;
    mhx_floating_return floating_out_56;
    environment->call(memory->context, 0x089093ccu, 0x0890a2f4u, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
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
    gpr[4] = 0x3f800000u;
    int take_branch_59 = gpr[2] != 0u;
    fpr[28] = gpr[4];
    if (take_branch_59) {
        goto block_103;
    }
    gpr[4] = memory->read(memory->context, gpr[17] + (0u), 4u);
    gpr[6] = memory->read(memory->context, gpr[17] + (4u), 4u);
    gpr[5] = sp + (48u);
    gpr[7] = memory->read(memory->context, gpr[17] + (8u), 4u);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[17] + (12u), 4u);
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[6]);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[7]);
    memory->write(memory->context, gpr[5] + 0xcu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[18] + (0u), 4u);
    gpr[6] = memory->read(memory->context, gpr[18] + (4u), 4u);
    gpr[5] = sp + (64u);
    gpr[7] = memory->read(memory->context, gpr[18] + (8u), 4u);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[18] + (12u), 4u);
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[6]);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[7]);
    memory->write(memory->context, gpr[5] + 0xcu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[19] + (0u), 4u);
    gpr[6] = memory->read(memory->context, gpr[19] + (4u), 4u);
    gpr[5] = sp + (80u);
    gpr[7] = memory->read(memory->context, gpr[19] + (8u), 4u);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[19] + (12u), 4u);
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[6]);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[7]);
    memory->write(memory->context, gpr[5] + 0xcu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[17] + (0u), 4u);
    fpr[20] = mhx_bits32(mhx_float32(fpr[20]) * mhx_float32(fpr[20]));
    gpr[6] = memory->read(memory->context, gpr[17] + (4u), 4u);
    gpr[5] = sp + (96u);
    gpr[7] = memory->read(memory->context, gpr[17] + (8u), 4u);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[17] + (12u), 4u);
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[6]);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[7]);
    memory->write(memory->context, gpr[5] + 0xcu, 4u, gpr[4]);
    gpr[17] = 0u | 0x0u;
    gpr[21] = sp + (112u);
    gpr[18] = sp + (48u);
    gpr[19] = sp + (64u);
    goto block_135;
    block_103: ;
    fpr[12] = memory->read(memory->context, gpr[21] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x0u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[26]));
    gpr[2] = 0u | 0x1u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[20] + 0x0u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[21] + 0x4u, 4u);
    fpr[14] = memory->read(memory->context, gpr[16] + 0x4u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[26]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[20] + 0x4u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[21] + 0x8u, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x8u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[26]));
    memory->write(memory->context, gpr[20] + 0xcu, 4u, fpr[28]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[20] + 0x8u, 4u, fpr[12]);
    fpr[20] = memory->read(memory->context, sp + 0x80u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x84u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0x88u, 4u);
    fpr[26] = memory->read(memory->context, sp + 0x8cu, 4u);
    fpr[28] = memory->read(memory->context, sp + 0x90u, 4u);
    (void)memory->read(memory->context, sp + 148u, 4u);
    (void)memory->read(memory->context, sp + 152u, 4u);
    (void)memory->read(memory->context, sp + 156u, 4u);
    (void)memory->read(memory->context, sp + 160u, 4u);
    (void)memory->read(memory->context, sp + 164u, 4u);
    (void)memory->read(memory->context, sp + 168u, 4u);
    (void)memory->read(memory->context, sp + 172u, 4u);
    (void)memory->read(memory->context, sp + 176u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_135: ;
    if (++visits_135 > 32u) abort();
    gpr[4] = gpr[16] | 0u;
    gpr[5] = gpr[18] | 0u;
    gpr[6] = gpr[19] | 0u;
    gpr[31] = 0x0890a43cu;
    gpr[7] = gpr[21] | 0u;
    const uint32_t arguments_138[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_138;
    mhx_floating_registers floating_in_138;
    memcpy(floating_in_138.fpr, fpr, sizeof fpr);
    floating_in_138.condition = condition;
    mhx_floating_return floating_out_138;
    environment->call(memory->context, 0x08908dbcu, 0x0890a43cu, sp, arguments_138, &floating_in_138, &returned_138, &floating_out_138);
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
    gpr[4] = gpr[21] | 0u;
    gpr[31] = 0x0890a448u;
    gpr[5] = gpr[16] | 0u;
    const uint32_t arguments_141[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_141;
    mhx_floating_registers floating_in_141;
    memcpy(floating_in_141.fpr, fpr, sizeof fpr);
    floating_in_141.condition = condition;
    mhx_floating_return floating_out_141;
    environment->call(memory->context, 0x0892630cu, 0x0890a448u, sp, arguments_141, &floating_in_141, &returned_141, &floating_out_141);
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
    fpr[12] = fpr[0];
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[20]);
    int take_branch_146 = condition == 0u;
    if (take_branch_146) {
        gpr[17] = gpr[17] + (1u);
        goto block_165;
    }
    condition = mhx_float32(fpr[24]) == mhx_float32(fpr[22]);
    int take_branch_150 = condition != 0u;
    if (take_branch_150) {
        fpr[13] = memory->read(memory->context, sp + 0x70u, 4u);
        goto block_157;
    }
    condition = mhx_float32(fpr[24]) <= mhx_float32(fpr[12]);
    int take_branch_154 = condition != 0u;
    if (take_branch_154) {
        gpr[17] = gpr[17] + (1u);
        goto block_165;
    }
    fpr[13] = memory->read(memory->context, sp + 0x70u, 4u);
    block_157: ;
    fpr[24] = fpr[12];
    fpr[14] = memory->read(memory->context, sp + 0x74u, 4u);
    memory->write(memory->context, gpr[20] + 0x0u, 4u, fpr[13]);
    fpr[13] = memory->read(memory->context, sp + 0x78u, 4u);
    memory->write(memory->context, gpr[20] + 0x4u, 4u, fpr[14]);
    memory->write(memory->context, gpr[20] + 0x8u, 4u, fpr[13]);
    memory->write(memory->context, gpr[20] + 0xcu, 4u, fpr[28]);
    gpr[17] = gpr[17] + (1u);
    block_165: ;
    gpr[18] = gpr[18] + (16u);
    gpr[4] = (gpr[17] ^ 0x80000000u) < 0x80000003u;
    int take_branch_167 = gpr[4] != 0u;
    gpr[19] = gpr[19] + (16u);
    if (take_branch_167) {
        goto block_135;
    }
    condition = mhx_float32(fpr[24]) == mhx_float32(fpr[22]);
    int take_branch_171 = condition != 0u;
    if (take_branch_171) {
        goto block_189;
    }
    gpr[2] = 0u | 0x1u;
    fpr[20] = memory->read(memory->context, sp + 0x80u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x84u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0x88u, 4u);
    fpr[26] = memory->read(memory->context, sp + 0x8cu, 4u);
    fpr[28] = memory->read(memory->context, sp + 0x90u, 4u);
    (void)memory->read(memory->context, sp + 148u, 4u);
    (void)memory->read(memory->context, sp + 152u, 4u);
    (void)memory->read(memory->context, sp + 156u, 4u);
    (void)memory->read(memory->context, sp + 160u, 4u);
    (void)memory->read(memory->context, sp + 164u, 4u);
    (void)memory->read(memory->context, sp + 168u, 4u);
    (void)memory->read(memory->context, sp + 172u, 4u);
    (void)memory->read(memory->context, sp + 176u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_189: ;
    gpr[2] = 0u | 0u;
    fpr[20] = memory->read(memory->context, sp + 0x80u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x84u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0x88u, 4u);
    fpr[26] = memory->read(memory->context, sp + 0x8cu, 4u);
    fpr[28] = memory->read(memory->context, sp + 0x90u, 4u);
    (void)memory->read(memory->context, sp + 148u, 4u);
    (void)memory->read(memory->context, sp + 152u, 4u);
    (void)memory->read(memory->context, sp + 156u, 4u);
    (void)memory->read(memory->context, sp + 160u, 4u);
    (void)memory->read(memory->context, sp + 164u, 4u);
    (void)memory->read(memory->context, sp + 168u, 4u);
    (void)memory->read(memory->context, sp + 172u, 4u);
    (void)memory->read(memory->context, sp + 176u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0890cb80(const mhx_extended_cop1_environment *environment, mhx_extended_cop1_inputs *in)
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
        [19] = in->base.saved[3],
        [20] = in->base.saved[4],
        [21] = in->base.saved[5],
        [22] = in->base.saved[6],
        [23] = in->base.saved[7],
        [8] = in->base.extra[0],
        [9] = in->base.extra[1],
        [10] = in->base.extra[2],
        [11] = in->base.extra[3],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    uint32_t visits_157 = 0u;
    memory->write(memory->context, sp + 180u, 4u, gpr[16]);
    memory->write(memory->context, sp + 200u, 4u, gpr[21]);
    gpr[21] = gpr[8] | 0u;
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, sp + 184u, 4u, gpr[17]);
    gpr[17] = gpr[5] | 0u;
    gpr[4] = memory->read(memory->context, gpr[21] + (0u), 4u);
    memory->write(memory->context, sp + 188u, 4u, gpr[18]);
    gpr[18] = gpr[6] | 0u;
    gpr[5] = memory->read(memory->context, gpr[21] + (4u), 4u);
    gpr[6] = memory->read(memory->context, gpr[21] + (8u), 4u);
    memory->write(memory->context, sp + 0x20u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[21] + (12u), 4u);
    memory->write(memory->context, sp + 0x24u, 4u, gpr[5]);
    memory->write(memory->context, sp + 0x28u, 4u, gpr[6]);
    gpr[5] = 0xbf800000u;
    memory->write(memory->context, sp + 0xa4u, 4u, fpr[22]);
    memory->write(memory->context, sp + 0x2cu, 4u, gpr[4]);
    fpr[22] = gpr[5];
    memory->write(memory->context, sp + 0xa0u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0xa8u, 4u, fpr[24]);
    memory->write(memory->context, sp + 192u, 4u, gpr[19]);
    memory->write(memory->context, sp + 196u, 4u, gpr[20]);
    memory->write(memory->context, sp + 204u, 4u, gpr[22]);
    fpr[20] = fpr[12];
    gpr[20] = gpr[10] | 0u;
    fpr[24] = fpr[22];
    gpr[22] = gpr[9] | 0u;
    gpr[19] = gpr[7] | 0u;
    gpr[4] = gpr[21] | 0u;
    memory->write(memory->context, sp + 0xacu, 4u, fpr[26]);
    memory->write(memory->context, sp + 0xb0u, 4u, fpr[28]);
    memory->write(memory->context, sp + 208u, 4u, gpr[23]);
    memory->write(memory->context, sp + 212u, 4u, gpr[31]);
    gpr[31] = 0x0890cc14u;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_35[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_35;
    mhx_floating_registers floating_in_35;
    memcpy(floating_in_35.fpr, fpr, sizeof fpr);
    floating_in_35.condition = condition;
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x089264a8u, 0x0890cc14u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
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
    fpr[12] = fpr[0] ^ 0x80000000u;
    gpr[23] = sp + (32u);
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[12]);
    gpr[4] = gpr[23] | 0u;
    gpr[31] = 0x0890cc2cu;
    gpr[5] = gpr[16] | 0u;
    const uint32_t arguments_41[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_41;
    mhx_floating_registers floating_in_41;
    memcpy(floating_in_41.fpr, fpr, sizeof fpr);
    floating_in_41.condition = condition;
    mhx_floating_return floating_out_41;
    environment->call(memory->context, 0x089264a8u, 0x0890cc2cu, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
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
    fpr[26] = memory->read(memory->context, sp + 0x2cu, 4u);
    fpr[26] = mhx_bits32(mhx_float32(fpr[0]) + mhx_float32(fpr[26]));
    fpr[13] = 0u;
    fpr[12] = fpr[26];
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_49 = condition != 0u;
    if (take_branch_49) {
        fpr[12] = fpr[26] ^ 0x80000000u;
        goto block_51;
    }
    block_51: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    gpr[4] = 0x37270000u;
    gpr[4] = gpr[4] | 0xc5acu;
    fpr[13] = gpr[4];
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[13]);
    int take_branch_57 = condition == 0u;
    gpr[4] = gpr[17] | 0u;
    if (take_branch_57) {
        goto block_244;
    }
    gpr[5] = gpr[18] | 0u;
    gpr[6] = gpr[19] | 0u;
    gpr[7] = gpr[16] | 0u;
    gpr[31] = 0x0890cc80u;
    gpr[8] = gpr[23] | 0u;
    const uint32_t arguments_62[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_62;
    mhx_floating_registers floating_in_62;
    memcpy(floating_in_62.fpr, fpr, sizeof fpr);
    floating_in_62.condition = condition;
    mhx_floating_return floating_out_62;
    environment->call(memory->context, 0x089093ccu, 0x0890cc80u, sp, arguments_62, &floating_in_62, &returned_62, &floating_out_62);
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
    gpr[4] = 0x3f800000u;
    int take_branch_65 = gpr[2] != 0u;
    fpr[28] = gpr[4];
    if (take_branch_65) {
        goto block_109;
    }
    gpr[4] = memory->read(memory->context, gpr[17] + (0u), 4u);
    gpr[6] = memory->read(memory->context, gpr[17] + (4u), 4u);
    gpr[5] = sp + (48u);
    gpr[7] = memory->read(memory->context, gpr[17] + (8u), 4u);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[17] + (12u), 4u);
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[6]);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[7]);
    memory->write(memory->context, gpr[5] + 0xcu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[18] + (0u), 4u);
    gpr[6] = memory->read(memory->context, gpr[18] + (4u), 4u);
    gpr[5] = sp + (64u);
    gpr[7] = memory->read(memory->context, gpr[18] + (8u), 4u);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[18] + (12u), 4u);
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[6]);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[7]);
    memory->write(memory->context, gpr[5] + 0xcu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[19] + (0u), 4u);
    gpr[6] = memory->read(memory->context, gpr[19] + (4u), 4u);
    gpr[5] = sp + (80u);
    gpr[7] = memory->read(memory->context, gpr[19] + (8u), 4u);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[19] + (12u), 4u);
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[6]);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[7]);
    memory->write(memory->context, gpr[5] + 0xcu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[17] + (0u), 4u);
    fpr[26] = mhx_bits32(mhx_float32(fpr[20]) * mhx_float32(fpr[20]));
    gpr[6] = memory->read(memory->context, gpr[17] + (4u), 4u);
    gpr[5] = sp + (96u);
    gpr[7] = memory->read(memory->context, gpr[17] + (8u), 4u);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[17] + (12u), 4u);
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[6]);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[7]);
    memory->write(memory->context, gpr[5] + 0xcu, 4u, gpr[4]);
    gpr[17] = 0u | 0x0u;
    gpr[21] = sp + (112u);
    gpr[18] = sp + (48u);
    gpr[19] = sp + (64u);
    goto block_157;
    block_109: ;
    fpr[12] = memory->read(memory->context, gpr[21] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x0u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[26]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[22] + 0x0u, 4u, fpr[12]);
    fpr[14] = memory->read(memory->context, gpr[21] + 0x4u, 4u);
    fpr[15] = memory->read(memory->context, gpr[16] + 0x4u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) * mhx_float32(fpr[26]));
    fpr[14] = mhx_bits32(mhx_float32(fpr[15]) - mhx_float32(fpr[14]));
    memory->write(memory->context, gpr[22] + 0x4u, 4u, fpr[14]);
    fpr[14] = memory->read(memory->context, gpr[21] + 0x8u, 4u);
    fpr[16] = memory->read(memory->context, gpr[16] + 0x8u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[14]) * mhx_float32(fpr[26]));
    memory->write(memory->context, gpr[22] + 0xcu, 4u, fpr[28]);
    fpr[13] = mhx_bits32(mhx_float32(fpr[16]) - mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[22] + 0x8u, 4u, fpr[13]);
    fpr[13] = memory->read(memory->context, gpr[21] + 0x0u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[20]));
    gpr[2] = 0u | 0x1u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[20] + 0x0u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[21] + 0x4u, 4u);
    fpr[14] = memory->read(memory->context, gpr[22] + 0x4u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[20]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[20] + 0x4u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[21] + 0x8u, 4u);
    fpr[13] = memory->read(memory->context, gpr[22] + 0x8u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[20]));
    memory->write(memory->context, gpr[20] + 0xcu, 4u, fpr[28]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[20] + 0x8u, 4u, fpr[12]);
    fpr[20] = memory->read(memory->context, sp + 0xa0u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0xa4u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0xa8u, 4u);
    fpr[26] = memory->read(memory->context, sp + 0xacu, 4u);
    fpr[28] = memory->read(memory->context, sp + 0xb0u, 4u);
    (void)memory->read(memory->context, sp + 180u, 4u);
    (void)memory->read(memory->context, sp + 184u, 4u);
    (void)memory->read(memory->context, sp + 188u, 4u);
    (void)memory->read(memory->context, sp + 192u, 4u);
    (void)memory->read(memory->context, sp + 196u, 4u);
    (void)memory->read(memory->context, sp + 200u, 4u);
    (void)memory->read(memory->context, sp + 204u, 4u);
    (void)memory->read(memory->context, sp + 208u, 4u);
    (void)memory->read(memory->context, sp + 212u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_157: ;
    if (++visits_157 > 32u) abort();
    gpr[4] = gpr[16] | 0u;
    gpr[5] = gpr[18] | 0u;
    gpr[6] = gpr[19] | 0u;
    gpr[31] = 0x0890ce08u;
    gpr[7] = gpr[21] | 0u;
    const uint32_t arguments_160[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_160;
    mhx_floating_registers floating_in_160;
    memcpy(floating_in_160.fpr, fpr, sizeof fpr);
    floating_in_160.condition = condition;
    mhx_floating_return floating_out_160;
    environment->call(memory->context, 0x08908dbcu, 0x0890ce08u, sp, arguments_160, &floating_in_160, &returned_160, &floating_out_160);
    memcpy(fpr, floating_out_160.fpr, sizeof floating_out_160.fpr);
    condition = floating_out_160.condition;
    gpr[1] = returned_160.at;
    gpr[2] = returned_160.v0;
    gpr[3] = returned_160.v1;
    gpr[4] = returned_160.a0;
    gpr[5] = returned_160.a1;
    gpr[6] = returned_160.a2;
    gpr[7] = returned_160.a3;
    gpr[8] = returned_160.t0;
    gpr[9] = returned_160.t1;
    gpr[10] = returned_160.t2;
    gpr[11] = returned_160.t3;
    gpr[12] = returned_160.t4;
    gpr[13] = returned_160.t5;
    gpr[14] = returned_160.t6;
    gpr[15] = returned_160.t7;
    gpr[24] = returned_160.t8;
    gpr[25] = returned_160.t9;
    gpr[4] = gpr[21] | 0u;
    gpr[31] = 0x0890ce14u;
    gpr[5] = gpr[16] | 0u;
    const uint32_t arguments_163[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_163;
    mhx_floating_registers floating_in_163;
    memcpy(floating_in_163.fpr, fpr, sizeof fpr);
    floating_in_163.condition = condition;
    mhx_floating_return floating_out_163;
    environment->call(memory->context, 0x0892630cu, 0x0890ce14u, sp, arguments_163, &floating_in_163, &returned_163, &floating_out_163);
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
    fpr[12] = fpr[0];
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[26]);
    int take_branch_168 = condition == 0u;
    if (take_branch_168) {
        gpr[17] = gpr[17] + (1u);
        goto block_187;
    }
    condition = mhx_float32(fpr[24]) == mhx_float32(fpr[22]);
    int take_branch_172 = condition != 0u;
    if (take_branch_172) {
        fpr[13] = memory->read(memory->context, sp + 0x70u, 4u);
        goto block_179;
    }
    condition = mhx_float32(fpr[24]) <= mhx_float32(fpr[12]);
    int take_branch_176 = condition != 0u;
    if (take_branch_176) {
        gpr[17] = gpr[17] + (1u);
        goto block_187;
    }
    fpr[13] = memory->read(memory->context, sp + 0x70u, 4u);
    block_179: ;
    fpr[24] = fpr[12];
    fpr[14] = memory->read(memory->context, sp + 0x74u, 4u);
    memory->write(memory->context, sp + 0x90u, 4u, fpr[13]);
    fpr[13] = memory->read(memory->context, sp + 0x78u, 4u);
    memory->write(memory->context, sp + 0x94u, 4u, fpr[14]);
    memory->write(memory->context, sp + 0x98u, 4u, fpr[13]);
    memory->write(memory->context, sp + 0x9cu, 4u, fpr[28]);
    gpr[17] = gpr[17] + (1u);
    block_187: ;
    gpr[18] = gpr[18] + (16u);
    gpr[4] = (gpr[17] ^ 0x80000000u) < 0x80000003u;
    int take_branch_189 = gpr[4] != 0u;
    gpr[19] = gpr[19] + (16u);
    if (take_branch_189) {
        goto block_157;
    }
    condition = mhx_float32(fpr[24]) == mhx_float32(fpr[22]);
    int take_branch_193 = condition != 0u;
    if (take_branch_193) {
        goto block_244;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, sp + 0x90u, 4u);
    fpr[14] = memory->read(memory->context, gpr[16] + 0x4u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    fpr[15] = memory->read(memory->context, sp + 0x94u, 4u);
    fpr[16] = memory->read(memory->context, gpr[16] + 0x8u, 4u);
    fpr[17] = memory->read(memory->context, sp + 0x98u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[15]));
    fpr[18] = memory->read(memory->context, gpr[16] + 0xcu, 4u);
    memory->write(memory->context, sp + 0x80u, 4u, fpr[12]);
    fpr[13] = memory->read(memory->context, sp + 0x9cu, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[16]) - mhx_float32(fpr[17]));
    memory->write(memory->context, sp + 0x84u, 4u, fpr[14]);
    fpr[13] = mhx_bits32(mhx_float32(fpr[18]) - mhx_float32(fpr[13]));
    gpr[4] = sp + (128u);
    gpr[5] = gpr[4] | 0u;
    memory->write(memory->context, sp + 0x88u, 4u, fpr[12]);
    gpr[31] = 0x0890ced8u;
    memory->write(memory->context, sp + 0x8cu, 4u, fpr[13]);
    const uint32_t arguments_212[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_212;
    mhx_floating_registers floating_in_212;
    memcpy(floating_in_212.fpr, fpr, sizeof fpr);
    floating_in_212.condition = condition;
    mhx_floating_return floating_out_212;
    environment->call(memory->context, 0x089260d0u, 0x0890ced8u, sp, arguments_212, &floating_in_212, &returned_212, &floating_out_212);
    memcpy(fpr, floating_out_212.fpr, sizeof floating_out_212.fpr);
    condition = floating_out_212.condition;
    gpr[1] = returned_212.at;
    gpr[2] = returned_212.v0;
    gpr[3] = returned_212.v1;
    gpr[4] = returned_212.a0;
    gpr[5] = returned_212.a1;
    gpr[6] = returned_212.a2;
    gpr[7] = returned_212.a3;
    gpr[8] = returned_212.t0;
    gpr[9] = returned_212.t1;
    gpr[10] = returned_212.t2;
    gpr[11] = returned_212.t3;
    gpr[12] = returned_212.t4;
    gpr[13] = returned_212.t5;
    gpr[14] = returned_212.t6;
    gpr[15] = returned_212.t7;
    gpr[24] = returned_212.t8;
    gpr[25] = returned_212.t9;
    fpr[12] = memory->read(memory->context, sp + 0x80u, 4u);
    fpr[13] = memory->read(memory->context, sp + 0x90u, 4u);
    fpr[14] = memory->read(memory->context, sp + 0x84u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[20]));
    fpr[15] = memory->read(memory->context, sp + 0x94u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) * mhx_float32(fpr[20]));
    gpr[2] = 0u | 0x1u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    fpr[14] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[14]));
    memory->write(memory->context, gpr[20] + 0x0u, 4u, fpr[12]);
    memory->write(memory->context, gpr[20] + 0x4u, 4u, fpr[14]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x8u, 4u);
    memory->write(memory->context, gpr[20] + 0xcu, 4u, fpr[28]);
    memory->write(memory->context, gpr[20] + 0x8u, 4u, fpr[12]);
    fpr[20] = memory->read(memory->context, sp + 0xa0u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0xa4u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0xa8u, 4u);
    fpr[26] = memory->read(memory->context, sp + 0xacu, 4u);
    fpr[28] = memory->read(memory->context, sp + 0xb0u, 4u);
    (void)memory->read(memory->context, sp + 180u, 4u);
    (void)memory->read(memory->context, sp + 184u, 4u);
    (void)memory->read(memory->context, sp + 188u, 4u);
    (void)memory->read(memory->context, sp + 192u, 4u);
    (void)memory->read(memory->context, sp + 196u, 4u);
    (void)memory->read(memory->context, sp + 200u, 4u);
    (void)memory->read(memory->context, sp + 204u, 4u);
    (void)memory->read(memory->context, sp + 208u, 4u);
    (void)memory->read(memory->context, sp + 212u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_244: ;
    gpr[2] = 0u | 0u;
    fpr[20] = memory->read(memory->context, sp + 0xa0u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0xa4u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0xa8u, 4u);
    fpr[26] = memory->read(memory->context, sp + 0xacu, 4u);
    fpr[28] = memory->read(memory->context, sp + 0xb0u, 4u);
    (void)memory->read(memory->context, sp + 180u, 4u);
    (void)memory->read(memory->context, sp + 184u, 4u);
    (void)memory->read(memory->context, sp + 188u, 4u);
    (void)memory->read(memory->context, sp + 192u, 4u);
    (void)memory->read(memory->context, sp + 196u, 4u);
    (void)memory->read(memory->context, sp + 200u, 4u);
    (void)memory->read(memory->context, sp + 204u, 4u);
    (void)memory->read(memory->context, sp + 208u, 4u);
    (void)memory->read(memory->context, sp + 212u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_089093cc(const mhx_extended_cop1_environment *environment, mhx_extended_cop1_inputs *in)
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
        [8] = in->base.extra[0],
        [9] = in->base.extra[1],
        [10] = in->base.extra[2],
        [11] = in->base.extra[3],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[7] + 0x0u, 4u);
    fpr[14] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    fpr[15] = memory->read(memory->context, gpr[7] + 0x4u, 4u);
    fpr[16] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[15]));
    fpr[17] = memory->read(memory->context, gpr[7] + 0x8u, 4u);
    memory->write(memory->context, sp + 0x10u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[4] + 0xcu, 4u);
    fpr[16] = mhx_bits32(mhx_float32(fpr[16]) - mhx_float32(fpr[17]));
    fpr[18] = memory->read(memory->context, gpr[7] + 0xcu, 4u);
    memory->write(memory->context, sp + 0x14u, 4u, fpr[14]);
    fpr[14] = memory->read(memory->context, gpr[5] + 0x0u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[18]));
    fpr[19] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    memory->write(memory->context, sp + 0x18u, 4u, fpr[16]);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[13]));
    fpr[16] = memory->read(memory->context, gpr[5] + 0x8u, 4u);
    fpr[19] = mhx_bits32(mhx_float32(fpr[19]) - mhx_float32(fpr[15]));
    memory->write(memory->context, sp + 0x1cu, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[5] + 0xcu, 4u);
    fpr[16] = mhx_bits32(mhx_float32(fpr[16]) - mhx_float32(fpr[17]));
    memory->write(memory->context, sp + 0x20u, 4u, fpr[14]);
    fpr[14] = memory->read(memory->context, gpr[6] + 0x0u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[18]));
    memory->write(memory->context, sp + 0x24u, 4u, fpr[19]);
    fpr[19] = memory->read(memory->context, gpr[6] + 0x4u, 4u);
    memory->write(memory->context, sp + 0x28u, 4u, fpr[16]);
    fpr[16] = memory->read(memory->context, gpr[6] + 0x8u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[13]));
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[12]);
    fpr[15] = mhx_bits32(mhx_float32(fpr[19]) - mhx_float32(fpr[15]));
    fpr[12] = memory->read(memory->context, gpr[6] + 0xcu, 4u);
    fpr[16] = mhx_bits32(mhx_float32(fpr[16]) - mhx_float32(fpr[17]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[18]));
    memory->write(memory->context, sp + 0x30u, 4u, fpr[13]);
    memory->write(memory->context, sp + 0x34u, 4u, fpr[15]);
    memory->write(memory->context, sp + 92u, 4u, gpr[17]);
    memory->write(memory->context, sp + 96u, 4u, gpr[18]);
    gpr[17] = sp + (64u);
    memory->write(memory->context, sp + 0x38u, 4u, fpr[16]);
    gpr[18] = sp + (16u);
    memory->write(memory->context, sp + 88u, 4u, gpr[16]);
    memory->write(memory->context, sp + 100u, 4u, gpr[19]);
    gpr[19] = sp + (32u);
    gpr[16] = gpr[8] | 0u;
    memory->write(memory->context, sp + 0x3cu, 4u, fpr[12]);
    gpr[4] = gpr[17] | 0u;
    gpr[5] = gpr[18] | 0u;
    memory->write(memory->context, sp + 0x50u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x54u, 4u, fpr[22]);
    memory->write(memory->context, sp + 104u, 4u, gpr[20]);
    memory->write(memory->context, sp + 108u, 4u, gpr[31]);
    gpr[31] = 0x089094b0u;
    gpr[6] = gpr[19] | 0u;
    const uint32_t arguments_55[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_55;
    mhx_floating_registers floating_in_55;
    memcpy(floating_in_55.fpr, fpr, sizeof fpr);
    floating_in_55.condition = condition;
    mhx_floating_return floating_out_55;
    environment->call(memory->context, 0x089264f8u, 0x089094b0u, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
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
    gpr[31] = 0x089094bcu;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_58[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_58;
    mhx_floating_registers floating_in_58;
    memcpy(floating_in_58.fpr, fpr, sizeof fpr);
    floating_in_58.condition = condition;
    mhx_floating_return floating_out_58;
    environment->call(memory->context, 0x089264a8u, 0x089094bcu, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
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
    gpr[20] = sp + (48u);
    fpr[22] = fpr[0];
    gpr[4] = gpr[17] | 0u;
    gpr[5] = gpr[19] | 0u;
    gpr[31] = 0x089094d4u;
    gpr[6] = gpr[20] | 0u;
    const uint32_t arguments_64[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_64;
    mhx_floating_registers floating_in_64;
    memcpy(floating_in_64.fpr, fpr, sizeof fpr);
    floating_in_64.condition = condition;
    mhx_floating_return floating_out_64;
    environment->call(memory->context, 0x089264f8u, 0x089094d4u, sp, arguments_64, &floating_in_64, &returned_64, &floating_out_64);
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
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x089094e0u;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_67[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_67;
    mhx_floating_registers floating_in_67;
    memcpy(floating_in_67.fpr, fpr, sizeof fpr);
    floating_in_67.condition = condition;
    mhx_floating_return floating_out_67;
    environment->call(memory->context, 0x089264a8u, 0x089094e0u, sp, arguments_67, &floating_in_67, &returned_67, &floating_out_67);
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
    fpr[20] = fpr[0];
    gpr[4] = gpr[17] | 0u;
    gpr[5] = gpr[20] | 0u;
    gpr[31] = 0x089094f4u;
    gpr[6] = gpr[18] | 0u;
    const uint32_t arguments_72[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_72;
    mhx_floating_registers floating_in_72;
    memcpy(floating_in_72.fpr, fpr, sizeof fpr);
    floating_in_72.condition = condition;
    mhx_floating_return floating_out_72;
    environment->call(memory->context, 0x089264f8u, 0x089094f4u, sp, arguments_72, &floating_in_72, &returned_72, &floating_out_72);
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
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08909500u;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_75[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_75;
    mhx_floating_registers floating_in_75;
    memcpy(floating_in_75.fpr, fpr, sizeof fpr);
    floating_in_75.condition = condition;
    mhx_floating_return floating_out_75;
    environment->call(memory->context, 0x089264a8u, 0x08909500u, sp, arguments_75, &floating_in_75, &returned_75, &floating_out_75);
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
    fpr[12] = 0u;
    condition = mhx_float32(fpr[22]) < mhx_float32(fpr[12]);
    int take_branch_80 = condition != 0u;
    fpr[13] = fpr[0];
    if (take_branch_80) {
        goto block_90;
    }
    condition = mhx_float32(fpr[20]) < mhx_float32(fpr[12]);
    int take_branch_84 = condition != 0u;
    if (take_branch_84) {
        goto block_90;
    }
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_88 = condition == 0u;
    if (take_branch_88) {
        goto block_102;
    }
    block_90: ;
    condition = mhx_float32(fpr[22]) <= mhx_float32(fpr[12]);
    int take_branch_92 = condition == 0u;
    if (take_branch_92) {
        goto block_113;
    }
    condition = mhx_float32(fpr[20]) <= mhx_float32(fpr[12]);
    int take_branch_96 = condition == 0u;
    if (take_branch_96) {
        goto block_113;
    }
    condition = mhx_float32(fpr[13]) <= mhx_float32(fpr[12]);
    int take_branch_100 = condition == 0u;
    if (take_branch_100) {
        goto block_113;
    }
    block_102: ;
    gpr[2] = 0u | 0x1u;
    fpr[20] = memory->read(memory->context, sp + 0x50u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x54u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
    (void)memory->read(memory->context, sp + 92u, 4u);
    (void)memory->read(memory->context, sp + 96u, 4u);
    (void)memory->read(memory->context, sp + 100u, 4u);
    (void)memory->read(memory->context, sp + 104u, 4u);
    (void)memory->read(memory->context, sp + 108u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_113: ;
    gpr[2] = 0u | 0u;
    fpr[20] = memory->read(memory->context, sp + 0x50u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x54u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
    (void)memory->read(memory->context, sp + 92u, 4u);
    (void)memory->read(memory->context, sp + 96u, 4u);
    (void)memory->read(memory->context, sp + 100u, 4u);
    (void)memory->read(memory->context, sp + 104u, 4u);
    (void)memory->read(memory->context, sp + 108u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0890a7a4(const mhx_extended_cop1_environment *environment, mhx_extended_cop1_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 288u;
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
        [8] = in->base.extra[0],
        [9] = in->base.extra[1],
        [10] = in->base.extra[2],
        [11] = in->base.extra[3],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 264u, 4u, gpr[20]);
    fpr[14] = memory->read(memory->context, gpr[7] + 0x4u, 4u);
    gpr[20] = gpr[4] | 0u;
    memory->write(memory->context, sp + 0xf0u, 4u, fpr[20]);
    fpr[13] = 0u;
    fpr[20] = fpr[12];
    gpr[4] = 0x3f800000u;
    memory->write(memory->context, sp + 0xf4u, 4u, fpr[22]);
    memory->write(memory->context, sp + 252u, 4u, gpr[17]);
    memory->write(memory->context, sp + 256u, 4u, gpr[18]);
    memory->write(memory->context, sp + 260u, 4u, gpr[19]);
    memory->write(memory->context, sp + 268u, 4u, gpr[21]);
    condition = mhx_float32(fpr[14]) == mhx_float32(fpr[13]);
    fpr[12] = memory->read(memory->context, gpr[7] + 0x8u, 4u);
    fpr[22] = gpr[4];
    gpr[21] = sp + (96u);
    gpr[19] = gpr[5] | 0u;
    gpr[18] = gpr[6] | 0u;
    gpr[17] = gpr[7] | 0u;
    memory->write(memory->context, sp + 248u, 4u, gpr[16]);
    memory->write(memory->context, sp + 272u, 4u, gpr[22]);
    memory->write(memory->context, sp + 276u, 4u, gpr[23]);
    memory->write(memory->context, sp + 280u, 4u, gpr[31]);
    int take_branch_24 = condition == 0u;
    gpr[16] = gpr[8] | 0u;
    if (take_branch_24) {
        goto block_30;
    }
    condition = mhx_float32(fpr[12]) == mhx_float32(fpr[13]);
    int take_branch_28 = condition != 0u;
    if (take_branch_28) {
        memory->write(memory->context, sp + 0xb0u, 4u, fpr[13]);
        goto block_36;
    }
    block_30: ;
    fpr[12] = fpr[12] ^ 0x80000000u;
    memory->write(memory->context, sp + 0xb0u, 4u, fpr[13]);
    memory->write(memory->context, sp + 0xb4u, 4u, fpr[12]);
    memory->write(memory->context, sp + 0xb8u, 4u, fpr[14]);
    memory->write(memory->context, sp + 0xbcu, 4u, fpr[13]);
    goto block_39;
    block_36: ;
    memory->write(memory->context, sp + 0xb4u, 4u, fpr[22]);
    memory->write(memory->context, sp + 0xb8u, 4u, fpr[13]);
    memory->write(memory->context, sp + 0xbcu, 4u, fpr[13]);
    block_39: ;
    gpr[31] = 0x0890a848u;
    gpr[4] = gpr[21] | 0u;
    const uint32_t arguments_39[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_39;
    mhx_floating_registers floating_in_39;
    memcpy(floating_in_39.fpr, fpr, sizeof fpr);
    floating_in_39.condition = condition;
    mhx_floating_return floating_out_39;
    environment->call(memory->context, 0x089267d8u, 0x0890a848u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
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
    gpr[22] = sp + (160u);
    gpr[23] = sp + (176u);
    gpr[4] = gpr[22] | 0u;
    gpr[5] = gpr[17] | 0u;
    gpr[31] = 0x0890a860u;
    gpr[6] = gpr[23] | 0u;
    const uint32_t arguments_45[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_45;
    mhx_floating_registers floating_in_45;
    memcpy(floating_in_45.fpr, fpr, sizeof fpr);
    floating_in_45.condition = condition;
    mhx_floating_return floating_out_45;
    environment->call(memory->context, 0x089264f8u, 0x0890a860u, sp, arguments_45, &floating_in_45, &returned_45, &floating_out_45);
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
    gpr[4] = gpr[21] | 0u;
    gpr[31] = 0x0890a86cu;
    gpr[5] = gpr[22] | 0u;
    const uint32_t arguments_48[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_48;
    mhx_floating_registers floating_in_48;
    memcpy(floating_in_48.fpr, fpr, sizeof fpr);
    floating_in_48.condition = condition;
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x0892617cu, 0x0890a86cu, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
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
    gpr[22] = sp + (128u);
    gpr[4] = gpr[22] | 0u;
    gpr[31] = 0x0890a87cu;
    gpr[5] = gpr[23] | 0u;
    const uint32_t arguments_52[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_52;
    mhx_floating_registers floating_in_52;
    memcpy(floating_in_52.fpr, fpr, sizeof fpr);
    floating_in_52.condition = condition;
    mhx_floating_return floating_out_52;
    environment->call(memory->context, 0x0892617cu, 0x0890a87cu, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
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
    gpr[4] = sp + (112u);
    gpr[5] = gpr[22] | 0u;
    gpr[31] = 0x0890a88cu;
    gpr[6] = gpr[21] | 0u;
    const uint32_t arguments_56[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_56;
    mhx_floating_registers floating_in_56;
    memcpy(floating_in_56.fpr, fpr, sizeof fpr);
    floating_in_56.condition = condition;
    mhx_floating_return floating_out_56;
    environment->call(memory->context, 0x089264f8u, 0x0890a88cu, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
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
    gpr[4] = gpr[21] | 0u;
    gpr[5] = gpr[21] | 0u;
    gpr[31] = 0x0890a89cu;
    gpr[6] = gpr[18] | 0u;
    const uint32_t arguments_60[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_60;
    mhx_floating_registers floating_in_60;
    memcpy(floating_in_60.fpr, fpr, sizeof fpr);
    floating_in_60.condition = condition;
    mhx_floating_return floating_out_60;
    environment->call(memory->context, 0x08926a88u, 0x0890a89cu, sp, arguments_60, &floating_in_60, &returned_60, &floating_out_60);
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
    gpr[18] = sp + (32u);
    gpr[4] = gpr[18] | 0u;
    gpr[31] = 0x0890a8acu;
    gpr[5] = gpr[21] | 0u;
    const uint32_t arguments_64[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_64;
    mhx_floating_registers floating_in_64;
    memcpy(floating_in_64.fpr, fpr, sizeof fpr);
    floating_in_64.condition = condition;
    mhx_floating_return floating_out_64;
    environment->call(memory->context, 0x08926920u, 0x0890a8acu, sp, arguments_64, &floating_in_64, &returned_64, &floating_out_64);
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
    fpr[12] = memory->read(memory->context, gpr[20] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[20] + 0x4u, 4u);
    memory->write(memory->context, sp + 0xe0u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[20] + 0x8u, 4u);
    memory->write(memory->context, sp + 0xe4u, 4u, fpr[13]);
    memory->write(memory->context, sp + 0xe8u, 4u, fpr[12]);
    gpr[20] = sp + (192u);
    gpr[22] = sp + (224u);
    memory->write(memory->context, sp + 0xecu, 4u, fpr[22]);
    gpr[4] = gpr[20] | 0u;
    gpr[5] = gpr[18] | 0u;
    gpr[31] = 0x0890a8e0u;
    gpr[6] = gpr[22] | 0u;
    const uint32_t arguments_77[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_77;
    mhx_floating_registers floating_in_77;
    memcpy(floating_in_77.fpr, fpr, sizeof fpr);
    floating_in_77.condition = condition;
    mhx_floating_return floating_out_77;
    environment->call(memory->context, 0x08926644u, 0x0890a8e0u, sp, arguments_77, &floating_in_77, &returned_77, &floating_out_77);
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
    fpr[12] = memory->read(memory->context, gpr[19] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[19] + 0x4u, 4u);
    memory->write(memory->context, sp + 0xe0u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[19] + 0x8u, 4u);
    memory->write(memory->context, sp + 0xe4u, 4u, fpr[13]);
    memory->write(memory->context, sp + 0xe8u, 4u, fpr[12]);
    gpr[19] = sp + (208u);
    memory->write(memory->context, sp + 0xecu, 4u, fpr[22]);
    gpr[4] = gpr[19] | 0u;
    gpr[5] = gpr[18] | 0u;
    gpr[31] = 0x0890a910u;
    gpr[6] = gpr[22] | 0u;
    const uint32_t arguments_89[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_89;
    mhx_floating_registers floating_in_89;
    memcpy(floating_in_89.fpr, fpr, sizeof fpr);
    floating_in_89.condition = condition;
    mhx_floating_return floating_out_89;
    environment->call(memory->context, 0x08926644u, 0x0890a910u, sp, arguments_89, &floating_in_89, &returned_89, &floating_out_89);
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
    gpr[31] = 0x0890a918u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_91[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_91;
    mhx_floating_registers floating_in_91;
    memcpy(floating_in_91.fpr, fpr, sizeof fpr);
    floating_in_91.condition = condition;
    mhx_floating_return floating_out_91;
    environment->call(memory->context, 0x089261d4u, 0x0890a918u, sp, arguments_91, &floating_in_91, &returned_91, &floating_out_91);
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
    gpr[4] = gpr[20] | 0u;
    fpr[12] = fpr[20];
    gpr[5] = gpr[19] | 0u;
    fpr[13] = fpr[0];
    gpr[31] = 0x0890a930u;
    gpr[6] = gpr[16] | 0u;
    const uint32_t arguments_97[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_97;
    mhx_floating_registers floating_in_97;
    memcpy(floating_in_97.fpr, fpr, sizeof fpr);
    floating_in_97.condition = condition;
    mhx_floating_return floating_out_97;
    environment->call(memory->context, 0x0890a540u, 0x0890a930u, sp, arguments_97, &floating_in_97, &returned_97, &floating_out_97);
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
    int take_branch_99 = gpr[2] == 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_99) {
        goto block_118;
    }
    gpr[5] = gpr[21] | 0u;
    gpr[31] = 0x0890a944u;
    gpr[6] = gpr[16] | 0u;
    const uint32_t arguments_102[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_102;
    mhx_floating_registers floating_in_102;
    memcpy(floating_in_102.fpr, fpr, sizeof fpr);
    floating_in_102.condition = condition;
    mhx_floating_return floating_out_102;
    environment->call(memory->context, 0x08926644u, 0x0890a944u, sp, arguments_102, &floating_in_102, &returned_102, &floating_out_102);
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
    gpr[2] = 0u | 0x1u;
    fpr[20] = memory->read(memory->context, sp + 0xf0u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0xf4u, 4u);
    (void)memory->read(memory->context, sp + 248u, 4u);
    (void)memory->read(memory->context, sp + 252u, 4u);
    (void)memory->read(memory->context, sp + 256u, 4u);
    (void)memory->read(memory->context, sp + 260u, 4u);
    (void)memory->read(memory->context, sp + 264u, 4u);
    (void)memory->read(memory->context, sp + 268u, 4u);
    (void)memory->read(memory->context, sp + 272u, 4u);
    (void)memory->read(memory->context, sp + 276u, 4u);
    (void)memory->read(memory->context, sp + 280u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_118: ;
    gpr[2] = 0u | 0u;
    fpr[20] = memory->read(memory->context, sp + 0xf0u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0xf4u, 4u);
    (void)memory->read(memory->context, sp + 248u, 4u);
    (void)memory->read(memory->context, sp + 252u, 4u);
    (void)memory->read(memory->context, sp + 256u, 4u);
    (void)memory->read(memory->context, sp + 260u, 4u);
    (void)memory->read(memory->context, sp + 264u, 4u);
    (void)memory->read(memory->context, sp + 268u, 4u);
    (void)memory->read(memory->context, sp + 272u, 4u);
    (void)memory->read(memory->context, sp + 276u, 4u);
    (void)memory->read(memory->context, sp + 280u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08911f34(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
    memory->write(memory->context, gpr[6] + 0x0u, 4u, 0u);
    memory->write(memory->context, gpr[7] + 0x0u, 4u, 0u);
    memory->write(memory->context, gpr[8] + 0x0u, 4u, 0u);
    int take_branch_3 = (gpr[5] ^ 0x80000000u) < 0x80000000u;
    memory->write(memory->context, gpr[9] + 0x0u, 4u, 0u);
    if (take_branch_3) {
        goto block_42;
    }
    gpr[4] = 0x089b0000u;
    gpr[5] = gpr[5] << 2u;
    gpr[4] = gpr[4] + (21240u);
    gpr[5] = gpr[5] + gpr[4];
    gpr[10] = (memory->read(memory->context, gpr[5] + (0u), 1u) & 0xffu);
    gpr[4] = 0u | 0xffu;
    int take_branch_11 = gpr[10] == gpr[4];
    gpr[11] = 0x089b0000u;
    if (take_branch_11) {
        goto block_18;
    }
    gpr[10] = gpr[10] << 5u;
    gpr[11] = gpr[11] + (21016u);
    gpr[10] = gpr[10] + gpr[11];
    gpr[10] = memory->read(memory->context, gpr[10] + (28u), 4u);
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[10]);
    block_18: ;
    gpr[6] = (memory->read(memory->context, gpr[5] + (1u), 1u) & 0xffu);
    int take_branch_19 = gpr[6] == gpr[4];
    gpr[10] = 0x089b0000u;
    if (take_branch_19) {
        goto block_26;
    }
    gpr[6] = gpr[6] << 5u;
    gpr[10] = gpr[10] + (21016u);
    gpr[6] = gpr[6] + gpr[10];
    gpr[6] = memory->read(memory->context, gpr[6] + (28u), 4u);
    memory->write(memory->context, gpr[7] + 0x0u, 4u, gpr[6]);
    block_26: ;
    gpr[6] = (memory->read(memory->context, gpr[5] + (2u), 1u) & 0xffu);
    int take_branch_27 = gpr[6] == gpr[4];
    gpr[7] = 0x089b0000u;
    if (take_branch_27) {
        goto block_34;
    }
    gpr[6] = gpr[6] << 5u;
    gpr[7] = gpr[7] + (21016u);
    gpr[6] = gpr[6] + gpr[7];
    gpr[6] = memory->read(memory->context, gpr[6] + (28u), 4u);
    memory->write(memory->context, gpr[8] + 0x0u, 4u, gpr[6]);
    block_34: ;
    gpr[5] = (memory->read(memory->context, gpr[5] + (3u), 1u) & 0xffu);
    int take_branch_35 = gpr[5] == gpr[4];
    gpr[4] = gpr[5] << 5u;
    if (take_branch_35) {
        goto block_42;
    }
    gpr[5] = 0x089b0000u;
    gpr[5] = gpr[5] + (21016u);
    gpr[4] = gpr[4] + gpr[5];
    gpr[4] = memory->read(memory->context, gpr[4] + (28u), 4u);
    memory->write(memory->context, gpr[9] + 0x0u, 4u, gpr[4]);
    block_42: ;
    return gpr[2];
}

uint32_t mhx_0881e92c(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
    gpr[5] = gpr[5] & 0xffffu;
    gpr[9] = gpr[5] << 3u;
    gpr[9] = gpr[5] + gpr[9];
    gpr[6] = gpr[6] << 16u;
    gpr[9] = gpr[5] + gpr[9];
    gpr[5] = ((gpr[6] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[6] = 0x089b0000u;
    gpr[7] = gpr[7] << 16u;
    gpr[10] = gpr[6] - 19800u;
    gpr[6] = ((gpr[7] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[7] = gpr[9] + gpr[10];
    gpr[2] = (memory->read(memory->context, gpr[7] + (0u), 2u) & 0xffffu);
    gpr[9] = (memory->read(memory->context, gpr[7] + (4u), 2u) & 0xffffu);
    gpr[3] = (memory->read(memory->context, gpr[7] + (2u), 2u) & 0xffffu);
    gpr[10] = (memory->read(memory->context, gpr[7] + (6u), 2u) & 0xffffu);
    gpr[7] = (memory->read(memory->context, gpr[7] + (8u), 1u) & 0xffu);
    gpr[8] = gpr[8] & 0xffu;
    gpr[9] = gpr[9] << 16u;
    gpr[10] = gpr[10] << 16u;
    gpr[11] = gpr[7] + gpr[8];
    gpr[9] = ((gpr[9] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[10] = ((gpr[10] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[11] = gpr[11] & 0xffu;
    gpr[7] = gpr[2] | 0u;
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    gpr[31] = 0x0881e99cu;
    gpr[8] = gpr[3] | 0u;
    const uint32_t arguments_26[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_26;
    environment->call(memory->context, 0x0881faacu, 0x0881e99cu, sp, arguments_26, &returned_26);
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
    (void)memory->read(memory->context, sp + 32u, 4u);
    return gpr[2];
}

uint32_t mhx_0898c314(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
    memory->write(memory->context, sp + 0x78u, 4u, gpr[6]);
    memory->write(memory->context, sp + 0x7cu, 4u, gpr[7]);
    memory->write(memory->context, sp + 0x80u, 4u, gpr[8]);
    memory->write(memory->context, sp + 0x84u, 4u, gpr[9]);
    memory->write(memory->context, sp + 0x88u, 4u, gpr[10]);
    memory->write(memory->context, sp + 0x8cu, 4u, gpr[11]);
    gpr[6] = 0u | 0x208u;
    memory->write(memory->context, sp + 0x14u, 4u, gpr[4]);
    memory->write(memory->context, sp + 0x20u, 2u, gpr[6] & 0xffffu);
    memory->write(memory->context, sp + 0x24u, 4u, gpr[4]);
    gpr[4] = 0x80000000u;
    gpr[4] = gpr[4] - 1u;
    gpr[6] = 0x089d0000u;
    memory->write(memory->context, sp + 0x1cu, 4u, gpr[4]);
    gpr[6] = memory->read(memory->context, gpr[6] - 22540u, 4u);
    memory->write(memory->context, sp + 0x28u, 4u, gpr[4]);
    gpr[4] = 0x00000000u;
    gpr[4] = gpr[4] + (112u);
    memory->write(memory->context, sp + 0x68u, 4u, gpr[6]);
    gpr[6] = sp + gpr[4];
    gpr[6] = gpr[6] + (8u);
    memory->write(memory->context, sp + 108u, 4u, gpr[31]);
    gpr[31] = 0x0898c378u;
    gpr[4] = sp + (20u);
    const uint32_t arguments_23[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_23;
    environment->call(memory->context, 0x0898d1e0u, 0x0898c378u, sp, arguments_23, &returned_23);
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
    gpr[4] = memory->read(memory->context, sp + (20u), 4u);
    memory->write(memory->context, gpr[4] + 0x0u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 108u, 4u);
    return gpr[2];
}

uint32_t mhx_0898c248(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
    memory->write(memory->context, sp + 0x24u, 4u, gpr[5]);
    memory->write(memory->context, sp + 0x28u, 4u, gpr[6]);
    memory->write(memory->context, sp + 0x2cu, 4u, gpr[7]);
    memory->write(memory->context, sp + 0x30u, 4u, gpr[8]);
    memory->write(memory->context, sp + 0x34u, 4u, gpr[9]);
    memory->write(memory->context, sp + 0x38u, 4u, gpr[10]);
    gpr[6] = 0x089d0000u;
    gpr[7] = memory->read(memory->context, gpr[6] - 22540u, 4u);
    memory->write(memory->context, sp + 0x3cu, 4u, gpr[11]);
    gpr[5] = 0x00000000u;
    gpr[6] = memory->read(memory->context, gpr[7] + (8u), 4u);
    gpr[5] = gpr[5] + (32u);
    gpr[5] = sp + gpr[5];
    memory->write(memory->context, gpr[6] + 0x54u, 4u, gpr[7]);
    gpr[6] = gpr[5] + (4u);
    gpr[5] = gpr[4] | 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[31] = 0x0898c298u;
    gpr[4] = memory->read(memory->context, gpr[7] + (8u), 4u);
    const uint32_t arguments_18[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_18;
    environment->call(memory->context, 0x0898d1e0u, 0x0898c298u, sp, arguments_18, &returned_18);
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
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_08808224(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
    gpr[4] = gpr[5] & 0xffu;
    gpr[5] = 0x00000000u;
    memory->write(memory->context, sp + 0x2cu, 4u, gpr[7]);
    gpr[5] = gpr[5] + (32u);
    gpr[7] = sp + gpr[5];
    memory->write(memory->context, sp + 0x30u, 4u, gpr[8]);
    gpr[5] = 0x08a30000u;
    memory->write(memory->context, sp + 0x34u, 4u, gpr[9]);
    gpr[4] = gpr[4] << 5u;
    gpr[5] = gpr[5] + (7704u);
    memory->write(memory->context, sp + 0x38u, 4u, gpr[10]);
    gpr[4] = gpr[4] + gpr[5];
    memory->write(memory->context, sp + 0x3cu, 4u, gpr[11]);
    gpr[7] = gpr[7] + (12u);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[31] = 0x0880826cu;
    gpr[5] = 0u | 0x80u;
    const uint32_t arguments_16[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x0898c3dcu, 0x0880826cu, sp, arguments_16, &returned_16);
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
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_08921fac(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
    memory->write(memory->context, sp + 0x14u, 4u, gpr[8]);
    memory->write(memory->context, sp + 0x1cu, 4u, gpr[5]);
    memory->write(memory->context, sp + 0x18u, 4u, gpr[7]);
    gpr[4] = gpr[6] & 0xffu;
    memory->write(memory->context, sp + 0x10u, 4u, gpr[4]);
    gpr[4] = 0x08a30000u;
    gpr[5] = 0u | 0x60u;
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    gpr[31] = 0x08921fd8u;
    gpr[4] = gpr[4] - 19504u;
    const uint32_t arguments_9[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08925928u, 0x08921fd8u, sp, arguments_9, &returned_9);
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
    gpr[8] = memory->read(memory->context, sp + (16u), 4u);
    gpr[4] = memory->read(memory->context, sp + (20u), 4u);
    gpr[5] = memory->read(memory->context, sp + (24u), 4u);
    gpr[7] = gpr[2] | 0u;
    int take_branch_15 = gpr[7] == 0u;
    gpr[6] = memory->read(memory->context, sp + (28u), 4u);
    if (take_branch_15) {
        goto block_93;
    }
    gpr[9] = gpr[7] + (4u);
    gpr[10] = gpr[9] + (4u);
    memory->write(memory->context, gpr[9] + 0x0u, 4u, 0u);
    gpr[9] = 0x01000000u;
    gpr[9] = gpr[9] - 1u;
    gpr[8] = gpr[8] << 24u;
    gpr[6] = gpr[6] & gpr[9];
    gpr[10] = gpr[10] + (4u);
    gpr[6] = gpr[8] | gpr[6];
    memory->write(memory->context, gpr[10] + 0x0u, 4u, gpr[6]);
    gpr[8] = 0x01100000u;
    gpr[6] = gpr[10] + (4u);
    gpr[8] = gpr[8] + (480u);
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[8]);
    gpr[6] = gpr[6] + (4u);
    gpr[5] = gpr[5] & 0xffffu;
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[5]);
    gpr[5] = gpr[6] + (4u);
    gpr[6] = 0x1e000000u;
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[6]);
    gpr[6] = 0x21000000u;
    gpr[6] = gpr[6] + (1u);
    gpr[8] = gpr[5] + (4u);
    memory->write(memory->context, gpr[8] + 0x0u, 4u, gpr[6]);
    gpr[6] = gpr[8] + (4u);
    gpr[8] = 0x22000000u;
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[8]);
    gpr[6] = gpr[6] + (4u);
    gpr[8] = 0x23000000u;
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[8]);
    gpr[6] = gpr[6] + (4u);
    gpr[8] = 0x24000000u;
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[8]);
    gpr[6] = gpr[6] + (4u);
    gpr[8] = 0x25000000u;
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[8]);
    gpr[6] = gpr[6] + (4u);
    gpr[8] = 0x27000000u;
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[8]);
    gpr[6] = gpr[6] + (4u);
    gpr[8] = 0x28000000u;
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[8]);
    gpr[8] = 0x12800000u;
    gpr[6] = gpr[6] + (4u);
    gpr[8] = gpr[8] + (284u);
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[8]);
    gpr[8] = 0xdf000000u;
    gpr[6] = gpr[6] + (4u);
    gpr[8] = gpr[8] + (50u);
    gpr[10] = 0xff000000u;
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[8]);
    gpr[8] = gpr[7] & gpr[10];
    gpr[8] = gpr[8] >> 8u;
    gpr[10] = 0x10000000u;
    gpr[6] = gpr[6] + (4u);
    gpr[8] = gpr[8] | gpr[10];
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[8]);
    gpr[7] = gpr[7] & gpr[9];
    gpr[8] = 0x01000000u;
    gpr[6] = gpr[6] + (4u);
    gpr[7] = gpr[7] | gpr[8];
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[7]);
    gpr[7] = 0x04060000u;
    gpr[6] = gpr[6] + (4u);
    gpr[7] = gpr[7] + (2u);
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[7]);
    gpr[7] = gpr[4] | 0u;
    gpr[6] = gpr[6] + (4u);
    gpr[4] = 0x0f000000u;
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[4]);
    gpr[4] = gpr[6] + (4u);
    gpr[8] = 0x0c000000u;
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[8]);
    gpr[4] = 0x08a30000u;
    gpr[31] = 0x08922120u;
    gpr[4] = gpr[4] + (8728u);
    const uint32_t arguments_91[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_91;
    environment->call(memory->context, 0x0895cf00u, 0x08922120u, sp, arguments_91, &returned_91);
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
    block_93: ;
    (void)memory->read(memory->context, sp + 32u, 4u);
    return gpr[2];
}

uint32_t mhx_08819010(const mhx_extended_cop1_environment *environment, mhx_extended_cop1_inputs *in)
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
        [8] = in->base.extra[0],
        [9] = in->base.extra[1],
        [10] = in->base.extra[2],
        [11] = in->base.extra[3],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 96u, 4u, gpr[20]);
    gpr[20] = gpr[6] & 0xffu;
    memory->write(memory->context, sp + 92u, 4u, gpr[19]);
    gpr[6] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[19] = gpr[7] & 0xffu;
    memory->write(memory->context, sp + 88u, 4u, gpr[18]);
    gpr[7] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[18] = gpr[8] & 0xffu;
    gpr[8] = memory->read(memory->context, gpr[4] + (8u), 4u);
    memory->write(memory->context, sp + 0x20u, 4u, gpr[6]);
    gpr[4] = memory->read(memory->context, gpr[4] + (12u), 4u);
    memory->write(memory->context, sp + 0x24u, 4u, gpr[7]);
    memory->write(memory->context, sp + 0x28u, 4u, gpr[8]);
    gpr[6] = memory->read(memory->context, gpr[5] + (0u), 4u);
    gpr[7] = memory->read(memory->context, gpr[5] + (4u), 4u);
    memory->write(memory->context, sp + 0x2cu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[5] + (8u), 4u);
    memory->write(memory->context, sp + 0x40u, 4u, gpr[6]);
    gpr[5] = memory->read(memory->context, gpr[5] + (12u), 4u);
    memory->write(memory->context, sp + 0x44u, 4u, gpr[7]);
    memory->write(memory->context, sp + 0x48u, 4u, gpr[4]);
    memory->write(memory->context, sp + 84u, 4u, gpr[17]);
    memory->write(memory->context, sp + 0x4cu, 4u, gpr[5]);
    gpr[17] = 0u | 0x0u;
    memory->write(memory->context, sp + 80u, 4u, gpr[16]);
    memory->write(memory->context, sp + 100u, 4u, gpr[31]);
    gpr[31] = 0x08819084u;
    gpr[4] = 0u | 0x140u;
    const uint32_t arguments_27[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_27;
    mhx_floating_registers floating_in_27;
    memcpy(floating_in_27.fpr, fpr, sizeof fpr);
    floating_in_27.condition = condition;
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x088052c8u, 0x08819084u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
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
    gpr[16] = gpr[2] | 0u;
    int take_branch_30 = gpr[16] == 0u;
    if (take_branch_30) {
        gpr[4] = ((memory->read(memory->context, sp + (40u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        goto block_39;
    }
    gpr[31] = 0x08819098u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_32[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_32;
    mhx_floating_registers floating_in_32;
    memcpy(floating_in_32.fpr, fpr, sizeof fpr);
    floating_in_32.condition = condition;
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x088074acu, 0x08819098u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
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
    gpr[4] = gpr[4] - 19584u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    gpr[17] = gpr[16] | 0u;
    gpr[4] = ((memory->read(memory->context, sp + (40u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    block_39: ;
    memory->write(memory->context, gpr[17] + 0x68u, 1u, gpr[20] & 0xffu);
    gpr[5] = (memory->read(memory->context, sp + (32u), 2u) & 0xffffu);
    fpr[12] = gpr[4];
    gpr[4] = ((memory->read(memory->context, sp + (42u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    memory->write(memory->context, gpr[17] + 0x69u, 1u, gpr[19] & 0xffu);
    memory->write(memory->context, gpr[17] + 0x6au, 1u, gpr[18] & 0xffu);
    fpr[13] = gpr[4];
    gpr[4] = (memory->read(memory->context, sp + (34u), 2u) & 0xffffu);
    fpr[13] = mhx_bits32((float)mhx_signed_word(fpr[13]));
    memory->write(memory->context, gpr[17] + 0x70u, 2u, gpr[5] & 0xffffu);
    memory->write(memory->context, gpr[17] + 0x72u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[17] + 0x80u, 4u, fpr[12]);
    gpr[4] = ((memory->read(memory->context, sp + (72u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = memory->read(memory->context, sp + (36u), 4u);
    memory->write(memory->context, gpr[17] + 0x88u, 4u, fpr[13]);
    fpr[12] = gpr[4];
    gpr[4] = (memory->read(memory->context, sp + (64u), 2u) & 0xffffu);
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    gpr[6] = ((memory->read(memory->context, sp + (74u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, gpr[17] + 0x78u, 4u, gpr[5]);
    gpr[5] = (memory->read(memory->context, sp + (66u), 2u) & 0xffffu);
    fpr[13] = gpr[6];
    memory->write(memory->context, gpr[17] + 0x74u, 2u, gpr[4] & 0xffffu);
    fpr[13] = mhx_bits32((float)mhx_signed_word(fpr[13]));
    memory->write(memory->context, gpr[17] + 0x76u, 2u, gpr[5] & 0xffffu);
    memory->write(memory->context, gpr[17] + 0x84u, 4u, fpr[12]);
    gpr[4] = memory->read(memory->context, sp + (68u), 4u);
    memory->write(memory->context, gpr[17] + 0x8cu, 4u, fpr[13]);
    memory->write(memory->context, gpr[17] + 0x7cu, 4u, gpr[4]);
    gpr[2] = gpr[17] | 0u;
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

uint32_t mhx_08921b40(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[10] = memory->read(memory->context, gpr[16] + (8u), 4u);
    gpr[4] = gpr[8] & 0xffu;
    gpr[8] = gpr[10] & 0x5u;
    gpr[10] = 0u | 0x5u;
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    memory->write(memory->context, sp + 40u, 4u, gpr[18]);
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    int take_branch_10 = gpr[8] == gpr[10];
    gpr[5] = gpr[5] & 0xffffu;
    if (take_branch_10) {
        goto block_20;
    }
    gpr[17] = 0x08a30000u;
    gpr[8] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    gpr[18] = 0u | 0x1u;
    int take_branch_15 = gpr[8] == 0u;
    gpr[17] = gpr[17] + (9384u);
    if (take_branch_15) {
        goto block_27;
    }
    gpr[4] = gpr[4] & 0xffu;
    memory->write(memory->context, gpr[16] + 0x12u, 2u, gpr[4] & 0xffffu);
    goto block_28;
    block_20: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    return gpr[2];
    block_27: ;
    memory->write(memory->context, gpr[16] + 0x12u, 2u, 0u & 0xffffu);
    block_28: ;
    gpr[4] = gpr[7] | 0x5u;
    memory->write(memory->context, gpr[16] + 0x8u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0xcu, 4u, gpr[6]);
    memory->write(memory->context, gpr[16] + 0x10u, 2u, gpr[9] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x14u, 2u, gpr[5] & 0xffffu);
    gpr[4] = gpr[5] << 16u;
    memory->write(memory->context, gpr[16] + 0x16u, 2u, gpr[5] & 0xffffu);
    gpr[4] = ((gpr[4] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    int take_branch_36 = gpr[4] == 0u;
    if (take_branch_36) {
        memory->write(memory->context, gpr[16] + 0x16u, 2u, gpr[18] & 0xffffu);
        goto block_38;
    }
    block_38: ;
    gpr[4] = 0x00040000u;
    gpr[4] = gpr[7] & gpr[4];
    int take_branch_40 = gpr[4] == 0u;
    gpr[4] = gpr[17] | 0u;
    if (take_branch_40) {
        goto block_47;
    }
    gpr[5] = 0x08a30000u;
    gpr[4] = 0u | 0x1u;
    gpr[5] = gpr[5] - 19504u;
    memory->write(memory->context, gpr[5] + 0x7u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[17] | 0u;
    block_47: ;
    gpr[31] = 0x08921c04u;
    gpr[5] = 0u | 0x6u;
    const uint32_t arguments_47[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_47;
    environment->call(memory->context, 0x08922794u, 0x08921c04u, sp, arguments_47, &returned_47);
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
    int take_branch_49 = gpr[2] != 0u;
    gpr[4] = 0u | 0x0u;
    if (take_branch_49) {
        goto block_61;
    }
    gpr[5] = 0x089b0000u;
    gpr[8] = 0x08920000u;
    gpr[4] = gpr[17] | 0u;
    gpr[6] = 0u | 0x6u;
    gpr[7] = 0u | 0u;
    gpr[5] = gpr[5] - 29560u;
    gpr[31] = 0x08921c2cu;
    gpr[8] = gpr[8] + (6680u);
    const uint32_t arguments_57[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_57;
    environment->call(memory->context, 0x0892263cu, 0x08921c2cu, sp, arguments_57, &returned_57);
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
    goto block_67;
    block_61: ;
    memory->write(memory->context, gpr[16] + 0x0u, 1u, gpr[18] & 0xffu);
    gpr[5] = 0u | 0x0u;
    memory->write(memory->context, gpr[16] + 0x1u, 1u, gpr[4] & 0xffu);
    gpr[4] = 0u | 0x0u;
    memory->write(memory->context, gpr[16] + 0x2u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x3u, 1u, gpr[4] & 0xffu);
    block_67: ;
    gpr[2] = gpr[18] | 0u;
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    return gpr[2];
}

uint32_t mhx_0897c40c(const mhx_extended_cop1_environment *environment, mhx_extended_cop1_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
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
    memory->write(memory->context, sp + 0x18u, 4u, gpr[8]);
    memory->write(memory->context, sp + 0x1cu, 4u, gpr[7]);
    memory->write(memory->context, sp + 0x24u, 4u, gpr[5]);
    memory->write(memory->context, sp + 0x20u, 4u, gpr[6]);
    memory->write(memory->context, sp + 0x28u, 4u, gpr[4]);
    memory->write(memory->context, sp + 0x10u, 4u, fpr[12]);
    gpr[4] = 0x08a30000u;
    memory->write(memory->context, sp + 0x14u, 4u, fpr[13]);
    gpr[5] = 0u | 0x18u;
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    gpr[31] = 0x0897c440u;
    gpr[4] = gpr[4] - 19504u;
    const uint32_t arguments_11[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_11;
    mhx_floating_registers floating_in_11;
    memcpy(floating_in_11.fpr, fpr, sizeof fpr);
    floating_in_11.condition = condition;
    mhx_floating_return floating_out_11;
    environment->call(memory->context, 0x08925928u, 0x0897c440u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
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
    fpr[12] = memory->read(memory->context, sp + 0x14u, 4u);
    fpr[13] = memory->read(memory->context, sp + 0x10u, 4u);
    gpr[4] = memory->read(memory->context, sp + (24u), 4u);
    gpr[5] = memory->read(memory->context, sp + (28u), 4u);
    gpr[6] = memory->read(memory->context, sp + (32u), 4u);
    gpr[7] = memory->read(memory->context, sp + (36u), 4u);
    gpr[9] = gpr[2] | 0u;
    int take_branch_20 = gpr[9] == 0u;
    gpr[8] = memory->read(memory->context, sp + (40u), 4u);
    if (take_branch_20) {
        goto block_67;
    }
    gpr[10] = gpr[9] | 0u;
    int take_branch_23 = (gpr[7] ^ 0x80000000u) < 0x80000000u;
    fpr[14] = 0u;
    if (take_branch_23) {
        goto block_29;
    }
    gpr[10] = 0x1f000000u;
    gpr[7] = gpr[7] | gpr[10];
    memory->write(memory->context, gpr[9] + 0x0u, 4u, gpr[7]);
    gpr[10] = gpr[9] + (4u);
    block_29: ;
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[14]);
    int take_branch_31 = condition != 0u;
    if (take_branch_31) {
        goto block_39;
    }
    gpr[7] = fpr[13];
    gpr[11] = 0xcd000000u;
    gpr[7] = gpr[7] >> 8u;
    gpr[7] = gpr[7] | gpr[11];
    memory->write(memory->context, gpr[10] + 0x0u, 4u, gpr[7]);
    gpr[10] = gpr[10] + (4u);
    block_39: ;
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[14]);
    int take_branch_41 = condition != 0u;
    gpr[7] = gpr[5] | gpr[6];
    if (take_branch_41) {
        goto block_50;
    }
    gpr[7] = fpr[12];
    gpr[11] = 0xce000000u;
    gpr[7] = gpr[7] >> 8u;
    gpr[7] = gpr[7] | gpr[11];
    memory->write(memory->context, gpr[10] + 0x0u, 4u, gpr[7]);
    gpr[10] = gpr[10] + (4u);
    gpr[7] = gpr[5] | gpr[6];
    block_50: ;
    gpr[7] = gpr[7] | gpr[4];
    int take_branch_51 = (gpr[7] ^ 0x80000000u) < 0x80000000u;
    gpr[5] = gpr[5] << 8u;
    if (take_branch_51) {
        goto block_60;
    }
    gpr[5] = gpr[5] | gpr[6];
    gpr[4] = gpr[4] << 16u;
    gpr[6] = 0xcf000000u;
    gpr[4] = gpr[4] | gpr[6];
    gpr[4] = gpr[5] | gpr[4];
    memory->write(memory->context, gpr[10] + 0x0u, 4u, gpr[4]);
    gpr[10] = gpr[10] + (4u);
    block_60: ;
    int take_branch_60 = gpr[10] == gpr[9];
    gpr[4] = 0x08a30000u;
    if (take_branch_60) {
        goto block_67;
    }
    gpr[5] = gpr[9] | 0u;
    gpr[6] = gpr[10] | 0u;
    gpr[7] = gpr[8] | 0u;
    gpr[31] = 0x0897c518u;
    gpr[4] = gpr[4] + (10320u);
    const uint32_t arguments_65[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_65;
    mhx_floating_registers floating_in_65;
    memcpy(floating_in_65.fpr, fpr, sizeof fpr);
    floating_in_65.condition = condition;
    mhx_floating_return floating_out_65;
    environment->call(memory->context, 0x0895cf00u, 0x0897c518u, sp, arguments_65, &floating_in_65, &returned_65, &floating_out_65);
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
    (void)memory->read(memory->context, sp + 44u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0897c0ac(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
    memory->write(memory->context, sp + 0x10u, 4u, gpr[11]);
    memory->write(memory->context, sp + 0x14u, 4u, gpr[10]);
    memory->write(memory->context, sp + 0x18u, 4u, gpr[9]);
    memory->write(memory->context, sp + 0x1cu, 4u, gpr[8]);
    memory->write(memory->context, sp + 0x20u, 4u, gpr[7]);
    memory->write(memory->context, sp + 0x28u, 4u, gpr[5]);
    memory->write(memory->context, sp + 0x24u, 4u, gpr[6]);
    memory->write(memory->context, sp + 0x2cu, 4u, gpr[4]);
    gpr[4] = 0x08a30000u;
    gpr[5] = 0u | 0x14u;
    memory->write(memory->context, sp + 48u, 4u, gpr[31]);
    gpr[31] = 0x0897c0e4u;
    gpr[4] = gpr[4] - 19504u;
    const uint32_t arguments_12[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08925928u, 0x0897c0e4u, sp, arguments_12, &returned_12);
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
    gpr[4] = memory->read(memory->context, sp + (16u), 4u);
    gpr[5] = memory->read(memory->context, sp + (20u), 4u);
    gpr[6] = memory->read(memory->context, sp + (24u), 4u);
    gpr[7] = memory->read(memory->context, sp + (28u), 4u);
    gpr[8] = memory->read(memory->context, sp + (32u), 4u);
    gpr[9] = memory->read(memory->context, sp + (36u), 4u);
    gpr[10] = memory->read(memory->context, sp + (40u), 4u);
    int take_branch_21 = gpr[2] == 0u;
    gpr[11] = memory->read(memory->context, sp + (44u), 4u);
    if (take_branch_21) {
        goto block_58;
    }
    int take_branch_23 = (gpr[10] ^ 0x80000000u) < 0x80000000u;
    gpr[3] = gpr[2] | 0u;
    if (take_branch_23) {
        goto block_29;
    }
    gpr[3] = 0x24000000u;
    gpr[10] = gpr[10] | gpr[3];
    memory->write(memory->context, gpr[2] + 0x0u, 4u, gpr[10]);
    gpr[3] = gpr[2] + (4u);
    block_29: ;
    gpr[10] = gpr[8] | gpr[9];
    gpr[10] = gpr[10] | gpr[7];
    int take_branch_31 = (gpr[10] ^ 0x80000000u) < 0x80000000u;
    gpr[8] = gpr[8] << 8u;
    if (take_branch_31) {
        goto block_40;
    }
    gpr[8] = gpr[8] | gpr[9];
    gpr[7] = gpr[7] << 16u;
    gpr[9] = 0xdc000000u;
    gpr[7] = gpr[7] | gpr[9];
    gpr[7] = gpr[8] | gpr[7];
    memory->write(memory->context, gpr[3] + 0x0u, 4u, gpr[7]);
    gpr[3] = gpr[3] + (4u);
    block_40: ;
    gpr[7] = gpr[6] | gpr[5];
    gpr[7] = gpr[7] | gpr[4];
    int take_branch_42 = (gpr[7] ^ 0x80000000u) < 0x80000000u;
    gpr[5] = gpr[5] << 8u;
    if (take_branch_42) {
        goto block_51;
    }
    gpr[5] = gpr[5] | gpr[6];
    gpr[4] = gpr[4] << 16u;
    gpr[6] = 0xdd000000u;
    gpr[4] = gpr[4] | gpr[6];
    gpr[4] = gpr[5] | gpr[4];
    memory->write(memory->context, gpr[3] + 0x0u, 4u, gpr[4]);
    gpr[3] = gpr[3] + (4u);
    block_51: ;
    int take_branch_51 = gpr[3] == gpr[2];
    gpr[4] = 0x08a30000u;
    if (take_branch_51) {
        goto block_58;
    }
    gpr[5] = gpr[2] | 0u;
    gpr[6] = gpr[3] | 0u;
    gpr[7] = gpr[11] | 0u;
    gpr[31] = 0x0897c194u;
    gpr[4] = gpr[4] + (10320u);
    const uint32_t arguments_56[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_56;
    environment->call(memory->context, 0x0895cf00u, 0x0897c194u, sp, arguments_56, &returned_56);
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
    block_58: ;
    (void)memory->read(memory->context, sp + 48u, 4u);
    return gpr[2];
}

uint32_t mhx_0897bc90(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
    memory->write(memory->context, sp + 0x10u, 4u, gpr[9]);
    memory->write(memory->context, sp + 0x14u, 4u, gpr[8]);
    memory->write(memory->context, sp + 0x18u, 4u, gpr[7]);
    memory->write(memory->context, sp + 0x20u, 4u, gpr[5]);
    memory->write(memory->context, sp + 0x1cu, 4u, gpr[6]);
    memory->write(memory->context, sp + 0x24u, 4u, gpr[4]);
    gpr[4] = 0x08a30000u;
    gpr[5] = 0u | 0x1cu;
    memory->write(memory->context, sp + 40u, 4u, gpr[31]);
    gpr[31] = 0x0897bcc0u;
    gpr[4] = gpr[4] - 19504u;
    const uint32_t arguments_10[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08925928u, 0x0897bcc0u, sp, arguments_10, &returned_10);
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
    gpr[4] = memory->read(memory->context, sp + (16u), 4u);
    gpr[5] = memory->read(memory->context, sp + (20u), 4u);
    gpr[6] = memory->read(memory->context, sp + (24u), 4u);
    gpr[7] = memory->read(memory->context, sp + (28u), 4u);
    gpr[8] = memory->read(memory->context, sp + (32u), 4u);
    gpr[10] = gpr[2] | 0u;
    int take_branch_18 = gpr[10] == 0u;
    gpr[9] = memory->read(memory->context, sp + (36u), 4u);
    if (take_branch_18) {
        goto block_53;
    }
    int take_branch_20 = (gpr[8] ^ 0x80000000u) < 0x80000000u;
    gpr[11] = gpr[10] | 0u;
    if (take_branch_20) {
        goto block_26;
    }
    gpr[11] = 0x23000000u;
    gpr[8] = gpr[8] | gpr[11];
    memory->write(memory->context, gpr[10] + 0x0u, 4u, gpr[8]);
    gpr[11] = gpr[10] + (4u);
    block_26: ;
    int take_branch_26 = (gpr[7] ^ 0x80000000u) < 0x80000000u;
    gpr[8] = 0xde000000u;
    if (take_branch_26) {
        goto block_31;
    }
    gpr[7] = gpr[7] | gpr[8];
    memory->write(memory->context, gpr[11] + 0x0u, 4u, gpr[7]);
    gpr[11] = gpr[11] + (4u);
    block_31: ;
    int take_branch_31 = (gpr[6] ^ 0x80000000u) < 0x80000000u;
    gpr[7] = 0xe7000000u;
    if (take_branch_31) {
        goto block_36;
    }
    gpr[6] = gpr[6] | gpr[7];
    memory->write(memory->context, gpr[11] + 0x0u, 4u, gpr[6]);
    gpr[11] = gpr[11] + (4u);
    block_36: ;
    int take_branch_36 = (gpr[5] ^ 0x80000000u) < 0x80000000u;
    gpr[6] = 0xd6000000u;
    if (take_branch_36) {
        goto block_41;
    }
    gpr[5] = gpr[5] | gpr[6];
    memory->write(memory->context, gpr[11] + 0x0u, 4u, gpr[5]);
    gpr[11] = gpr[11] + (4u);
    block_41: ;
    int take_branch_41 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    gpr[5] = 0xd7000000u;
    if (take_branch_41) {
        goto block_46;
    }
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[11] + 0x0u, 4u, gpr[4]);
    gpr[11] = gpr[11] + (4u);
    block_46: ;
    int take_branch_46 = gpr[11] == gpr[10];
    gpr[4] = 0x08a30000u;
    if (take_branch_46) {
        goto block_53;
    }
    gpr[5] = gpr[10] | 0u;
    gpr[6] = gpr[11] | 0u;
    gpr[7] = gpr[9] | 0u;
    gpr[31] = 0x0897bd64u;
    gpr[4] = gpr[4] + (10320u);
    const uint32_t arguments_51[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_51;
    environment->call(memory->context, 0x0895cf00u, 0x0897bd64u, sp, arguments_51, &returned_51);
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
    block_53: ;
    (void)memory->read(memory->context, sp + 40u, 4u);
    return gpr[2];
}

uint32_t mhx_0897c524(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
    memory->write(memory->context, sp + 0x10u, 4u, gpr[9]);
    memory->write(memory->context, sp + 0x14u, 4u, gpr[8]);
    memory->write(memory->context, sp + 0x18u, 4u, gpr[7]);
    memory->write(memory->context, sp + 0x20u, 4u, gpr[5]);
    memory->write(memory->context, sp + 0x1cu, 4u, gpr[6]);
    memory->write(memory->context, sp + 0x24u, 4u, gpr[4]);
    gpr[4] = 0x08a30000u;
    gpr[5] = 0u | 0x1cu;
    memory->write(memory->context, sp + 40u, 4u, gpr[31]);
    gpr[31] = 0x0897c554u;
    gpr[4] = gpr[4] - 19504u;
    const uint32_t arguments_10[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08925928u, 0x0897c554u, sp, arguments_10, &returned_10);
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
    gpr[4] = memory->read(memory->context, sp + (16u), 4u);
    gpr[5] = memory->read(memory->context, sp + (20u), 4u);
    gpr[6] = memory->read(memory->context, sp + (24u), 4u);
    gpr[7] = memory->read(memory->context, sp + (28u), 4u);
    gpr[8] = memory->read(memory->context, sp + (32u), 4u);
    gpr[10] = gpr[2] | 0u;
    int take_branch_18 = gpr[10] == 0u;
    gpr[9] = memory->read(memory->context, sp + (36u), 4u);
    if (take_branch_18) {
        goto block_53;
    }
    int take_branch_20 = (gpr[8] ^ 0x80000000u) < 0x80000000u;
    gpr[11] = gpr[10] | 0u;
    if (take_branch_20) {
        goto block_26;
    }
    gpr[11] = 0x17000000u;
    gpr[8] = gpr[8] | gpr[11];
    memory->write(memory->context, gpr[10] + 0x0u, 4u, gpr[8]);
    gpr[11] = gpr[10] + (4u);
    block_26: ;
    int take_branch_26 = (gpr[7] ^ 0x80000000u) < 0x80000000u;
    gpr[8] = 0x18000000u;
    if (take_branch_26) {
        goto block_31;
    }
    gpr[7] = gpr[7] | gpr[8];
    memory->write(memory->context, gpr[11] + 0x0u, 4u, gpr[7]);
    gpr[11] = gpr[11] + (4u);
    block_31: ;
    int take_branch_31 = (gpr[6] ^ 0x80000000u) < 0x80000000u;
    gpr[7] = 0x19000000u;
    if (take_branch_31) {
        goto block_36;
    }
    gpr[6] = gpr[6] | gpr[7];
    memory->write(memory->context, gpr[11] + 0x0u, 4u, gpr[6]);
    gpr[11] = gpr[11] + (4u);
    block_36: ;
    int take_branch_36 = (gpr[5] ^ 0x80000000u) < 0x80000000u;
    gpr[6] = 0x1a000000u;
    if (take_branch_36) {
        goto block_41;
    }
    gpr[5] = gpr[5] | gpr[6];
    memory->write(memory->context, gpr[11] + 0x0u, 4u, gpr[5]);
    gpr[11] = gpr[11] + (4u);
    block_41: ;
    int take_branch_41 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    gpr[5] = 0x1b000000u;
    if (take_branch_41) {
        goto block_46;
    }
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[11] + 0x0u, 4u, gpr[4]);
    gpr[11] = gpr[11] + (4u);
    block_46: ;
    int take_branch_46 = gpr[11] == gpr[10];
    gpr[4] = 0x08a30000u;
    if (take_branch_46) {
        goto block_53;
    }
    gpr[5] = gpr[10] | 0u;
    gpr[6] = gpr[11] | 0u;
    gpr[7] = gpr[9] | 0u;
    gpr[31] = 0x0897c5f8u;
    gpr[4] = gpr[4] + (10320u);
    const uint32_t arguments_51[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_51;
    environment->call(memory->context, 0x0895cf00u, 0x0897c5f8u, sp, arguments_51, &returned_51);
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
    block_53: ;
    (void)memory->read(memory->context, sp + 40u, 4u);
    return gpr[2];
}

uint32_t mhx_08921c68(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = gpr[8] & 0xffu;
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    memory->write(memory->context, sp + 40u, 4u, gpr[18]);
    gpr[17] = 0x08a30000u;
    gpr[5] = gpr[5] & 0xffffu;
    gpr[8] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    gpr[18] = 0u | 0x1u;
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    int take_branch_11 = gpr[8] == 0u;
    gpr[17] = gpr[17] + (9384u);
    if (take_branch_11) {
        goto block_16;
    }
    gpr[4] = gpr[4] & 0xffu;
    memory->write(memory->context, gpr[16] + 0x12u, 2u, gpr[4] & 0xffffu);
    goto block_17;
    block_16: ;
    memory->write(memory->context, gpr[16] + 0x12u, 2u, 0u & 0xffffu);
    block_17: ;
    gpr[4] = gpr[7] | 0x1u;
    memory->write(memory->context, gpr[16] + 0x8u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0xcu, 4u, gpr[6]);
    memory->write(memory->context, gpr[16] + 0x10u, 2u, gpr[9] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x14u, 2u, gpr[5] & 0xffffu);
    gpr[4] = gpr[5] << 16u;
    memory->write(memory->context, gpr[16] + 0x16u, 2u, gpr[5] & 0xffffu);
    gpr[4] = ((gpr[4] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    int take_branch_25 = gpr[4] == 0u;
    if (take_branch_25) {
        memory->write(memory->context, gpr[16] + 0x16u, 2u, gpr[18] & 0xffffu);
        goto block_27;
    }
    block_27: ;
    gpr[4] = gpr[17] | 0u;
    gpr[31] = 0x08921ce0u;
    gpr[5] = 0u | 0x6u;
    const uint32_t arguments_28[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_28;
    environment->call(memory->context, 0x08922794u, 0x08921ce0u, sp, arguments_28, &returned_28);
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
    int take_branch_30 = gpr[2] != 0u;
    gpr[4] = 0u | 0x0u;
    if (take_branch_30) {
        goto block_42;
    }
    gpr[5] = 0x089b0000u;
    gpr[8] = 0x08920000u;
    gpr[4] = gpr[17] | 0u;
    gpr[6] = 0u | 0x6u;
    gpr[7] = 0u | 0u;
    gpr[5] = gpr[5] - 29548u;
    gpr[31] = 0x08921d08u;
    gpr[8] = gpr[8] + (6680u);
    const uint32_t arguments_38[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_38;
    environment->call(memory->context, 0x0892263cu, 0x08921d08u, sp, arguments_38, &returned_38);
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
    goto block_48;
    block_42: ;
    memory->write(memory->context, gpr[16] + 0x0u, 1u, gpr[18] & 0xffu);
    gpr[5] = 0u | 0x0u;
    memory->write(memory->context, gpr[16] + 0x1u, 1u, gpr[4] & 0xffu);
    gpr[4] = 0u | 0x0u;
    memory->write(memory->context, gpr[16] + 0x2u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x3u, 1u, gpr[4] & 0xffu);
    block_48: ;
    gpr[2] = gpr[18] | 0u;
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    return gpr[2];
}

uint32_t mhx_0897bf84(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
    memory->write(memory->context, sp + 0x10u, 4u, gpr[8]);
    memory->write(memory->context, sp + 0x14u, 4u, gpr[7]);
    memory->write(memory->context, sp + 0x1cu, 4u, gpr[5]);
    memory->write(memory->context, sp + 0x18u, 4u, gpr[6]);
    memory->write(memory->context, sp + 0x20u, 4u, gpr[4]);
    gpr[4] = 0x08a30000u;
    gpr[5] = 0u | 0x10u;
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    gpr[31] = 0x0897bfb0u;
    gpr[4] = gpr[4] - 19504u;
    const uint32_t arguments_9[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08925928u, 0x0897bfb0u, sp, arguments_9, &returned_9);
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
    gpr[4] = memory->read(memory->context, sp + (16u), 4u);
    gpr[5] = memory->read(memory->context, sp + (20u), 4u);
    gpr[6] = memory->read(memory->context, sp + (24u), 4u);
    gpr[7] = memory->read(memory->context, sp + (28u), 4u);
    gpr[9] = gpr[2] | 0u;
    int take_branch_16 = gpr[9] == 0u;
    gpr[8] = memory->read(memory->context, sp + (32u), 4u);
    if (take_branch_16) {
        goto block_42;
    }
    int take_branch_18 = (gpr[7] ^ 0x80000000u) < 0x80000000u;
    gpr[10] = gpr[9] | 0u;
    if (take_branch_18) {
        goto block_24;
    }
    gpr[10] = 0x22000000u;
    gpr[7] = gpr[7] | gpr[10];
    memory->write(memory->context, gpr[9] + 0x0u, 4u, gpr[7]);
    gpr[10] = gpr[9] + (4u);
    block_24: ;
    gpr[7] = gpr[5] | gpr[6];
    gpr[7] = gpr[7] | gpr[4];
    int take_branch_26 = (gpr[7] ^ 0x80000000u) < 0x80000000u;
    gpr[5] = gpr[5] << 8u;
    if (take_branch_26) {
        goto block_35;
    }
    gpr[5] = gpr[5] | gpr[6];
    gpr[4] = gpr[4] << 16u;
    gpr[6] = 0xdb000000u;
    gpr[4] = gpr[4] | gpr[6];
    gpr[4] = gpr[5] | gpr[4];
    memory->write(memory->context, gpr[10] + 0x0u, 4u, gpr[4]);
    gpr[10] = gpr[10] + (4u);
    block_35: ;
    int take_branch_35 = gpr[10] == gpr[9];
    gpr[4] = 0x08a30000u;
    if (take_branch_35) {
        goto block_42;
    }
    gpr[5] = gpr[9] | 0u;
    gpr[6] = gpr[10] | 0u;
    gpr[7] = gpr[8] | 0u;
    gpr[31] = 0x0897c02cu;
    gpr[4] = gpr[4] + (10320u);
    const uint32_t arguments_40[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_40;
    environment->call(memory->context, 0x0895cf00u, 0x0897c02cu, sp, arguments_40, &returned_40);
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
    (void)memory->read(memory->context, sp + 36u, 4u);
    return gpr[2];
}

uint32_t mhx_0897c1a0(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
    memory->write(memory->context, sp + 0x10u, 4u, gpr[8]);
    memory->write(memory->context, sp + 0x14u, 4u, gpr[7]);
    memory->write(memory->context, sp + 0x1cu, 4u, gpr[5]);
    memory->write(memory->context, sp + 0x18u, 4u, gpr[6]);
    memory->write(memory->context, sp + 0x20u, 4u, gpr[4]);
    gpr[4] = 0x08a30000u;
    gpr[5] = 0u | 0x10u;
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    gpr[31] = 0x0897c1ccu;
    gpr[4] = gpr[4] - 19504u;
    const uint32_t arguments_9[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08925928u, 0x0897c1ccu, sp, arguments_9, &returned_9);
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
    gpr[4] = memory->read(memory->context, sp + (16u), 4u);
    gpr[5] = memory->read(memory->context, sp + (20u), 4u);
    gpr[6] = memory->read(memory->context, sp + (24u), 4u);
    gpr[7] = memory->read(memory->context, sp + (28u), 4u);
    gpr[9] = gpr[2] | 0u;
    int take_branch_16 = gpr[9] == 0u;
    gpr[8] = memory->read(memory->context, sp + (32u), 4u);
    if (take_branch_16) {
        goto block_42;
    }
    int take_branch_18 = (gpr[7] ^ 0x80000000u) < 0x80000000u;
    gpr[10] = gpr[9] | 0u;
    if (take_branch_18) {
        goto block_24;
    }
    gpr[10] = 0x21000000u;
    gpr[7] = gpr[7] | gpr[10];
    memory->write(memory->context, gpr[9] + 0x0u, 4u, gpr[7]);
    gpr[10] = gpr[9] + (4u);
    block_24: ;
    gpr[7] = gpr[6] | gpr[5];
    gpr[7] = gpr[7] | gpr[4];
    int take_branch_26 = (gpr[7] ^ 0x80000000u) < 0x80000000u;
    gpr[5] = gpr[5] << 4u;
    if (take_branch_26) {
        goto block_35;
    }
    gpr[5] = gpr[5] | gpr[6];
    gpr[4] = gpr[4] << 8u;
    gpr[6] = 0xdf000000u;
    gpr[4] = gpr[4] | gpr[6];
    gpr[4] = gpr[5] | gpr[4];
    memory->write(memory->context, gpr[10] + 0x0u, 4u, gpr[4]);
    gpr[10] = gpr[10] + (4u);
    block_35: ;
    int take_branch_35 = gpr[10] == gpr[9];
    gpr[4] = 0x08a30000u;
    if (take_branch_35) {
        goto block_42;
    }
    gpr[5] = gpr[9] | 0u;
    gpr[6] = gpr[10] | 0u;
    gpr[7] = gpr[8] | 0u;
    gpr[31] = 0x0897c248u;
    gpr[4] = gpr[4] + (10320u);
    const uint32_t arguments_40[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_40;
    environment->call(memory->context, 0x0895cf00u, 0x0897c248u, sp, arguments_40, &returned_40);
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
    (void)memory->read(memory->context, sp + 36u, 4u);
    return gpr[2];
}

uint32_t mhx_08917268(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    gpr[19] = gpr[4] | 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 32u, 4u, gpr[20]);
    gpr[4] = 0x08910000u;
    gpr[16] = gpr[8] | 0u;
    gpr[17] = gpr[7] | 0u;
    gpr[18] = gpr[6] | 0u;
    gpr[20] = gpr[5] | 0u;
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    gpr[31] = 0x089172a4u;
    gpr[4] = gpr[4] + (24392u);
    const uint32_t arguments_13[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x0891958cu, 0x089172a4u, sp, arguments_13, &returned_13);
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
    memory->write(memory->context, gpr[19] + 0x6e0u, 4u, gpr[20]);
    memory->write(memory->context, gpr[19] + 0x6e4u, 4u, gpr[18]);
    memory->write(memory->context, gpr[19] + 0x6e8u, 4u, gpr[17]);
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[19] + 0x6ecu, 4u, gpr[16]);
    memory->write(memory->context, gpr[19] + 0x6f0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[19] + 0x6f4u, 4u, gpr[4]);
    gpr[31] = 0x089172c8u;
    gpr[4] = gpr[19] + (1760u);
    const uint32_t arguments_22[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_22;
    environment->call(memory->context, 0x089193dcu, 0x089172c8u, sp, arguments_22, &returned_22);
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
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return gpr[2];
}

uint32_t mhx_0881faac(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 44u, 4u, gpr[16]);
    gpr[5] = gpr[5] << 16u;
    gpr[16] = gpr[4] | 0u;
    gpr[4] = ((gpr[5] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[5] = gpr[6] << 16u;
    memory->write(memory->context, sp + 0x28u, 4u, gpr[4]);
    gpr[4] = ((gpr[5] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[5] = gpr[7] & 0xffffu;
    memory->write(memory->context, sp + 0x24u, 4u, gpr[4]);
    gpr[4] = gpr[8] & 0xffffu;
    memory->write(memory->context, sp + 0x20u, 4u, gpr[5]);
    gpr[5] = gpr[9] << 16u;
    memory->write(memory->context, sp + 0x1cu, 4u, gpr[4]);
    gpr[4] = ((gpr[5] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[5] = gpr[10] << 16u;
    memory->write(memory->context, sp + 0x18u, 4u, gpr[4]);
    gpr[4] = ((gpr[5] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[5] = gpr[11] & 0xffu;
    memory->write(memory->context, sp + 0x14u, 4u, gpr[4]);
    memory->write(memory->context, sp + 0x10u, 1u, gpr[5] & 0xffu);
    gpr[4] = 0x08a30000u;
    gpr[5] = 0u | 0x64u;
    memory->write(memory->context, sp + 48u, 4u, gpr[17]);
    memory->write(memory->context, sp + 52u, 4u, gpr[18]);
    memory->write(memory->context, sp + 56u, 4u, gpr[31]);
    gpr[31] = 0x0881fb1cu;
    gpr[4] = gpr[4] - 19504u;
    const uint32_t arguments_26[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_26;
    environment->call(memory->context, 0x08925928u, 0x0881fb1cu, sp, arguments_26, &returned_26);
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
    gpr[10] = (memory->read(memory->context, sp + (16u), 1u) & 0xffu);
    gpr[9] = memory->read(memory->context, sp + (20u), 4u);
    gpr[8] = memory->read(memory->context, sp + (24u), 4u);
    gpr[7] = memory->read(memory->context, sp + (28u), 4u);
    gpr[6] = memory->read(memory->context, sp + (32u), 4u);
    gpr[5] = memory->read(memory->context, sp + (36u), 4u);
    gpr[17] = gpr[2] | 0u;
    int take_branch_35 = gpr[17] == 0u;
    gpr[4] = memory->read(memory->context, sp + (40u), 4u);
    if (take_branch_35) {
        goto block_147;
    }
    memory->write(memory->context, gpr[17] + 0x8u, 2u, gpr[4] & 0xffffu);
    gpr[11] = 0u | 0xfff7u;
    memory->write(memory->context, gpr[17] + 0xau, 2u, gpr[5] & 0xffffu);
    gpr[4] = gpr[4] + gpr[8];
    memory->write(memory->context, gpr[17] + 0xcu, 2u, gpr[11] & 0xffffu);
    gpr[5] = gpr[5] + gpr[9];
    memory->write(memory->context, gpr[17] + 0x18u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[17] + 0x1au, 2u, gpr[5] & 0xffffu);
    gpr[4] = 0u - 1u;
    memory->write(memory->context, gpr[17] + 0x1cu, 2u, gpr[11] & 0xffffu);
    gpr[5] = gpr[7] << 16u;
    memory->write(memory->context, gpr[17] + 0x14u, 4u, gpr[4]);
    gpr[4] = gpr[6] | gpr[5];
    gpr[5] = gpr[7] + gpr[9];
    memory->write(memory->context, gpr[17] + 0x0u, 4u, gpr[4]);
    gpr[6] = gpr[6] + gpr[8];
    gpr[4] = gpr[5] << 16u;
    gpr[4] = gpr[6] | gpr[4];
    gpr[5] = gpr[17] + (16u);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    gpr[4] = 0x12800000u;
    gpr[4] = gpr[4] + (286u);
    memory->write(memory->context, gpr[17] + 0x20u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[16] + (8u), 4u);
    gpr[5] = 0u | 0u;
    gpr[18] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[31] = 0x0881fbb0u;
    gpr[6] = gpr[10] | 0u;
    const uint32_t arguments_63[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_63;
    environment->call(memory->context, 0x089804b8u, 0x0881fbb0u, sp, arguments_63, &returned_63);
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
    gpr[4] = 0x1e000000u;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[17] + 0x24u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[16] + (8u), 4u);
    gpr[5] = 0xc2000000u;
    gpr[4] = ((memory->read(memory->context, gpr[4] + (9u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[6] = 0x01000000u;
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[17] + 0x28u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[16] + (8u), 4u);
    gpr[5] = 0xc3000000u;
    gpr[4] = ((memory->read(memory->context, gpr[4] + (8u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[9] = 0xa8000000u;
    gpr[4] = gpr[4] | gpr[5];
    gpr[5] = gpr[6] - 1u;
    memory->write(memory->context, gpr[17] + 0x2cu, 4u, gpr[4]);
    gpr[4] = gpr[18] & gpr[5];
    gpr[6] = 0xa0000000u;
    gpr[4] = gpr[4] | gpr[6];
    memory->write(memory->context, gpr[17] + 0x30u, 4u, gpr[4]);
    gpr[6] = 0xff000000u;
    gpr[4] = gpr[18] & gpr[6];
    gpr[7] = memory->read(memory->context, gpr[16] + (8u), 4u);
    gpr[8] = gpr[4] >> 8u;
    gpr[7] = (memory->read(memory->context, gpr[7] + (10u), 1u) & 0xffu);
    gpr[8] = gpr[8] | gpr[9];
    gpr[9] = 0u | 0x1u;
    gpr[7] = gpr[9] << (gpr[7] & 31u);
    gpr[7] = gpr[8] | gpr[7];
    memory->write(memory->context, gpr[17] + 0x34u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[16] + (8u), 4u);
    gpr[8] = 0xb8000000u;
    gpr[9] = (memory->read(memory->context, gpr[7] + (11u), 1u) & 0xffu);
    gpr[7] = (memory->read(memory->context, gpr[7] + (10u), 1u) & 0xffu);
    gpr[9] = gpr[9] << 8u;
    gpr[8] = gpr[9] | gpr[8];
    gpr[7] = gpr[8] | gpr[7];
    memory->write(memory->context, gpr[17] + 0x38u, 4u, gpr[7]);
    gpr[7] = 0xcb000000u;
    memory->write(memory->context, gpr[17] + 0x3cu, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[16] + (8u), 4u);
    gpr[8] = 0xc5010000u;
    gpr[7] = ((memory->read(memory->context, gpr[7] + (20u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[8] = gpr[8] - 256u;
    gpr[7] = gpr[7] | gpr[8];
    gpr[4] = gpr[2] | 0u;
    int take_branch_111 = gpr[4] == 0u;
    memory->write(memory->context, gpr[17] + 0x40u, 4u, gpr[7]);
    if (take_branch_111) {
        goto block_126;
    }
    gpr[7] = gpr[4] & gpr[5];
    gpr[8] = 0xb0000000u;
    gpr[7] = gpr[7] | gpr[8];
    gpr[4] = gpr[4] & gpr[6];
    memory->write(memory->context, gpr[17] + 0x44u, 4u, gpr[7]);
    gpr[4] = gpr[4] >> 8u;
    gpr[7] = 0xb1000000u;
    gpr[4] = gpr[4] | gpr[7];
    memory->write(memory->context, gpr[17] + 0x48u, 4u, gpr[4]);
    gpr[4] = 0xc4000000u;
    gpr[4] = gpr[4] + (32u);
    memory->write(memory->context, gpr[17] + 0x4cu, 4u, gpr[4]);
    goto block_129;
    block_126: ;
    memory->write(memory->context, gpr[17] + 0x44u, 4u, 0u);
    memory->write(memory->context, gpr[17] + 0x48u, 4u, 0u);
    memory->write(memory->context, gpr[17] + 0x4cu, 4u, 0u);
    block_129: ;
    gpr[4] = gpr[17] & gpr[6];
    gpr[4] = gpr[4] >> 8u;
    gpr[6] = 0x10000000u;
    gpr[4] = gpr[4] | gpr[6];
    memory->write(memory->context, gpr[17] + 0x50u, 4u, gpr[4]);
    gpr[5] = gpr[17] & gpr[5];
    gpr[4] = 0x01000000u;
    gpr[4] = gpr[5] | gpr[4];
    memory->write(memory->context, gpr[17] + 0x54u, 4u, gpr[4]);
    gpr[4] = 0x04060000u;
    gpr[4] = gpr[4] + (2u);
    memory->write(memory->context, gpr[17] + 0x58u, 4u, gpr[4]);
    gpr[4] = 0x08a30000u;
    gpr[5] = gpr[17] + (32u);
    gpr[6] = gpr[17] + (92u);
    gpr[7] = 0u | 0x14u;
    gpr[31] = 0x0881fcf8u;
    gpr[4] = gpr[4] + (8728u);
    const uint32_t arguments_145[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_145;
    environment->call(memory->context, 0x0895cf00u, 0x0881fcf8u, sp, arguments_145, &returned_145);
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
    block_147: ;
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    return gpr[2];
}

uint32_t mhx_08912ea4(const mhx_extended_cop1_environment *environment, mhx_extended_cop1_inputs *in)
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
        [8] = in->base.extra[0],
        [9] = in->base.extra[1],
        [10] = in->base.extra[2],
        [11] = in->base.extra[3],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 0x10u, 4u, gpr[8]);
    memory->write(memory->context, sp + 0x14u, 4u, gpr[5]);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[6]);
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[7]);
    memory->write(memory->context, sp + 24u, 4u, gpr[16]);
    memory->write(memory->context, sp + 28u, 4u, gpr[17]);
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, gpr[5] + 0x8u, 4u, 0u);
    gpr[17] = gpr[8] << 2u;
    gpr[4] = 0x08a30000u;
    gpr[5] = gpr[17] | 0u;
    gpr[6] = 0u | 0x10u;
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    gpr[31] = 0x08912ee4u;
    gpr[4] = gpr[4] - 19504u;
    const uint32_t arguments_14[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_14;
    mhx_floating_registers floating_in_14;
    memcpy(floating_in_14.fpr, fpr, sizeof fpr);
    floating_in_14.condition = condition;
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x08925a60u, 0x08912ee4u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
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
    gpr[4] = memory->read(memory->context, sp + (20u), 4u);
    memory->write(memory->context, gpr[4] + 0x8u, 4u, gpr[2]);
    gpr[5] = 0u | 0u;
    gpr[4] = gpr[2] | 0u;
    gpr[31] = 0x08912efcu;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_20[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_20;
    mhx_floating_registers floating_in_20;
    memcpy(floating_in_20.fpr, fpr, sizeof fpr);
    floating_in_20.condition = condition;
    mhx_floating_return floating_out_20;
    environment->call(memory->context, 0x0898c634u, 0x08912efcu, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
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
    gpr[5] = memory->read(memory->context, sp + (20u), 4u);
    gpr[6] = memory->read(memory->context, gpr[5] + (8u), 4u);
    int take_branch_24 = gpr[6] != 0u;
    gpr[4] = memory->read(memory->context, sp + (16u), 4u);
    if (take_branch_24) {
        goto block_32;
    }
    gpr[2] = 0u - 1u;
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_32: ;
    gpr[31] = 0x08912f2cu;
    memory->write(memory->context, gpr[5] + 0x18u, 4u, gpr[4]);
    const uint32_t arguments_32[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_32;
    mhx_floating_registers floating_in_32;
    memcpy(floating_in_32.fpr, fpr, sizeof fpr);
    floating_in_32.condition = condition;
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x089a50f8u, 0x08912f2cu, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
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
    gpr[4] = 0x47af0000u;
    gpr[4] = gpr[4] | 0xc800u;
    fpr[12] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) / mhx_float32(fpr[0]));
    gpr[4] = 0x40000000u;
    gpr[2] = 0u | 0u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[13]));
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    memory->write(memory->context, gpr[16] + 0x88u, 4u, gpr[4]);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08808008(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    gpr[19] = gpr[4] | 0u;
    memory->write(memory->context, sp + 36u, 4u, gpr[21]);
    gpr[4] = gpr[5] & 0xffffu;
    gpr[21] = 0x08a30000u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 32u, 4u, gpr[20]);
    gpr[20] = (memory->read(memory->context, gpr[21] + (7700u), 1u) & 0xffu);
    gpr[5] = gpr[4] & 0x4000u;
    gpr[18] = gpr[6] | 0u;
    gpr[17] = gpr[7] | 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 40u, 4u, gpr[31]);
    int take_branch_15 = gpr[5] == 0u;
    gpr[16] = gpr[8] | 0u;
    if (take_branch_15) {
        goto block_20;
    }
    gpr[5] = 0u | 0x2u;
    memory->write(memory->context, gpr[21] + 0x1e14u, 1u, gpr[5] & 0xffu);
    goto block_25;
    block_20: ;
    gpr[5] = gpr[4] & 0x2000u;
    int take_branch_21 = gpr[5] == 0u;
    gpr[5] = gpr[4] & 0x1fffu;
    if (take_branch_21) {
        goto block_26;
    }
    gpr[5] = 0u | 0x1u;
    memory->write(memory->context, gpr[21] + 0x1e14u, 1u, gpr[5] & 0xffu);
    block_25: ;
    gpr[5] = gpr[4] & 0x1fffu;
    block_26: ;
    gpr[31] = 0x08808078u;
    gpr[4] = gpr[19] | 0u;
    const uint32_t arguments_26[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_26;
    environment->call(memory->context, 0x08807e94u, 0x08808078u, sp, arguments_26, &returned_26);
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
    memory->write(memory->context, gpr[19] + 0xfu, 1u, gpr[18] & 0xffu);
    memory->write(memory->context, gpr[19] + 0xeu, 1u, gpr[18] & 0xffu);
    memory->write(memory->context, gpr[19] + 0x10u, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[19] + 0x11u, 1u, gpr[16] & 0xffu);
    gpr[31] = 0x08808090u;
    gpr[4] = gpr[19] | 0u;
    const uint32_t arguments_32[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_32;
    environment->call(memory->context, 0x08809660u, 0x08808090u, sp, arguments_32, &returned_32);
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
    gpr[31] = 0x08808098u;
    gpr[4] = gpr[19] | 0u;
    const uint32_t arguments_34[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_34;
    environment->call(memory->context, 0x0880a010u, 0x08808098u, sp, arguments_34, &returned_34);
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
    memory->write(memory->context, gpr[21] + 0x1e14u, 1u, gpr[20] & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    return gpr[2];
}

uint32_t mhx_0880a580(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    gpr[11] = (memory->read(memory->context, gpr[10] + (0u), 1u) & 0xffu);
    gpr[2] = 0u | 0x1cu;
    memory->write(memory->context, sp + 48u, 4u, gpr[16]);
    memory->write(memory->context, sp + 52u, 4u, gpr[17]);
    memory->write(memory->context, sp + 56u, 4u, gpr[18]);
    memory->write(memory->context, sp + 60u, 4u, gpr[19]);
    memory->write(memory->context, sp + 64u, 4u, gpr[31]);
    int take_branch_8 = gpr[11] != gpr[2];
    gpr[2] = (gpr[11] ^ 0x80000000u) < 0x8000001du;
    if (take_branch_8) {
        goto block_18;
    }
    gpr[10] = (memory->read(memory->context, gpr[10] + (1u), 1u) & 0xffu);
    gpr[2] = 0u | 0x110u;
    gpr[10] = gpr[10] + (224u);
    gpr[10] = gpr[10] & 0xffu;
    gpr[11] = gpr[10] & 0xfu;
    gpr[11] = gpr[11] << 4u;
    gpr[10] = gpr[10] & 0xf0u;
    goto block_40;
    block_18: ;
    int take_branch_18 = gpr[2] != 0u;
    gpr[2] = (gpr[11] ^ 0x80000000u) < 0x80000020u;
    if (take_branch_18) {
        goto block_34;
    }
    int take_branch_20 = gpr[2] == 0u;
    if (take_branch_20) {
        gpr[10] = gpr[11] - 32u;
        goto block_35;
    }
    gpr[10] = (memory->read(memory->context, gpr[10] + (1u), 1u) & 0xffu);
    gpr[3] = (memory->read(memory->context, gpr[4] + (11u), 1u) & 0xffu);
    gpr[11] = gpr[10] & 0xfu;
    gpr[2] = 0u | 0x2u;
    gpr[12] = 0u | 0x8u;
    gpr[11] = gpr[11] << 4u;
    gpr[10] = gpr[10] & 0xf0u;
    int take_branch_29 = gpr[3] == gpr[12];
    if (take_branch_29) {
        gpr[2] = 0u | 0x1u;
        goto block_31;
    }
    block_31: ;
    gpr[2] = gpr[2] << 16u;
    gpr[2] = gpr[2] + (272u);
    goto block_40;
    block_34: ;
    gpr[10] = gpr[11] - 32u;
    block_35: ;
    gpr[10] = gpr[10] & 0xffu;
    gpr[11] = gpr[10] & 0xfu;
    gpr[11] = gpr[11] << 4u;
    gpr[10] = gpr[10] & 0xf0u;
    gpr[2] = 0u | 0x110u;
    block_40: ;
    memory->write(memory->context, sp + 0x2cu, 4u, gpr[4]);
    memory->write(memory->context, sp + 0x28u, 4u, gpr[5]);
    memory->write(memory->context, sp + 0x24u, 4u, gpr[6]);
    memory->write(memory->context, sp + 0x20u, 4u, gpr[7]);
    memory->write(memory->context, sp + 0x1cu, 4u, gpr[8]);
    memory->write(memory->context, sp + 0x18u, 4u, gpr[9]);
    memory->write(memory->context, sp + 0x14u, 4u, gpr[11]);
    gpr[4] = 0x08a20000u;
    memory->write(memory->context, sp + 0x10u, 4u, gpr[10]);
    gpr[5] = gpr[2] | 0u;
    gpr[31] = 0x0880a650u;
    gpr[4] = gpr[4] + (31256u);
    const uint32_t arguments_50[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_50;
    environment->call(memory->context, 0x08980a1cu, 0x0880a650u, sp, arguments_50, &returned_50);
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
    gpr[4] = 0x08a30000u;
    gpr[16] = gpr[2] | 0u;
    gpr[5] = 0u | 0x64u;
    gpr[31] = 0x0880a664u;
    gpr[4] = gpr[4] - 19504u;
    const uint32_t arguments_55[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_55;
    environment->call(memory->context, 0x08925928u, 0x0880a664u, sp, arguments_55, &returned_55);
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
    gpr[10] = memory->read(memory->context, sp + (16u), 4u);
    gpr[11] = memory->read(memory->context, sp + (20u), 4u);
    gpr[9] = memory->read(memory->context, sp + (24u), 4u);
    gpr[8] = memory->read(memory->context, sp + (28u), 4u);
    gpr[7] = memory->read(memory->context, sp + (32u), 4u);
    gpr[6] = memory->read(memory->context, sp + (36u), 4u);
    gpr[5] = memory->read(memory->context, sp + (40u), 4u);
    gpr[17] = gpr[2] | 0u;
    int take_branch_65 = gpr[17] == 0u;
    gpr[4] = memory->read(memory->context, sp + (44u), 4u);
    if (take_branch_65) {
        goto block_175;
    }
    memory->write(memory->context, gpr[17] + 0x8u, 2u, gpr[5] & 0xffffu);
    gpr[2] = 0u | 0xfffeu;
    memory->write(memory->context, gpr[17] + 0xau, 2u, gpr[6] & 0xffffu);
    gpr[5] = gpr[7] + gpr[5];
    memory->write(memory->context, gpr[17] + 0xcu, 2u, gpr[2] & 0xffffu);
    gpr[6] = gpr[8] + gpr[6];
    memory->write(memory->context, gpr[17] + 0x18u, 2u, gpr[5] & 0xffffu);
    memory->write(memory->context, gpr[17] + 0x1au, 2u, gpr[6] & 0xffffu);
    memory->write(memory->context, gpr[17] + 0x1cu, 2u, gpr[2] & 0xffffu);
    gpr[18] = gpr[16] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[4] + (16u), 1u) & 0xffu);
    gpr[16] = 0x01000000u;
    gpr[4] = gpr[4] << 24u;
    gpr[16] = gpr[16] - 1u;
    gpr[4] = gpr[4] | gpr[16];
    gpr[5] = gpr[10] << 16u;
    memory->write(memory->context, gpr[17] + 0x14u, 4u, gpr[4]);
    gpr[4] = gpr[11] | gpr[5];
    gpr[5] = gpr[10] + (16u);
    memory->write(memory->context, gpr[17] + 0x0u, 4u, gpr[4]);
    gpr[6] = gpr[11] + (16u);
    gpr[4] = gpr[5] << 16u;
    gpr[4] = gpr[6] | gpr[4];
    gpr[5] = gpr[17] + (16u);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    gpr[4] = 0x12800000u;
    gpr[4] = gpr[4] + (286u);
    memory->write(memory->context, gpr[17] + 0x20u, 4u, gpr[4]);
    gpr[19] = memory->read(memory->context, gpr[18] + (0u), 4u);
    gpr[4] = gpr[18] | 0u;
    gpr[5] = 0u | 0u;
    gpr[31] = 0x0880a710u;
    gpr[6] = gpr[9] | 0u;
    const uint32_t arguments_98[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_98;
    environment->call(memory->context, 0x089804b8u, 0x0880a710u, sp, arguments_98, &returned_98);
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
    gpr[4] = 0x1e000000u;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[17] + 0x24u, 4u, gpr[4]);
    gpr[4] = ((memory->read(memory->context, gpr[18] + (9u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[5] = 0xc2000000u;
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[17] + 0x28u, 4u, gpr[4]);
    gpr[4] = ((memory->read(memory->context, gpr[18] + (8u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[5] = 0xc3000000u;
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[17] + 0x2cu, 4u, gpr[4]);
    gpr[5] = gpr[19] & gpr[16];
    gpr[4] = 0xa0000000u;
    gpr[4] = gpr[5] | gpr[4];
    memory->write(memory->context, gpr[17] + 0x30u, 4u, gpr[4]);
    gpr[5] = 0xff000000u;
    gpr[4] = gpr[19] & gpr[5];
    gpr[6] = gpr[4] >> 8u;
    gpr[8] = 0xa8000000u;
    gpr[7] = (memory->read(memory->context, gpr[18] + (10u), 1u) & 0xffu);
    gpr[6] = gpr[6] | gpr[8];
    gpr[8] = 0u | 0x1u;
    gpr[7] = gpr[8] << (gpr[7] & 31u);
    gpr[6] = gpr[6] | gpr[7];
    memory->write(memory->context, gpr[17] + 0x34u, 4u, gpr[6]);
    gpr[6] = (memory->read(memory->context, gpr[18] + (11u), 1u) & 0xffu);
    gpr[7] = (memory->read(memory->context, gpr[18] + (10u), 1u) & 0xffu);
    gpr[6] = gpr[6] << 8u;
    gpr[8] = 0xb8000000u;
    gpr[6] = gpr[6] | gpr[8];
    gpr[6] = gpr[6] | gpr[7];
    memory->write(memory->context, gpr[17] + 0x38u, 4u, gpr[6]);
    gpr[6] = 0xcb000000u;
    memory->write(memory->context, gpr[17] + 0x3cu, 4u, gpr[6]);
    gpr[6] = ((memory->read(memory->context, gpr[18] + (20u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[7] = 0xc5010000u;
    gpr[7] = gpr[7] - 256u;
    gpr[6] = gpr[6] | gpr[7];
    gpr[4] = gpr[2] | 0u;
    int take_branch_139 = gpr[4] == 0u;
    memory->write(memory->context, gpr[17] + 0x40u, 4u, gpr[6]);
    if (take_branch_139) {
        goto block_154;
    }
    gpr[6] = gpr[4] & gpr[16];
    gpr[7] = 0xb0000000u;
    gpr[6] = gpr[6] | gpr[7];
    gpr[4] = gpr[4] & gpr[5];
    memory->write(memory->context, gpr[17] + 0x44u, 4u, gpr[6]);
    gpr[4] = gpr[4] >> 8u;
    gpr[6] = 0xb1000000u;
    gpr[4] = gpr[4] | gpr[6];
    memory->write(memory->context, gpr[17] + 0x48u, 4u, gpr[4]);
    gpr[4] = 0xc4000000u;
    gpr[4] = gpr[4] + (32u);
    memory->write(memory->context, gpr[17] + 0x4cu, 4u, gpr[4]);
    goto block_157;
    block_154: ;
    memory->write(memory->context, gpr[17] + 0x44u, 4u, 0u);
    memory->write(memory->context, gpr[17] + 0x48u, 4u, 0u);
    memory->write(memory->context, gpr[17] + 0x4cu, 4u, 0u);
    block_157: ;
    gpr[4] = gpr[17] & gpr[5];
    gpr[4] = gpr[4] >> 8u;
    gpr[5] = 0x10000000u;
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[17] + 0x50u, 4u, gpr[4]);
    gpr[5] = gpr[17] & gpr[16];
    gpr[4] = 0x01000000u;
    gpr[4] = gpr[5] | gpr[4];
    memory->write(memory->context, gpr[17] + 0x54u, 4u, gpr[4]);
    gpr[4] = 0x04060000u;
    gpr[4] = gpr[4] + (2u);
    memory->write(memory->context, gpr[17] + 0x58u, 4u, gpr[4]);
    gpr[4] = 0x08a30000u;
    gpr[5] = gpr[17] + (32u);
    gpr[6] = gpr[17] + (92u);
    gpr[7] = 0u | 0x14u;
    gpr[31] = 0x0880a83cu;
    gpr[4] = gpr[4] + (8728u);
    const uint32_t arguments_173[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_173;
    environment->call(memory->context, 0x0895cf00u, 0x0880a83cu, sp, arguments_173, &returned_173);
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
    block_175: ;
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    return gpr[2];
}

uint32_t mhx_0896e688(const mhx_extended_cop1_environment *environment, mhx_extended_cop1_inputs *in)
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
    fpr[12] = memory->read(memory->context, gpr[5] + 0x0u, 4u);
    memory->write(memory->context, sp + 76u, 4u, gpr[19]);
    gpr[19] = gpr[4] | 0u;
    fpr[13] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    memory->write(memory->context, sp + 68u, 4u, gpr[17]);
    gpr[17] = gpr[7] | 0u;
    gpr[4] = memory->read(memory->context, gpr[5] + (8u), 4u);
    gpr[7] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[5] + 0xcu, 4u);
    memory->write(memory->context, sp + 72u, 4u, gpr[18]);
    gpr[18] = gpr[6] | 0u;
    memory->write(memory->context, sp + 0x28u, 4u, gpr[7]);
    gpr[6] = fpr[13];
    fpr[12] = memory->read(memory->context, gpr[5] + 0x10u, 4u);
    memory->write(memory->context, sp + 0x2cu, 4u, gpr[6]);
    memory->write(memory->context, sp + 0x30u, 4u, gpr[4]);
    gpr[7] = fpr[14];
    fpr[15] = memory->read(memory->context, gpr[5] + 0x14u, 4u);
    gpr[4] = fpr[12];
    memory->write(memory->context, sp + 0x34u, 4u, gpr[7]);
    gpr[5] = fpr[15];
    memory->write(memory->context, sp + 0x38u, 4u, gpr[4]);
    memory->write(memory->context, sp + 0x3cu, 4u, gpr[5]);
    memory->write(memory->context, sp + 64u, 4u, gpr[16]);
    gpr[4] = 0x08a30000u;
    gpr[16] = gpr[8] | 0u;
    gpr[5] = 0u | 0x5cu;
    memory->write(memory->context, sp + 80u, 4u, gpr[20]);
    memory->write(memory->context, sp + 84u, 4u, gpr[21]);
    memory->write(memory->context, sp + 88u, 4u, gpr[22]);
    memory->write(memory->context, sp + 92u, 4u, gpr[31]);
    gpr[31] = 0x0896e710u;
    gpr[4] = gpr[4] - 19504u;
    const uint32_t arguments_32[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_32;
    mhx_floating_registers floating_in_32;
    memcpy(floating_in_32.fpr, fpr, sizeof fpr);
    floating_in_32.condition = condition;
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x08925928u, 0x0896e710u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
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
    gpr[5] = sp + (40u);
    if (take_branch_35) {
        goto block_127;
    }
    gpr[4] = gpr[20] | 0u;
    gpr[31] = 0x0896e728u;
    gpr[6] = 0u | 0x18u;
    const uint32_t arguments_38[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_38;
    mhx_floating_registers floating_in_38;
    memcpy(floating_in_38.fpr, fpr, sizeof fpr);
    floating_in_38.condition = condition;
    mhx_floating_return floating_out_38;
    environment->call(memory->context, 0x0898c5f4u, 0x0896e728u, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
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
    gpr[4] = 0x12000000u;
    gpr[4] = gpr[4] + (407u);
    gpr[5] = gpr[17] << 5u;
    memory->write(memory->context, gpr[20] + 0x18u, 4u, gpr[4]);
    gpr[21] = gpr[18] + gpr[5];
    gpr[22] = memory->read(memory->context, gpr[21] + (0u), 4u);
    gpr[4] = gpr[18] | 0u;
    gpr[5] = gpr[17] | 0u;
    gpr[31] = 0x0896e750u;
    gpr[6] = gpr[16] | 0u;
    const uint32_t arguments_48[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_48;
    mhx_floating_registers floating_in_48;
    memcpy(floating_in_48.fpr, fpr, sizeof fpr);
    floating_in_48.condition = condition;
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x089804b8u, 0x0896e750u, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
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
    gpr[4] = 0x1e000000u;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[20] + 0x1cu, 4u, gpr[4]);
    gpr[4] = ((memory->read(memory->context, gpr[21] + (9u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[5] = 0xc2000000u;
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[20] + 0x20u, 4u, gpr[4]);
    gpr[4] = ((memory->read(memory->context, gpr[21] + (8u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[5] = 0xc3000000u;
    gpr[6] = 0x01000000u;
    gpr[5] = gpr[4] | gpr[5];
    gpr[4] = gpr[6] - 1u;
    memory->write(memory->context, gpr[20] + 0x24u, 4u, gpr[5]);
    gpr[5] = gpr[22] & gpr[4];
    gpr[6] = 0xa0000000u;
    gpr[5] = gpr[5] | gpr[6];
    gpr[18] = 0xff000000u;
    gpr[6] = gpr[22] & gpr[18];
    memory->write(memory->context, gpr[20] + 0x28u, 4u, gpr[5]);
    gpr[6] = gpr[6] >> 8u;
    gpr[8] = 0xa8000000u;
    gpr[7] = (memory->read(memory->context, gpr[21] + (10u), 1u) & 0xffu);
    gpr[6] = gpr[6] | gpr[8];
    gpr[8] = 0u | 0x1u;
    gpr[7] = gpr[8] << (gpr[7] & 31u);
    gpr[6] = gpr[6] | gpr[7];
    memory->write(memory->context, gpr[20] + 0x2cu, 4u, gpr[6]);
    gpr[6] = (memory->read(memory->context, gpr[21] + (11u), 1u) & 0xffu);
    gpr[7] = (memory->read(memory->context, gpr[21] + (10u), 1u) & 0xffu);
    gpr[6] = gpr[6] << 8u;
    gpr[8] = 0xb8000000u;
    gpr[6] = gpr[6] | gpr[8];
    gpr[6] = gpr[6] | gpr[7];
    memory->write(memory->context, gpr[20] + 0x30u, 4u, gpr[6]);
    gpr[6] = 0xcb000000u;
    memory->write(memory->context, gpr[20] + 0x34u, 4u, gpr[6]);
    gpr[6] = ((memory->read(memory->context, gpr[21] + (20u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[7] = 0xc5010000u;
    gpr[7] = gpr[7] - 256u;
    gpr[6] = gpr[6] | gpr[7];
    gpr[5] = gpr[2] | 0u;
    int take_branch_91 = gpr[5] == 0u;
    memory->write(memory->context, gpr[20] + 0x38u, 4u, gpr[6]);
    if (take_branch_91) {
        goto block_106;
    }
    gpr[6] = gpr[5] & gpr[4];
    gpr[7] = 0xb0000000u;
    gpr[6] = gpr[6] | gpr[7];
    gpr[5] = gpr[5] & gpr[18];
    memory->write(memory->context, gpr[20] + 0x3cu, 4u, gpr[6]);
    gpr[5] = gpr[5] >> 8u;
    gpr[6] = 0xb1000000u;
    gpr[5] = gpr[5] | gpr[6];
    memory->write(memory->context, gpr[20] + 0x40u, 4u, gpr[5]);
    gpr[5] = 0xc4000000u;
    gpr[5] = gpr[5] + (32u);
    memory->write(memory->context, gpr[20] + 0x44u, 4u, gpr[5]);
    goto block_109;
    block_106: ;
    memory->write(memory->context, gpr[20] + 0x3cu, 4u, 0u);
    memory->write(memory->context, gpr[20] + 0x40u, 4u, 0u);
    memory->write(memory->context, gpr[20] + 0x44u, 4u, 0u);
    block_109: ;
    gpr[5] = gpr[20] & gpr[18];
    gpr[5] = gpr[5] >> 8u;
    gpr[6] = 0x10000000u;
    gpr[5] = gpr[5] | gpr[6];
    memory->write(memory->context, gpr[20] + 0x48u, 4u, gpr[5]);
    gpr[4] = gpr[20] & gpr[4];
    gpr[5] = 0x01000000u;
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[20] + 0x4cu, 4u, gpr[4]);
    gpr[4] = 0x04000000u;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[20] + 0x50u, 4u, gpr[4]);
    gpr[4] = 0x08a30000u;
    gpr[5] = gpr[20] + (24u);
    gpr[6] = gpr[20] + (84u);
    gpr[7] = gpr[19] | 0u;
    gpr[31] = 0x0896e884u;
    gpr[4] = gpr[4] + (10320u);
    const uint32_t arguments_125[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_125;
    mhx_floating_registers floating_in_125;
    memcpy(floating_in_125.fpr, fpr, sizeof fpr);
    floating_in_125.condition = condition;
    mhx_floating_return floating_out_125;
    environment->call(memory->context, 0x0895cf00u, 0x0896e884u, sp, arguments_125, &floating_in_125, &returned_125, &floating_out_125);
    memcpy(fpr, floating_out_125.fpr, sizeof floating_out_125.fpr);
    condition = floating_out_125.condition;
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
    block_127: ;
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

uint32_t mhx_0896eabc(const mhx_extended_cop1_environment *environment, mhx_extended_cop1_inputs *in)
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
    fpr[12] = memory->read(memory->context, gpr[5] + 0x0u, 4u);
    memory->write(memory->context, sp + 76u, 4u, gpr[19]);
    gpr[19] = gpr[4] | 0u;
    fpr[13] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    memory->write(memory->context, sp + 68u, 4u, gpr[17]);
    gpr[17] = gpr[7] | 0u;
    gpr[4] = memory->read(memory->context, gpr[5] + (8u), 4u);
    gpr[7] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[5] + 0xcu, 4u);
    memory->write(memory->context, sp + 72u, 4u, gpr[18]);
    gpr[18] = gpr[6] | 0u;
    memory->write(memory->context, sp + 0x28u, 4u, gpr[7]);
    gpr[6] = fpr[13];
    fpr[12] = memory->read(memory->context, gpr[5] + 0x10u, 4u);
    memory->write(memory->context, sp + 0x2cu, 4u, gpr[6]);
    memory->write(memory->context, sp + 0x30u, 4u, gpr[4]);
    gpr[7] = fpr[14];
    fpr[15] = memory->read(memory->context, gpr[5] + 0x14u, 4u);
    gpr[4] = fpr[12];
    memory->write(memory->context, sp + 0x34u, 4u, gpr[7]);
    gpr[5] = fpr[15];
    memory->write(memory->context, sp + 0x38u, 4u, gpr[4]);
    memory->write(memory->context, sp + 0x3cu, 4u, gpr[5]);
    memory->write(memory->context, sp + 64u, 4u, gpr[16]);
    gpr[4] = 0x08a30000u;
    gpr[16] = gpr[8] | 0u;
    gpr[5] = 0u | 0x5cu;
    memory->write(memory->context, sp + 80u, 4u, gpr[20]);
    memory->write(memory->context, sp + 84u, 4u, gpr[21]);
    memory->write(memory->context, sp + 88u, 4u, gpr[22]);
    memory->write(memory->context, sp + 92u, 4u, gpr[31]);
    gpr[31] = 0x0896eb44u;
    gpr[4] = gpr[4] - 19504u;
    const uint32_t arguments_32[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_32;
    mhx_floating_registers floating_in_32;
    memcpy(floating_in_32.fpr, fpr, sizeof fpr);
    floating_in_32.condition = condition;
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x08925928u, 0x0896eb44u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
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
    gpr[5] = sp + (40u);
    if (take_branch_35) {
        goto block_127;
    }
    gpr[4] = gpr[20] | 0u;
    gpr[31] = 0x0896eb5cu;
    gpr[6] = 0u | 0x18u;
    const uint32_t arguments_38[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_38;
    mhx_floating_registers floating_in_38;
    memcpy(floating_in_38.fpr, fpr, sizeof fpr);
    floating_in_38.condition = condition;
    mhx_floating_return floating_out_38;
    environment->call(memory->context, 0x0898c5f4u, 0x0896eb5cu, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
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
    gpr[4] = 0x12000000u;
    gpr[4] = gpr[4] + (415u);
    gpr[5] = gpr[17] << 5u;
    memory->write(memory->context, gpr[20] + 0x18u, 4u, gpr[4]);
    gpr[21] = gpr[18] + gpr[5];
    gpr[22] = memory->read(memory->context, gpr[21] + (0u), 4u);
    gpr[4] = gpr[18] | 0u;
    gpr[5] = gpr[17] | 0u;
    gpr[31] = 0x0896eb84u;
    gpr[6] = gpr[16] | 0u;
    const uint32_t arguments_48[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_48;
    mhx_floating_registers floating_in_48;
    memcpy(floating_in_48.fpr, fpr, sizeof fpr);
    floating_in_48.condition = condition;
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x089804b8u, 0x0896eb84u, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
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
    gpr[4] = 0x1e000000u;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[20] + 0x1cu, 4u, gpr[4]);
    gpr[4] = ((memory->read(memory->context, gpr[21] + (9u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[5] = 0xc2000000u;
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[20] + 0x20u, 4u, gpr[4]);
    gpr[4] = ((memory->read(memory->context, gpr[21] + (8u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[5] = 0xc3000000u;
    gpr[6] = 0x01000000u;
    gpr[5] = gpr[4] | gpr[5];
    gpr[4] = gpr[6] - 1u;
    memory->write(memory->context, gpr[20] + 0x24u, 4u, gpr[5]);
    gpr[5] = gpr[22] & gpr[4];
    gpr[6] = 0xa0000000u;
    gpr[5] = gpr[5] | gpr[6];
    gpr[18] = 0xff000000u;
    gpr[6] = gpr[22] & gpr[18];
    memory->write(memory->context, gpr[20] + 0x28u, 4u, gpr[5]);
    gpr[6] = gpr[6] >> 8u;
    gpr[8] = 0xa8000000u;
    gpr[7] = (memory->read(memory->context, gpr[21] + (10u), 1u) & 0xffu);
    gpr[6] = gpr[6] | gpr[8];
    gpr[8] = 0u | 0x1u;
    gpr[7] = gpr[8] << (gpr[7] & 31u);
    gpr[6] = gpr[6] | gpr[7];
    memory->write(memory->context, gpr[20] + 0x2cu, 4u, gpr[6]);
    gpr[6] = (memory->read(memory->context, gpr[21] + (11u), 1u) & 0xffu);
    gpr[7] = (memory->read(memory->context, gpr[21] + (10u), 1u) & 0xffu);
    gpr[6] = gpr[6] << 8u;
    gpr[8] = 0xb8000000u;
    gpr[6] = gpr[6] | gpr[8];
    gpr[6] = gpr[6] | gpr[7];
    memory->write(memory->context, gpr[20] + 0x30u, 4u, gpr[6]);
    gpr[6] = 0xcb000000u;
    memory->write(memory->context, gpr[20] + 0x34u, 4u, gpr[6]);
    gpr[6] = ((memory->read(memory->context, gpr[21] + (20u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[7] = 0xc5010000u;
    gpr[7] = gpr[7] - 256u;
    gpr[6] = gpr[6] | gpr[7];
    gpr[5] = gpr[2] | 0u;
    int take_branch_91 = gpr[5] == 0u;
    memory->write(memory->context, gpr[20] + 0x38u, 4u, gpr[6]);
    if (take_branch_91) {
        goto block_106;
    }
    gpr[6] = gpr[5] & gpr[4];
    gpr[7] = 0xb0000000u;
    gpr[6] = gpr[6] | gpr[7];
    gpr[5] = gpr[5] & gpr[18];
    memory->write(memory->context, gpr[20] + 0x3cu, 4u, gpr[6]);
    gpr[5] = gpr[5] >> 8u;
    gpr[6] = 0xb1000000u;
    gpr[5] = gpr[5] | gpr[6];
    memory->write(memory->context, gpr[20] + 0x40u, 4u, gpr[5]);
    gpr[5] = 0xc4000000u;
    gpr[5] = gpr[5] + (32u);
    memory->write(memory->context, gpr[20] + 0x44u, 4u, gpr[5]);
    goto block_109;
    block_106: ;
    memory->write(memory->context, gpr[20] + 0x3cu, 4u, 0u);
    memory->write(memory->context, gpr[20] + 0x40u, 4u, 0u);
    memory->write(memory->context, gpr[20] + 0x44u, 4u, 0u);
    block_109: ;
    gpr[5] = gpr[20] & gpr[18];
    gpr[5] = gpr[5] >> 8u;
    gpr[6] = 0x10000000u;
    gpr[5] = gpr[5] | gpr[6];
    memory->write(memory->context, gpr[20] + 0x48u, 4u, gpr[5]);
    gpr[4] = gpr[20] & gpr[4];
    gpr[5] = 0x01000000u;
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[20] + 0x4cu, 4u, gpr[4]);
    gpr[4] = 0x04000000u;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[20] + 0x50u, 4u, gpr[4]);
    gpr[4] = 0x08a30000u;
    gpr[5] = gpr[20] + (24u);
    gpr[6] = gpr[20] + (84u);
    gpr[7] = gpr[19] | 0u;
    gpr[31] = 0x0896ecb8u;
    gpr[4] = gpr[4] + (10320u);
    const uint32_t arguments_125[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_125;
    mhx_floating_registers floating_in_125;
    memcpy(floating_in_125.fpr, fpr, sizeof fpr);
    floating_in_125.condition = condition;
    mhx_floating_return floating_out_125;
    environment->call(memory->context, 0x0895cf00u, 0x0896ecb8u, sp, arguments_125, &floating_in_125, &returned_125, &floating_out_125);
    memcpy(fpr, floating_out_125.fpr, sizeof floating_out_125.fpr);
    condition = floating_out_125.condition;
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
    block_127: ;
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

uint32_t mhx_0896e8ac(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 44u, 4u, gpr[17]);
    gpr[17] = gpr[7] | 0u;
    memory->write(memory->context, sp + 52u, 4u, gpr[19]);
    gpr[7] = (memory->read(memory->context, gpr[5] + (0u), 2u) & 0xffffu);
    gpr[19] = gpr[4] | 0u;
    memory->write(memory->context, sp + 48u, 4u, gpr[18]);
    gpr[18] = gpr[6] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[5] + (2u), 2u) & 0xffffu);
    gpr[6] = (memory->read(memory->context, gpr[5] + (4u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 0x1cu, 2u, gpr[7] & 0xffffu);
    gpr[7] = ((memory->read(memory->context, gpr[5] + (6u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 0x1eu, 2u, gpr[4] & 0xffffu);
    gpr[4] = ((memory->read(memory->context, gpr[5] + (8u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 0x20u, 2u, gpr[6] & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[5] + (10u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 0x22u, 2u, gpr[7] & 0xffffu);
    memory->write(memory->context, sp + 0x24u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, sp + 0x26u, 2u, gpr[5] & 0xffffu);
    memory->write(memory->context, sp + 40u, 4u, gpr[16]);
    gpr[4] = 0x08a30000u;
    gpr[16] = gpr[8] | 0u;
    gpr[5] = 0u | 0x50u;
    memory->write(memory->context, sp + 56u, 4u, gpr[20]);
    memory->write(memory->context, sp + 60u, 4u, gpr[21]);
    memory->write(memory->context, sp + 64u, 4u, gpr[22]);
    memory->write(memory->context, sp + 68u, 4u, gpr[31]);
    gpr[31] = 0x0896e920u;
    gpr[4] = gpr[4] - 19504u;
    const uint32_t arguments_27[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_27;
    environment->call(memory->context, 0x08925928u, 0x0896e920u, sp, arguments_27, &returned_27);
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
    gpr[20] = gpr[2] | 0u;
    int take_branch_30 = gpr[20] == 0u;
    gpr[5] = sp + (28u);
    if (take_branch_30) {
        goto block_122;
    }
    gpr[4] = gpr[20] | 0u;
    gpr[31] = 0x0896e938u;
    gpr[6] = 0u | 0xcu;
    const uint32_t arguments_33[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_33;
    environment->call(memory->context, 0x0898c5f4u, 0x0896e938u, sp, arguments_33, &returned_33);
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
    gpr[4] = 0x12800000u;
    gpr[4] = gpr[4] + (278u);
    gpr[5] = gpr[17] << 5u;
    memory->write(memory->context, gpr[20] + 0xcu, 4u, gpr[4]);
    gpr[21] = gpr[18] + gpr[5];
    gpr[22] = memory->read(memory->context, gpr[21] + (0u), 4u);
    gpr[4] = gpr[18] | 0u;
    gpr[5] = gpr[17] | 0u;
    gpr[31] = 0x0896e960u;
    gpr[6] = gpr[16] | 0u;
    const uint32_t arguments_43[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_43;
    environment->call(memory->context, 0x089804b8u, 0x0896e960u, sp, arguments_43, &returned_43);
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
    gpr[4] = 0x1e000000u;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[20] + 0x10u, 4u, gpr[4]);
    gpr[4] = ((memory->read(memory->context, gpr[21] + (9u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[5] = 0xc2000000u;
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[20] + 0x14u, 4u, gpr[4]);
    gpr[4] = ((memory->read(memory->context, gpr[21] + (8u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[5] = 0xc3000000u;
    gpr[6] = 0x01000000u;
    gpr[5] = gpr[4] | gpr[5];
    gpr[4] = gpr[6] - 1u;
    memory->write(memory->context, gpr[20] + 0x18u, 4u, gpr[5]);
    gpr[5] = gpr[22] & gpr[4];
    gpr[6] = 0xa0000000u;
    gpr[5] = gpr[5] | gpr[6];
    gpr[18] = 0xff000000u;
    gpr[6] = gpr[22] & gpr[18];
    memory->write(memory->context, gpr[20] + 0x1cu, 4u, gpr[5]);
    gpr[6] = gpr[6] >> 8u;
    gpr[8] = 0xa8000000u;
    gpr[7] = (memory->read(memory->context, gpr[21] + (10u), 1u) & 0xffu);
    gpr[6] = gpr[6] | gpr[8];
    gpr[8] = 0u | 0x1u;
    gpr[7] = gpr[8] << (gpr[7] & 31u);
    gpr[6] = gpr[6] | gpr[7];
    memory->write(memory->context, gpr[20] + 0x20u, 4u, gpr[6]);
    gpr[6] = (memory->read(memory->context, gpr[21] + (11u), 1u) & 0xffu);
    gpr[7] = (memory->read(memory->context, gpr[21] + (10u), 1u) & 0xffu);
    gpr[6] = gpr[6] << 8u;
    gpr[8] = 0xb8000000u;
    gpr[6] = gpr[6] | gpr[8];
    gpr[6] = gpr[6] | gpr[7];
    memory->write(memory->context, gpr[20] + 0x24u, 4u, gpr[6]);
    gpr[6] = 0xcb000000u;
    memory->write(memory->context, gpr[20] + 0x28u, 4u, gpr[6]);
    gpr[6] = ((memory->read(memory->context, gpr[21] + (20u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[7] = 0xc5010000u;
    gpr[7] = gpr[7] - 256u;
    gpr[6] = gpr[6] | gpr[7];
    gpr[5] = gpr[2] | 0u;
    int take_branch_86 = gpr[5] == 0u;
    memory->write(memory->context, gpr[20] + 0x2cu, 4u, gpr[6]);
    if (take_branch_86) {
        goto block_101;
    }
    gpr[6] = gpr[5] & gpr[4];
    gpr[7] = 0xb0000000u;
    gpr[6] = gpr[6] | gpr[7];
    gpr[5] = gpr[5] & gpr[18];
    memory->write(memory->context, gpr[20] + 0x30u, 4u, gpr[6]);
    gpr[5] = gpr[5] >> 8u;
    gpr[6] = 0xb1000000u;
    gpr[5] = gpr[5] | gpr[6];
    memory->write(memory->context, gpr[20] + 0x34u, 4u, gpr[5]);
    gpr[5] = 0xc4000000u;
    gpr[5] = gpr[5] + (32u);
    memory->write(memory->context, gpr[20] + 0x38u, 4u, gpr[5]);
    goto block_104;
    block_101: ;
    memory->write(memory->context, gpr[20] + 0x30u, 4u, 0u);
    memory->write(memory->context, gpr[20] + 0x34u, 4u, 0u);
    memory->write(memory->context, gpr[20] + 0x38u, 4u, 0u);
    block_104: ;
    gpr[5] = gpr[20] & gpr[18];
    gpr[5] = gpr[5] >> 8u;
    gpr[6] = 0x10000000u;
    gpr[5] = gpr[5] | gpr[6];
    memory->write(memory->context, gpr[20] + 0x3cu, 4u, gpr[5]);
    gpr[4] = gpr[20] & gpr[4];
    gpr[5] = 0x01000000u;
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[20] + 0x40u, 4u, gpr[4]);
    gpr[4] = 0x04000000u;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[20] + 0x44u, 4u, gpr[4]);
    gpr[4] = 0x08a30000u;
    gpr[5] = gpr[20] + (12u);
    gpr[6] = gpr[20] + (72u);
    gpr[7] = gpr[19] | 0u;
    gpr[31] = 0x0896ea94u;
    gpr[4] = gpr[4] + (10320u);
    const uint32_t arguments_120[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_120;
    environment->call(memory->context, 0x0895cf00u, 0x0896ea94u, sp, arguments_120, &returned_120);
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
    block_122: ;
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    return gpr[2];
}

uint32_t mhx_0896ece0(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 52u, 4u, gpr[17]);
    gpr[17] = gpr[7] | 0u;
    memory->write(memory->context, sp + 60u, 4u, gpr[19]);
    gpr[7] = memory->read(memory->context, gpr[5] + (0u), 4u);
    gpr[19] = gpr[4] | 0u;
    memory->write(memory->context, sp + 56u, 4u, gpr[18]);
    gpr[18] = gpr[6] | 0u;
    gpr[4] = memory->read(memory->context, gpr[5] + (4u), 4u);
    gpr[6] = memory->read(memory->context, gpr[5] + (8u), 4u);
    memory->write(memory->context, sp + 0x20u, 4u, gpr[7]);
    gpr[5] = memory->read(memory->context, gpr[5] + (12u), 4u);
    memory->write(memory->context, sp + 0x24u, 4u, gpr[4]);
    memory->write(memory->context, sp + 0x28u, 4u, gpr[6]);
    memory->write(memory->context, sp + 0x2cu, 4u, gpr[5]);
    memory->write(memory->context, sp + 48u, 4u, gpr[16]);
    gpr[4] = 0x08a30000u;
    gpr[16] = gpr[8] | 0u;
    gpr[5] = 0u | 0x54u;
    memory->write(memory->context, sp + 64u, 4u, gpr[20]);
    memory->write(memory->context, sp + 68u, 4u, gpr[21]);
    memory->write(memory->context, sp + 72u, 4u, gpr[22]);
    memory->write(memory->context, sp + 76u, 4u, gpr[31]);
    gpr[31] = 0x0896ed44u;
    gpr[4] = gpr[4] - 19504u;
    const uint32_t arguments_23[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_23;
    environment->call(memory->context, 0x08925928u, 0x0896ed44u, sp, arguments_23, &returned_23);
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
    gpr[20] = gpr[2] | 0u;
    int take_branch_26 = gpr[20] == 0u;
    gpr[5] = sp + (32u);
    if (take_branch_26) {
        goto block_118;
    }
    gpr[4] = gpr[20] | 0u;
    gpr[31] = 0x0896ed5cu;
    gpr[6] = 0u | 0x10u;
    const uint32_t arguments_29[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_29;
    environment->call(memory->context, 0x0898c5f4u, 0x0896ed5cu, sp, arguments_29, &returned_29);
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
    gpr[4] = 0x12800000u;
    gpr[4] = gpr[4] + (286u);
    gpr[5] = gpr[17] << 5u;
    memory->write(memory->context, gpr[20] + 0x10u, 4u, gpr[4]);
    gpr[21] = gpr[18] + gpr[5];
    gpr[22] = memory->read(memory->context, gpr[21] + (0u), 4u);
    gpr[4] = gpr[18] | 0u;
    gpr[5] = gpr[17] | 0u;
    gpr[31] = 0x0896ed84u;
    gpr[6] = gpr[16] | 0u;
    const uint32_t arguments_39[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_39;
    environment->call(memory->context, 0x089804b8u, 0x0896ed84u, sp, arguments_39, &returned_39);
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
    gpr[4] = 0x1e000000u;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[20] + 0x14u, 4u, gpr[4]);
    gpr[4] = ((memory->read(memory->context, gpr[21] + (9u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[5] = 0xc2000000u;
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[20] + 0x18u, 4u, gpr[4]);
    gpr[4] = ((memory->read(memory->context, gpr[21] + (8u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[5] = 0xc3000000u;
    gpr[6] = 0x01000000u;
    gpr[5] = gpr[4] | gpr[5];
    gpr[4] = gpr[6] - 1u;
    memory->write(memory->context, gpr[20] + 0x1cu, 4u, gpr[5]);
    gpr[5] = gpr[22] & gpr[4];
    gpr[6] = 0xa0000000u;
    gpr[5] = gpr[5] | gpr[6];
    gpr[18] = 0xff000000u;
    gpr[6] = gpr[22] & gpr[18];
    memory->write(memory->context, gpr[20] + 0x20u, 4u, gpr[5]);
    gpr[6] = gpr[6] >> 8u;
    gpr[8] = 0xa8000000u;
    gpr[7] = (memory->read(memory->context, gpr[21] + (10u), 1u) & 0xffu);
    gpr[6] = gpr[6] | gpr[8];
    gpr[8] = 0u | 0x1u;
    gpr[7] = gpr[8] << (gpr[7] & 31u);
    gpr[6] = gpr[6] | gpr[7];
    memory->write(memory->context, gpr[20] + 0x24u, 4u, gpr[6]);
    gpr[6] = (memory->read(memory->context, gpr[21] + (11u), 1u) & 0xffu);
    gpr[7] = (memory->read(memory->context, gpr[21] + (10u), 1u) & 0xffu);
    gpr[6] = gpr[6] << 8u;
    gpr[8] = 0xb8000000u;
    gpr[6] = gpr[6] | gpr[8];
    gpr[6] = gpr[6] | gpr[7];
    memory->write(memory->context, gpr[20] + 0x28u, 4u, gpr[6]);
    gpr[6] = 0xcb000000u;
    memory->write(memory->context, gpr[20] + 0x2cu, 4u, gpr[6]);
    gpr[6] = ((memory->read(memory->context, gpr[21] + (20u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[7] = 0xc5010000u;
    gpr[7] = gpr[7] - 256u;
    gpr[6] = gpr[6] | gpr[7];
    gpr[5] = gpr[2] | 0u;
    int take_branch_82 = gpr[5] == 0u;
    memory->write(memory->context, gpr[20] + 0x30u, 4u, gpr[6]);
    if (take_branch_82) {
        goto block_97;
    }
    gpr[6] = gpr[5] & gpr[4];
    gpr[7] = 0xb0000000u;
    gpr[6] = gpr[6] | gpr[7];
    gpr[5] = gpr[5] & gpr[18];
    memory->write(memory->context, gpr[20] + 0x34u, 4u, gpr[6]);
    gpr[5] = gpr[5] >> 8u;
    gpr[6] = 0xb1000000u;
    gpr[5] = gpr[5] | gpr[6];
    memory->write(memory->context, gpr[20] + 0x38u, 4u, gpr[5]);
    gpr[5] = 0xc4000000u;
    gpr[5] = gpr[5] + (32u);
    memory->write(memory->context, gpr[20] + 0x3cu, 4u, gpr[5]);
    goto block_100;
    block_97: ;
    memory->write(memory->context, gpr[20] + 0x34u, 4u, 0u);
    memory->write(memory->context, gpr[20] + 0x38u, 4u, 0u);
    memory->write(memory->context, gpr[20] + 0x3cu, 4u, 0u);
    block_100: ;
    gpr[5] = gpr[20] & gpr[18];
    gpr[5] = gpr[5] >> 8u;
    gpr[6] = 0x10000000u;
    gpr[5] = gpr[5] | gpr[6];
    memory->write(memory->context, gpr[20] + 0x40u, 4u, gpr[5]);
    gpr[4] = gpr[20] & gpr[4];
    gpr[5] = 0x01000000u;
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[20] + 0x44u, 4u, gpr[4]);
    gpr[4] = 0x04000000u;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[20] + 0x48u, 4u, gpr[4]);
    gpr[4] = 0x08a30000u;
    gpr[5] = gpr[20] + (16u);
    gpr[6] = gpr[20] + (76u);
    gpr[7] = gpr[19] | 0u;
    gpr[31] = 0x0896eeb8u;
    gpr[4] = gpr[4] + (10320u);
    const uint32_t arguments_116[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_116;
    environment->call(memory->context, 0x0895cf00u, 0x0896eeb8u, sp, arguments_116, &returned_116);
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
    block_118: ;
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    return gpr[2];
}

uint32_t mhx_089121cc(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    int take_branch_2 = (gpr[5] ^ 0x80000000u) <= 0x80000000u;
    if (take_branch_2) {
        goto block_32;
    }
    memory->write(memory->context, sp + 0x20u, 4u, gpr[8]);
    memory->write(memory->context, sp + 0x18u, 4u, gpr[6]);
    memory->write(memory->context, sp + 0x1cu, 4u, gpr[7]);
    memory->write(memory->context, sp + 0x14u, 4u, gpr[5]);
    memory->write(memory->context, sp + 0x10u, 4u, gpr[4]);
    gpr[4] = 0x08a30000u;
    gpr[6] = 0u | 0x10u;
    gpr[31] = 0x08912200u;
    gpr[4] = gpr[4] - 19504u;
    const uint32_t arguments_11[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x089259b8u, 0x08912200u, sp, arguments_11, &returned_11);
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
    gpr[4] = memory->read(memory->context, sp + (16u), 4u);
    gpr[9] = gpr[2] | 0u;
    memory->write(memory->context, gpr[4] + 0x70u, 4u, gpr[2]);
    gpr[5] = memory->read(memory->context, sp + (20u), 4u);
    gpr[6] = memory->read(memory->context, sp + (24u), 4u);
    gpr[7] = memory->read(memory->context, sp + (28u), 4u);
    int take_branch_19 = gpr[9] == 0u;
    gpr[8] = memory->read(memory->context, sp + (32u), 4u);
    if (take_branch_19) {
        goto block_28;
    }
    gpr[10] = memory->read(memory->context, gpr[4] + (76u), 4u);
    memory->write(memory->context, gpr[10] + 0x584u, 4u, gpr[9]);
    gpr[9] = memory->read(memory->context, gpr[4] + (76u), 4u);
    memory->write(memory->context, gpr[9] + 0x588u, 4u, gpr[5]);
    gpr[9] = memory->read(memory->context, gpr[4] + (76u), 4u);
    memory->write(memory->context, gpr[9] + 0x58cu, 4u, gpr[5]);
    goto block_32;
    block_28: ;
    gpr[2] = 0u - 1u;
    (void)memory->read(memory->context, sp + 36u, 4u);
    return gpr[2];
    block_32: ;
    int take_branch_32 = (gpr[6] ^ 0x80000000u) <= 0x80000000u;
    if (take_branch_32) {
        goto block_61;
    }
    memory->write(memory->context, sp + 0x20u, 4u, gpr[8]);
    memory->write(memory->context, sp + 0x18u, 4u, gpr[6]);
    memory->write(memory->context, sp + 0x1cu, 4u, gpr[7]);
    memory->write(memory->context, sp + 0x10u, 4u, gpr[4]);
    gpr[5] = gpr[6] | 0u;
    gpr[4] = 0x08a30000u;
    gpr[6] = 0u | 0x10u;
    gpr[31] = 0x08912278u;
    gpr[4] = gpr[4] - 19504u;
    const uint32_t arguments_41[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_41;
    environment->call(memory->context, 0x089259b8u, 0x08912278u, sp, arguments_41, &returned_41);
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
    gpr[4] = memory->read(memory->context, sp + (16u), 4u);
    gpr[5] = gpr[2] | 0u;
    memory->write(memory->context, gpr[4] + 0x74u, 4u, gpr[2]);
    gpr[6] = memory->read(memory->context, sp + (24u), 4u);
    gpr[7] = memory->read(memory->context, sp + (28u), 4u);
    int take_branch_48 = gpr[5] == 0u;
    gpr[8] = memory->read(memory->context, sp + (32u), 4u);
    if (take_branch_48) {
        goto block_57;
    }
    gpr[9] = memory->read(memory->context, gpr[4] + (76u), 4u);
    memory->write(memory->context, gpr[9] + 0x594u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[4] + (76u), 4u);
    memory->write(memory->context, gpr[5] + 0x598u, 4u, gpr[6]);
    gpr[5] = memory->read(memory->context, gpr[4] + (76u), 4u);
    memory->write(memory->context, gpr[5] + 0x59cu, 4u, gpr[6]);
    goto block_61;
    block_57: ;
    gpr[2] = 0u - 1u;
    (void)memory->read(memory->context, sp + 36u, 4u);
    return gpr[2];
    block_61: ;
    int take_branch_61 = (gpr[7] ^ 0x80000000u) <= 0x80000000u;
    if (take_branch_61) {
        goto block_88;
    }
    memory->write(memory->context, sp + 0x20u, 4u, gpr[8]);
    memory->write(memory->context, sp + 0x10u, 4u, gpr[4]);
    gpr[4] = 0x08a30000u;
    memory->write(memory->context, sp + 0x1cu, 4u, gpr[7]);
    gpr[5] = gpr[7] | 0u;
    gpr[6] = 0u | 0x10u;
    gpr[31] = 0x089122e8u;
    gpr[4] = gpr[4] - 19504u;
    const uint32_t arguments_69[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_69;
    environment->call(memory->context, 0x089259b8u, 0x089122e8u, sp, arguments_69, &returned_69);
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
    gpr[4] = memory->read(memory->context, sp + (16u), 4u);
    gpr[5] = gpr[2] | 0u;
    memory->write(memory->context, gpr[4] + 0x78u, 4u, gpr[2]);
    gpr[7] = memory->read(memory->context, sp + (28u), 4u);
    int take_branch_75 = gpr[5] == 0u;
    gpr[8] = memory->read(memory->context, sp + (32u), 4u);
    if (take_branch_75) {
        goto block_84;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (76u), 4u);
    memory->write(memory->context, gpr[6] + 0x5a4u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[4] + (76u), 4u);
    memory->write(memory->context, gpr[5] + 0x5a8u, 4u, gpr[7]);
    gpr[5] = memory->read(memory->context, gpr[4] + (76u), 4u);
    memory->write(memory->context, gpr[5] + 0x5acu, 4u, gpr[7]);
    goto block_88;
    block_84: ;
    gpr[2] = 0u - 1u;
    (void)memory->read(memory->context, sp + 36u, 4u);
    return gpr[2];
    block_88: ;
    int take_branch_88 = (gpr[8] ^ 0x80000000u) <= 0x80000000u;
    if (take_branch_88) {
        goto block_108;
    }
    memory->write(memory->context, sp + 0x10u, 4u, gpr[4]);
    gpr[4] = 0x08a30000u;
    memory->write(memory->context, sp + 0x20u, 4u, gpr[8]);
    gpr[5] = gpr[8] | 0u;
    gpr[6] = 0u | 0x10u;
    gpr[31] = 0x08912350u;
    gpr[4] = gpr[4] - 19504u;
    const uint32_t arguments_95[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_95;
    environment->call(memory->context, 0x089259b8u, 0x08912350u, sp, arguments_95, &returned_95);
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
    gpr[4] = memory->read(memory->context, sp + (16u), 4u);
    gpr[5] = gpr[2] | 0u;
    memory->write(memory->context, gpr[4] + 0x7cu, 4u, gpr[2]);
    int take_branch_100 = gpr[5] == 0u;
    gpr[8] = memory->read(memory->context, sp + (32u), 4u);
    if (take_branch_100) {
        goto block_112;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (76u), 4u);
    memory->write(memory->context, gpr[6] + 0x5b4u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[4] + (76u), 4u);
    memory->write(memory->context, gpr[5] + 0x5b8u, 4u, gpr[8]);
    gpr[4] = memory->read(memory->context, gpr[4] + (76u), 4u);
    memory->write(memory->context, gpr[4] + 0x5bcu, 4u, gpr[8]);
    block_108: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 36u, 4u);
    return gpr[2];
    block_112: ;
    gpr[2] = 0u - 1u;
    (void)memory->read(memory->context, sp + 36u, 4u);
    return gpr[2];
}

uint32_t mhx_0896b96c(const mhx_extended_cop1_environment *environment, mhx_extended_cop1_inputs *in)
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
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    gpr[19] = gpr[5] | 0u;
    gpr[18] = gpr[6] | 0u;
    gpr[17] = gpr[7] | 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    int take_branch_9 = gpr[5] == 0u;
    gpr[16] = gpr[8] | 0u;
    if (take_branch_9) {
        goto block_17;
    }
    int take_branch_11 = gpr[18] != 0u;
    if (take_branch_11) {
        gpr[4] = gpr[19] | 0u;
        goto block_25;
    }
    gpr[31] = 0x0896b9a8u;
    gpr[5] = gpr[19] | 0u;
    const uint32_t arguments_13[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_13;
    mhx_floating_registers floating_in_13;
    memcpy(floating_in_13.fpr, fpr, sizeof fpr);
    floating_in_13.condition = condition;
    mhx_floating_return floating_out_13;
    environment->call(memory->context, 0x0896bbd4u, 0x0896b9a8u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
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
    goto block_63;
    block_17: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_25: ;
    gpr[5] = gpr[18] | 0u;
    gpr[31] = 0x0896b9dcu;
    gpr[6] = 0u | 0x110u;
    const uint32_t arguments_26[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_26;
    mhx_floating_registers floating_in_26;
    memcpy(floating_in_26.fpr, fpr, sizeof fpr);
    floating_in_26.condition = condition;
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x0898c5f4u, 0x0896b9dcu, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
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
    gpr[4] = 0x08a20000u;
    memory->write(memory->context, gpr[19] + 0x154u, 4u, gpr[18]);
    gpr[5] = gpr[16] | 0u;
    gpr[31] = 0x0896b9f0u;
    gpr[4] = gpr[4] + (31256u);
    const uint32_t arguments_31[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_31;
    mhx_floating_registers floating_in_31;
    memcpy(floating_in_31.fpr, fpr, sizeof fpr);
    floating_in_31.condition = condition;
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x08980a1cu, 0x0896b9f0u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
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
    memory->write(memory->context, gpr[19] + 0x158u, 4u, gpr[2]);
    gpr[31] = 0x0896b9fcu;
    gpr[4] = gpr[19] + (272u);
    const uint32_t arguments_34[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_34;
    mhx_floating_registers floating_in_34;
    memcpy(floating_in_34.fpr, fpr, sizeof fpr);
    floating_in_34.condition = condition;
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x089267d8u, 0x0896b9fcu, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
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
    memory->write(memory->context, gpr[19] + 0x150u, 4u, gpr[17]);
    fpr[12] = 0u;
    memory->write(memory->context, gpr[19] + 0x17cu, 2u, 0u & 0xffffu);
    gpr[4] = memory->read(memory->context, gpr[19] + (192u), 4u);
    gpr[5] = 0xc0000000u;
    memory->write(memory->context, gpr[19] + 0x160u, 4u, fpr[12]);
    gpr[5] = gpr[5] - 1u;
    memory->write(memory->context, gpr[19] + 0x178u, 4u, fpr[12]);
    gpr[4] = gpr[4] & gpr[5];
    memory->write(memory->context, gpr[19] + 0x164u, 4u, fpr[12]);
    gpr[5] = 0u - 2049u;
    memory->write(memory->context, gpr[19] + 0x17eu, 2u, 0u & 0xffffu);
    gpr[4] = gpr[4] & gpr[5];
    gpr[5] = memory->read(memory->context, gpr[19] + (100u), 4u);
    gpr[18] = memory->read(memory->context, gpr[19] + (92u), 4u);
    memory->write(memory->context, gpr[19] + 0xc0u, 4u, gpr[4]);
    gpr[4] = gpr[5] < gpr[18];
    int take_branch_53 = gpr[4] == 0u;
    if (take_branch_53) {
        memory->write(memory->context, gpr[19] + 0x64u, 4u, gpr[18]);
        goto block_55;
    }
    block_55: ;
    gpr[4] = memory->read(memory->context, gpr[19] + (96u), 4u);
    gpr[4] = gpr[4] >> 1u;
    gpr[4] = gpr[4] < gpr[18];
    int take_branch_58 = gpr[4] == 0u;
    if (take_branch_58) {
        memory->write(memory->context, gpr[19] + 0x60u, 4u, gpr[18]);
        goto block_60;
    }
    block_60: ;
    gpr[4] = 0x3f800000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[19] + 0x1cu, 4u, fpr[12]);
    block_63: ;
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}
