#include "cop1_call.h"
#include <stdlib.h>

uint32_t mhx_08834d38(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = gpr[5] & 0xffu;
    gpr[6] = (memory->read(memory->context, gpr[16] + (13u), 1u) & 0xffu);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x08834d5cu;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_7[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x088346a8u, 0x08834d5cu, sp, arguments_7, &returned_7);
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
    gpr[4] = 0u | 0x1u;
    int take_branch_10 = gpr[2] != gpr[4];
    if (take_branch_10) {
        goto block_26;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (13u), 1u) & 0xffu);
    gpr[4] = gpr[4] << (gpr[17] & 31u);
    gpr[5] = gpr[5] + gpr[5];
    gpr[5] = gpr[16] + gpr[5];
    gpr[5] = (memory->read(memory->context, gpr[5] + (0u), 2u) & 0xffffu);
    gpr[4] = gpr[5] & gpr[4];
    int take_branch_18 = gpr[4] != 0u;
    if (take_branch_18) {
        goto block_26;
    }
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

uint32_t mhx_0897e374(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_19 = 0u;
    gpr[6] = (memory->read(memory->context, gpr[4] + (104u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    memory->write(memory->context, sp + 36u, 4u, gpr[21]);
    gpr[21] = 0u | 0x0u;
    gpr[19] = 0u | 0x1u;
    gpr[6] = gpr[21] < gpr[6];
    gpr[19] = gpr[19] << (gpr[5] & 31u);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 32u, 4u, gpr[20]);
    memory->write(memory->context, sp + 40u, 4u, gpr[31]);
    int take_branch_13 = gpr[6] == 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_13) {
        goto block_47;
    }
    gpr[17] = 0xffff0000u;
    gpr[20] = 0u | 0x0u;
    gpr[18] = 0u | 0x0u;
    gpr[17] = gpr[17] + (32767u);
    block_19: ;
    if (++visits_19 > 32u) abort();
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    gpr[4] = gpr[4] + gpr[20];
    gpr[4] = (memory->read(memory->context, gpr[4] + (40u), 1u) & 0xffu);
    gpr[4] = gpr[4] & gpr[19];
    int take_branch_23 = gpr[4] == 0u;
    if (take_branch_23) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (104u), 2u) & 0xffffu);
        goto block_42;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (124u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[31] = 0x0897e3e8u;
    gpr[4] = gpr[4] + gpr[18];
    const uint32_t arguments_27[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_27;
    environment->call(memory->context, 0x08962830u, 0x0897e3e8u, sp, arguments_27, &returned_27);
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
    gpr[4] = gpr[2] | 0u;
    int take_branch_30 = gpr[4] == 0u;
    gpr[6] = gpr[4] | 0u;
    if (take_branch_30) {
        goto block_41;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (124u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[31] = 0x0897e404u;
    gpr[4] = gpr[4] + gpr[18];
    const uint32_t arguments_34[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_34;
    environment->call(memory->context, 0x08962890u, 0x0897e404u, sp, arguments_34, &returned_34);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (124u), 4u);
    gpr[4] = gpr[4] + gpr[18];
    gpr[5] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[5] = gpr[5] & gpr[17];
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[5]);
    block_41: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (104u), 2u) & 0xffffu);
    block_42: ;
    gpr[21] = gpr[21] + (1u);
    gpr[20] = gpr[20] + (80u);
    gpr[4] = gpr[21] < gpr[4];
    int take_branch_45 = gpr[4] != 0u;
    gpr[18] = gpr[18] + (240u);
    if (take_branch_45) {
        goto block_19;
    }
    block_47: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (432u), 4u);
    gpr[5] = ~(gpr[19] | 0u);
    gpr[4] = gpr[4] & gpr[5];
    memory->write(memory->context, gpr[16] + 0x1b0u, 4u, gpr[4]);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    return gpr[2];
}

uint32_t mhx_0891b0f0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x0891b10cu;
    gpr[17] = gpr[5] & 0xffu;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0891b050u, 0x0891b10cu, sp, arguments_5, &returned_5);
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
    gpr[2] = 0x80000000u;
    if (take_branch_7) {
        goto block_44;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (20u), 4u);
    gpr[16] = gpr[16] + gpr[4];
    gpr[31] = 0x0891b124u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_11[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0891b078u, 0x0891b124u, sp, arguments_11, &returned_11);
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
    gpr[2] = 0x80000000u;
    if (take_branch_13) {
        goto block_38;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (8u), 4u);
    gpr[4] = gpr[4] < gpr[17];
    int take_branch_17 = gpr[4] != 0u;
    gpr[2] = 0x80000000u;
    if (take_branch_17) {
        goto block_32;
    }
    gpr[4] = gpr[17] << 2u;
    gpr[17] = gpr[16] + gpr[4];
    gpr[17] = memory->read(memory->context, gpr[17] + (16u), 4u);
    gpr[4] = 0u - 1u;
    int take_branch_23 = gpr[17] != gpr[4];
    gpr[4] = gpr[16] + gpr[17];
    if (take_branch_23) {
        goto block_50;
    }
    gpr[2] = 0x80000000u;
    gpr[2] = gpr[2] + (14u);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
    block_32: ;
    gpr[2] = gpr[2] + (14u);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
    block_38: ;
    gpr[2] = gpr[2] + (7u);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
    block_44: ;
    gpr[2] = gpr[2] + (6u);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
    block_50: ;
    gpr[2] = (memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
}

uint32_t mhx_0894523c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 24u, 4u, in->saved[2]);
    uint32_t value_3 = in->base.registers.a0 & 0xffu;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_6 = in->base.registers.a1 | 0u;
    uint32_t value_7 = in->base.registers.a2 | 0u;
    uint32_t value_8 = 0u | 0x3u;
    memory->write(memory->context, sp + 28u, 4u, in->base.ra);
    uint32_t value_11 = 0u | 0x50u;
    const uint32_t arguments_9[4] = { value_8, value_11, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x0880689cu, 0x08945268u, sp, arguments_9, &returned_9);
    uint32_t value_12 = memory->read(memory->context, returned_9.v0 + (12u), 4u);
    uint32_t value_13 = value_12 + (8u);
    uint32_t value_14 = ((memory->read(memory->context, value_13 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_15 = memory->read(memory->context, value_13 + (4u), 4u);
    uint32_t target_15 = value_15;
    uint32_t value_17 = returned_9.v0 + value_14;
    const uint32_t arguments_15[4] = { value_17, value_14, value_15, returned_9.a3 };
    mhx_call_registers returned_15;
    environment->call(memory->context, target_15, 0x08945280u, sp, arguments_15, &returned_15);
    int take_branch_17 = returned_15.v0 == 0u;
    uint32_t value_19 = 0u | 0x3u;
    if (take_branch_17) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return returned_15.v0;
    }
    uint32_t value_20 = 0u | 0x50u;
    memory->write(memory->context, returned_15.v0 + 0x68u, 1u, value_19 & 0xffu);
    memory->write(memory->context, returned_15.v0 + 0x69u, 1u, value_20 & 0xffu);
    memory->write(memory->context, returned_15.v0 + 0x6bu, 1u, value_3 & 0xffu);
    memory->write(memory->context, returned_15.v0 + 0x70u, 4u, value_7);
    uint32_t value_25 = memory->read(memory->context, value_7 + (8u), 4u);
    memory->write(memory->context, returned_15.v0 + 0x74u, 4u, value_6);
    memory->write(memory->context, returned_15.v0 + 0x84u, 4u, value_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return returned_15.v0;
}

uint32_t mhx_0895a0cc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_5 = in->base.registers.a1 | 0u;
    uint32_t value_6 = 0u | 0x1u;
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x15u;
    const uint32_t arguments_7[4] = { value_6, value_9, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x0880689cu, 0x0895a0f0u, sp, arguments_7, &returned_7);
    uint32_t value_10 = memory->read(memory->context, returned_7.v0 + (12u), 4u);
    uint32_t value_11 = value_10 + (8u);
    uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = memory->read(memory->context, value_11 + (4u), 4u);
    uint32_t target_13 = value_13;
    uint32_t value_15 = returned_7.v0 + value_12;
    const uint32_t arguments_13[4] = { value_15, value_12, value_13, returned_7.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, target_13, 0x0895a108u, sp, arguments_13, &returned_13);
    int take_branch_15 = returned_13.v0 == 0u;
    uint32_t value_17 = 0u | 0x15u;
    if (take_branch_15) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_13.v0;
    }
    memory->write(memory->context, returned_13.v0 + 0x69u, 1u, value_17 & 0xffu);
    memory->write(memory->context, returned_13.v0 + 0x70u, 4u, value_3);
    uint32_t value_20 = memory->read(memory->context, value_3 + (8u), 4u);
    memory->write(memory->context, returned_13.v0 + 0x78u, 4u, value_5);
    int take_branch_21 = value_5 == 0u;
    memory->write(memory->context, returned_13.v0 + 0x74u, 4u, value_20);
    if (take_branch_21) {
        uint32_t value_27 = 0u | 0x1u;
        memory->write(memory->context, returned_13.v0 + 0x25u, 1u, value_27 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_13.v0;
    }
    uint32_t value_24 = memory->read(memory->context, value_5 + (8u), 4u);
    memory->write(memory->context, returned_13.v0 + 0x7cu, 4u, value_24);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_13.v0;
}

uint32_t mhx_0891dbf8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a2 | 0u;
    uint32_t value_4 = memory->read(memory->context, in->base.registers.a1 + (0u), 4u);
    uint32_t value_5 = 0x20000000u;
    uint32_t value_6 = value_5 + (1u);
    uint32_t value_7 = (value_6 ^ 0x80000000u) < (value_4 ^ 0x80000000u);
    uint32_t value_8 = 0u | 0x0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_9 = value_7 != 0u;
    uint32_t value_11 = value_3 | 0u;
    if (take_branch_9) {
        uint32_t value_20 = 0x20000000u;
        uint32_t value_21 = value_20 + (2u);
        uint32_t value_22 = (value_21 ^ 0x80000000u) < (value_4 ^ 0x80000000u);
        int take_branch_22 = value_22 != 0u;
        if (take_branch_22) {
            memory->write(memory->context, value_3 + 0x0u, 4u, value_8);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return value_8;
        }
        uint32_t value_26 = in->base.registers.a1 + (8u);
        const uint32_t arguments_24[4] = { value_11, value_26, value_22, value_21 };
        mhx_call_registers returned_24;
        environment->call(memory->context, 0x0891f8e4u, 0x0891dc60u, sp, arguments_24, &returned_24);
        uint32_t value_27 = 0u | 0x0u;
        memory->write(memory->context, value_3 + 0x0u, 4u, value_27);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return value_27;
    }
    uint32_t value_12 = 0x20000000u;
    uint32_t value_13 = (value_12 ^ 0x80000000u) < (value_4 ^ 0x80000000u);
    int take_branch_13 = value_13 == 0u;
    if (take_branch_13) {
        memory->write(memory->context, value_3 + 0x0u, 4u, value_8);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return value_8;
    }
    const uint32_t arguments_15[4] = { value_11, value_13, value_4, value_7 };
    mhx_call_registers returned_15;
    environment->call(memory->context, 0x0891f808u, 0x0891dc3cu, sp, arguments_15, &returned_15);
    memory->write(memory->context, value_3 + 0x0u, 4u, returned_15.v0);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_15.v0;
}

uint32_t mhx_0880443c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    fpr[20] = fpr[13];
    gpr[16] = gpr[5] | 0u;
    memory->write(memory->context, sp + 24u, 4u, gpr[17]);
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    gpr[31] = 0x08804460u;
    gpr[17] = gpr[4] | 0u;
    const uint32_t arguments_7[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_7;
    mhx_floating_registers floating_in_7;
    memcpy(floating_in_7.fpr, fpr, sizeof fpr);
    floating_in_7.condition = condition;
    mhx_floating_return floating_out_7;
    environment->call(memory->context, 0x088043bcu, 0x08804460u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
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
    gpr[4] = gpr[17] | 0u;
    if (take_branch_9) {
        goto block_23;
    }
    fpr[12] = fpr[20];
    gpr[31] = 0x08804474u;
    gpr[5] = gpr[16] | 0u;
    const uint32_t arguments_12[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_12;
    mhx_floating_registers floating_in_12;
    memcpy(floating_in_12.fpr, fpr, sizeof fpr);
    floating_in_12.condition = condition;
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x088043fcu, 0x08804474u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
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
    int take_branch_14 = gpr[2] == 0u;
    if (take_branch_14) {
        goto block_23;
    }
    gpr[2] = 0u | 0x1u;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_23: ;
    gpr[2] = 0u | 0u;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_089451d0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = in->base.registers.a0 & 0xffu;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_5 = in->base.registers.a1 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x50u;
    const uint32_t arguments_7[4] = { value_6, value_9, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x0880689cu, 0x089451f4u, sp, arguments_7, &returned_7);
    uint32_t value_10 = memory->read(memory->context, returned_7.v0 + (12u), 4u);
    uint32_t value_11 = value_10 + (8u);
    uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = memory->read(memory->context, value_11 + (4u), 4u);
    uint32_t target_13 = value_13;
    uint32_t value_15 = returned_7.v0 + value_12;
    const uint32_t arguments_13[4] = { value_15, value_12, value_13, returned_7.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, target_13, 0x0894520cu, sp, arguments_13, &returned_13);
    int take_branch_15 = returned_13.v0 == 0u;
    uint32_t value_17 = 0u | 0x3u;
    if (take_branch_15) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_13.v0;
    }
    uint32_t value_18 = 0u | 0x50u;
    memory->write(memory->context, returned_13.v0 + 0x68u, 1u, value_17 & 0xffu);
    memory->write(memory->context, returned_13.v0 + 0x69u, 1u, value_18 & 0xffu);
    memory->write(memory->context, returned_13.v0 + 0x6bu, 1u, value_3 & 0xffu);
    memory->write(memory->context, returned_13.v0 + 0x74u, 4u, value_5);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_13.v0;
}

uint32_t mhx_08845d40(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = in->base.registers.a0 & 0xffu;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_5 = in->base.registers.a1 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0xdu;
    const uint32_t arguments_7[4] = { value_6, value_9, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x0880689cu, 0x08845d64u, sp, arguments_7, &returned_7);
    uint32_t value_10 = memory->read(memory->context, returned_7.v0 + (12u), 4u);
    uint32_t value_11 = value_10 + (8u);
    uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = memory->read(memory->context, value_11 + (4u), 4u);
    uint32_t target_13 = value_13;
    uint32_t value_15 = returned_7.v0 + value_12;
    const uint32_t arguments_13[4] = { value_15, value_12, value_13, returned_7.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, target_13, 0x08845d7cu, sp, arguments_13, &returned_13);
    int take_branch_15 = returned_13.v0 == 0u;
    uint32_t value_17 = 0u | 0xdu;
    if (take_branch_15) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_13.v0;
    }
    memory->write(memory->context, returned_13.v0 + 0x69u, 1u, value_17 & 0xffu);
    memory->write(memory->context, returned_13.v0 + 0x6bu, 1u, value_3 & 0xffu);
    memory->write(memory->context, returned_13.v0 + 0x70u, 4u, value_5);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_13.v0;
}

uint32_t mhx_0895a6d4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x16u;
    const uint32_t arguments_5[4] = { value_4, value_7, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880689cu, 0x0895a6f0u, sp, arguments_5, &returned_5);
    uint32_t value_8 = memory->read(memory->context, returned_5.v0 + (12u), 4u);
    uint32_t value_9 = value_8 + (8u);
    uint32_t value_10 = ((memory->read(memory->context, value_9 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = memory->read(memory->context, value_9 + (4u), 4u);
    uint32_t target_11 = value_11;
    uint32_t value_13 = returned_5.v0 + value_10;
    const uint32_t arguments_11[4] = { value_13, value_10, value_11, returned_5.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, target_11, 0x0895a708u, sp, arguments_11, &returned_11);
    int take_branch_13 = returned_11.v0 == 0u;
    uint32_t value_15 = 0u | 0x16u;
    if (take_branch_13) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_11.v0;
    }
    memory->write(memory->context, returned_11.v0 + 0x69u, 1u, value_15 & 0xffu);
    uint32_t value_17 = (memory->read(memory->context, value_3 + (105u), 1u) & 0xffu);
    memory->write(memory->context, returned_11.v0 + 0x6bu, 1u, value_17 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_11.v0;
}

uint32_t mhx_08955450(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 & 0xffu;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x9u;
    const uint32_t arguments_5[4] = { value_4, value_7, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880689cu, 0x0895546cu, sp, arguments_5, &returned_5);
    uint32_t value_8 = memory->read(memory->context, returned_5.v0 + (12u), 4u);
    uint32_t value_9 = value_8 + (8u);
    uint32_t value_10 = ((memory->read(memory->context, value_9 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = memory->read(memory->context, value_9 + (4u), 4u);
    uint32_t target_11 = value_11;
    uint32_t value_13 = returned_5.v0 + value_10;
    const uint32_t arguments_11[4] = { value_13, value_10, value_11, returned_5.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, target_11, 0x08955484u, sp, arguments_11, &returned_11);
    int take_branch_13 = returned_11.v0 == 0u;
    uint32_t value_15 = 0u | 0x9u;
    if (take_branch_13) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_11.v0;
    }
    memory->write(memory->context, returned_11.v0 + 0x69u, 1u, value_15 & 0xffu);
    memory->write(memory->context, returned_11.v0 + 0x6au, 1u, value_3 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_11.v0;
}

uint32_t mhx_088780f8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (108u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_4 = value_2 != 0u;
    uint32_t value_6 = in->base.registers.a0 | 0u;
    if (take_branch_4) {
        uint32_t value_10 = value_6 | 0u;
        const uint32_t arguments_8[4] = { value_10, value_2, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_8;
        environment->call(memory->context, 0x08807100u, 0x08878120u, sp, arguments_8, &returned_8);
        uint32_t value_12 = value_6 | 0u;
        const uint32_t arguments_10[4] = { value_12, returned_8.a1, returned_8.a2, returned_8.a3 };
        mhx_call_registers returned_10;
        environment->call(memory->context, 0x08878254u, 0x08878128u, sp, arguments_10, &returned_10);
        int take_branch_12 = returned_10.v0 != 0u;
        uint32_t value_14 = 0u | 0x3u;
        if (take_branch_12) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_10.v0;
        }
        memory->write(memory->context, value_6 + 0x24u, 1u, value_14 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_10.v0;
    }
    uint32_t value_7 = 0u | 0x1u;
    memory->write(memory->context, value_6 + 0x6cu, 1u, value_7 & 0xffu);
    uint32_t value_10 = value_6 | 0u;
    const uint32_t arguments_8[4] = { value_10, value_2, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08807100u, 0x08878120u, sp, arguments_8, &returned_8);
    uint32_t value_12 = value_6 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_8.a1, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08878254u, 0x08878128u, sp, arguments_10, &returned_10);
    int take_branch_12 = returned_10.v0 != 0u;
    uint32_t value_14 = 0u | 0x3u;
    if (take_branch_12) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_10.v0;
    }
    memory->write(memory->context, value_6 + 0x24u, 1u, value_14 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_10.v0;
}

uint32_t mhx_0891db44(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    memory->write(memory->context, sp + 24u, 4u, in->saved[2]);
    uint32_t value_3 = in->base.registers.a2 | 0u;
    uint32_t value_4 = memory->read(memory->context, in->base.registers.a1 + (0u), 4u);
    uint32_t value_5 = 0x10000000u;
    uint32_t value_6 = value_5 - 1u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_8 = 0u | 0x0u;
    uint32_t value_9 = (value_6 ^ 0x80000000u) < (value_4 ^ 0x80000000u);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 28u, 4u, in->saved[3]);
    memory->write(memory->context, sp + 32u, 4u, in->base.ra);
    int take_branch_12 = value_9 != 0u;
    uint32_t value_14 = in->base.registers.a1 | 0u;
    if (take_branch_12) {
        uint32_t value_19 = 0x10000000u;
        uint32_t value_20 = value_19 + (13u);
        uint32_t value_21 = (value_20 ^ 0x80000000u) < (value_4 ^ 0x80000000u);
        int take_branch_21 = value_21 != 0u;
        uint32_t value_23 = 0x10000000u;
        if (take_branch_21) {
            memory->write(memory->context, value_3 + 0x0u, 4u, value_8);
            uint32_t value_38 = value_8 | 0u;
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            (void)memory->read(memory->context, sp + 28u, 4u);
            (void)memory->read(memory->context, sp + 32u, 4u);
            return value_38;
        }
        uint32_t value_24 = value_23 + (5u);
        int take_branch_24 = value_4 == value_24;
        if (take_branch_24) {
            memory->write(memory->context, value_3 + 0x0u, 4u, value_8);
            uint32_t value_38 = value_8 | 0u;
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            (void)memory->read(memory->context, sp + 28u, 4u);
            (void)memory->read(memory->context, sp + 32u, 4u);
            return value_38;
        }
        const uint32_t arguments_26[4] = { value_4, value_24, value_9, in->base.registers.a3 };
        mhx_call_registers returned_26;
        environment->call(memory->context, 0x089a52f8u, 0x0891dbb4u, sp, arguments_26, &returned_26);
        uint32_t value_29 = returned_26.v0 | 0u;
        uint32_t value_30 = 0u | 0u;
        uint32_t value_31 = value_14 | 0u;
        uint32_t value_33 = 0u | 0x40u;
        const uint32_t arguments_31[4] = { value_30, value_31, value_33, returned_26.a3 };
        mhx_call_registers returned_31;
        environment->call(memory->context, 0x0891d548u, 0x0891dbc8u, sp, arguments_31, &returned_31);
        uint32_t value_34 = returned_31.v0 | 0u;
        uint32_t value_36 = value_29 | 0u;
        const uint32_t arguments_34[4] = { value_36, returned_31.a1, returned_31.a2, returned_31.a3 };
        mhx_call_registers returned_34;
        environment->call(memory->context, 0x089a5300u, 0x0891dbd4u, sp, arguments_34, &returned_34);
        memory->write(memory->context, value_3 + 0x0u, 4u, value_34);
        uint32_t value_38 = value_34 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
        return value_38;
    }
    int take_branch_14 = value_4 != 0u;
    if (take_branch_14) {
        memory->write(memory->context, value_3 + 0x0u, 4u, value_8);
        uint32_t value_38 = value_8 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
        return value_38;
    }
    uint32_t value_18 = 0u | 0x0u;
    memory->write(memory->context, value_3 + 0x0u, 4u, value_18);
    uint32_t value_38 = value_18 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return value_38;
}

uint32_t mhx_088f53ac(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x0u;
    const uint32_t arguments_5[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x088f55fcu, 0x088f53c8u, sp, arguments_5, &returned_5);
    int take_branch_7 = returned_5.v0 == 0u;
    if (take_branch_7) {
        uint32_t value_14 = value_3 | 0u;
        const uint32_t arguments_12[4] = { value_14, returned_5.a1, returned_5.a2, returned_5.a3 };
        mhx_call_registers returned_12;
        environment->call(memory->context, 0x088f5634u, 0x088f53e4u, sp, arguments_12, &returned_12);
        int take_branch_14 = returned_12.v0 == 0u;
        if (take_branch_14) {
            uint32_t value_22 = value_3 | 0u;
            const uint32_t arguments_20[4] = { value_22, returned_12.a1, returned_12.a2, returned_12.a3 };
            mhx_call_registers returned_20;
            environment->call(memory->context, 0x088f566cu, 0x088f5404u, sp, arguments_20, &returned_20);
            int take_branch_22 = returned_20.v0 == 0u;
            if (take_branch_22) {
                uint32_t value_29 = value_7 | 0u;
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                (void)memory->read(memory->context, sp + 24u, 4u);
                return value_29;
            }
            uint32_t value_25 = memory->read(memory->context, value_3 + (128u), 4u);
            uint32_t value_26 = (memory->read(memory->context, value_25 + (788u), 2u) & 0xffffu);
            uint32_t value_27 = value_7 + value_26;
            uint32_t value_28 = value_27 & 0xffffu;
            uint32_t value_29 = value_28 | 0u;
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            return value_29;
        }
        uint32_t value_17 = memory->read(memory->context, value_3 + (120u), 4u);
        uint32_t value_18 = (memory->read(memory->context, value_17 + (788u), 2u) & 0xffffu);
        uint32_t value_19 = value_7 + value_18;
        uint32_t value_20 = value_19 & 0xffffu;
        uint32_t value_22 = value_3 | 0u;
        const uint32_t arguments_20[4] = { value_22, returned_12.a1, returned_12.a2, returned_12.a3 };
        mhx_call_registers returned_20;
        environment->call(memory->context, 0x088f566cu, 0x088f5404u, sp, arguments_20, &returned_20);
        int take_branch_22 = returned_20.v0 == 0u;
        if (take_branch_22) {
            uint32_t value_29 = value_20 | 0u;
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            return value_29;
        }
        uint32_t value_25 = memory->read(memory->context, value_3 + (128u), 4u);
        uint32_t value_26 = (memory->read(memory->context, value_25 + (788u), 2u) & 0xffffu);
        uint32_t value_27 = value_20 + value_26;
        uint32_t value_28 = value_27 & 0xffffu;
        uint32_t value_29 = value_28 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_29;
    }
    uint32_t value_10 = memory->read(memory->context, value_3 + (112u), 4u);
    uint32_t value_11 = (memory->read(memory->context, value_10 + (788u), 2u) & 0xffffu);
    uint32_t value_12 = value_11 & 0xffffu;
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x088f5634u, 0x088f53e4u, sp, arguments_12, &returned_12);
    int take_branch_14 = returned_12.v0 == 0u;
    if (take_branch_14) {
        uint32_t value_22 = value_3 | 0u;
        const uint32_t arguments_20[4] = { value_22, returned_12.a1, returned_12.a2, returned_12.a3 };
        mhx_call_registers returned_20;
        environment->call(memory->context, 0x088f566cu, 0x088f5404u, sp, arguments_20, &returned_20);
        int take_branch_22 = returned_20.v0 == 0u;
        if (take_branch_22) {
            uint32_t value_29 = value_12 | 0u;
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            return value_29;
        }
        uint32_t value_25 = memory->read(memory->context, value_3 + (128u), 4u);
        uint32_t value_26 = (memory->read(memory->context, value_25 + (788u), 2u) & 0xffffu);
        uint32_t value_27 = value_12 + value_26;
        uint32_t value_28 = value_27 & 0xffffu;
        uint32_t value_29 = value_28 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_29;
    }
    uint32_t value_17 = memory->read(memory->context, value_3 + (120u), 4u);
    uint32_t value_18 = (memory->read(memory->context, value_17 + (788u), 2u) & 0xffffu);
    uint32_t value_19 = value_12 + value_18;
    uint32_t value_20 = value_19 & 0xffffu;
    uint32_t value_22 = value_3 | 0u;
    const uint32_t arguments_20[4] = { value_22, returned_12.a1, returned_12.a2, returned_12.a3 };
    mhx_call_registers returned_20;
    environment->call(memory->context, 0x088f566cu, 0x088f5404u, sp, arguments_20, &returned_20);
    int take_branch_22 = returned_20.v0 == 0u;
    if (take_branch_22) {
        uint32_t value_29 = value_20 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_29;
    }
    uint32_t value_25 = memory->read(memory->context, value_3 + (128u), 4u);
    uint32_t value_26 = (memory->read(memory->context, value_25 + (788u), 2u) & 0xffffu);
    uint32_t value_27 = value_20 + value_26;
    uint32_t value_28 = value_27 & 0xffffu;
    uint32_t value_29 = value_28 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_29;
}

uint32_t mhx_089808bc(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[17] = gpr[4] | 0u;
    gpr[16] = gpr[6] | 0u;
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x089808dcu;
    gpr[5] = gpr[5] & 0xffu;
    const uint32_t arguments_6[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x089806b0u, 0x089808dcu, sp, arguments_6, &returned_6);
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
    gpr[4] = gpr[2] | 0u;
    int take_branch_9 = gpr[4] == 0u;
    gpr[5] = gpr[4] | 0u;
    if (take_branch_9) {
        goto block_23;
    }
    gpr[4] = gpr[17] | 0u;
    gpr[31] = 0x089808f4u;
    gpr[6] = gpr[16] | 0u;
    const uint32_t arguments_12[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08980ba4u, 0x089808f4u, sp, arguments_12, &returned_12);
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
    gpr[17] = gpr[2] | 0u;
    gpr[2] = 0u | 0x0u;
    int take_branch_16 = gpr[17] != 0u;
    if (take_branch_16) {
        gpr[2] = memory->read(memory->context, gpr[17] + (12u), 4u);
        goto block_18;
    }
    block_18: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
    block_23: ;
    gpr[4] = gpr[17] | 0u;
    gpr[31] = 0x08980924u;
    gpr[5] = gpr[16] | 0u;
    const uint32_t arguments_24[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_24;
    environment->call(memory->context, 0x08980a1cu, 0x08980924u, sp, arguments_24, &returned_24);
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
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
}

uint32_t mhx_08905020(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[16] = gpr[5] | 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x0890503cu;
    gpr[17] = gpr[4] | 0u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x08903ce0u, 0x0890503cu, sp, arguments_5, &returned_5);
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
    gpr[4] = gpr[17] | 0u;
    if (take_branch_7) {
        goto block_23;
    }
    gpr[31] = 0x0890504cu;
    gpr[5] = gpr[16] | 0u;
    const uint32_t arguments_9[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08903d00u, 0x0890504cu, sp, arguments_9, &returned_9);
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
    gpr[4] = gpr[17] | 0u;
    if (take_branch_11) {
        goto block_23;
    }
    gpr[31] = 0x0890505cu;
    gpr[5] = gpr[16] | 0u;
    const uint32_t arguments_13[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x08903d58u, 0x0890505cu, sp, arguments_13, &returned_13);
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
    int take_branch_15 = gpr[2] == 0u;
    if (take_branch_15) {
        goto block_23;
    }
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
    block_23: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
}

uint32_t mhx_089806e4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    memory->write(memory->context, sp + 40u, 4u, gpr[18]);
    gpr[18] = gpr[5] & 0xffu;
    gpr[16] = gpr[7] | 0u;
    gpr[17] = gpr[4] | 0u;
    memory->write(memory->context, sp + 0x1cu, 4u, gpr[6]);
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    gpr[31] = 0x08980710u;
    gpr[5] = gpr[18] | 0u;
    const uint32_t arguments_9[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x089806b0u, 0x08980710u, sp, arguments_9, &returned_9);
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
    memory->write(memory->context, sp + 0x18u, 4u, gpr[2]);
    gpr[4] = gpr[17] | 0u;
    gpr[31] = 0x08980720u;
    gpr[5] = gpr[2] | 0u;
    const uint32_t arguments_13[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x08980be0u, 0x08980720u, sp, arguments_13, &returned_13);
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
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, sp + 0x14u, 4u, gpr[2]);
    gpr[5] = gpr[18] << 24u;
    memory->write(memory->context, gpr[2] + 0x6u, 2u, gpr[4] & 0xffffu);
    gpr[4] = gpr[16] | gpr[5];
    memory->write(memory->context, gpr[2] + 0x0u, 4u, gpr[4]);
    gpr[4] = gpr[17] | 0u;
    gpr[31] = 0x08980744u;
    gpr[5] = 0u | 0x1u;
    const uint32_t arguments_22[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_22;
    environment->call(memory->context, 0x08980c28u, 0x08980744u, sp, arguments_22, &returned_22);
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
    gpr[7] = memory->read(memory->context, sp + (20u), 4u);
    gpr[8] = memory->read(memory->context, sp + (24u), 4u);
    gpr[5] = gpr[2] | 0u;
    gpr[6] = 0u | 0x1u;
    int take_branch_28 = gpr[5] == 0u;
    gpr[4] = memory->read(memory->context, sp + (28u), 4u);
    if (take_branch_28) {
        goto block_64;
    }
    gpr[9] = gpr[4] | 0u;
    gpr[4] = gpr[7] | 0u;
    memory->write(memory->context, sp + 0x14u, 4u, gpr[7]);
    gpr[7] = gpr[5] | 0u;
    memory->write(memory->context, sp + 0x10u, 4u, gpr[5]);
    memory->write(memory->context, gpr[4] + 0xcu, 4u, gpr[7]);
    memory->write(memory->context, gpr[7] + 0x16u, 1u, gpr[6] & 0xffu);
    memory->write(memory->context, gpr[7] + 0xau, 1u, 0u & 0xffu);
    gpr[5] = 0u - 1u;
    memory->write(memory->context, gpr[7] + 0xbu, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[7] + 0x8u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[7] + 0x4u, 4u, gpr[9]);
    memory->write(memory->context, gpr[7] + 0x9u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[7] + 0x17u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[7] + 0x18u, 4u, 0u);
    memory->write(memory->context, gpr[7] + 0x1cu, 4u, gpr[4]);
    memory->write(memory->context, gpr[7] + 0xcu, 4u, 0u);
    memory->write(memory->context, gpr[7] + 0x14u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[7] + 0x10u, 4u, 0u);
    memory->write(memory->context, gpr[7] + 0x15u, 1u, 0u & 0xffu);
    gpr[4] = gpr[8] + (28u);
    gpr[5] = gpr[9] | 0u;
    gpr[31] = 0x089807bcu;
    gpr[6] = 0u | 0x80u;
    const uint32_t arguments_52[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_52;
    environment->call(memory->context, 0x08922a44u, 0x089807bcu, sp, arguments_52, &returned_52);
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
    gpr[4] = memory->read(memory->context, sp + (16u), 4u);
    gpr[5] = memory->read(memory->context, sp + (20u), 4u);
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[2]);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[2]);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    return gpr[2];
    block_64: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    return gpr[2];
}

uint32_t mhx_0880dd74(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 28u, 4u, in->saved[3]);
    uint32_t value_5 = value_3 + (332u);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->saved[2]);
    memory->write(memory->context, sp + 32u, 4u, in->saved[4]);
    memory->write(memory->context, sp + 36u, 4u, in->base.ra);
    uint32_t value_11 = value_5 | 0u;
    const uint32_t arguments_9[4] = { in->base.registers.a0, value_11, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x0880da28u, 0x0880dda0u, sp, arguments_9, &returned_9);
    uint32_t value_13 = value_3 | 0u;
    const uint32_t arguments_11[4] = { value_13, returned_9.a1, returned_9.a2, returned_9.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x088140b4u, 0x0880dda8u, sp, arguments_11, &returned_11);
    uint32_t value_14 = (memory->read(memory->context, value_5 + (2u), 2u) & 0xffffu);
    uint32_t value_15 = ((value_14 ^ 0x80000000u) >> 4u) - (0x80000000u >> 4u);
    uint32_t value_16 = value_15 & 0xfu;
    uint32_t value_17 = ((memory->read(memory->context, value_5 + (4u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = value_14 | value_16;
    uint32_t value_19 = 0u - 4u;
    memory->write(memory->context, value_5 + 0x2u, 2u, value_18 & 0xffffu);
    uint32_t value_21 = value_17 & value_19;
    memory->write(memory->context, value_5 + 0x4u, 2u, value_21 & 0xffffu);
    uint32_t value_23 = value_3 + (44u);
    uint32_t value_24 = value_3 | 0u;
    uint32_t value_25 = value_5 | 0u;
    uint32_t value_27 = value_23 | 0u;
    const uint32_t arguments_25[4] = { value_24, value_25, value_27, returned_11.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, 0x0880e2ccu, 0x0880dde0u, sp, arguments_25, &returned_25);
    uint32_t value_28 = returned_25.v0 | 0u;
    uint32_t value_29 = ((memory->read(memory->context, value_5 + (4u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    int take_branch_29 = value_28 == 0u;
    uint32_t value_31 = 0u - 5u;
    if (take_branch_29) {
        uint32_t value_40 = value_29 & value_31;
        memory->write(memory->context, value_5 + 0x4u, 2u, value_40 & 0xffffu);
        uint32_t value_42 = value_3 | 0u;
        uint32_t value_43 = value_5 | 0u;
        uint32_t value_45 = value_23 | 0u;
        const uint32_t arguments_43[4] = { value_42, value_43, value_45, returned_25.a3 };
        mhx_call_registers returned_43;
        environment->call(memory->context, 0x0880e468u, 0x0880de28u, sp, arguments_43, &returned_43);
        uint32_t value_46 = returned_43.v0 | 0u;
        int take_branch_46 = value_46 == 0u;
        if (take_branch_46) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            (void)memory->read(memory->context, sp + 28u, 4u);
            (void)memory->read(memory->context, sp + 32u, 4u);
            (void)memory->read(memory->context, sp + 36u, 4u);
            return returned_43.v0;
        }
        uint32_t value_49 = (memory->read(memory->context, value_5 + (178u), 2u) & 0xffffu);
        uint32_t value_50 = ((memory->read(memory->context, value_5 + (4u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_51 = value_49 | 0x10u;
        uint32_t value_52 = value_46 & 0x1u;
        memory->write(memory->context, value_5 + 0xb2u, 2u, value_51 & 0xffffu);
        uint32_t value_54 = value_50 & value_31;
        uint32_t value_55 = value_52 << 2u;
        uint32_t value_56 = value_54 | value_55;
        memory->write(memory->context, value_5 + 0x4u, 2u, value_56 & 0xffffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        return returned_43.v0;
    }
    uint32_t value_32 = ((memory->read(memory->context, value_5 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_33 = value_29 & value_19;
    uint32_t value_34 = value_32 | 0x2u;
    uint32_t value_35 = value_28 & 0x3u;
    memory->write(memory->context, value_5 + 0x2u, 2u, value_34 & 0xffffu);
    uint32_t value_37 = value_33 | value_35;
    memory->write(memory->context, value_5 + 0x4u, 2u, value_37 & 0xffffu);
    uint32_t value_39 = ((memory->read(memory->context, value_5 + (4u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_40 = value_39 & value_31;
    memory->write(memory->context, value_5 + 0x4u, 2u, value_40 & 0xffffu);
    uint32_t value_42 = value_3 | 0u;
    uint32_t value_43 = value_5 | 0u;
    uint32_t value_45 = value_23 | 0u;
    const uint32_t arguments_43[4] = { value_42, value_43, value_45, returned_25.a3 };
    mhx_call_registers returned_43;
    environment->call(memory->context, 0x0880e468u, 0x0880de28u, sp, arguments_43, &returned_43);
    uint32_t value_46 = returned_43.v0 | 0u;
    int take_branch_46 = value_46 == 0u;
    if (take_branch_46) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        return returned_43.v0;
    }
    uint32_t value_49 = (memory->read(memory->context, value_5 + (178u), 2u) & 0xffffu);
    uint32_t value_50 = ((memory->read(memory->context, value_5 + (4u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_51 = value_49 | 0x10u;
    uint32_t value_52 = value_46 & 0x1u;
    memory->write(memory->context, value_5 + 0xb2u, 2u, value_51 & 0xffffu);
    uint32_t value_54 = value_50 & value_31;
    uint32_t value_55 = value_52 << 2u;
    uint32_t value_56 = value_54 | value_55;
    memory->write(memory->context, value_5 + 0x4u, 2u, value_56 & 0xffffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return returned_43.v0;
}

uint32_t mhx_08912fa8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    memory->write(memory->context, sp + 28u, 4u, in->saved[1]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, in->base.registers.a1 + (4u), 4u);
    memory->write(memory->context, sp + 24u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 32u, 4u, in->base.ra);
    int take_branch_6 = value_4 != 0u;
    uint32_t value_8 = in->base.registers.a1 | 0u;
    if (take_branch_6) {
        uint32_t value_11 = value_4 | 0u;
        uint32_t value_13 = value_3 | 0u;
        const uint32_t arguments_11[4] = { value_13, value_11, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_11;
        environment->call(memory->context, 0x089128dcu, 0x08912fdcu, sp, arguments_11, &returned_11);
        int take_branch_13 = returned_11.v0 == 0u;
        if (take_branch_13) {
            uint32_t value_22 = 0u | 0x1u;
            (void)memory->read(memory->context, sp + 24u, 4u);
            (void)memory->read(memory->context, sp + 28u, 4u);
            (void)memory->read(memory->context, sp + 32u, 4u);
            return value_22;
        }
        uint32_t value_16 = memory->read(memory->context, value_8 + (0u), 4u);
        uint32_t value_18 = value_3 | 0u;
        const uint32_t arguments_16[4] = { value_18, value_16, returned_11.a2, returned_11.a3 };
        mhx_call_registers returned_16;
        environment->call(memory->context, 0x089139a0u, 0x08912ff0u, sp, arguments_16, &returned_16);
        int take_branch_18 = returned_16.v0 != 0u;
        if (take_branch_18) {
            uint32_t value_20 = memory->read(memory->context, value_8 + (4u), 4u);
            uint32_t value_23 = sp + (16u);
            uint32_t value_25 = value_3 | 0u;
            const uint32_t arguments_23[4] = { value_25, value_20, value_23, returned_16.a3 };
            mhx_call_registers returned_23;
            environment->call(memory->context, 0x08913cf4u, 0x0891300cu, sp, arguments_23, &returned_23);
            uint32_t value_26 = memory->read(memory->context, value_8 + (0u), 4u);
            uint32_t value_27 = sp + (20u);
            uint32_t value_29 = value_3 | 0u;
            const uint32_t arguments_27[4] = { value_29, value_26, value_27, returned_23.a3 };
            mhx_call_registers returned_27;
            environment->call(memory->context, 0x089135e0u, 0x0891301cu, sp, arguments_27, &returned_27);
            uint32_t value_30 = memory->read(memory->context, sp + (16u), 4u);
            uint32_t value_31 = memory->read(memory->context, sp + (20u), 4u);
            uint32_t value_32 = memory->read(memory->context, value_3 + (136u), 4u);
            uint32_t value_33 = value_30 - value_31;
            uint32_t value_34 = value_32 + value_32;
            uint32_t value_35 = 0u - value_34;
            uint32_t value_36 = value_32 + value_32;
            uint32_t value_37 = (value_33 ^ 0x80000000u) < (value_35 ^ 0x80000000u);
            int take_branch_37 = value_37 != 0u;
            uint32_t value_39 = (value_36 ^ 0x80000000u) < (value_33 ^ 0x80000000u);
            if (take_branch_37) {
                uint32_t value_44 = 0u | 0x3u;
                int take_branch_44 = value_39 != 0u;
                if (take_branch_44) {
                    uint32_t value_46 = 0u | 0x2u;
                    uint32_t value_47 = value_46 | 0u;
                    (void)memory->read(memory->context, sp + 24u, 4u);
                    (void)memory->read(memory->context, sp + 28u, 4u);
                    (void)memory->read(memory->context, sp + 32u, 4u);
                    return value_47;
                }
                uint32_t value_47 = value_44 | 0u;
                (void)memory->read(memory->context, sp + 24u, 4u);
                (void)memory->read(memory->context, sp + 28u, 4u);
                (void)memory->read(memory->context, sp + 32u, 4u);
                return value_47;
            }
            int take_branch_39 = value_39 != 0u;
            uint32_t value_41 = 0u | 0x3u;
            if (take_branch_39) {
                int take_branch_44 = value_39 != 0u;
                if (take_branch_44) {
                    uint32_t value_46 = 0u | 0x2u;
                    uint32_t value_47 = value_46 | 0u;
                    (void)memory->read(memory->context, sp + 24u, 4u);
                    (void)memory->read(memory->context, sp + 28u, 4u);
                    (void)memory->read(memory->context, sp + 32u, 4u);
                    return value_47;
                }
                uint32_t value_47 = value_41 | 0u;
                (void)memory->read(memory->context, sp + 24u, 4u);
                (void)memory->read(memory->context, sp + 28u, 4u);
                (void)memory->read(memory->context, sp + 32u, 4u);
                return value_47;
            }
            uint32_t value_43 = 0u | 0x1u;
            uint32_t value_47 = value_43 | 0u;
            (void)memory->read(memory->context, sp + 24u, 4u);
            (void)memory->read(memory->context, sp + 28u, 4u);
            (void)memory->read(memory->context, sp + 32u, 4u);
            return value_47;
        }
        uint32_t value_22 = 0u | 0x1u;
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
        return value_22;
    }
    uint32_t value_10 = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return value_10;
}

uint32_t mhx_088476b0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 92u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[5] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    memory->write(memory->context, sp + 0x54u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x58u, 4u, fpr[22]);
    memory->write(memory->context, sp + 96u, 4u, gpr[17]);
    memory->write(memory->context, sp + 100u, 4u, gpr[18]);
    memory->write(memory->context, sp + 104u, 4u, gpr[19]);
    memory->write(memory->context, sp + 108u, 4u, gpr[31]);
    int take_branch_10 = gpr[5] != 0u;
    gpr[4] = gpr[16] + (44u);
    if (take_branch_10) {
        goto block_24;
    }
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    gpr[5] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    gpr[4] = fpr[13];
    memory->write(memory->context, sp + 0x30u, 4u, gpr[5]);
    gpr[5] = fpr[14];
    memory->write(memory->context, sp + 0x34u, 4u, gpr[4]);
    memory->write(memory->context, sp + 0x38u, 4u, gpr[5]);
    gpr[18] = 0u | 0x6u;
    gpr[17] = 0u | 0x11u;
    goto block_89;
    block_24: ;
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    fpr[22] = 0u;
    gpr[19] = 0u | 0x4000u;
    gpr[18] = sp + (72u);
    int take_branch_28 = gpr[5] != gpr[19];
    gpr[17] = sp + (48u);
    if (take_branch_28) {
        goto block_34;
    }
    gpr[5] = 0x41400000u;
    fpr[12] = gpr[5];
    memory->write(memory->context, sp + 0x48u, 4u, fpr[12]);
    goto block_37;
    block_34: ;
    gpr[5] = 0xc1400000u;
    fpr[12] = gpr[5];
    memory->write(memory->context, sp + 0x48u, 4u, fpr[12]);
    block_37: ;
    memory->write(memory->context, sp + 0x50u, 4u, fpr[22]);
    gpr[5] = gpr[4] | 0u;
    memory->write(memory->context, sp + 0x4cu, 4u, fpr[22]);
    gpr[8] = 0x20000000u;
    gpr[4] = gpr[16] | 0u;
    gpr[6] = gpr[18] | 0u;
    gpr[7] = 0u - 3u;
    gpr[9] = gpr[17] | 0u;
    gpr[10] = 0u | 0u;
    gpr[11] = 0u | 0u;
    memory->write(memory->context, sp + 0x0u, 4u, 0u);
    gpr[31] = 0x08847778u;
    gpr[8] = gpr[8] + (1u);
    const uint32_t arguments_48[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_48;
    mhx_floating_registers floating_in_48;
    memcpy(floating_in_48.fpr, fpr, sizeof fpr);
    floating_in_48.condition = condition;
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x0880d45cu, 0x08847778u, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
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
    int take_branch_50 = gpr[2] != 0u;
    gpr[5] = 0x41400000u;
    if (take_branch_50) {
        goto block_122;
    }
    fpr[13] = gpr[5];
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = 0x40800000u;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    int take_branch_56 = gpr[4] != gpr[19];
    fpr[20] = gpr[5];
    if (take_branch_56) {
        goto block_61;
    }
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    memory->write(memory->context, sp + 0x3cu, 4u, fpr[12]);
    goto block_63;
    block_61: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    memory->write(memory->context, sp + 0x3cu, 4u, fpr[12]);
    block_63: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    memory->write(memory->context, sp + 0x44u, 4u, fpr[22]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[20]));
    memory->write(memory->context, sp + 0x48u, 4u, fpr[22]);
    gpr[4] = 0xc1800000u;
    fpr[13] = gpr[4];
    memory->write(memory->context, sp + 0x50u, 4u, fpr[22]);
    memory->write(memory->context, sp + 0x4cu, 4u, fpr[13]);
    memory->write(memory->context, sp + 0x40u, 4u, fpr[12]);
    gpr[5] = sp + (60u);
    gpr[4] = gpr[16] | 0u;
    gpr[6] = gpr[18] | 0u;
    gpr[7] = 0u - 2u;
    gpr[9] = gpr[17] | 0u;
    gpr[10] = 0u | 0u;
    gpr[11] = 0u | 0u;
    memory->write(memory->context, sp + 0x0u, 4u, 0u);
    gpr[31] = 0x088477f8u;
    gpr[8] = 0x20010000u;
    const uint32_t arguments_80[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_80;
    mhx_floating_registers floating_in_80;
    memcpy(floating_in_80.fpr, fpr, sizeof fpr);
    floating_in_80.condition = condition;
    mhx_floating_return floating_out_80;
    environment->call(memory->context, 0x0880d45cu, 0x088477f8u, sp, arguments_80, &floating_in_80, &returned_80, &floating_out_80);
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
    int take_branch_82 = gpr[2] == 0u;
    if (take_branch_82) {
        goto block_122;
    }
    fpr[12] = memory->read(memory->context, sp + 0x34u, 4u);
    gpr[18] = 0u | 0x6u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[20]));
    gpr[17] = 0u | 0x11u;
    memory->write(memory->context, sp + 0x34u, 4u, fpr[12]);
    block_89: ;
    gpr[4] = 0u | 0x6u;
    gpr[31] = 0x08847820u;
    gpr[5] = 0u | 0x11u;
    const uint32_t arguments_90[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_90;
    mhx_floating_registers floating_in_90;
    memcpy(floating_in_90.fpr, fpr, sizeof fpr);
    floating_in_90.condition = condition;
    mhx_floating_return floating_out_90;
    environment->call(memory->context, 0x0880689cu, 0x08847820u, sp, arguments_90, &floating_in_90, &returned_90, &floating_out_90);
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
    gpr[4] = memory->read(memory->context, gpr[2] + (12u), 4u);
    gpr[4] = gpr[4] + (8u);
    gpr[5] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[4] + (4u), 4u);
    uint32_t target_96 = gpr[6];
    gpr[31] = 0x08847838u;
    gpr[4] = gpr[2] + gpr[5];
    const uint32_t arguments_96[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_96;
    mhx_floating_registers floating_in_96;
    memcpy(floating_in_96.fpr, fpr, sizeof fpr);
    floating_in_96.condition = condition;
    mhx_floating_return floating_out_96;
    environment->call(memory->context, target_96, 0x08847838u, sp, arguments_96, &floating_in_96, &returned_96, &floating_out_96);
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
    gpr[4] = gpr[2] | 0u;
    int take_branch_99 = gpr[4] == 0u;
    if (take_branch_99) {
        goto block_122;
    }
    memory->write(memory->context, gpr[4] + 0x68u, 1u, gpr[18] & 0xffu);
    memory->write(memory->context, gpr[4] + 0x69u, 1u, gpr[17] & 0xffu);
    gpr[5] = 0u | 0x1u;
    memory->write(memory->context, gpr[4] + 0x6au, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[4] + 0x6bu, 1u, gpr[5] & 0xffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[6] = gpr[4] + (44u);
    memory->write(memory->context, gpr[4] + 0x66u, 2u, gpr[5] & 0xffffu);
    fpr[12] = memory->read(memory->context, sp + 0x30u, 4u);
    fpr[13] = memory->read(memory->context, sp + 0x34u, 4u);
    gpr[4] = fpr[12];
    fpr[14] = memory->read(memory->context, sp + 0x38u, 4u);
    gpr[5] = fpr[13];
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[4]);
    gpr[4] = fpr[14];
    memory->write(memory->context, gpr[6] + 0x4u, 4u, gpr[5]);
    memory->write(memory->context, gpr[6] + 0x8u, 4u, gpr[4]);
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08847898u;
    gpr[5] = gpr[5] + (108u);
    const uint32_t arguments_120[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_120;
    mhx_floating_registers floating_in_120;
    memcpy(floating_in_120.fpr, fpr, sizeof fpr);
    floating_in_120.condition = condition;
    mhx_floating_return floating_out_120;
    environment->call(memory->context, 0x08804544u, 0x08847898u, sp, arguments_120, &floating_in_120, &returned_120, &floating_out_120);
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
    block_122: ;
    fpr[20] = memory->read(memory->context, sp + 0x54u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x58u, 4u);
    (void)memory->read(memory->context, sp + 92u, 4u);
    (void)memory->read(memory->context, sp + 96u, 4u);
    (void)memory->read(memory->context, sp + 100u, 4u);
    (void)memory->read(memory->context, sp + 104u, 4u);
    (void)memory->read(memory->context, sp + 108u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088573bc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 92u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[5] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    memory->write(memory->context, sp + 0x54u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x58u, 4u, fpr[22]);
    memory->write(memory->context, sp + 96u, 4u, gpr[17]);
    memory->write(memory->context, sp + 100u, 4u, gpr[18]);
    memory->write(memory->context, sp + 104u, 4u, gpr[19]);
    memory->write(memory->context, sp + 108u, 4u, gpr[31]);
    int take_branch_10 = gpr[5] != 0u;
    gpr[4] = gpr[16] + (44u);
    if (take_branch_10) {
        goto block_24;
    }
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    gpr[5] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    gpr[4] = fpr[13];
    memory->write(memory->context, sp + 0x30u, 4u, gpr[5]);
    gpr[5] = fpr[14];
    memory->write(memory->context, sp + 0x34u, 4u, gpr[4]);
    memory->write(memory->context, sp + 0x38u, 4u, gpr[5]);
    gpr[18] = 0u | 0x6u;
    gpr[17] = 0u | 0x46u;
    goto block_89;
    block_24: ;
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    fpr[22] = 0u;
    gpr[19] = 0u | 0x4000u;
    gpr[18] = sp + (72u);
    int take_branch_28 = gpr[5] != gpr[19];
    gpr[17] = sp + (48u);
    if (take_branch_28) {
        goto block_34;
    }
    gpr[5] = 0x41400000u;
    fpr[12] = gpr[5];
    memory->write(memory->context, sp + 0x48u, 4u, fpr[12]);
    goto block_37;
    block_34: ;
    gpr[5] = 0xc1400000u;
    fpr[12] = gpr[5];
    memory->write(memory->context, sp + 0x48u, 4u, fpr[12]);
    block_37: ;
    memory->write(memory->context, sp + 0x50u, 4u, fpr[22]);
    gpr[5] = gpr[4] | 0u;
    memory->write(memory->context, sp + 0x4cu, 4u, fpr[22]);
    gpr[8] = 0x20000000u;
    gpr[4] = gpr[16] | 0u;
    gpr[6] = gpr[18] | 0u;
    gpr[7] = 0u - 3u;
    gpr[9] = gpr[17] | 0u;
    gpr[10] = 0u | 0u;
    gpr[11] = 0u | 0u;
    memory->write(memory->context, sp + 0x0u, 4u, 0u);
    gpr[31] = 0x08857484u;
    gpr[8] = gpr[8] + (1u);
    const uint32_t arguments_48[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_48;
    mhx_floating_registers floating_in_48;
    memcpy(floating_in_48.fpr, fpr, sizeof fpr);
    floating_in_48.condition = condition;
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x0880d45cu, 0x08857484u, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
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
    int take_branch_50 = gpr[2] != 0u;
    gpr[5] = 0x41400000u;
    if (take_branch_50) {
        goto block_122;
    }
    fpr[13] = gpr[5];
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = 0x40800000u;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    int take_branch_56 = gpr[4] != gpr[19];
    fpr[20] = gpr[5];
    if (take_branch_56) {
        goto block_61;
    }
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    memory->write(memory->context, sp + 0x3cu, 4u, fpr[12]);
    goto block_63;
    block_61: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    memory->write(memory->context, sp + 0x3cu, 4u, fpr[12]);
    block_63: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    memory->write(memory->context, sp + 0x44u, 4u, fpr[22]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    memory->write(memory->context, sp + 0x48u, 4u, fpr[22]);
    gpr[4] = 0x41800000u;
    fpr[13] = gpr[4];
    memory->write(memory->context, sp + 0x50u, 4u, fpr[22]);
    memory->write(memory->context, sp + 0x4cu, 4u, fpr[13]);
    memory->write(memory->context, sp + 0x40u, 4u, fpr[12]);
    gpr[5] = sp + (60u);
    gpr[4] = gpr[16] | 0u;
    gpr[6] = gpr[18] | 0u;
    gpr[7] = 0u - 2u;
    gpr[9] = gpr[17] | 0u;
    gpr[10] = 0u | 0u;
    gpr[11] = 0u | 0u;
    memory->write(memory->context, sp + 0x0u, 4u, 0u);
    gpr[31] = 0x08857504u;
    gpr[8] = 0x20010000u;
    const uint32_t arguments_80[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_80;
    mhx_floating_registers floating_in_80;
    memcpy(floating_in_80.fpr, fpr, sizeof fpr);
    floating_in_80.condition = condition;
    mhx_floating_return floating_out_80;
    environment->call(memory->context, 0x0880d45cu, 0x08857504u, sp, arguments_80, &floating_in_80, &returned_80, &floating_out_80);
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
    int take_branch_82 = gpr[2] == 0u;
    if (take_branch_82) {
        goto block_122;
    }
    fpr[12] = memory->read(memory->context, sp + 0x34u, 4u);
    gpr[18] = 0u | 0x6u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    gpr[17] = 0u | 0x46u;
    memory->write(memory->context, sp + 0x34u, 4u, fpr[12]);
    block_89: ;
    gpr[4] = 0u | 0x6u;
    gpr[31] = 0x0885752cu;
    gpr[5] = 0u | 0x46u;
    const uint32_t arguments_90[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_90;
    mhx_floating_registers floating_in_90;
    memcpy(floating_in_90.fpr, fpr, sizeof fpr);
    floating_in_90.condition = condition;
    mhx_floating_return floating_out_90;
    environment->call(memory->context, 0x0880689cu, 0x0885752cu, sp, arguments_90, &floating_in_90, &returned_90, &floating_out_90);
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
    gpr[4] = memory->read(memory->context, gpr[2] + (12u), 4u);
    gpr[4] = gpr[4] + (8u);
    gpr[5] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[4] + (4u), 4u);
    uint32_t target_96 = gpr[6];
    gpr[31] = 0x08857544u;
    gpr[4] = gpr[2] + gpr[5];
    const uint32_t arguments_96[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_96;
    mhx_floating_registers floating_in_96;
    memcpy(floating_in_96.fpr, fpr, sizeof fpr);
    floating_in_96.condition = condition;
    mhx_floating_return floating_out_96;
    environment->call(memory->context, target_96, 0x08857544u, sp, arguments_96, &floating_in_96, &returned_96, &floating_out_96);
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
    gpr[4] = gpr[2] | 0u;
    int take_branch_99 = gpr[4] == 0u;
    if (take_branch_99) {
        goto block_122;
    }
    memory->write(memory->context, gpr[4] + 0x68u, 1u, gpr[18] & 0xffu);
    memory->write(memory->context, gpr[4] + 0x69u, 1u, gpr[17] & 0xffu);
    gpr[5] = 0u | 0x1u;
    memory->write(memory->context, gpr[4] + 0x6au, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[4] + 0x6bu, 1u, gpr[5] & 0xffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[6] = gpr[4] + (44u);
    memory->write(memory->context, gpr[4] + 0x66u, 2u, gpr[5] & 0xffffu);
    fpr[12] = memory->read(memory->context, sp + 0x30u, 4u);
    fpr[13] = memory->read(memory->context, sp + 0x34u, 4u);
    gpr[4] = fpr[12];
    fpr[14] = memory->read(memory->context, sp + 0x38u, 4u);
    gpr[5] = fpr[13];
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[4]);
    gpr[4] = fpr[14];
    memory->write(memory->context, gpr[6] + 0x4u, 4u, gpr[5]);
    memory->write(memory->context, gpr[6] + 0x8u, 4u, gpr[4]);
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088575a4u;
    gpr[5] = gpr[5] + (108u);
    const uint32_t arguments_120[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_120;
    mhx_floating_registers floating_in_120;
    memcpy(floating_in_120.fpr, fpr, sizeof fpr);
    floating_in_120.condition = condition;
    mhx_floating_return floating_out_120;
    environment->call(memory->context, 0x08804544u, 0x088575a4u, sp, arguments_120, &floating_in_120, &returned_120, &floating_out_120);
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
    block_122: ;
    fpr[20] = memory->read(memory->context, sp + 0x54u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x58u, 4u);
    (void)memory->read(memory->context, sp + 92u, 4u);
    (void)memory->read(memory->context, sp + 96u, 4u);
    (void)memory->read(memory->context, sp + 100u, 4u);
    (void)memory->read(memory->context, sp + 104u, 4u);
    (void)memory->read(memory->context, sp + 108u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08903880(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    gpr[5] = (memory->read(memory->context, gpr[4] + (799u), 1u) & 0xffu);
    memory->write(memory->context, sp + 48u, 4u, gpr[16]);
    memory->write(memory->context, sp + 52u, 4u, gpr[31]);
    int take_branch_4 = gpr[5] != 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_4) {
        goto block_42;
    }
    gpr[5] = gpr[16] + (44u);
    gpr[8] = 0x80000000u;
    gpr[6] = gpr[16] + (68u);
    gpr[4] = gpr[16] | 0u;
    gpr[7] = 0u - 4u;
    gpr[9] = gpr[5] | 0u;
    gpr[10] = 0u | 0u;
    gpr[11] = 0u | 0u;
    memory->write(memory->context, sp + 0x0u, 4u, 0u);
    gpr[31] = 0x089038c4u;
    gpr[8] = gpr[8] + (3u);
    const uint32_t arguments_15[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_15;
    mhx_floating_registers floating_in_15;
    memcpy(floating_in_15.fpr, fpr, sizeof fpr);
    floating_in_15.condition = condition;
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x0880d45cu, 0x089038c4u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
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
    gpr[4] = 0u | 0x2u;
    if (take_branch_17) {
        goto block_35;
    }
    gpr[31] = 0x089038d4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_19[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_19;
    mhx_floating_registers floating_in_19;
    memcpy(floating_in_19.fpr, fpr, sizeof fpr);
    floating_in_19.condition = condition;
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x08804000u, 0x089038d4u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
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
    gpr[31] = 0x089038dcu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_21[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_21;
    mhx_floating_registers floating_in_21;
    memcpy(floating_in_21.fpr, fpr, sizeof fpr);
    floating_in_21.condition = condition;
    mhx_floating_return floating_out_21;
    environment->call(memory->context, 0x08804020u, 0x089038dcu, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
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
    gpr[5] = 0x41200000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x089038ecu;
    fpr[12] = gpr[5];
    const uint32_t arguments_25[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_25;
    mhx_floating_registers floating_in_25;
    memcpy(floating_in_25.fpr, fpr, sizeof fpr);
    floating_in_25.condition = condition;
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x088041e8u, 0x089038ecu, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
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
    int take_branch_27 = gpr[2] == 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_27) {
        goto block_49;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_35: ;
    gpr[5] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[5] & 0xffu);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_42: ;
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_49: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    memory->write(memory->context, gpr[16] + 0x120u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    memory->write(memory->context, gpr[16] + 0x124u, 4u, fpr[13]);
    memory->write(memory->context, gpr[16] + 0x128u, 4u, fpr[12]);
    gpr[31] = 0x08903964u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_55[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_55;
    mhx_floating_registers floating_in_55;
    memcpy(floating_in_55.fpr, fpr, sizeof fpr);
    floating_in_55.condition = condition;
    mhx_floating_return floating_out_55;
    environment->call(memory->context, 0x088073ccu, 0x08903964u, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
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
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_089133d8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    memory->write(memory->context, sp + 28u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 32u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a2 | 0u;
    uint32_t value_5 = in->base.registers.a1 | 0u;
    uint32_t value_6 = memory->read(memory->context, value_4 + (0u), 4u);
    memory->write(memory->context, sp + 36u, 4u, in->saved[2]);
    memory->write(memory->context, sp + 40u, 4u, in->base.ra);
    uint32_t value_10 = in->base.registers.a0 | 0u;
    const uint32_t arguments_8[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x0891287cu, 0x08913400u, sp, arguments_8, &returned_8);
    int take_branch_10 = returned_8.v0 != 0u;
    if (take_branch_10) {
        uint32_t value_12 = memory->read(memory->context, value_4 + (0u), 4u);
        uint32_t value_15 = sp + (16u);
        uint32_t value_17 = value_10 | 0u;
        const uint32_t arguments_15[4] = { value_17, value_12, value_15, returned_8.a3 };
        mhx_call_registers returned_15;
        environment->call(memory->context, 0x08913574u, 0x0891341cu, sp, arguments_15, &returned_15);
        uint32_t value_18 = memory->read(memory->context, sp + (16u), 4u);
        uint32_t value_19 = value_10 + (140u);
        memory->write(memory->context, value_10 + 0x8cu, 4u, value_18);
        uint32_t value_21 = sp + (24u);
        uint32_t value_22 = value_5 | 0u;
        uint32_t value_24 = 0u | 0x200u;
        const uint32_t arguments_22[4] = { value_22, value_24, value_19, value_21 };
        mhx_call_registers returned_22;
        environment->call(memory->context, 0x089a5460u, 0x08913438u, sp, arguments_22, &returned_22);
        int take_branch_24 = returned_22.v0 != 0u;
        if (take_branch_24) {
            (void)memory->read(memory->context, sp + 28u, 4u);
            (void)memory->read(memory->context, sp + 32u, 4u);
            (void)memory->read(memory->context, sp + 36u, 4u);
            (void)memory->read(memory->context, sp + 40u, 4u);
            return returned_22.v0;
        }
        uint32_t value_27 = memory->read(memory->context, sp + (24u), 4u);
        int take_branch_27 = (value_27 ^ 0x80000000u) <= 0x80000000u;
        uint32_t value_29 = 0u | 0x0u;
        if (take_branch_27) {
            (void)memory->read(memory->context, sp + 28u, 4u);
            (void)memory->read(memory->context, sp + 32u, 4u);
            (void)memory->read(memory->context, sp + 36u, 4u);
            (void)memory->read(memory->context, sp + 40u, 4u);
            return value_29;
        }
        uint32_t value_30 = sp + (20u);
        uint32_t value_31 = value_10 | 0u;
        uint32_t value_33 = value_4 | 0u;
        const uint32_t arguments_31[4] = { value_31, value_33, value_30, returned_22.a3 };
        mhx_call_registers returned_31;
        environment->call(memory->context, 0x089130ecu, 0x0891345cu, sp, arguments_31, &returned_31);
        uint32_t value_34 = memory->read(memory->context, value_4 + (0u), 4u);
        uint32_t value_35 = memory->read(memory->context, sp + (20u), 4u);
        uint32_t value_37 = value_10 | 0u;
        const uint32_t arguments_35[4] = { value_37, value_34, value_35, returned_31.a3 };
        mhx_call_registers returned_35;
        environment->call(memory->context, 0x089135c8u, 0x0891346cu, sp, arguments_35, &returned_35);
        uint32_t value_38 = memory->read(memory->context, value_4 + (0u), 4u);
        uint32_t value_40 = value_10 | 0u;
        const uint32_t arguments_38[4] = { value_40, value_38, returned_35.a2, returned_35.a3 };
        mhx_call_registers returned_38;
        environment->call(memory->context, 0x0891393cu, 0x08913478u, sp, arguments_38, &returned_38);
        uint32_t value_41 = 0u | 0x0u;
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        return value_41;
    }
    uint32_t value_14 = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    return value_14;
}

uint32_t mhx_08980ab8(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_30 = 0u;
    gpr[6] = (memory->read(memory->context, gpr[5] + (106u), 1u) & 0xffu);
    gpr[7] = (memory->read(memory->context, gpr[5] + (105u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[6] = gpr[6] << 16u;
    gpr[4] = gpr[7] << 8u;
    gpr[17] = (memory->read(memory->context, gpr[5] + (104u), 1u) & 0xffu);
    gpr[4] = gpr[6] + gpr[4];
    gpr[17] = gpr[4] + gpr[17];
    gpr[4] = 0x08a20000u;
    gpr[5] = 0u | 0x1u;
    gpr[6] = gpr[17] | 0u;
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    gpr[31] = 0x08980b04u;
    gpr[4] = gpr[4] + (30752u);
    const uint32_t arguments_17[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_17;
    environment->call(memory->context, 0x08924c08u, 0x08980b04u, sp, arguments_17, &returned_17);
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
    int take_branch_20 = gpr[4] == 0u;
    gpr[19] = gpr[16] | 0u;
    if (take_branch_20) {
        goto block_29;
    }
    gpr[5] = (memory->read(memory->context, gpr[4] + (15u), 1u) & 0xffu);
    gpr[6] = (memory->read(memory->context, gpr[4] + (14u), 1u) & 0xffu);
    gpr[5] = gpr[5] << 16u;
    gpr[6] = gpr[6] << 8u;
    gpr[17] = (memory->read(memory->context, gpr[4] + (13u), 1u) & 0xffu);
    gpr[4] = gpr[5] + gpr[6];
    gpr[17] = gpr[4] + gpr[17];
    block_29: ;
    gpr[18] = 0u | 0x0u;
    block_30: ;
    if (++visits_30 > 32u) abort();
    gpr[4] = (memory->read(memory->context, gpr[19] + (0u), 1u) & 0xffu);
    int take_branch_31 = gpr[4] == 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_31) {
        goto block_39;
    }
    gpr[5] = gpr[19] | 0u;
    gpr[31] = 0x08980b48u;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_34[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_34;
    environment->call(memory->context, 0x08980ba4u, 0x08980b48u, sp, arguments_34, &returned_34);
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
    gpr[4] = gpr[2] | 0u;
    int take_branch_37 = gpr[4] != 0u;
    if (take_branch_37) {
        goto block_51;
    }
    block_39: ;
    gpr[18] = gpr[18] + (1u);
    gpr[4] = (gpr[18] ^ 0x80000000u) < 0x80000003u;
    int take_branch_41 = gpr[4] != 0u;
    gpr[19] = gpr[19] + (488u);
    if (take_branch_41) {
        goto block_30;
    }
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return gpr[2];
    block_51: ;
    gpr[2] = memory->read(memory->context, gpr[4] + (12u), 4u);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return gpr[2];
}

uint32_t mhx_08924f18(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    memory->write(memory->context, sp + 32u, 4u, gpr[20]);
    gpr[17] = gpr[4] | 0u;
    gpr[19] = gpr[7] & 0xffu;
    gpr[16] = gpr[6] | 0u;
    gpr[20] = gpr[5] & 0xffu;
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    gpr[31] = 0x08924f4cu;
    gpr[4] = gpr[19] | 0u;
    const uint32_t arguments_11[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x089249c8u, 0x08924f4cu, sp, arguments_11, &returned_11);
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
    gpr[4] = gpr[2] << 6u;
    gpr[5] = gpr[2] + gpr[2];
    gpr[4] = gpr[4] + gpr[5];
    gpr[5] = gpr[4] + gpr[5];
    gpr[4] = gpr[4] << 3u;
    gpr[4] = gpr[4] - gpr[5];
    gpr[5] = 0x08a30000u;
    gpr[5] = gpr[5] - 19504u;
    gpr[5] = gpr[5] + (21412u);
    gpr[4] = gpr[4] + gpr[5];
    gpr[5] = 0u | 0x10u;
    gpr[31] = 0x08924f80u;
    gpr[6] = 0u | 0x10u;
    const uint32_t arguments_24[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_24;
    environment->call(memory->context, 0x08922a44u, 0x08924f80u, sp, arguments_24, &returned_24);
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
    int take_branch_27 = gpr[18] == 0u;
    gpr[4] = gpr[18] | 0u;
    if (take_branch_27) {
        goto block_38;
    }
    gpr[5] = 0u | 0u;
    gpr[31] = 0x08924f98u;
    gpr[6] = 0u | 0x10u;
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    environment->call(memory->context, 0x0898c634u, 0x08924f98u, sp, arguments_30, &returned_30);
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
    gpr[4] = memory->read(memory->context, gpr[17] + (0u), 4u);
    int take_branch_33 = gpr[4] != 0u;
    if (take_branch_33) {
        gpr[4] = memory->read(memory->context, gpr[17] + (4u), 4u);
        goto block_47;
    }
    memory->write(memory->context, gpr[17] + 0x0u, 4u, gpr[18]);
    memory->write(memory->context, gpr[17] + 0x4u, 4u, gpr[18]);
    goto block_49;
    block_38: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return gpr[2];
    block_47: ;
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[18]);
    memory->write(memory->context, gpr[17] + 0x4u, 4u, gpr[18]);
    block_49: ;
    gpr[4] = gpr[16] & 0xffu;
    memory->write(memory->context, gpr[18] + 0x0u, 4u, 0u);
    gpr[5] = gpr[16] >> 8u;
    memory->write(memory->context, gpr[18] + 0x8u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[5] & 0xffu;
    gpr[5] = gpr[16] >> 16u;
    memory->write(memory->context, gpr[18] + 0x9u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[5] & 0xffu;
    memory->write(memory->context, gpr[18] + 0xau, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[18] + 0xcu, 1u, gpr[19] & 0xffu);
    gpr[4] = 0u | 0xffu;
    memory->write(memory->context, gpr[18] + 0xbu, 1u, gpr[20] & 0xffu);
    memory->write(memory->context, gpr[18] + 0xdu, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[18] + 0xeu, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[18] + 0xfu, 1u, gpr[4] & 0xffu);
    gpr[2] = gpr[18] | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return gpr[2];
}

uint32_t mhx_088f4ae4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (39u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    int take_branch_6 = (value_4 ^ 0x80000000u) > 0x80000000u;
    if (take_branch_6) {
        uint32_t value_8 = (value_4 ^ 0x80000000u) < 0x80000002u;
        int take_branch_25 = value_8 == 0u;
        if (take_branch_25) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_28 = (memory->read(memory->context, value_3 + (219u), 1u) & 0xffu);
        uint32_t value_29 = 0x089f0000u;
        int take_branch_29 = value_28 == 0u;
        uint32_t value_31 = value_29 + (10752u);
        if (take_branch_29) {
            uint32_t value_42 = value_31 | 0u;
            uint32_t value_43 = 0u | 0x98u;
            uint32_t value_45 = 0u | 0u;
            const uint32_t arguments_43[4] = { value_42, value_43, value_45, in->base.registers.a3 };
            mhx_call_registers returned_43;
            environment->call(memory->context, 0x08818574u, 0x088f4b98u, sp, arguments_43, &returned_43);
            int take_branch_45 = returned_43.v0 == 0u;
            if (take_branch_45) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                (void)memory->read(memory->context, sp + 24u, 4u);
                return returned_43.v0;
            }
            uint32_t value_48 = memory->read(memory->context, value_31 + (4u), 4u);
            uint32_t value_49 = 0u | 0x1u;
            memory->write(memory->context, value_48 + 0x80u, 4u, value_49);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            return returned_43.v0;
        }
        uint32_t value_32 = memory->read(memory->context, value_3 + (112u), 4u);
        uint32_t value_33 = memory->read(memory->context, value_3 + (116u), 4u);
        uint32_t value_34 = value_32 & 0xffffu;
        uint32_t value_35 = value_33 & 0xffu;
        uint32_t value_36 = value_3 | 0u;
        uint32_t value_38 = 0u | 0x10u;
        const uint32_t arguments_36[4] = { value_36, value_34, value_35, value_38 };
        mhx_call_registers returned_36;
        environment->call(memory->context, 0x0880701cu, 0x088f4b7cu, sp, arguments_36, &returned_36);
        uint32_t value_39 = memory->read(memory->context, value_3 + (120u), 4u);
        memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x25u, 1u, value_39 & 0xffu);
        uint32_t value_42 = value_31 | 0u;
        uint32_t value_43 = 0u | 0x98u;
        uint32_t value_45 = 0u | 0u;
        const uint32_t arguments_43[4] = { value_42, value_43, value_45, returned_36.a3 };
        mhx_call_registers returned_43;
        environment->call(memory->context, 0x08818574u, 0x088f4b98u, sp, arguments_43, &returned_43);
        int take_branch_45 = returned_43.v0 == 0u;
        if (take_branch_45) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            return returned_43.v0;
        }
        uint32_t value_48 = memory->read(memory->context, value_31 + (4u), 4u);
        uint32_t value_49 = 0u | 0x1u;
        memory->write(memory->context, value_48 + 0x80u, 4u, value_49);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_43.v0;
    }
    int take_branch_8 = (value_4 ^ 0x80000000u) < 0x80000000u;
    if (take_branch_8) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_11 = (memory->read(memory->context, value_3 + (220u), 2u) & 0xffffu);
    uint32_t value_12 = (memory->read(memory->context, value_3 + (218u), 1u) & 0xffu);
    memory->write(memory->context, value_3 + 0x70u, 4u, value_11);
    uint32_t value_14 = 0u | 0x5u;
    memory->write(memory->context, value_3 + 0x74u, 4u, value_12);
    memory->write(memory->context, value_3 + 0xe4u, 1u, value_14 & 0xffu);
    uint32_t value_17 = value_3 | 0u;
    uint32_t value_18 = 0u | 0x13u;
    uint32_t value_19 = 0u | 0x1u;
    uint32_t value_21 = 0u | 0x10u;
    const uint32_t arguments_19[4] = { value_17, value_18, value_19, value_21 };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x0880701cu, 0x088f4b38u, sp, arguments_19, &returned_19);
    uint32_t value_22 = (memory->read(memory->context, value_3 + (39u), 1u) & 0xffu);
    uint32_t value_23 = value_22 + (1u);
    memory->write(memory->context, value_3 + 0x27u, 1u, value_23 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_19.v0;
}

uint32_t mhx_088d11c4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    gpr[16] = gpr[4] | 0u;
    gpr[17] = 0x08a20000u;
    memory->write(memory->context, sp + 40u, 4u, gpr[31]);
    gpr[31] = 0x088d11e4u;
    gpr[4] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    const uint32_t arguments_6[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x08840a34u, 0x088d11e4u, sp, arguments_6, &returned_6);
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
        goto block_30;
    }
    gpr[4] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    gpr[5] = (memory->read(memory->context, gpr[4] + (804u), 1u) & 0xffu);
    int take_branch_12 = gpr[5] != 0u;
    if (take_branch_12) {
        goto block_30;
    }
    gpr[31] = 0x088d1204u;
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x08840804u, 0x088d1204u, sp, arguments_14, &returned_14);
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
    int take_branch_16 = gpr[2] == 0u;
    if (take_branch_16) {
        goto block_30;
    }
    gpr[5] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    gpr[6] = sp + (16u);
    gpr[31] = 0x088d121cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_20[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_20;
    environment->call(memory->context, 0x0880bf68u, 0x088d121cu, sp, arguments_20, &returned_20);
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
    int take_branch_22 = gpr[2] == 0u;
    if (take_branch_22) {
        goto block_30;
    }
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    return gpr[2];
    block_30: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    return gpr[2];
}

uint32_t mhx_088eb5b4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    gpr[16] = gpr[4] | 0u;
    gpr[17] = 0x08a20000u;
    memory->write(memory->context, sp + 40u, 4u, gpr[31]);
    gpr[31] = 0x088eb5d4u;
    gpr[4] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    const uint32_t arguments_6[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x08840a34u, 0x088eb5d4u, sp, arguments_6, &returned_6);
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
        goto block_30;
    }
    gpr[4] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    gpr[5] = (memory->read(memory->context, gpr[4] + (804u), 1u) & 0xffu);
    int take_branch_12 = gpr[5] != 0u;
    if (take_branch_12) {
        goto block_30;
    }
    gpr[31] = 0x088eb5f4u;
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x08840804u, 0x088eb5f4u, sp, arguments_14, &returned_14);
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
    int take_branch_16 = gpr[2] == 0u;
    if (take_branch_16) {
        goto block_30;
    }
    gpr[5] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    gpr[6] = sp + (16u);
    gpr[31] = 0x088eb60cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_20[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_20;
    environment->call(memory->context, 0x0880bf68u, 0x088eb60cu, sp, arguments_20, &returned_20);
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
    int take_branch_22 = gpr[2] == 0u;
    if (take_branch_22) {
        goto block_30;
    }
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    return gpr[2];
    block_30: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    return gpr[2];
}

uint32_t mhx_08918214(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    int take_branch_4 = in->base.registers.a2 == 0u;
    uint32_t value_6 = in->base.registers.a1 | 0u;
    if (take_branch_4) {
        uint32_t value_11 = 0u - 1u;
        uint32_t value_13 = value_6 | 0u;
        const uint32_t arguments_11[4] = { value_13, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_11;
        environment->call(memory->context, 0x089a5350u, 0x08918248u, sp, arguments_11, &returned_11);
        int take_branch_13 = (returned_11.v0 ^ 0x80000000u) < 0x80000000u;
        uint32_t value_15 = value_11 | 0u;
        if (take_branch_13) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            return value_15;
        }
        uint32_t value_16 = 0u - 1u;
        uint32_t value_18 = value_6 | 0u;
        const uint32_t arguments_16[4] = { value_18, returned_11.a1, returned_11.a2, returned_11.a3 };
        mhx_call_registers returned_16;
        environment->call(memory->context, 0x08917754u, 0x0891825cu, sp, arguments_16, &returned_16);
        uint32_t value_19 = 0x089b0000u;
        uint32_t value_20 = memory->read(memory->context, value_19 + (22644u), 4u);
        uint32_t value_21 = memory->read(memory->context, value_19 + (22640u), 4u);
        uint32_t value_22 = returned_16.v1 ^ value_20;
        uint32_t value_23 = value_22 < 0x00000001u;
        uint32_t value_24 = returned_16.v0 < value_21;
        uint32_t value_25 = (returned_16.v1 ^ 0x80000000u) < (value_20 ^ 0x80000000u);
        uint32_t value_26 = value_23 & value_24;
        uint32_t value_27 = value_26 | value_25;
        int take_branch_27 = value_27 == 0u;
        if (take_branch_27) {
            uint32_t value_29 = value_6 | 0u;
            uint32_t value_30 = value_29 | 0u;
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            return value_30;
        }
        uint32_t value_30 = value_16 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_30;
    }
    uint32_t value_8 = value_6 | 0u;
    const uint32_t arguments_6[4] = { value_8, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x089a5348u, 0x08918234u, sp, arguments_6, &returned_6);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_6.v0;
}

uint32_t mhx_0882f328(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_10 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0x08a30000u;
    gpr[17] = gpr[17] + (14368u);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x0882f348u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_6[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x0882f384u, 0x0882f348u, sp, arguments_6, &returned_6);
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
    gpr[16] = 0x08a30000u;
    gpr[16] = gpr[16] + (9384u);
    block_10: ;
    if (++visits_10 > 32u) abort();
    gpr[31] = 0x0882f358u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0882f460u, 0x0882f358u, sp, arguments_10, &returned_10);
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
    gpr[4] = gpr[16] | 0u;
    if (take_branch_12) {
        goto block_18;
    }
    gpr[31] = 0x0882f368u;
    gpr[5] = 0u | 0x1u;
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x089226a4u, 0x0882f368u, sp, arguments_14, &returned_14);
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
    goto block_10;
    block_18: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
}

uint32_t mhx_08950f88(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 28u, 4u, gpr[17]);
    gpr[17] = gpr[5] & 0xffu;
    gpr[4] = 0x08a20000u;
    memory->write(memory->context, sp + 32u, 4u, gpr[18]);
    gpr[5] = 0x00010000u;
    memory->write(memory->context, sp + 0x14u, 4u, gpr[7]);
    gpr[18] = gpr[6] | 0u;
    gpr[4] = gpr[4] + (31256u);
    memory->write(memory->context, sp + 24u, 4u, gpr[16]);
    memory->write(memory->context, sp + 36u, 4u, gpr[19]);
    memory->write(memory->context, sp + 40u, 4u, gpr[20]);
    memory->write(memory->context, sp + 44u, 4u, gpr[21]);
    memory->write(memory->context, sp + 48u, 4u, gpr[31]);
    gpr[31] = 0x08950fc8u;
    gpr[5] = gpr[5] + (1541u);
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x08980a1cu, 0x08950fc8u, sp, arguments_14, &returned_14);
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
    gpr[4] = 0x08a30000u;
    memory->write(memory->context, sp + 0x10u, 4u, gpr[2]);
    gpr[5] = 0u | 0x64u;
    gpr[31] = 0x08950fdcu;
    gpr[4] = gpr[4] - 19504u;
    const uint32_t arguments_19[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x08925928u, 0x08950fdcu, sp, arguments_19, &returned_19);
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
    gpr[5] = memory->read(memory->context, sp + (16u), 4u);
    gpr[16] = gpr[2] | 0u;
    int take_branch_23 = gpr[16] == 0u;
    gpr[4] = memory->read(memory->context, sp + (20u), 4u);
    if (take_branch_23) {
        goto block_183;
    }
    gpr[6] = 0x089c0000u;
    gpr[17] = gpr[17] << 5u;
    gpr[6] = gpr[6] - 15176u;
    gpr[17] = gpr[17] + gpr[6];
    gpr[6] = memory->read(memory->context, gpr[17] + (20u), 4u);
    gpr[7] = 0u | 0xfff7u;
    gpr[6] = gpr[6] + gpr[18];
    memory->write(memory->context, gpr[16] + 0x8u, 2u, gpr[6] & 0xffffu);
    gpr[6] = memory->read(memory->context, gpr[17] + (24u), 4u);
    gpr[6] = gpr[6] + gpr[4];
    memory->write(memory->context, gpr[16] + 0xau, 2u, gpr[6] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0xcu, 2u, gpr[7] & 0xffffu);
    gpr[6] = memory->read(memory->context, gpr[17] + (20u), 4u);
    gpr[8] = memory->read(memory->context, gpr[17] + (12u), 4u);
    gpr[6] = gpr[6] + gpr[8];
    gpr[6] = gpr[6] + gpr[18];
    memory->write(memory->context, gpr[16] + 0x18u, 2u, gpr[6] & 0xffffu);
    gpr[6] = memory->read(memory->context, gpr[17] + (24u), 4u);
    gpr[8] = memory->read(memory->context, gpr[17] + (16u), 4u);
    memory->write(memory->context, gpr[16] + 0x1cu, 2u, gpr[7] & 0xffffu);
    gpr[6] = gpr[6] + gpr[8];
    gpr[4] = gpr[6] + gpr[4];
    memory->write(memory->context, gpr[16] + 0x1au, 2u, gpr[4] & 0xffffu);
    gpr[4] = memory->read(memory->context, gpr[17] + (28u), 4u);
    gpr[18] = 0x01000000u;
    memory->write(memory->context, gpr[16] + 0x14u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[17] + (8u), 4u);
    gpr[6] = memory->read(memory->context, gpr[17] + (4u), 4u);
    gpr[4] = gpr[4] << 16u;
    gpr[7] = memory->read(memory->context, gpr[17] + (12u), 4u);
    gpr[4] = gpr[6] | gpr[4];
    gpr[6] = gpr[16] + (16u);
    gpr[18] = gpr[18] - 1u;
    int take_branch_58 = (gpr[7] ^ 0x80000000u) < 0x80000000u;
    gpr[19] = 0xff000000u;
    if (take_branch_58) {
        goto block_71;
    }
    memory->write(memory->context, gpr[16] + 0x0u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[17] + (4u), 4u);
    gpr[7] = memory->read(memory->context, gpr[17] + (12u), 4u);
    gpr[8] = memory->read(memory->context, gpr[17] + (8u), 4u);
    gpr[9] = memory->read(memory->context, gpr[17] + (16u), 4u);
    gpr[4] = gpr[4] + gpr[7];
    gpr[7] = gpr[8] + gpr[9];
    gpr[7] = gpr[7] << 16u;
    gpr[4] = gpr[4] | gpr[7];
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[4]);
    goto block_81;
    block_71: ;
    memory->write(memory->context, gpr[16] + 0x0u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[17] + (4u), 4u);
    gpr[7] = memory->read(memory->context, gpr[17] + (12u), 4u);
    gpr[8] = memory->read(memory->context, gpr[17] + (8u), 4u);
    gpr[9] = memory->read(memory->context, gpr[17] + (16u), 4u);
    gpr[4] = gpr[4] - gpr[7];
    gpr[7] = gpr[8] - gpr[9];
    gpr[7] = gpr[7] << 16u;
    gpr[4] = gpr[4] | gpr[7];
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[4]);
    block_81: ;
    gpr[4] = 0x12800000u;
    gpr[4] = gpr[4] + (286u);
    memory->write(memory->context, gpr[16] + 0x20u, 4u, gpr[4]);
    gpr[20] = gpr[5] | 0u;
    gpr[5] = memory->read(memory->context, gpr[17] + (0u), 4u);
    gpr[6] = 0u | 0u;
    gpr[4] = gpr[5] << 5u;
    gpr[4] = gpr[20] + gpr[4];
    gpr[21] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[31] = 0x089510f8u;
    gpr[4] = gpr[20] | 0u;
    const uint32_t arguments_90[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_90;
    environment->call(memory->context, 0x089804b8u, 0x089510f8u, sp, arguments_90, &returned_90);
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
    gpr[4] = 0x1e000000u;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x24u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[17] + (0u), 4u);
    gpr[5] = 0xc2000000u;
    gpr[4] = gpr[4] << 5u;
    gpr[4] = gpr[20] + gpr[4];
    gpr[4] = ((memory->read(memory->context, gpr[4] + (9u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[16] + 0x28u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[17] + (0u), 4u);
    gpr[5] = 0xc3000000u;
    gpr[4] = gpr[4] << 5u;
    gpr[4] = gpr[20] + gpr[4];
    gpr[4] = ((memory->read(memory->context, gpr[4] + (8u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[6] = gpr[21] & gpr[18];
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[16] + 0x2cu, 4u, gpr[4]);
    gpr[4] = 0xa0000000u;
    gpr[4] = gpr[6] | gpr[4];
    memory->write(memory->context, gpr[16] + 0x30u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[17] + (0u), 4u);
    gpr[5] = gpr[21] & gpr[19];
    gpr[4] = gpr[4] << 5u;
    gpr[4] = gpr[20] + gpr[4];
    gpr[4] = (memory->read(memory->context, gpr[4] + (10u), 1u) & 0xffu);
    gpr[5] = gpr[5] >> 8u;
    gpr[6] = 0xa8000000u;
    gpr[7] = 0u | 0x1u;
    gpr[6] = gpr[5] | gpr[6];
    gpr[4] = gpr[7] << (gpr[4] & 31u);
    gpr[4] = gpr[6] | gpr[4];
    memory->write(memory->context, gpr[16] + 0x34u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[17] + (0u), 4u);
    gpr[7] = 0xb8000000u;
    gpr[6] = gpr[4] << 5u;
    gpr[6] = gpr[20] + gpr[6];
    gpr[6] = (memory->read(memory->context, gpr[6] + (11u), 1u) & 0xffu);
    gpr[4] = gpr[4] << 5u;
    gpr[4] = gpr[20] + gpr[4];
    gpr[6] = gpr[6] << 8u;
    gpr[4] = (memory->read(memory->context, gpr[4] + (10u), 1u) & 0xffu);
    gpr[6] = gpr[6] | gpr[7];
    gpr[4] = gpr[6] | gpr[4];
    gpr[7] = 0xcb000000u;
    memory->write(memory->context, gpr[16] + 0x38u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x3cu, 4u, gpr[7]);
    gpr[4] = memory->read(memory->context, gpr[17] + (0u), 4u);
    gpr[6] = 0xc5010000u;
    gpr[4] = gpr[4] << 5u;
    gpr[4] = gpr[20] + gpr[4];
    gpr[4] = ((memory->read(memory->context, gpr[4] + (20u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[6] = gpr[6] - 256u;
    gpr[4] = gpr[4] | gpr[6];
    gpr[5] = gpr[2] | 0u;
    int take_branch_147 = gpr[5] == 0u;
    memory->write(memory->context, gpr[16] + 0x40u, 4u, gpr[4]);
    if (take_branch_147) {
        goto block_162;
    }
    gpr[4] = gpr[5] & gpr[18];
    gpr[6] = 0xb0000000u;
    gpr[4] = gpr[4] | gpr[6];
    gpr[5] = gpr[5] & gpr[19];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, gpr[4]);
    gpr[5] = gpr[5] >> 8u;
    gpr[4] = 0xb1000000u;
    gpr[4] = gpr[5] | gpr[4];
    memory->write(memory->context, gpr[16] + 0x48u, 4u, gpr[4]);
    gpr[4] = 0xc4000000u;
    gpr[4] = gpr[4] + (32u);
    memory->write(memory->context, gpr[16] + 0x4cu, 4u, gpr[4]);
    goto block_165;
    block_162: ;
    memory->write(memory->context, gpr[16] + 0x44u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x48u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x4cu, 4u, 0u);
    block_165: ;
    gpr[4] = gpr[16] & gpr[19];
    gpr[4] = gpr[4] >> 8u;
    gpr[5] = 0x10000000u;
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[16] + 0x50u, 4u, gpr[4]);
    gpr[5] = gpr[16] & gpr[18];
    gpr[4] = 0x01000000u;
    gpr[4] = gpr[5] | gpr[4];
    memory->write(memory->context, gpr[16] + 0x54u, 4u, gpr[4]);
    gpr[4] = 0x04060000u;
    gpr[4] = gpr[4] + (2u);
    memory->write(memory->context, gpr[16] + 0x58u, 4u, gpr[4]);
    gpr[4] = 0x08a30000u;
    gpr[5] = gpr[16] + (32u);
    gpr[6] = gpr[16] + (92u);
    gpr[7] = 0u | 0x14u;
    gpr[31] = 0x08951264u;
    gpr[4] = gpr[4] + (8728u);
    const uint32_t arguments_181[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_181;
    environment->call(memory->context, 0x0895cf00u, 0x08951264u, sp, arguments_181, &returned_181);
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
    block_183: ;
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    return gpr[2];
}

uint32_t mhx_08953734(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_78 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, gpr[16] + 0x70u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x74u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x78u, 4u, 0u);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, gpr[16] + 0x7cu, 4u, 0u);
    gpr[18] = 0u | 0x0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    gpr[31] = 0x0895376cu;
    gpr[4] = 0u | 0x380u;
    const uint32_t arguments_12[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_12;
    mhx_floating_registers floating_in_12;
    memcpy(floating_in_12.fpr, fpr, sizeof fpr);
    floating_in_12.condition = condition;
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x0880abc0u, 0x0895376cu, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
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
    gpr[19] = gpr[2] | 0u;
    int take_branch_15 = gpr[19] == 0u;
    gpr[17] = 0u | 0x3u;
    if (take_branch_15) {
        goto block_23;
    }
    gpr[31] = 0x08953780u;
    gpr[4] = gpr[19] | 0u;
    const uint32_t arguments_17[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_17;
    mhx_floating_registers floating_in_17;
    memcpy(floating_in_17.fpr, fpr, sizeof fpr);
    floating_in_17.condition = condition;
    mhx_floating_return floating_out_17;
    environment->call(memory->context, 0x0880ad38u, 0x08953780u, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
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
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 5976u;
    memory->write(memory->context, gpr[19] + 0xb0u, 4u, gpr[4]);
    gpr[18] = gpr[19] | 0u;
    block_23: ;
    gpr[19] = gpr[18] | 0u;
    int take_branch_24 = gpr[19] == 0u;
    gpr[4] = 0u | 0x1bu;
    if (take_branch_24) {
        goto block_55;
    }
    memory->write(memory->context, gpr[19] + 0x68u, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[19] + 0x69u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[19] + 0x6au, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[19] + 0x6bu, 1u, 0u & 0xffu);
    gpr[4] = gpr[16] + (44u);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    gpr[5] = gpr[19] + (44u);
    gpr[6] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    gpr[4] = fpr[13];
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[6]);
    gpr[6] = fpr[14];
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[4]);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[6]);
    memory->write(memory->context, gpr[19] + 0x70u, 4u, gpr[16]);
    gpr[4] = memory->read(memory->context, gpr[16] + (8u), 4u);
    memory->write(memory->context, gpr[19] + 0x84u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x7cu, 4u, gpr[19]);
    gpr[4] = memory->read(memory->context, gpr[19] + (8u), 4u);
    gpr[19] = 0u | 0x0u;
    memory->write(memory->context, gpr[16] + 0x8cu, 4u, gpr[4]);
    gpr[31] = 0x089537fcu;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_48[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_48;
    mhx_floating_registers floating_in_48;
    memcpy(floating_in_48.fpr, fpr, sizeof fpr);
    floating_in_48.condition = condition;
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x08805638u, 0x089537fcu, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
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
    int take_branch_51 = gpr[18] != 0u;
    if (take_branch_51) {
        goto block_63;
    }
    goto block_87;
    block_55: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_63: ;
    gpr[31] = 0x08953838u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_63[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_63;
    mhx_floating_registers floating_in_63;
    memcpy(floating_in_63.fpr, fpr, sizeof fpr);
    floating_in_63.condition = condition;
    mhx_floating_return floating_out_63;
    environment->call(memory->context, 0x0880cd58u, 0x08953838u, sp, arguments_63, &floating_in_63, &returned_63, &floating_out_63);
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
    block_78: ;
    if (++visits_78 > 32u) abort();
    memory->write(memory->context, gpr[4] + 0x334u, 4u, 0u);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = gpr[5] < 0x00000008u;
    int take_branch_81 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_81) {
        goto block_78;
    }
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 16136u;
    memory->write(memory->context, gpr[18] + 0xb0u, 4u, gpr[4]);
    gpr[19] = gpr[18] | 0u;
    block_87: ;
    int take_branch_87 = gpr[19] == 0u;
    gpr[4] = 0u | 0x4u;
    if (take_branch_87) {
        goto block_119;
    }
    gpr[5] = 0u | 0x7u;
    memory->write(memory->context, gpr[19] + 0x68u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[19] + 0x69u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[19] + 0x6au, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[19] + 0x6bu, 1u, 0u & 0xffu);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    gpr[4] = 0x41a00000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[19] + 0x2cu, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    memory->write(memory->context, gpr[19] + 0x30u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    memory->write(memory->context, gpr[19] + 0x70u, 4u, gpr[16]);
    memory->write(memory->context, gpr[19] + 0x34u, 4u, fpr[12]);
    gpr[5] = memory->read(memory->context, gpr[16] + (8u), 4u);
    memory->write(memory->context, gpr[19] + 0x78u, 4u, gpr[5]);
    memory->write(memory->context, gpr[16] + 0x70u, 4u, gpr[19]);
    gpr[5] = memory->read(memory->context, gpr[19] + (8u), 4u);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x80u, 4u, gpr[5]);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_119: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_089254fc(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    memory->write(memory->context, sp + 32u, 4u, gpr[20]);
    gpr[17] = gpr[4] | 0u;
    gpr[19] = gpr[7] & 0xffu;
    gpr[16] = gpr[5] | 0u;
    gpr[20] = gpr[6] & 0xffu;
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    gpr[31] = 0x08925530u;
    gpr[4] = gpr[19] | 0u;
    const uint32_t arguments_11[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x089249c8u, 0x08925530u, sp, arguments_11, &returned_11);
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
    gpr[4] = gpr[2] << 6u;
    gpr[5] = gpr[2] + gpr[2];
    gpr[4] = gpr[4] + gpr[5];
    gpr[5] = gpr[4] + gpr[5];
    gpr[4] = gpr[4] << 3u;
    gpr[4] = gpr[4] - gpr[5];
    gpr[5] = 0x08a30000u;
    gpr[5] = gpr[5] - 19504u;
    gpr[5] = gpr[5] + (21412u);
    gpr[4] = gpr[4] + gpr[5];
    gpr[5] = 0u | 0x1cu;
    gpr[31] = 0x08925564u;
    gpr[6] = 0u | 0x10u;
    const uint32_t arguments_24[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_24;
    environment->call(memory->context, 0x08922a44u, 0x08925564u, sp, arguments_24, &returned_24);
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
    int take_branch_27 = gpr[18] == 0u;
    gpr[4] = gpr[18] | 0u;
    if (take_branch_27) {
        goto block_38;
    }
    gpr[5] = 0u | 0u;
    gpr[31] = 0x0892557cu;
    gpr[6] = 0u | 0x1cu;
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    environment->call(memory->context, 0x0898c634u, 0x0892557cu, sp, arguments_30, &returned_30);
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
    gpr[4] = memory->read(memory->context, gpr[17] + (0u), 4u);
    int take_branch_33 = gpr[4] != 0u;
    if (take_branch_33) {
        gpr[4] = memory->read(memory->context, gpr[17] + (4u), 4u);
        goto block_47;
    }
    memory->write(memory->context, gpr[17] + 0x0u, 4u, gpr[18]);
    memory->write(memory->context, gpr[17] + 0x4u, 4u, gpr[18]);
    goto block_49;
    block_38: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return gpr[2];
    block_47: ;
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[18]);
    memory->write(memory->context, gpr[17] + 0x4u, 4u, gpr[18]);
    block_49: ;
    memory->write(memory->context, gpr[18] + 0x0u, 4u, 0u);
    gpr[4] = gpr[18] + (12u);
    gpr[5] = gpr[16] | 0u;
    gpr[31] = 0x089255d4u;
    gpr[6] = 0u | 0x10u;
    const uint32_t arguments_52[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_52;
    environment->call(memory->context, 0x0898c5f4u, 0x089255d4u, sp, arguments_52, &returned_52);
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
    memory->write(memory->context, gpr[18] + 0x9u, 1u, gpr[19] & 0xffu);
    memory->write(memory->context, gpr[18] + 0x8u, 1u, gpr[20] & 0xffu);
    gpr[2] = gpr[18] | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return gpr[2];
}

uint32_t mhx_08980938(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[7] = (memory->read(memory->context, gpr[6] + (106u), 1u) & 0xffu);
    gpr[8] = (memory->read(memory->context, gpr[6] + (105u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    gpr[16] = gpr[4] | 0u;
    gpr[18] = gpr[5] & 0xffu;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[4] = gpr[7] << 16u;
    gpr[5] = gpr[8] << 8u;
    gpr[17] = (memory->read(memory->context, gpr[6] + (104u), 1u) & 0xffu);
    gpr[4] = gpr[4] + gpr[5];
    gpr[17] = gpr[4] + gpr[17];
    gpr[4] = 0x08a20000u;
    gpr[5] = 0u | 0x1u;
    gpr[6] = gpr[17] | 0u;
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    gpr[31] = 0x08980984u;
    gpr[4] = gpr[4] + (30752u);
    const uint32_t arguments_17[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_17;
    environment->call(memory->context, 0x08924c08u, 0x08980984u, sp, arguments_17, &returned_17);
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
    int take_branch_20 = gpr[4] == 0u;
    if (take_branch_20) {
        gpr[4] = gpr[16] | 0u;
        goto block_30;
    }
    gpr[5] = (memory->read(memory->context, gpr[4] + (15u), 1u) & 0xffu);
    gpr[6] = (memory->read(memory->context, gpr[4] + (14u), 1u) & 0xffu);
    gpr[5] = gpr[5] << 16u;
    gpr[6] = gpr[6] << 8u;
    gpr[17] = (memory->read(memory->context, gpr[4] + (13u), 1u) & 0xffu);
    gpr[4] = gpr[5] + gpr[6];
    gpr[17] = gpr[4] + gpr[17];
    gpr[4] = gpr[16] | 0u;
    block_30: ;
    gpr[31] = 0x089809b8u;
    gpr[5] = gpr[18] | 0u;
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    environment->call(memory->context, 0x089806b0u, 0x089809b8u, sp, arguments_30, &returned_30);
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
    gpr[18] = gpr[2] | 0u;
    int take_branch_33 = gpr[18] == 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_33) {
        goto block_49;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[5] = gpr[18] | 0u;
    gpr[31] = 0x089809d4u;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_37[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_37;
    environment->call(memory->context, 0x08980ba4u, 0x089809d4u, sp, arguments_37, &returned_37);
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
    gpr[16] = gpr[2] | 0u;
    gpr[2] = 0u | 0x0u;
    int take_branch_41 = gpr[16] != 0u;
    if (take_branch_41) {
        gpr[2] = memory->read(memory->context, gpr[16] + (12u), 4u);
        goto block_43;
    }
    block_43: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return gpr[2];
    block_49: ;
    gpr[31] = 0x08980a04u;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_49[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_49;
    environment->call(memory->context, 0x08980a1cu, 0x08980a04u, sp, arguments_49, &returned_49);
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
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return gpr[2];
}

uint32_t mhx_0888682c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    uint32_t visits_54 = 0u;
    uint32_t visits_76 = 0u;
    memory->write(memory->context, sp + 64u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x30u, 4u, fpr[22]);
    memory->write(memory->context, sp + 0x34u, 4u, fpr[24]);
    memory->write(memory->context, sp + 0x38u, 4u, fpr[26]);
    memory->write(memory->context, sp + 0x3cu, 4u, fpr[28]);
    memory->write(memory->context, sp + 68u, 4u, gpr[17]);
    memory->write(memory->context, sp + 72u, 4u, gpr[18]);
    memory->write(memory->context, sp + 76u, 4u, gpr[19]);
    memory->write(memory->context, sp + 80u, 4u, gpr[20]);
    memory->write(memory->context, sp + 84u, 4u, gpr[21]);
    memory->write(memory->context, sp + 88u, 4u, gpr[22]);
    memory->write(memory->context, sp + 92u, 4u, gpr[31]);
    gpr[31] = 0x08886874u;
    gpr[5] = 0u | 0xbu;
    const uint32_t arguments_16[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_16;
    mhx_floating_registers floating_in_16;
    memcpy(floating_in_16.fpr, fpr, sizeof fpr);
    floating_in_16.condition = condition;
    mhx_floating_return floating_out_16;
    environment->call(memory->context, 0x08963d88u, 0x08886874u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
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
    gpr[7] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[4] = gpr[2] | 0u;
    gpr[5] = gpr[16] | 0u;
    gpr[6] = 0u | 0x26u;
    gpr[31] = 0x0888688cu;
    gpr[8] = 0u | 0u;
    const uint32_t arguments_22[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_22;
    mhx_floating_registers floating_in_22;
    memcpy(floating_in_22.fpr, fpr, sizeof fpr);
    floating_in_22.condition = condition;
    mhx_floating_return floating_out_22;
    environment->call(memory->context, 0x0894eac0u, 0x0888688cu, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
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
    gpr[31] = 0x08886894u;
    memory->write(memory->context, gpr[16] + 0x94u, 4u, gpr[2]);
    const uint32_t arguments_24[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_24;
    mhx_floating_registers floating_in_24;
    memcpy(floating_in_24.fpr, fpr, sizeof fpr);
    floating_in_24.condition = condition;
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x088863c4u, 0x08886894u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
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
    int take_branch_26 = gpr[2] != 0u;
    gpr[4] = gpr[16] + (44u);
    if (take_branch_26) {
        goto block_99;
    }
    fpr[12] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    gpr[5] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    memory->write(memory->context, sp + 0x24u, 4u, gpr[5]);
    gpr[4] = fpr[13];
    fpr[22] = memory->read(memory->context, sp + 0x24u, 4u);
    gpr[5] = fpr[14];
    gpr[6] = 0x41200000u;
    fpr[15] = gpr[6];
    memory->write(memory->context, sp + 0x20u, 4u, gpr[4]);
    fpr[22] = mhx_bits32(mhx_float32(fpr[22]) + mhx_float32(fpr[15]));
    memory->write(memory->context, sp + 0x28u, 4u, gpr[5]);
    gpr[4] = 0x41a00000u;
    fpr[28] = 0u;
    gpr[21] = 0x089d0000u;
    fpr[26] = gpr[4];
    gpr[22] = 0x089d0000u;
    memory->write(memory->context, sp + 0x24u, 4u, fpr[22]);
    fpr[24] = memory->read(memory->context, sp + 0x28u, 4u);
    gpr[17] = 0u | 0x0u;
    gpr[18] = 0u | 0x4000u;
    fpr[20] = memory->read(memory->context, sp + 0x20u, 4u);
    gpr[21] = gpr[21] - 20056u;
    gpr[22] = gpr[22] - 13304u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    block_54: ;
    if (++visits_54 > 32u) abort();
    int take_branch_54 = gpr[4] != gpr[18];
    if (take_branch_54) {
        fpr[20] = mhx_bits32(mhx_float32(fpr[20]) - mhx_float32(fpr[26]));
        goto block_58;
    }
    fpr[20] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[26]));
    goto block_58;
    block_58: ;
    gpr[19] = 0u | 0x0u;
    gpr[31] = 0x08886920u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_59[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_59;
    mhx_floating_registers floating_in_59;
    memcpy(floating_in_59.fpr, fpr, sizeof fpr);
    floating_in_59.condition = condition;
    mhx_floating_return floating_out_59;
    environment->call(memory->context, 0x08805638u, 0x08886920u, sp, arguments_59, &floating_in_59, &returned_59, &floating_out_59);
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
    gpr[20] = gpr[2] | 0u;
    int take_branch_62 = gpr[20] == 0u;
    if (take_branch_62) {
        goto block_83;
    }
    gpr[31] = 0x08886934u;
    gpr[4] = gpr[20] | 0u;
    const uint32_t arguments_64[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_64;
    mhx_floating_registers floating_in_64;
    memcpy(floating_in_64.fpr, fpr, sizeof fpr);
    floating_in_64.condition = condition;
    mhx_floating_return floating_out_64;
    environment->call(memory->context, 0x0880cd58u, 0x08886934u, sp, arguments_64, &floating_in_64, &returned_64, &floating_out_64);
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
    memory->write(memory->context, gpr[20] + 0xb0u, 4u, gpr[21]);
    memory->write(memory->context, gpr[20] + 0x320u, 4u, fpr[28]);
    memory->write(memory->context, gpr[20] + 0x324u, 4u, fpr[28]);
    memory->write(memory->context, gpr[20] + 0x328u, 4u, fpr[28]);
    memory->write(memory->context, gpr[20] + 0x32cu, 4u, fpr[28]);
    memory->write(memory->context, gpr[20] + 0x330u, 4u, 0u);
    memory->write(memory->context, gpr[20] + 0x358u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[20] + 0x359u, 1u, 0u & 0xffu);
    gpr[4] = 0u | 0x0u;
    gpr[5] = gpr[20] | 0u;
    block_76: ;
    if (++visits_76 > 32u) abort();
    memory->write(memory->context, gpr[5] + 0x334u, 4u, 0u);
    gpr[4] = gpr[4] + (1u);
    gpr[6] = gpr[4] < 0x00000008u;
    int take_branch_79 = gpr[6] != 0u;
    gpr[5] = gpr[5] + (4u);
    if (take_branch_79) {
        goto block_76;
    }
    memory->write(memory->context, gpr[20] + 0xb0u, 4u, gpr[22]);
    gpr[19] = gpr[20] | 0u;
    block_83: ;
    int take_branch_83 = gpr[19] == 0u;
    gpr[4] = gpr[19] + (44u);
    if (take_branch_83) {
        goto block_94;
    }
    gpr[5] = fpr[20];
    gpr[6] = fpr[22];
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[5]);
    gpr[5] = fpr[24];
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[6]);
    memory->write(memory->context, gpr[4] + 0x8u, 4u, gpr[5]);
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[19] + 0xacu, 4u, gpr[16]);
    memory->write(memory->context, gpr[19] + 0x66u, 2u, gpr[4] & 0xffffu);
    block_94: ;
    gpr[17] = gpr[17] + (1u);
    gpr[4] = gpr[17] < 0x00000002u;
    int take_branch_96 = gpr[4] != 0u;
    if (take_branch_96) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
        goto block_54;
    }
    memory->write(memory->context, sp + 0x20u, 4u, fpr[20]);
    block_99: ;
    fpr[20] = memory->read(memory->context, sp + 0x2cu, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x30u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0x34u, 4u);
    fpr[26] = memory->read(memory->context, sp + 0x38u, 4u);
    fpr[28] = memory->read(memory->context, sp + 0x3cu, 4u);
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

uint32_t mhx_089116fc(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    memory->write(memory->context, sp + 24u, 4u, gpr[17]);
    gpr[17] = gpr[4] | 0u;
    gpr[4] = 0x08a30000u;
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    gpr[16] = gpr[5] | 0u;
    gpr[4] = gpr[4] - 19504u;
    memory->write(memory->context, sp + 0x10u, 4u, gpr[4]);
    gpr[5] = 0u | 0x3cu;
    memory->write(memory->context, sp + 28u, 4u, gpr[18]);
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    gpr[31] = 0x08911730u;
    gpr[6] = 0u | 0x10u;
    const uint32_t arguments_11[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x089259b8u, 0x08911730u, sp, arguments_11, &returned_11);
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
    memory->write(memory->context, gpr[17] + 0x64u, 4u, gpr[2]);
    int take_branch_14 = gpr[2] == 0u;
    gpr[4] = memory->read(memory->context, sp + (16u), 4u);
    if (take_branch_14) {
        goto block_31;
    }
    gpr[18] = gpr[16] << 3u;
    gpr[5] = gpr[4] | 0u;
    memory->write(memory->context, sp + 0x10u, 4u, gpr[4]);
    gpr[4] = gpr[18] + gpr[18];
    gpr[18] = gpr[18] + gpr[4];
    gpr[4] = gpr[5] | 0u;
    gpr[5] = gpr[18] | 0u;
    gpr[31] = 0x08911760u;
    gpr[6] = 0u | 0x10u;
    const uint32_t arguments_23[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_23;
    environment->call(memory->context, 0x089259b8u, 0x08911760u, sp, arguments_23, &returned_23);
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
    memory->write(memory->context, gpr[17] + 0x68u, 4u, gpr[2]);
    gpr[5] = memory->read(memory->context, gpr[17] + (100u), 4u);
    int take_branch_27 = gpr[2] != 0u;
    gpr[4] = memory->read(memory->context, sp + (16u), 4u);
    if (take_branch_27) {
        goto block_38;
    }
    gpr[31] = 0x08911778u;
    const uint32_t arguments_29[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_29;
    environment->call(memory->context, 0x089259d4u, 0x08911778u, sp, arguments_29, &returned_29);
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
    block_31: ;
    gpr[2] = 0u - 1u;
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return gpr[2];
    block_38: ;
    gpr[4] = gpr[5] | 0u;
    gpr[5] = 0u | 0u;
    gpr[31] = 0x089117a4u;
    gpr[6] = 0u | 0x3cu;
    const uint32_t arguments_40[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_40;
    environment->call(memory->context, 0x0898c634u, 0x089117a4u, sp, arguments_40, &returned_40);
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
    gpr[4] = memory->read(memory->context, gpr[17] + (104u), 4u);
    gpr[5] = 0u | 0u;
    gpr[31] = 0x089117b4u;
    gpr[6] = gpr[18] | 0u;
    const uint32_t arguments_44[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_44;
    environment->call(memory->context, 0x0898c634u, 0x089117b4u, sp, arguments_44, &returned_44);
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
    gpr[4] = memory->read(memory->context, gpr[17] + (100u), 4u);
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[16]);
    gpr[4] = memory->read(memory->context, gpr[17] + (104u), 4u);
    gpr[5] = memory->read(memory->context, gpr[17] + (100u), 4u);
    gpr[2] = 0u | 0u;
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[17] + (100u), 4u);
    gpr[5] = memory->read(memory->context, gpr[17] + (76u), 4u);
    memory->write(memory->context, gpr[5] + 0x5fcu, 4u, gpr[4]);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return gpr[2];
}

uint32_t mhx_08911634(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[16] = gpr[4] | 0u;
    gpr[4] = 0x08a30000u;
    gpr[4] = gpr[4] - 19504u;
    memory->write(memory->context, sp + 0x10u, 4u, gpr[4]);
    gpr[5] = 0u | 0xcu;
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x0891165cu;
    gpr[6] = 0u | 0x10u;
    const uint32_t arguments_8[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x089259b8u, 0x0891165cu, sp, arguments_8, &returned_8);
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
    memory->write(memory->context, gpr[16] + 0x5cu, 4u, gpr[2]);
    int take_branch_11 = gpr[2] == 0u;
    gpr[4] = memory->read(memory->context, sp + (16u), 4u);
    if (take_branch_11) {
        goto block_23;
    }
    memory->write(memory->context, sp + 0x10u, 4u, gpr[4]);
    gpr[5] = 0u | 0x48u;
    gpr[31] = 0x08911678u;
    gpr[6] = 0u | 0x10u;
    const uint32_t arguments_15[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_15;
    environment->call(memory->context, 0x089259b8u, 0x08911678u, sp, arguments_15, &returned_15);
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
    memory->write(memory->context, gpr[16] + 0x60u, 4u, gpr[2]);
    gpr[5] = memory->read(memory->context, gpr[16] + (92u), 4u);
    int take_branch_19 = gpr[2] != 0u;
    gpr[4] = memory->read(memory->context, sp + (16u), 4u);
    if (take_branch_19) {
        goto block_28;
    }
    gpr[31] = 0x08911690u;
    const uint32_t arguments_21[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_21;
    environment->call(memory->context, 0x089259d4u, 0x08911690u, sp, arguments_21, &returned_21);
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
    block_23: ;
    gpr[2] = 0u - 1u;
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
    block_28: ;
    gpr[4] = gpr[5] | 0u;
    gpr[5] = 0u | 0u;
    gpr[31] = 0x089116b4u;
    gpr[6] = 0u | 0xcu;
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    environment->call(memory->context, 0x0898c634u, 0x089116b4u, sp, arguments_30, &returned_30);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (96u), 4u);
    gpr[5] = 0u | 0u;
    gpr[31] = 0x089116c4u;
    gpr[6] = 0u | 0x48u;
    const uint32_t arguments_34[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_34;
    environment->call(memory->context, 0x0898c634u, 0x089116c4u, sp, arguments_34, &returned_34);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (92u), 4u);
    gpr[5] = 0u | 0x1u;
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[5]);
    gpr[4] = memory->read(memory->context, gpr[16] + (96u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (92u), 4u);
    gpr[2] = 0u | 0u;
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[16] + (92u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (76u), 4u);
    memory->write(memory->context, gpr[5] + 0x5f4u, 4u, gpr[4]);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
}

uint32_t mhx_0887d170(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_29 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, gpr[16] + 0x88u, 4u, 0u);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, gpr[16] + 0x70u, 4u, 0u);
    gpr[18] = 0u | 0x0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    gpr[31] = 0x0887d19cu;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_9[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_9;
    mhx_floating_registers floating_in_9;
    memcpy(floating_in_9.fpr, fpr, sizeof fpr);
    floating_in_9.condition = condition;
    mhx_floating_return floating_out_9;
    environment->call(memory->context, 0x08805638u, 0x0887d19cu, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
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
    gpr[17] = gpr[2] | 0u;
    int take_branch_12 = gpr[17] == 0u;
    if (take_branch_12) {
        goto block_38;
    }
    gpr[31] = 0x0887d1b0u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    mhx_floating_registers floating_in_14;
    memcpy(floating_in_14.fpr, fpr, sizeof fpr);
    floating_in_14.condition = condition;
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x0880cd58u, 0x0887d1b0u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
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
    gpr[4] = gpr[4] - 14064u;
    memory->write(memory->context, gpr[17] + 0xb0u, 4u, gpr[4]);
    gpr[18] = gpr[17] | 0u;
    block_38: ;
    int take_branch_38 = gpr[18] == 0u;
    memory->write(memory->context, gpr[16] + 0x88u, 4u, gpr[18]);
    if (take_branch_38) {
        goto block_85;
    }
    memory->write(memory->context, gpr[18] + 0x80u, 4u, gpr[16]);
    gpr[4] = memory->read(memory->context, gpr[16] + (8u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (136u), 4u);
    memory->write(memory->context, gpr[5] + 0x7cu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[16] + (136u), 4u);
    gpr[5] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = memory->read(memory->context, gpr[4] + (8u), 4u);
    gpr[5] = gpr[5] | 0x4u;
    memory->write(memory->context, gpr[16] + 0x84u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[5] & 0xffffu);
    gpr[31] = 0x0887d240u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_50[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_50;
    mhx_floating_registers floating_in_50;
    memcpy(floating_in_50.fpr, fpr, sizeof fpr);
    floating_in_50.condition = condition;
    mhx_floating_return floating_out_50;
    environment->call(memory->context, 0x08806918u, 0x0887d240u, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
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
    gpr[31] = 0x0887d248u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_52[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_52;
    mhx_floating_registers floating_in_52;
    memcpy(floating_in_52.fpr, fpr, sizeof fpr);
    floating_in_52.condition = condition;
    mhx_floating_return floating_out_52;
    environment->call(memory->context, 0x0887d630u, 0x0887d248u, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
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
    gpr[4] = 0u | 0x8u;
    fpr[12] = 0u;
    gpr[5] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x316u, 2u, 0u & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    gpr[4] = 0xbe190000u;
    gpr[4] = gpr[4] | 0x999au;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    fpr[12] = gpr[4];
    gpr[5] = gpr[16] + (240u);
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    gpr[31] = 0x0887d294u;
    gpr[4] = 0u | 0x8u;
    const uint32_t arguments_71[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_71;
    mhx_floating_registers floating_in_71;
    memcpy(floating_in_71.fpr, fpr, sizeof fpr);
    floating_in_71.condition = condition;
    mhx_floating_return floating_out_71;
    environment->call(memory->context, 0x089451d0u, 0x0887d294u, sp, arguments_71, &floating_in_71, &returned_71, &floating_out_71);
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
    gpr[18] = gpr[2] | 0u;
    gpr[4] = gpr[18] | 0u;
    int take_branch_75 = gpr[4] != 0u;
    memory->write(memory->context, gpr[16] + 0x70u, 4u, gpr[18]);
    if (take_branch_75) {
        goto block_93;
    }
    gpr[4] = 0u | 0x3u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_85: ;
    gpr[4] = 0u | 0x3u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_93: ;
    gpr[5] = (memory->read(memory->context, gpr[16] + (106u), 1u) & 0xffu);
    memory->write(memory->context, gpr[4] + 0x6au, 1u, gpr[5] & 0xffu);
    gpr[5] = memory->read(memory->context, gpr[16] + (112u), 4u);
    gpr[4] = gpr[18] | 0u;
    gpr[5] = memory->read(memory->context, gpr[5] + (8u), 4u);
    gpr[31] = 0x0887d300u;
    memory->write(memory->context, gpr[16] + 0x74u, 4u, gpr[5]);
    const uint32_t arguments_98[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_98;
    mhx_floating_registers floating_in_98;
    memcpy(floating_in_98.fpr, fpr, sizeof fpr);
    floating_in_98.condition = condition;
    mhx_floating_return floating_out_98;
    environment->call(memory->context, 0x08946228u, 0x0887d300u, sp, arguments_98, &floating_in_98, &returned_98, &floating_out_98);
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
    memory->write(memory->context, gpr[16] + 0x8cu, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x90u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x94u, 4u, 0u);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08911d44(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_70 = 0u;
    uint32_t visits_84 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = 0x08a30000u;
    memory->write(memory->context, sp + 24u, 4u, gpr[17]);
    gpr[17] = gpr[5] | 0u;
    gpr[4] = gpr[4] - 19504u;
    memory->write(memory->context, sp + 0x10u, 4u, gpr[4]);
    gpr[5] = 0u | 0x14u;
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    gpr[31] = 0x08911d74u;
    gpr[6] = 0u | 0x10u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x089259b8u, 0x08911d74u, sp, arguments_10, &returned_10);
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
    memory->write(memory->context, gpr[16] + 0x50u, 4u, gpr[2]);
    int take_branch_13 = gpr[2] == 0u;
    gpr[4] = memory->read(memory->context, sp + (16u), 4u);
    if (take_branch_13) {
        goto block_64;
    }
    memory->write(memory->context, sp + 0x10u, 4u, gpr[4]);
    gpr[5] = 0u | 0x40u;
    gpr[31] = 0x08911d90u;
    gpr[6] = 0u | 0x10u;
    const uint32_t arguments_17[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_17;
    environment->call(memory->context, 0x089259b8u, 0x08911d90u, sp, arguments_17, &returned_17);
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
    memory->write(memory->context, gpr[16] + 0x54u, 4u, gpr[2]);
    int take_branch_20 = gpr[2] == 0u;
    gpr[4] = memory->read(memory->context, sp + (16u), 4u);
    if (take_branch_20) {
        goto block_58;
    }
    gpr[5] = 0u | 0x1cu;
    gpr[31] = 0x08911da8u;
    gpr[6] = 0u | 0x10u;
    const uint32_t arguments_23[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_23;
    environment->call(memory->context, 0x089259b8u, 0x08911da8u, sp, arguments_23, &returned_23);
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
    int take_branch_25 = gpr[2] == 0u;
    memory->write(memory->context, gpr[16] + 0x58u, 4u, gpr[2]);
    if (take_branch_25) {
        goto block_52;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (80u), 4u);
    gpr[5] = 0u | 0u;
    gpr[31] = 0x08911dc0u;
    gpr[6] = 0u | 0x14u;
    const uint32_t arguments_29[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_29;
    environment->call(memory->context, 0x0898c634u, 0x08911dc0u, sp, arguments_29, &returned_29);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (84u), 4u);
    gpr[5] = 0u | 0u;
    gpr[31] = 0x08911dd0u;
    gpr[6] = 0u | 0x40u;
    const uint32_t arguments_33[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_33;
    environment->call(memory->context, 0x0898c634u, 0x08911dd0u, sp, arguments_33, &returned_33);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (88u), 4u);
    gpr[5] = 0u | 0u;
    gpr[31] = 0x08911de0u;
    gpr[6] = 0u | 0x1cu;
    const uint32_t arguments_37[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_37;
    environment->call(memory->context, 0x0898c634u, 0x08911de0u, sp, arguments_37, &returned_37);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (80u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (76u), 4u);
    memory->write(memory->context, gpr[5] + 0x5d0u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[16] + (84u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (76u), 4u);
    gpr[7] = 0u | 0x0u;
    memory->write(memory->context, gpr[5] + 0x5d4u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[16] + (76u), 4u);
    gpr[5] = 0x089b0000u;
    gpr[5] = gpr[5] - 31612u;
    gpr[6] = memory->read(memory->context, gpr[4] + (1492u), 4u);
    gpr[4] = ((memory->read(memory->context, gpr[5] + (0u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    goto block_70;
    block_52: ;
    gpr[2] = 0u - 1u;
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return gpr[2];
    block_58: ;
    gpr[2] = 0u - 1u;
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return gpr[2];
    block_64: ;
    gpr[2] = 0u - 1u;
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return gpr[2];
    block_70: ;
    if (++visits_70 > 32u) abort();
    memory->write(memory->context, gpr[6] + 0x0u, 1u, gpr[4] & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (76u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (1492u), 4u);
    gpr[6] = gpr[4] + gpr[7];
    gpr[6] = ((memory->read(memory->context, gpr[6] + (0u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    int take_branch_75 = gpr[6] == 0u;
    gpr[6] = 0u | 0x0u;
    if (take_branch_75) {
        goto block_83;
    }
    gpr[7] = gpr[7] + (1u);
    gpr[6] = gpr[4] | 0u;
    gpr[4] = gpr[5] + gpr[7];
    gpr[4] = ((memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[6] = gpr[6] + gpr[7];
    goto block_70;
    block_83: ;
    gpr[5] = ((memory->read(memory->context, gpr[17] + (0u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    block_84: ;
    if (++visits_84 > 32u) abort();
    memory->write(memory->context, gpr[4] + 0x10u, 1u, gpr[5] & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (76u), 4u);
    gpr[5] = memory->read(memory->context, gpr[4] + (1492u), 4u);
    gpr[7] = gpr[5] + gpr[6];
    gpr[7] = ((memory->read(memory->context, gpr[7] + (16u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    int take_branch_89 = gpr[7] == 0u;
    gpr[6] = gpr[6] + (1u);
    if (take_branch_89) {
        goto block_95;
    }
    gpr[4] = gpr[5] + gpr[6];
    gpr[5] = gpr[6] + gpr[17];
    gpr[5] = ((memory->read(memory->context, gpr[5] + (0u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    goto block_84;
    block_95: ;
    gpr[5] = memory->read(memory->context, gpr[16] + (88u), 4u);
    gpr[2] = 0u | 0u;
    memory->write(memory->context, gpr[4] + 0x5d8u, 4u, gpr[5]);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return gpr[2];
}

uint32_t mhx_08806dd4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = 0x08a20000u;
    gpr[5] = gpr[16] | 0u;
    gpr[6] = 0u | 0x2u;
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    memory->write(memory->context, sp + 40u, 4u, gpr[18]);
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    gpr[31] = 0x08806e00u;
    gpr[4] = gpr[4] + (30752u);
    const uint32_t arguments_9[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08924db8u, 0x08806e00u, sp, arguments_9, &returned_9);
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
    memory->write(memory->context, gpr[16] + 0xbcu, 4u, gpr[2]);
    if (take_branch_11) {
        goto block_36;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (216u), 1u) & 0xffu);
    gpr[6] = (memory->read(memory->context, gpr[16] + (217u), 1u) & 0xffu);
    gpr[18] = 0u | 0x1u;
    gpr[4] = 0u | 0x1u;
    gpr[31] = 0x08806e20u;
    gpr[7] = 0u | 0u;
    const uint32_t arguments_17[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_17;
    environment->call(memory->context, 0x08964e4cu, 0x08806e20u, sp, arguments_17, &returned_17);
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
    gpr[4] = 0x08a30000u;
    gpr[5] = gpr[2] | 0u;
    gpr[6] = 0u | 0x10u;
    gpr[31] = 0x08806e34u;
    gpr[4] = gpr[4] - 19504u;
    const uint32_t arguments_22[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_22;
    environment->call(memory->context, 0x089259b8u, 0x08806e34u, sp, arguments_22, &returned_22);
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
    gpr[4] = gpr[2] | 0u;
    int take_branch_25 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0xc8u, 4u, gpr[2]);
    if (take_branch_25) {
        goto block_36;
    }
    gpr[5] = gpr[4] | 0u;
    gpr[17] = 0u | 0x0u;
    gpr[31] = 0x08806e50u;
    gpr[4] = 0u | 0x200u;
    const uint32_t arguments_29[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_29;
    environment->call(memory->context, 0x08922e9cu, 0x08806e50u, sp, arguments_29, &returned_29);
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
    gpr[4] = gpr[2] | 0u;
    int take_branch_32 = gpr[4] != 0u;
    gpr[5] = 0x089d0000u;
    if (take_branch_32) {
        goto block_43;
    }
    gpr[6] = (memory->read(memory->context, gpr[16] + (216u), 1u) & 0xffu);
    goto block_47;
    block_36: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    return gpr[2];
    block_43: ;
    gpr[5] = gpr[5] - 3480u;
    memory->write(memory->context, gpr[4] + 0xc0u, 4u, gpr[5]);
    gpr[17] = gpr[4] | 0u;
    gpr[6] = (memory->read(memory->context, gpr[16] + (216u), 1u) & 0xffu);
    block_47: ;
    gpr[7] = (memory->read(memory->context, gpr[16] + (217u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0xc8u, 4u, gpr[17]);
    gpr[4] = gpr[17] | 0u;
    gpr[5] = 0u | 0x1u;
    gpr[31] = 0x08806ea8u;
    gpr[8] = 0u | 0u;
    const uint32_t arguments_51[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_51;
    environment->call(memory->context, 0x08964eacu, 0x08806ea8u, sp, arguments_51, &returned_51);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (200u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[31] = 0x08806eb8u;
    gpr[6] = 0u | 0u;
    const uint32_t arguments_55[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_55;
    environment->call(memory->context, 0x089650fcu, 0x08806eb8u, sp, arguments_55, &returned_55);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (200u), 4u);
    gpr[5] = 0u | 0u;
    gpr[6] = 0u - 1u;
    gpr[7] = 0u - 1u;
    gpr[31] = 0x08806ed0u;
    gpr[8] = 0u - 1u;
    const uint32_t arguments_61[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_61;
    environment->call(memory->context, 0x08966f9cu, 0x08806ed0u, sp, arguments_61, &returned_61);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (188u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (200u), 4u);
    gpr[2] = gpr[18] | 0u;
    memory->write(memory->context, gpr[5] + 0x20u, 4u, gpr[4]);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    return gpr[2];
}

uint32_t mhx_08806ef8(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[6] = gpr[5] | 0u;
    gpr[4] = 0x08a20000u;
    gpr[5] = 0u | 0x2u;
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    memory->write(memory->context, sp + 40u, 4u, gpr[18]);
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    gpr[31] = 0x08806f24u;
    gpr[4] = gpr[4] + (30752u);
    const uint32_t arguments_9[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08924df4u, 0x08806f24u, sp, arguments_9, &returned_9);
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
    memory->write(memory->context, gpr[16] + 0xbcu, 4u, gpr[2]);
    if (take_branch_11) {
        goto block_36;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (216u), 1u) & 0xffu);
    gpr[6] = (memory->read(memory->context, gpr[16] + (217u), 1u) & 0xffu);
    gpr[18] = 0u | 0x1u;
    gpr[4] = 0u | 0x1u;
    gpr[31] = 0x08806f44u;
    gpr[7] = 0u | 0u;
    const uint32_t arguments_17[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_17;
    environment->call(memory->context, 0x08964e4cu, 0x08806f44u, sp, arguments_17, &returned_17);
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
    gpr[4] = 0x08a30000u;
    gpr[5] = gpr[2] | 0u;
    gpr[6] = 0u | 0x10u;
    gpr[31] = 0x08806f58u;
    gpr[4] = gpr[4] - 19504u;
    const uint32_t arguments_22[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_22;
    environment->call(memory->context, 0x089259b8u, 0x08806f58u, sp, arguments_22, &returned_22);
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
    gpr[4] = gpr[2] | 0u;
    int take_branch_25 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0xc8u, 4u, gpr[2]);
    if (take_branch_25) {
        goto block_36;
    }
    gpr[5] = gpr[4] | 0u;
    gpr[17] = 0u | 0x0u;
    gpr[31] = 0x08806f74u;
    gpr[4] = 0u | 0x200u;
    const uint32_t arguments_29[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_29;
    environment->call(memory->context, 0x08922e9cu, 0x08806f74u, sp, arguments_29, &returned_29);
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
    gpr[4] = gpr[2] | 0u;
    int take_branch_32 = gpr[4] != 0u;
    gpr[5] = 0x089d0000u;
    if (take_branch_32) {
        goto block_43;
    }
    gpr[6] = (memory->read(memory->context, gpr[16] + (216u), 1u) & 0xffu);
    goto block_47;
    block_36: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    return gpr[2];
    block_43: ;
    gpr[5] = gpr[5] - 3480u;
    memory->write(memory->context, gpr[4] + 0xc0u, 4u, gpr[5]);
    gpr[17] = gpr[4] | 0u;
    gpr[6] = (memory->read(memory->context, gpr[16] + (216u), 1u) & 0xffu);
    block_47: ;
    gpr[7] = (memory->read(memory->context, gpr[16] + (217u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0xc8u, 4u, gpr[17]);
    gpr[4] = gpr[17] | 0u;
    gpr[5] = 0u | 0x1u;
    gpr[31] = 0x08806fccu;
    gpr[8] = 0u | 0u;
    const uint32_t arguments_51[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_51;
    environment->call(memory->context, 0x08964eacu, 0x08806fccu, sp, arguments_51, &returned_51);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (200u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[31] = 0x08806fdcu;
    gpr[6] = 0u | 0u;
    const uint32_t arguments_55[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_55;
    environment->call(memory->context, 0x089650fcu, 0x08806fdcu, sp, arguments_55, &returned_55);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (200u), 4u);
    gpr[5] = 0u | 0u;
    gpr[6] = 0u - 1u;
    gpr[7] = 0u - 1u;
    gpr[31] = 0x08806ff4u;
    gpr[8] = 0u - 1u;
    const uint32_t arguments_61[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_61;
    environment->call(memory->context, 0x08966f9cu, 0x08806ff4u, sp, arguments_61, &returned_61);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (188u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (200u), 4u);
    gpr[2] = gpr[18] | 0u;
    memory->write(memory->context, gpr[5] + 0x20u, 4u, gpr[4]);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    return gpr[2];
}

uint32_t mhx_08806918(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    gpr[4] = 0x08a20000u;
    gpr[19] = 0u | 0x1u;
    gpr[5] = gpr[16] | 0u;
    gpr[6] = 0u | 0x1u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    gpr[31] = 0x0880694cu;
    gpr[4] = gpr[4] + (30752u);
    const uint32_t arguments_11[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x08924db8u, 0x0880694cu, sp, arguments_11, &returned_11);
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
    memory->write(memory->context, gpr[16] + 0xb4u, 4u, gpr[2]);
    if (take_branch_13) {
        goto block_63;
    }
    gpr[4] = 0x08a20000u;
    gpr[5] = gpr[16] | 0u;
    gpr[31] = 0x08806964u;
    gpr[4] = gpr[4] + (31256u);
    const uint32_t arguments_17[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_17;
    environment->call(memory->context, 0x08980ab8u, 0x08806964u, sp, arguments_17, &returned_17);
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
    memory->write(memory->context, gpr[16] + 0xc0u, 4u, gpr[2]);
    if (take_branch_19) {
        goto block_63;
    }
    gpr[18] = 0x08a30000u;
    gpr[18] = gpr[18] - 19504u;
    gpr[4] = gpr[18] | 0u;
    gpr[5] = 0u | 0x1b0u;
    gpr[31] = 0x08806984u;
    gpr[6] = 0u | 0x10u;
    const uint32_t arguments_25[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_25;
    environment->call(memory->context, 0x089259b8u, 0x08806984u, sp, arguments_25, &returned_25);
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
    gpr[4] = gpr[2] | 0u;
    int take_branch_28 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0xc4u, 4u, gpr[2]);
    if (take_branch_28) {
        goto block_63;
    }
    gpr[5] = gpr[4] | 0u;
    gpr[17] = 0u | 0x0u;
    gpr[31] = 0x088069a0u;
    gpr[4] = 0u | 0x1b0u;
    const uint32_t arguments_32[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_32;
    environment->call(memory->context, 0x08922e9cu, 0x088069a0u, sp, arguments_32, &returned_32);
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
    gpr[4] = gpr[2] | 0u;
    int take_branch_35 = gpr[4] == 0u;
    gpr[5] = 0x089d0000u;
    if (take_branch_35) {
        goto block_40;
    }
    gpr[5] = gpr[5] - 3544u;
    memory->write(memory->context, gpr[4] + 0x1a0u, 4u, gpr[5]);
    gpr[17] = gpr[4] | 0u;
    block_40: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (180u), 4u);
    gpr[31] = 0x088069c4u;
    memory->write(memory->context, gpr[16] + 0xc4u, 4u, gpr[17]);
    const uint32_t arguments_41[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_41;
    environment->call(memory->context, 0x08961158u, 0x088069c4u, sp, arguments_41, &returned_41);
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
    gpr[4] = gpr[18] | 0u;
    gpr[5] = gpr[2] | 0u;
    gpr[31] = 0x088069d4u;
    gpr[6] = 0u | 0x10u;
    const uint32_t arguments_45[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_45;
    environment->call(memory->context, 0x089259b8u, 0x088069d4u, sp, arguments_45, &returned_45);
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
    gpr[18] = gpr[2] | 0u;
    int take_branch_48 = gpr[18] == 0u;
    memory->write(memory->context, gpr[16] + 0xb8u, 4u, gpr[2]);
    if (take_branch_48) {
        goto block_63;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (180u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (192u), 4u);
    gpr[31] = 0x088069f4u;
    gpr[7] = gpr[18] | 0u;
    const uint32_t arguments_53[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_53;
    environment->call(memory->context, 0x08960194u, 0x088069f4u, sp, arguments_53, &returned_53);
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
    gpr[2] = gpr[19] | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return gpr[2];
    block_63: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return gpr[2];
}

uint32_t mhx_0886dfd8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    uint32_t visits_88 = 0u;
    memory->write(memory->context, sp + 40u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 48u, 4u, gpr[18]);
    gpr[18] = 0u | 0x4u;
    gpr[4] = gpr[4] | 0x4u;
    memory->write(memory->context, gpr[16] + 0x68u, 1u, gpr[18] & 0xffu);
    gpr[5] = 0u | 0x13u;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x69u, 1u, gpr[5] & 0xffu);
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 44u, 4u, gpr[17]);
    memory->write(memory->context, sp + 52u, 4u, gpr[19]);
    gpr[17] = 0u | 0x1u;
    gpr[19] = 0u - 2u;
    gpr[6] = 0x40400000u;
    memory->write(memory->context, sp + 0x20u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x24u, 4u, fpr[22]);
    fpr[20] = 0u;
    memory->write(memory->context, gpr[16] + 0x6au, 1u, gpr[17] & 0xffu);
    fpr[22] = gpr[6];
    gpr[4] = gpr[4] & gpr[19];
    fpr[13] = fpr[20];
    fpr[14] = fpr[20];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    fpr[15] = fpr[20];
    gpr[5] = gpr[16] + (332u);
    fpr[12] = fpr[22];
    memory->write(memory->context, sp + 56u, 4u, gpr[31]);
    gpr[31] = 0x0886e058u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    mhx_floating_registers floating_in_30;
    memcpy(floating_in_30.fpr, fpr, sizeof fpr);
    floating_in_30.condition = condition;
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x0880da5cu, 0x0886e058u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & gpr[19];
    fpr[12] = fpr[22];
    gpr[5] = gpr[16] + (708u);
    fpr[13] = fpr[20];
    fpr[14] = fpr[20];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    fpr[15] = fpr[20];
    gpr[31] = 0x0886e080u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_40[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_40;
    mhx_floating_registers floating_in_40;
    memcpy(floating_in_40.fpr, fpr, sizeof fpr);
    floating_in_40.condition = condition;
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x0880dbc0u, 0x0886e080u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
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
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[4] & 0xffffu);
    gpr[5] = 0x08a20000u;
    memory->write(memory->context, gpr[16] + 0x31du, 1u, 0u & 0xffu);
    gpr[5] = gpr[5] + (30784u);
    gpr[5] = (memory->read(memory->context, gpr[5] + (18u), 1u) & 0xffu);
    int take_branch_48 = gpr[5] == 0u;
    if (take_branch_48) {
        memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[4] & 0xffffu);
        goto block_52;
    }
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[18] & 0xffffu);
    goto block_52;
    block_52: ;
    gpr[4] = 0u | 0xdu;
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[4] & 0xffu);
    gpr[31] = 0x0886e0b8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_54[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_54;
    mhx_floating_registers floating_in_54;
    memcpy(floating_in_54.fpr, fpr, sizeof fpr);
    floating_in_54.condition = condition;
    mhx_floating_return floating_out_54;
    environment->call(memory->context, 0x08806918u, 0x0886e0b8u, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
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
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[17] & 0xffu);
    gpr[31] = 0x0886e0c4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_57[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_57;
    mhx_floating_registers floating_in_57;
    memcpy(floating_in_57.fpr, fpr, sizeof fpr);
    floating_in_57.condition = condition;
    mhx_floating_return floating_out_57;
    environment->call(memory->context, 0x08806dd4u, 0x0886e0c4u, sp, arguments_57, &floating_in_57, &returned_57, &floating_out_57);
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
    gpr[5] = 0u | 0u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x0886e0d8u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_62[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_62;
    mhx_floating_registers floating_in_62;
    memcpy(floating_in_62.fpr, fpr, sizeof fpr);
    floating_in_62.condition = condition;
    mhx_floating_return floating_out_62;
    environment->call(memory->context, 0x0880701cu, 0x0886e0d8u, sp, arguments_62, &floating_in_62, &returned_62, &floating_out_62);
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
    gpr[31] = 0x0886e0e0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_64[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_64;
    mhx_floating_registers floating_in_64;
    memcpy(floating_in_64.fpr, fpr, sizeof fpr);
    floating_in_64.condition = condition;
    mhx_floating_return floating_out_64;
    environment->call(memory->context, 0x08807100u, 0x0886e0e0u, sp, arguments_64, &floating_in_64, &returned_64, &floating_out_64);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    int take_branch_67 = gpr[4] == 0u;
    if (take_branch_67) {
        gpr[4] = 0u | 0x3u;
        goto block_108;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (116u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_71 = gpr[5] != gpr[6];
    if (take_branch_71) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
        goto block_97;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (196u), 4u);
    fpr[12] = fpr[20];
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    fpr[13] = fpr[20];
    fpr[14] = fpr[20];
    gpr[5] = 0u | 0u;
    gpr[31] = 0x0886e11cu;
    gpr[7] = 0u | 0x9u;
    const uint32_t arguments_79[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_79;
    mhx_floating_registers floating_in_79;
    memcpy(floating_in_79.fpr, fpr, sizeof fpr);
    floating_in_79.condition = condition;
    mhx_floating_return floating_out_79;
    environment->call(memory->context, 0x08962dc4u, 0x0886e11cu, sp, arguments_79, &floating_in_79, &returned_79, &floating_out_79);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[18] = 0u | 0x0u;
    gpr[5] = (memory->read(memory->context, gpr[4] + (104u), 2u) & 0xffffu);
    gpr[5] = (gpr[18] ^ 0x80000000u) < (gpr[5] ^ 0x80000000u);
    int take_branch_85 = gpr[5] == 0u;
    gpr[19] = 0x08000000u;
    if (take_branch_85) {
        goto block_96;
    }
    gpr[5] = gpr[18] & 0xffffu;
    block_88: ;
    if (++visits_88 > 32u) abort();
    gpr[31] = 0x0886e140u;
    gpr[6] = gpr[19] | 0u;
    const uint32_t arguments_88[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_88;
    mhx_floating_registers floating_in_88;
    memcpy(floating_in_88.fpr, fpr, sizeof fpr);
    floating_in_88.condition = condition;
    mhx_floating_return floating_out_88;
    environment->call(memory->context, 0x08963e5cu, 0x0886e140u, sp, arguments_88, &floating_in_88, &returned_88, &floating_out_88);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[18] = gpr[18] + (1u);
    gpr[5] = (memory->read(memory->context, gpr[4] + (104u), 2u) & 0xffffu);
    gpr[5] = (gpr[18] ^ 0x80000000u) < (gpr[5] ^ 0x80000000u);
    int take_branch_94 = gpr[5] != 0u;
    gpr[5] = gpr[18] & 0xffffu;
    if (take_branch_94) {
        goto block_88;
    }
    block_96: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    block_97: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[4] & 0xffffu);
    fpr[20] = memory->read(memory->context, sp + 0x20u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x24u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_108: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    fpr[20] = memory->read(memory->context, sp + 0x20u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x24u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088e7c6c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_89 = 0u;
    memory->write(memory->context, sp + 40u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = 0x08a20000u;
    gpr[4] = gpr[4] + (30784u);
    gpr[5] = (memory->read(memory->context, gpr[4] + (13u), 1u) & 0xffu);
    memory->write(memory->context, sp + 0x20u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x24u, 4u, fpr[22]);
    memory->write(memory->context, sp + 44u, 4u, gpr[17]);
    memory->write(memory->context, sp + 48u, 4u, gpr[18]);
    memory->write(memory->context, sp + 52u, 4u, gpr[31]);
    int take_branch_11 = gpr[5] != 0u;
    gpr[18] = 0u | 0x1u;
    if (take_branch_11) {
        goto block_30;
    }
    gpr[5] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[17] = 0u - 2u;
    gpr[5] = gpr[5] & gpr[17];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[5] & 0xffffu);
    gpr[5] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = 0u - 5u;
    gpr[5] = gpr[5] & gpr[6];
    gpr[6] = 0u | 0x20u;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[5] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[6] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[18] & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[4] + (18u), 1u) & 0xffu);
    int take_branch_25 = gpr[4] == 0u;
    gpr[4] = 0u | 0x5u;
    if (take_branch_25) {
        goto block_44;
    }
    gpr[4] = 0u | 0x8u;
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[4] & 0xffffu);
    goto block_45;
    block_30: ;
    gpr[4] = 0u | 0x3u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    gpr[4] = 0x089f0000u;
    gpr[5] = 0u | 0x1u;
    gpr[31] = 0x088e7cfcu;
    gpr[4] = gpr[4] + (10752u);
    const uint32_t arguments_34[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_34;
    mhx_floating_registers floating_in_34;
    memcpy(floating_in_34.fpr, fpr, sizeof fpr);
    floating_in_34.condition = condition;
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x088184e0u, 0x088e7cfcu, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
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
    fpr[20] = memory->read(memory->context, sp + 0x20u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x24u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_44: ;
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[4] & 0xffffu);
    block_45: ;
    gpr[4] = 0u | 0xbu;
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[4] & 0xffu);
    gpr[31] = 0x088e7d30u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_47[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_47;
    mhx_floating_registers floating_in_47;
    memcpy(floating_in_47.fpr, fpr, sizeof fpr);
    floating_in_47.condition = condition;
    mhx_floating_return floating_out_47;
    environment->call(memory->context, 0x08806918u, 0x088e7d30u, sp, arguments_47, &floating_in_47, &returned_47, &floating_out_47);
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
    gpr[31] = 0x088e7d38u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_49[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_49;
    mhx_floating_registers floating_in_49;
    memcpy(floating_in_49.fpr, fpr, sizeof fpr);
    floating_in_49.condition = condition;
    mhx_floating_return floating_out_49;
    environment->call(memory->context, 0x08806dd4u, 0x088e7d38u, sp, arguments_49, &floating_in_49, &returned_49, &floating_out_49);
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
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088e7d44u;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_52[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_52;
    mhx_floating_registers floating_in_52;
    memcpy(floating_in_52.fpr, fpr, sizeof fpr);
    floating_in_52.condition = condition;
    mhx_floating_return floating_out_52;
    environment->call(memory->context, 0x088e6900u, 0x088e7d44u, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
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
    gpr[31] = 0x088e7d4cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_54[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_54;
    mhx_floating_registers floating_in_54;
    memcpy(floating_in_54.fpr, fpr, sizeof fpr);
    floating_in_54.condition = condition;
    mhx_floating_return floating_out_54;
    environment->call(memory->context, 0x08807100u, 0x088e7d4cu, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[20] = 0u;
    gpr[6] = 0xbfc00000u;
    fpr[13] = fpr[20];
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[18] & 0xffu);
    fpr[22] = gpr[6];
    gpr[4] = gpr[4] & gpr[17];
    fpr[15] = fpr[20];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    fpr[14] = fpr[22];
    gpr[6] = 0x41500000u;
    gpr[5] = gpr[16] + (708u);
    fpr[12] = gpr[6];
    gpr[31] = 0x088e7d88u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_69[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_69;
    mhx_floating_registers floating_in_69;
    memcpy(floating_in_69.fpr, fpr, sizeof fpr);
    floating_in_69.condition = condition;
    mhx_floating_return floating_out_69;
    environment->call(memory->context, 0x0880dbc0u, 0x088e7d88u, sp, arguments_69, &floating_in_69, &returned_69, &floating_out_69);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[13] = fpr[20];
    gpr[6] = 0x41780000u;
    fpr[14] = fpr[22];
    gpr[4] = gpr[4] | 0x1u;
    fpr[15] = fpr[20];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    fpr[12] = gpr[6];
    gpr[5] = gpr[16] + (332u);
    gpr[31] = 0x088e7db4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_80[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_80;
    mhx_floating_registers floating_in_80;
    memcpy(floating_in_80.fpr, fpr, sizeof fpr);
    floating_in_80.condition = condition;
    mhx_floating_return floating_out_80;
    environment->call(memory->context, 0x0880da5cu, 0x088e7db4u, sp, arguments_80, &floating_in_80, &returned_80, &floating_out_80);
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
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[18] & 0xffu);
    gpr[31] = 0x088e7dc0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_83[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_83;
    mhx_floating_registers floating_in_83;
    memcpy(floating_in_83.fpr, fpr, sizeof fpr);
    floating_in_83.condition = condition;
    mhx_floating_return floating_out_83;
    environment->call(memory->context, 0x088058acu, 0x088e7dc0u, sp, arguments_83, &floating_in_83, &returned_83, &floating_out_83);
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
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[2] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x94u, 4u, 0u);
    gpr[4] = 0u | 0x0u;
    gpr[18] = gpr[16] | 0u;
    block_89: ;
    if (++visits_89 > 32u) abort();
    memory->write(memory->context, gpr[18] + 0x70u, 4u, 0u);
    gpr[4] = gpr[4] + (1u);
    gpr[5] = gpr[4] < 0x00000004u;
    int take_branch_92 = gpr[5] != 0u;
    gpr[18] = gpr[18] + (4u);
    if (take_branch_92) {
        goto block_89;
    }
    memory->write(memory->context, gpr[16] + 0x8cu, 2u, 0u & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x8eu, 2u, 0u & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x80u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x84u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x88u, 2u, 0u & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x8au, 2u, 0u & 0xffffu);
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

uint32_t mhx_08858524(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x08858550u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_9[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_9;
    mhx_floating_registers floating_in_9;
    memcpy(floating_in_9.fpr, fpr, sizeof fpr);
    floating_in_9.condition = condition;
    mhx_floating_return floating_out_9;
    environment->call(memory->context, 0x089267d8u, 0x08858550u, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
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
    gpr[5] = 0u | 0x68u;
    gpr[31] = 0x08858560u;
    gpr[6] = gpr[18] | 0u;
    const uint32_t arguments_13[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_13;
    mhx_floating_registers floating_in_13;
    memcpy(floating_in_13.fpr, fpr, sizeof fpr);
    floating_in_13.condition = condition;
    mhx_floating_return floating_out_13;
    environment->call(memory->context, 0x08807928u, 0x08858560u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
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
        goto block_29;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[17] & 0xffu);
    gpr[4] = gpr[5] + (16384u);
    gpr[6] = gpr[4] & 0x8000u;
    gpr[4] = 0x40400000u;
    fpr[12] = gpr[4];
    gpr[5] = gpr[5] & 0x8000u;
    int take_branch_25 = gpr[6] != 0u;
    gpr[4] = gpr[16] + (68u);
    if (take_branch_25) {
        goto block_36;
    }
    goto block_49;
    block_29: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_36: ;
    int take_branch_36 = gpr[5] == 0u;
    gpr[5] = gpr[4] | 0u;
    if (take_branch_36) {
        goto block_44;
    }
    gpr[5] = gpr[4] | 0u;
    gpr[31] = 0x088585c8u;
    gpr[4] = 0u | 0xa000u;
    const uint32_t arguments_39[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_39;
    mhx_floating_registers floating_in_39;
    memcpy(floating_in_39.fpr, fpr, sizeof fpr);
    floating_in_39.condition = condition;
    mhx_floating_return floating_out_39;
    environment->call(memory->context, 0x08926514u, 0x088585c8u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] | 0x1u;
    goto block_61;
    block_44: ;
    gpr[31] = 0x088585dcu;
    gpr[4] = 0u | 0x6000u;
    const uint32_t arguments_44[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_44;
    mhx_floating_registers floating_in_44;
    memcpy(floating_in_44.fpr, fpr, sizeof fpr);
    floating_in_44.condition = condition;
    mhx_floating_return floating_out_44;
    environment->call(memory->context, 0x08926514u, 0x088585dcu, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] | 0x1u;
    goto block_61;
    block_49: ;
    int take_branch_49 = gpr[5] == 0u;
    gpr[5] = gpr[4] | 0u;
    if (take_branch_49) {
        goto block_57;
    }
    gpr[5] = gpr[4] | 0u;
    gpr[31] = 0x088585fcu;
    gpr[4] = 0u | 0xc000u;
    const uint32_t arguments_52[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_52;
    mhx_floating_registers floating_in_52;
    memcpy(floating_in_52.fpr, fpr, sizeof fpr);
    floating_in_52.condition = condition;
    mhx_floating_return floating_out_52;
    environment->call(memory->context, 0x08926514u, 0x088585fcu, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] | 0x1u;
    goto block_61;
    block_57: ;
    gpr[31] = 0x08858610u;
    gpr[4] = 0u | 0x4000u;
    const uint32_t arguments_57[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_57;
    mhx_floating_registers floating_in_57;
    memcpy(floating_in_57.fpr, fpr, sizeof fpr);
    floating_in_57.condition = condition;
    mhx_floating_return floating_out_57;
    environment->call(memory->context, 0x08926514u, 0x08858610u, sp, arguments_57, &floating_in_57, &returned_57, &floating_out_57);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] | 0x1u;
    block_61: ;
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    fpr[13] = 0u;
    gpr[6] = 0x40000000u;
    fpr[14] = fpr[13];
    gpr[5] = gpr[16] + (708u);
    fpr[15] = fpr[13];
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0885863cu;
    fpr[12] = gpr[6];
    const uint32_t arguments_68[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_68;
    mhx_floating_registers floating_in_68;
    memcpy(floating_in_68.fpr, fpr, sizeof fpr);
    floating_in_68.condition = condition;
    mhx_floating_return floating_out_68;
    environment->call(memory->context, 0x0880dbc0u, 0x0885863cu, sp, arguments_68, &floating_in_68, &returned_68, &floating_out_68);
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
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[17] & 0xffffu);
    gpr[4] = 0u | 0x43u;
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[4] & 0xffu);
    gpr[4] = 0x08a20000u;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    gpr[4] = gpr[4] + (30784u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x130u, 4u);
    condition = mhx_float32(fpr[13]) <= mhx_float32(fpr[12]);
    int take_branch_80 = condition != 0u;
    if (take_branch_80) {
        goto block_88;
    }
    gpr[31] = 0x08858674u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_82[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_82;
    mhx_floating_registers floating_in_82;
    memcpy(floating_in_82.fpr, fpr, sizeof fpr);
    floating_in_82.condition = condition;
    mhx_floating_return floating_out_82;
    environment->call(memory->context, 0x0894d4b0u, 0x08858674u, sp, arguments_82, &floating_in_82, &returned_82, &floating_out_82);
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
    gpr[4] = 0u | 0x5u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x31du, 1u, 0u & 0xffu);
    block_88: ;
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0889bb94(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 44u, 4u, gpr[16]);
    memory->write(memory->context, sp + 48u, 4u, gpr[17]);
    memory->write(memory->context, sp + 52u, 4u, gpr[18]);
    memory->write(memory->context, sp + 56u, 4u, gpr[31]);
    gpr[31] = 0x0889bbb0u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x088078bcu, 0x0889bbb0u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[17] = gpr[2] | 0u;
    gpr[4] = gpr[17] & 0x100u;
    int take_branch_9 = gpr[4] == 0u;
    gpr[4] = gpr[17] & 0x1u;
    if (take_branch_9) {
        goto block_25;
    }
    gpr[18] = sp + (32u);
    gpr[4] = gpr[18] | 0u;
    gpr[31] = 0x0889bbd0u;
    gpr[5] = gpr[16] | 0u;
    const uint32_t arguments_13[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_13;
    mhx_floating_registers floating_in_13;
    memcpy(floating_in_13.fpr, fpr, sizeof fpr);
    floating_in_13.condition = condition;
    mhx_floating_return floating_out_13;
    environment->call(memory->context, 0x08805928u, 0x0889bbd0u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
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
    gpr[6] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[4] = 0u | 0xcau;
    gpr[31] = 0x0889bbe0u;
    gpr[5] = gpr[18] | 0u;
    const uint32_t arguments_17[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_17;
    mhx_floating_registers floating_in_17;
    memcpy(floating_in_17.fpr, fpr, sizeof fpr);
    floating_in_17.condition = condition;
    mhx_floating_return floating_out_17;
    environment->call(memory->context, 0x0894d068u, 0x0889bbe0u, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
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
    gpr[4] = gpr[2] | 0u;
    int take_branch_20 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0x90u, 4u, gpr[2]);
    if (take_branch_20) {
        goto block_24;
    }
    gpr[4] = memory->read(memory->context, gpr[4] + (8u), 4u);
    memory->write(memory->context, gpr[16] + 0x94u, 4u, gpr[4]);
    block_24: ;
    gpr[4] = gpr[17] & 0x1u;
    block_25: ;
    int take_branch_25 = gpr[4] == 0u;
    gpr[4] = gpr[17] & 0x2u;
    if (take_branch_25) {
        goto block_32;
    }
    gpr[5] = 0x00030000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0889bc10u;
    gpr[5] = gpr[5] + (70u);
    const uint32_t arguments_29[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_29;
    mhx_floating_registers floating_in_29;
    memcpy(floating_in_29.fpr, fpr, sizeof fpr);
    floating_in_29.condition = condition;
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x08804544u, 0x0889bc10u, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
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
    gpr[4] = gpr[17] & 0x2u;
    block_32: ;
    int take_branch_32 = gpr[4] == 0u;
    gpr[5] = 0x00030000u;
    if (take_branch_32) {
        goto block_37;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0889bc28u;
    gpr[5] = gpr[5] + (71u);
    const uint32_t arguments_35[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_35;
    mhx_floating_registers floating_in_35;
    memcpy(floating_in_35.fpr, fpr, sizeof fpr);
    floating_in_35.condition = condition;
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x08804544u, 0x0889bc28u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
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
    block_37: ;
    gpr[5] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    int take_branch_38 = gpr[5] == 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    if (take_branch_38) {
        goto block_77;
    }
    gpr[31] = 0x0889bc3cu;
    gpr[5] = 0u | 0x1u;
    const uint32_t arguments_40[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_40;
    mhx_floating_registers floating_in_40;
    memcpy(floating_in_40.fpr, fpr, sizeof fpr);
    floating_in_40.condition = condition;
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x08963d88u, 0x0889bc3cu, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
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
    fpr[13] = memory->read(memory->context, gpr[2] + 0x34u, 4u);
    gpr[4] = 0x41300000u;
    fpr[12] = gpr[4];
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = memory->read(memory->context, gpr[16] + (160u), 4u);
    memory->write(memory->context, gpr[16] + 0x2e4u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, 0u & 0xffu);
    int take_branch_49 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0x30u, 4u, fpr[13]);
    if (take_branch_49) {
        goto block_56;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (164u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_53 = gpr[5] != gpr[6];
    gpr[5] = 0u | 0x1u;
    if (take_branch_53) {
        goto block_56;
    }
    memory->write(memory->context, gpr[4] + 0x6cu, 1u, gpr[5] & 0xffu);
    block_56: ;
    fpr[13] = 0u;
    gpr[6] = 0x41200000u;
    fpr[14] = fpr[12];
    gpr[5] = gpr[16] + (708u);
    gpr[4] = gpr[16] | 0u;
    fpr[12] = gpr[6];
    gpr[31] = 0x0889bc94u;
    fpr[15] = fpr[13];
    const uint32_t arguments_62[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_62;
    mhx_floating_registers floating_in_62;
    memcpy(floating_in_62.fpr, fpr, sizeof fpr);
    floating_in_62.condition = condition;
    mhx_floating_return floating_out_62;
    environment->call(memory->context, 0x0880dbc0u, 0x0889bc94u, sp, arguments_62, &floating_in_62, &returned_62, &floating_out_62);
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
    gpr[4] = 0x08a20000u;
    gpr[4] = gpr[4] + (30784u);
    gpr[4] = (memory->read(memory->context, gpr[4] + (18u), 1u) & 0xffu);
    int take_branch_67 = gpr[4] != 0u;
    gpr[4] = 0u | 0xau;
    if (take_branch_67) {
        goto block_72;
    }
    gpr[4] = 0u | 0x6u;
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[4] & 0xffffu);
    goto block_73;
    block_72: ;
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[4] & 0xffffu);
    block_73: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_83;
    block_77: ;
    gpr[31] = 0x0889bcd0u;
    gpr[5] = 0u | 0x1u;
    const uint32_t arguments_77[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_77;
    mhx_floating_registers floating_in_77;
    memcpy(floating_in_77.fpr, fpr, sizeof fpr);
    floating_in_77.condition = condition;
    mhx_floating_return floating_out_77;
    environment->call(memory->context, 0x08963d88u, 0x0889bcd0u, sp, arguments_77, &floating_in_77, &returned_77, &floating_out_77);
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
    fpr[12] = memory->read(memory->context, gpr[2] + 0x34u, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[16] + 0x2e4u, 4u, fpr[12]);
    block_83: ;
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08806a34(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    gpr[19] = 0x08a20000u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    gpr[18] = gpr[5] | 0u;
    gpr[16] = gpr[4] | 0u;
    gpr[19] = gpr[19] + (30752u);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0u | 0x1u;
    gpr[4] = gpr[19] | 0u;
    gpr[5] = 0u | 0x1u;
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    gpr[31] = 0x08806a70u;
    gpr[6] = gpr[18] | 0u;
    const uint32_t arguments_13[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x08924df4u, 0x08806a70u, sp, arguments_13, &returned_13);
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
    int take_branch_15 = gpr[2] == 0u;
    memory->write(memory->context, gpr[16] + 0xb4u, 4u, gpr[2]);
    if (take_branch_15) {
        goto block_69;
    }
    gpr[5] = gpr[18] | 0u;
    gpr[6] = 0x08a20000u;
    gpr[4] = gpr[19] | 0u;
    gpr[31] = 0x08806a8cu;
    gpr[18] = gpr[6] + (31256u);
    const uint32_t arguments_20[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_20;
    environment->call(memory->context, 0x08924eb0u, 0x08806a8cu, sp, arguments_20, &returned_20);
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
    gpr[4] = gpr[18] | 0u;
    gpr[31] = 0x08806a98u;
    gpr[5] = gpr[2] | 0u;
    const uint32_t arguments_23[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_23;
    environment->call(memory->context, 0x08980a1cu, 0x08806a98u, sp, arguments_23, &returned_23);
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
    int take_branch_25 = gpr[2] == 0u;
    memory->write(memory->context, gpr[16] + 0xc0u, 4u, gpr[2]);
    if (take_branch_25) {
        goto block_69;
    }
    gpr[19] = 0x08a30000u;
    gpr[19] = gpr[19] - 19504u;
    gpr[4] = gpr[19] | 0u;
    gpr[5] = 0u | 0x1b0u;
    gpr[31] = 0x08806ab8u;
    gpr[6] = 0u | 0x10u;
    const uint32_t arguments_31[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_31;
    environment->call(memory->context, 0x089259b8u, 0x08806ab8u, sp, arguments_31, &returned_31);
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
    gpr[4] = gpr[2] | 0u;
    int take_branch_34 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0xc4u, 4u, gpr[2]);
    if (take_branch_34) {
        goto block_69;
    }
    gpr[5] = gpr[4] | 0u;
    gpr[18] = 0u | 0x0u;
    gpr[31] = 0x08806ad4u;
    gpr[4] = 0u | 0x1b0u;
    const uint32_t arguments_38[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_38;
    environment->call(memory->context, 0x08922e9cu, 0x08806ad4u, sp, arguments_38, &returned_38);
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
    gpr[4] = gpr[2] | 0u;
    int take_branch_41 = gpr[4] == 0u;
    gpr[5] = 0x089d0000u;
    if (take_branch_41) {
        goto block_46;
    }
    gpr[5] = gpr[5] - 3544u;
    memory->write(memory->context, gpr[4] + 0x1a0u, 4u, gpr[5]);
    gpr[18] = gpr[4] | 0u;
    block_46: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (180u), 4u);
    gpr[31] = 0x08806af8u;
    memory->write(memory->context, gpr[16] + 0xc4u, 4u, gpr[18]);
    const uint32_t arguments_47[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_47;
    environment->call(memory->context, 0x08961158u, 0x08806af8u, sp, arguments_47, &returned_47);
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
    gpr[4] = gpr[19] | 0u;
    gpr[5] = gpr[2] | 0u;
    gpr[31] = 0x08806b08u;
    gpr[6] = 0u | 0x10u;
    const uint32_t arguments_51[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_51;
    environment->call(memory->context, 0x089259b8u, 0x08806b08u, sp, arguments_51, &returned_51);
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
    gpr[19] = gpr[2] | 0u;
    int take_branch_54 = gpr[19] == 0u;
    memory->write(memory->context, gpr[16] + 0xb8u, 4u, gpr[2]);
    if (take_branch_54) {
        goto block_69;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (180u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (192u), 4u);
    gpr[31] = 0x08806b28u;
    gpr[7] = gpr[19] | 0u;
    const uint32_t arguments_59[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_59;
    environment->call(memory->context, 0x08960194u, 0x08806b28u, sp, arguments_59, &returned_59);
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
    gpr[2] = gpr[17] | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return gpr[2];
    block_69: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return gpr[2];
}

uint32_t mhx_08806b68(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 36u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, sp + 44u, 4u, gpr[18]);
    gpr[4] = 0x08a20000u;
    gpr[18] = 0u | 0x1u;
    gpr[5] = gpr[16] | 0u;
    gpr[6] = 0u | 0x1u;
    memory->write(memory->context, sp + 40u, 4u, gpr[17]);
    memory->write(memory->context, sp + 48u, 4u, gpr[31]);
    gpr[31] = 0x08806b98u;
    gpr[4] = gpr[4] + (30752u);
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08924db8u, 0x08806b98u, sp, arguments_10, &returned_10);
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
    int take_branch_12 = gpr[2] == 0u;
    memory->write(memory->context, gpr[16] + 0xb4u, 4u, gpr[2]);
    if (take_branch_12) {
        goto block_66;
    }
    gpr[4] = 0x08a20000u;
    gpr[5] = gpr[16] | 0u;
    gpr[31] = 0x08806bb0u;
    gpr[4] = gpr[4] + (31256u);
    const uint32_t arguments_16[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x08980ab8u, 0x08806bb0u, sp, arguments_16, &returned_16);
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
    memory->write(memory->context, gpr[16] + 0xc0u, 4u, gpr[2]);
    if (take_branch_18) {
        goto block_66;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (212u), 4u);
    gpr[17] = 0x08a30000u;
    int take_branch_22 = gpr[4] == 0u;
    gpr[17] = gpr[17] - 19504u;
    if (take_branch_22) {
        goto block_26;
    }
    gpr[31] = 0x08806bd0u;
    const uint32_t arguments_24[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_24;
    environment->call(memory->context, 0x08922ed4u, 0x08806bd0u, sp, arguments_24, &returned_24);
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
    block_26: ;
    gpr[4] = 0u | 0x0u;
    memory->write(memory->context, sp + 0x20u, 4u, gpr[4]);
    gpr[4] = gpr[17] | 0u;
    gpr[5] = 0u | 0x1d0u;
    gpr[31] = 0x08806be8u;
    gpr[6] = 0u | 0x10u;
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    environment->call(memory->context, 0x089259b8u, 0x08806be8u, sp, arguments_30, &returned_30);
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
    gpr[4] = 0u | 0x1d0u;
    gpr[31] = 0x08806bf4u;
    gpr[5] = gpr[2] | 0u;
    const uint32_t arguments_33[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_33;
    environment->call(memory->context, 0x08922e9cu, 0x08806bf4u, sp, arguments_33, &returned_33);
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
    gpr[5] = gpr[2] | 0u;
    int take_branch_36 = gpr[5] == 0u;
    gpr[4] = memory->read(memory->context, sp + (32u), 4u);
    if (take_branch_36) {
        goto block_42;
    }
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 3432u;
    memory->write(memory->context, gpr[5] + 0x1a0u, 4u, gpr[4]);
    gpr[4] = gpr[5] | 0u;
    block_42: ;
    gpr[5] = memory->read(memory->context, gpr[16] + (180u), 4u);
    memory->write(memory->context, gpr[16] + 0xd4u, 4u, gpr[4]);
    gpr[31] = 0x08806c20u;
    gpr[4] = gpr[5] | 0u;
    const uint32_t arguments_44[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_44;
    environment->call(memory->context, 0x08961158u, 0x08806c20u, sp, arguments_44, &returned_44);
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
    gpr[4] = gpr[17] | 0u;
    gpr[5] = gpr[2] | 0u;
    gpr[31] = 0x08806c30u;
    gpr[6] = 0u | 0x10u;
    const uint32_t arguments_48[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_48;
    environment->call(memory->context, 0x089259b8u, 0x08806c30u, sp, arguments_48, &returned_48);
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
    gpr[4] = gpr[2] | 0u;
    int take_branch_51 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0xb8u, 4u, gpr[2]);
    if (take_branch_51) {
        goto block_66;
    }
    gpr[7] = gpr[4] | 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (212u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (180u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (192u), 4u);
    gpr[31] = 0x08806c54u;
    gpr[8] = 0u | 0u;
    const uint32_t arguments_57[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_57;
    environment->call(memory->context, 0x0897e02cu, 0x08806c54u, sp, arguments_57, &returned_57);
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
    gpr[2] = gpr[18] | 0u;
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    return gpr[2];
    block_66: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    return gpr[2];
}

uint32_t mhx_088bfda0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_14 = 0u;
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    gpr[18] = 0x089d0000u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 32u, 4u, gpr[20]);
    gpr[20] = 0u | 0x0u;
    gpr[17] = 0u | 0xc000u;
    gpr[16] = gpr[4] | 0u;
    gpr[18] = gpr[18] - 4792u;
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    memory->write(memory->context, sp + 36u, 4u, gpr[21]);
    memory->write(memory->context, sp + 40u, 4u, gpr[31]);
    gpr[19] = 0u | 0x0u;
    block_14: ;
    if (++visits_14 > 32u) abort();
    gpr[31] = 0x088bfde0u;
    gpr[4] = 0u | 0x140u;
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x088052c8u, 0x088bfde0u, sp, arguments_14, &returned_14);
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
    gpr[21] = gpr[2] | 0u;
    int take_branch_17 = gpr[21] == 0u;
    if (take_branch_17) {
        gpr[21] = gpr[19] | 0u;
        goto block_24;
    }
    gpr[31] = 0x088bfdf4u;
    gpr[4] = gpr[21] | 0u;
    const uint32_t arguments_19[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x088074acu, 0x088bfdf4u, sp, arguments_19, &returned_19);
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
    memory->write(memory->context, gpr[21] + 0xb0u, 4u, gpr[18]);
    gpr[19] = gpr[21] | 0u;
    gpr[21] = gpr[19] | 0u;
    block_24: ;
    int take_branch_24 = gpr[21] == 0u;
    if (take_branch_24) {
        goto block_62;
    }
    int take_branch_26 = gpr[20] != 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    if (take_branch_26) {
        goto block_32;
    }
    gpr[31] = 0x088bfe18u;
    gpr[5] = 0u | 0x4u;
    const uint32_t arguments_28[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_28;
    environment->call(memory->context, 0x08963d88u, 0x088bfe18u, sp, arguments_28, &returned_28);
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
    gpr[4] = gpr[2] | 0u;
    goto block_35;
    block_32: ;
    gpr[31] = 0x088bfe28u;
    gpr[5] = 0u | 0x12u;
    const uint32_t arguments_32[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_32;
    environment->call(memory->context, 0x08963d88u, 0x088bfe28u, sp, arguments_32, &returned_32);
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
    gpr[4] = gpr[2] | 0u;
    block_35: ;
    gpr[6] = gpr[4] | 0u;
    gpr[4] = gpr[21] | 0u;
    gpr[31] = 0x088bfe3cu;
    gpr[5] = 0u | 0x10bu;
    const uint32_t arguments_37[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_37;
    environment->call(memory->context, 0x08807928u, 0x088bfe3cu, sp, arguments_37, &returned_37);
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
    int take_branch_39 = gpr[2] != 0u;
    if (take_branch_39) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
        goto block_50;
    }
    gpr[4] = memory->read(memory->context, gpr[21] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[4] = gpr[4] + (8u);
    gpr[6] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[7] = memory->read(memory->context, gpr[4] + (4u), 4u);
    uint32_t target_46 = gpr[7];
    gpr[31] = 0x088bfe60u;
    gpr[4] = gpr[19] + gpr[6];
    const uint32_t arguments_46[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_46;
    environment->call(memory->context, target_46, 0x088bfe60u, sp, arguments_46, &returned_46);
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
    goto block_62;
    block_50: ;
    int take_branch_50 = gpr[4] != gpr[17];
    if (take_branch_50) {
        goto block_56;
    }
    gpr[4] = memory->read(memory->context, gpr[21] + (204u), 4u);
    gpr[5] = 0u | 0x1u;
    gpr[31] = 0x088bfe80u;
    gpr[6] = 0u | 0u;
    const uint32_t arguments_54[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_54;
    environment->call(memory->context, 0x0895b234u, 0x088bfe80u, sp, arguments_54, &returned_54);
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
    gpr[31] = 0x088bfe88u;
    gpr[4] = gpr[21] | 0u;
    const uint32_t arguments_56[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_56;
    environment->call(memory->context, 0x088044c8u, 0x088bfe88u, sp, arguments_56, &returned_56);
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
    gpr[20] = gpr[20] + (1u);
    gpr[4] = (gpr[20] ^ 0x80000000u) < 0x80000002u;
    int take_branch_60 = gpr[4] != 0u;
    gpr[19] = 0u | 0x0u;
    if (take_branch_60) {
        goto block_14;
    }
    block_62: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    return gpr[2];
}

uint32_t mhx_088c78e0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_14 = 0u;
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    gpr[18] = 0x089d0000u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 32u, 4u, gpr[20]);
    gpr[20] = 0u | 0x0u;
    gpr[17] = 0u | 0xc000u;
    gpr[16] = gpr[4] | 0u;
    gpr[18] = gpr[18] - 4792u;
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    memory->write(memory->context, sp + 36u, 4u, gpr[21]);
    memory->write(memory->context, sp + 40u, 4u, gpr[31]);
    gpr[19] = 0u | 0x0u;
    block_14: ;
    if (++visits_14 > 32u) abort();
    gpr[31] = 0x088c7920u;
    gpr[4] = 0u | 0x140u;
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x088052c8u, 0x088c7920u, sp, arguments_14, &returned_14);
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
    gpr[21] = gpr[2] | 0u;
    int take_branch_17 = gpr[21] == 0u;
    if (take_branch_17) {
        gpr[21] = gpr[19] | 0u;
        goto block_24;
    }
    gpr[31] = 0x088c7934u;
    gpr[4] = gpr[21] | 0u;
    const uint32_t arguments_19[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x088074acu, 0x088c7934u, sp, arguments_19, &returned_19);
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
    memory->write(memory->context, gpr[21] + 0xb0u, 4u, gpr[18]);
    gpr[19] = gpr[21] | 0u;
    gpr[21] = gpr[19] | 0u;
    block_24: ;
    int take_branch_24 = gpr[21] == 0u;
    if (take_branch_24) {
        goto block_62;
    }
    int take_branch_26 = gpr[20] != 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    if (take_branch_26) {
        goto block_32;
    }
    gpr[31] = 0x088c7958u;
    gpr[5] = 0u | 0x4u;
    const uint32_t arguments_28[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_28;
    environment->call(memory->context, 0x08963d88u, 0x088c7958u, sp, arguments_28, &returned_28);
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
    gpr[4] = gpr[2] | 0u;
    goto block_35;
    block_32: ;
    gpr[31] = 0x088c7968u;
    gpr[5] = 0u | 0x14u;
    const uint32_t arguments_32[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_32;
    environment->call(memory->context, 0x08963d88u, 0x088c7968u, sp, arguments_32, &returned_32);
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
    gpr[4] = gpr[2] | 0u;
    block_35: ;
    gpr[6] = gpr[4] | 0u;
    gpr[4] = gpr[21] | 0u;
    gpr[31] = 0x088c797cu;
    gpr[5] = 0u | 0x118u;
    const uint32_t arguments_37[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_37;
    environment->call(memory->context, 0x08807928u, 0x088c797cu, sp, arguments_37, &returned_37);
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
    int take_branch_39 = gpr[2] != 0u;
    if (take_branch_39) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
        goto block_50;
    }
    gpr[4] = memory->read(memory->context, gpr[21] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[4] = gpr[4] + (8u);
    gpr[6] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[7] = memory->read(memory->context, gpr[4] + (4u), 4u);
    uint32_t target_46 = gpr[7];
    gpr[31] = 0x088c79a0u;
    gpr[4] = gpr[19] + gpr[6];
    const uint32_t arguments_46[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_46;
    environment->call(memory->context, target_46, 0x088c79a0u, sp, arguments_46, &returned_46);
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
    goto block_62;
    block_50: ;
    int take_branch_50 = gpr[4] != gpr[17];
    if (take_branch_50) {
        goto block_56;
    }
    gpr[4] = memory->read(memory->context, gpr[21] + (204u), 4u);
    gpr[5] = 0u | 0x1u;
    gpr[31] = 0x088c79c0u;
    gpr[6] = 0u | 0u;
    const uint32_t arguments_54[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_54;
    environment->call(memory->context, 0x0895b234u, 0x088c79c0u, sp, arguments_54, &returned_54);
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
    gpr[31] = 0x088c79c8u;
    gpr[4] = gpr[21] | 0u;
    const uint32_t arguments_56[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_56;
    environment->call(memory->context, 0x088044c8u, 0x088c79c8u, sp, arguments_56, &returned_56);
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
    gpr[20] = gpr[20] + (1u);
    gpr[4] = (gpr[20] ^ 0x80000000u) < 0x80000002u;
    int take_branch_60 = gpr[4] != 0u;
    gpr[19] = 0u | 0x0u;
    if (take_branch_60) {
        goto block_14;
    }
    block_62: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    return gpr[2];
}
